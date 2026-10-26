#!/usr/bin/env python3
"""Opt-in issue-46 evaluation of the pinned openmusx sources.

Only `provision --network` touches the network. Every other subcommand works on
verified provisioned sources and writes a new run directory outside Git. Results
are evidence about these pins on this host, not an adopted dependency.
"""
import argparse
from concurrent.futures import ThreadPoolExecutor
import hashlib
import importlib.util
import io
import json
import os
from pathlib import Path
import re
import shutil
import struct
import subprocess
import sys
import tarfile
import tempfile
import time
import urllib.request
import xml.etree.ElementTree as ET
import xml.parsers.expat as expat
import zipfile
import zlib

REPO = Path(__file__).resolve().parent.parent
TOOL = REPO / "tools/openmusx-evaluation"
LOCK = TOOL / "dependencies.json"
SANDBOX = TOOL / "offline.sb"
ISSUE_PINS = {
    "denigma": "d76250e70c67a70a356182837f7e22b81b4f8deb",
    "musxdom": "cfbc896e3375dda487266a43001b9a0a2c370bde",
    "finale-mus-reader": "f4b1a33c668ca76cb9b3bd58cbbf9f5ff3eba167",
    "mnxdom": "e21521f6802d4f801bac75e5a7c2daef714bf846",
    "smufl-mapping": "0d40955ab3d7acf7b171026d7fc15befd6d5b830",
    "mx": "0d3dba28a188c3273c24d52f1b15f7b63bcca765",
}
STAGES = ("extract", "xml", "load", "mss", "musicxml")

spec = importlib.util.spec_from_file_location("fixtures", REPO / "scripts/finale-fixtures.py")
fixtures = importlib.util.module_from_spec(spec)
spec.loader.exec_module(fixtures)
require, sha, write_json, external = fixtures.require, fixtures.sha, fixtures.write_json, fixtures.external


def load_lock(path=LOCK):
    lock = json.loads(Path(path).read_text())
    validate_lock(lock)
    return lock


def validate_lock(lock):
    names, ids = set(), set()
    for source in lock["sources"]:
        require(source["id"] not in ids, f"Duplicate source id {source['id']}")
        require(source["fetchContentName"] not in names, f"Duplicate FetchContent name {source['fetchContentName']}")
        ids.add(source["id"])
        names.add(source["fetchContentName"])
        require(source.get("license", {}).get("spdx") and source["license"].get("file"), f"Missing license for {source['id']}")
        require(source.get("patch") == "none", f"Unreviewed patch for {source['id']}")
        if source["kind"] == "git":
            require(re.fullmatch(r"[0-9a-f]{40}", source.get("commit", "")), f"Moving or short ref for {source['id']}")
        else:
            require(source["kind"] == "archive" and re.fullmatch(r"[0-9a-f]{64}", source.get("sha256", "")), f"Archive without SHA-256: {source['id']}")
    for name, commit in ISSUE_PINS.items():
        found = [s for s in lock["sources"] if s["id"] == name]
        require(len(found) == 1 and found[0]["commit"] == commit, f"Issue pin differs: {name}")
    require(any(s["fetchContentName"] == "musx" and s["id"] == "musxdom" for s in lock["sources"]), "musxdom must bind FetchContent name musx")


def run(argv, log=None, cwd=None, timeout=None, env=None):
    """Run a command, append argv/status/output to log, and return the result."""
    started = time.time()
    try:
        result = subprocess.run(argv, cwd=cwd, capture_output=True, text=True, timeout=timeout, env=env)
        status, out = result.returncode, result.stdout + result.stderr
    except subprocess.TimeoutExpired as error:
        status, out = "timeout", ((error.stdout or b"").decode(errors="replace") if isinstance(error.stdout, bytes) else (error.stdout or ""))
    if log:
        with open(log, "a") as f:
            f.write(json.dumps({"argv": list(map(str, argv)), "cwd": str(cwd or os.getcwd()), "status": status,
                                "seconds": round(time.time() - started, 3)}) + "\n" + out + "\n")
    return status, out


def git_head(path):
    status, out = run(["git", "-C", str(path), "rev-parse", "HEAD", "HEAD^{tree}"])
    require(status == 0, f"Not a git checkout: {path}")
    commit, tree = out.split()[:2]
    return commit, tree


def tree_digest(path, renames=None):
    """Content digest of an extracted archive tree: sorted relative paths and file bytes.

    `renames` maps a declared configure-time name back to its archive name, so
    only that recorded upstream rename (with identical bytes) is tolerated.
    """
    back = {after: before for before, after in (renames or {}).items()}
    entries = []
    for item in (p for p in Path(path).rglob("*") if p.is_file()):
        relative = str(item.relative_to(path))
        entries.append((back.get(relative, relative), hashlib.sha256(item.read_bytes()).digest()))
    digest = hashlib.sha256()
    for relative, content in sorted(entries):
        digest.update(relative.encode() + b"\0" + content)
    return digest.hexdigest()


def declared_renames(lock, source_id):
    return {m["from"]: m["to"] for m in lock.get("configureMutations", []) if m["id"] == source_id and m["kind"] == "rename"}


def tracked_changes(path):
    status, out = run(["git", "-C", str(path), "status", "--porcelain", "--untracked-files=no"])
    require(status == 0, f"git status failed in {path}")
    return out.strip().splitlines()


def source_dir(tools, source):
    return Path(tools) / "src" / source["id"]


def provision(lock, tools):
    tools = external(tools)
    (tools / "src").mkdir(parents=True, exist_ok=True)
    (tools / "downloads").mkdir(exist_ok=True)
    log = tools / "provision.log"
    receipt = {"lock_sha256": sha(LOCK), "sources": {}}
    for source in lock["sources"]:
        target = source_dir(tools, source)
        if source["kind"] == "git":
            if not target.exists():
                partial = target.with_name(target.name + ".partial")
                shutil.rmtree(partial, ignore_errors=True)
                for argv in (["git", "init", "-q", str(partial)],
                             ["git", "-C", str(partial), "remote", "add", "origin", source["url"]],
                             ["git", "-C", str(partial), "fetch", "-q", "--depth", "1", "origin", source["commit"]],
                             ["git", "-C", str(partial), "checkout", "-q", "--detach", "FETCH_HEAD"]):
                    status, out = run(argv, log, timeout=1800)
                    require(status == 0, f"Provision failed for {source['id']}: {out[-500:]}")
                partial.rename(target)
            commit, tree = git_head(target)
            require(commit == source["commit"], f"{source['id']} HEAD {commit} != {source['commit']}")
            identity = {"commit": commit, "tree": tree}
        else:
            archive = tools / "downloads" / Path(source["url"]).name.replace("json.tar.xz", "nlohmann-json-3.12.0.tar.xz")
            if not archive.exists():
                partial = archive.with_name(archive.name + ".partial")
                with urllib.request.urlopen(source["url"], timeout=600) as response, open(partial, "wb") as f:
                    shutil.copyfileobj(response, f)
                partial.rename(archive)
            require(sha(archive) == source["sha256"], f"{source['id']} archive SHA-256 mismatch")
            if not target.exists():
                partial = target.with_name(target.name + ".partial")
                shutil.rmtree(partial, ignore_errors=True)
                partial.mkdir()
                with tarfile.open(archive) as tar:
                    tar.extractall(partial, filter="data")
                tops = list(partial.iterdir())
                require(len(tops) == 1 and tops[0].is_dir(), f"Unexpected archive layout for {source['id']}")
                tops[0].rename(target)
                partial.rmdir()
            identity = {"archive": str(archive), "archive_sha256": sha(archive), "tree_digest": tree_digest(target, declared_renames(lock, source["id"]))}
        license_file = target / source["license"]["file"]
        require(license_file.is_file(), f"License file missing for {source['id']}: {license_file}")
        identity.update(path=str(target), url=source["url"], license_sha256=sha(license_file))
        receipt["sources"][source["id"]] = identity
    for fixture in lock["fixtures"]:
        owner = next(s for s in lock["sources"] if s["id"] == fixture["in"])
        path = source_dir(tools, owner) / fixture["path"]
        require(sha(path) == fixture["sha256"], f"Fixture hash mismatch: {path}")
    receipt_path = tools / "provision-receipt.json"
    receipt_path.write_text(json.dumps(receipt, indent=2, sort_keys=True) + "\n")
    return receipt_path


def verify_sources(lock, tools, head_of=git_head, digest_of=tree_digest, changes_of=tracked_changes):
    """Offline check that every locked source exists at its pin and is unmodified; never provisions."""
    tools = Path(tools)
    receipt = json.loads((tools / "provision-receipt.json").read_text())
    resolved = {}
    for source in lock["sources"]:
        path = source_dir(tools, source)
        require(path.is_dir(), f"Missing provisioned source {source['id']}: {path}")
        if source["kind"] == "git":
            commit, tree = head_of(path)
            require(commit == source["commit"], f"Wrong commit for {source['id']}: {commit}")
            require(tree == receipt["sources"][source["id"]]["tree"], f"Changed tree for {source['id']}")
            require(not changes_of(path), f"Modified tracked files in {source['id']}")
        else:
            digest = digest_of(path, declared_renames(lock, source["id"]))
            require(digest == receipt["sources"][source["id"]]["tree_digest"], f"Changed archive tree for {source['id']}")
        resolved[source["fetchContentName"]] = str(path.resolve())
    return resolved


def preload(lock, resolved, tools, overrides=None):
    """CMake -C preload binding every FetchContent name to a verified local tree."""
    resolved = {**resolved, **(overrides or {})}
    git = [s for s in lock["sources"] if s["kind"] == "git"]
    lines = [f'set(OPENMUSX_SOURCES "{";".join(f"{n}={p}" for n, p in sorted(resolved.items()))}" CACHE STRING "")',
             f'set(OPENMUSX_COMMITS "{";".join(s["fetchContentName"] + "=" + s["commit"] for s in git)}" CACHE STRING "")']
    for name, path in sorted(resolved.items()):
        lines.append(f'set(FETCHCONTENT_SOURCE_DIR_{name.upper()} "{path}" CACHE PATH "")')
    # Denigma resolves MNXDOM_LOCAL_PATH relative to its own source directory.
    lines.append(f'set(MNXDOM_LOCAL_PATH "{os.path.relpath(resolved["mnxdom"], resolved["denigma"])}" CACHE STRING "")')
    for key, value in lock["buildOptions"].items():
        lines.append(f'set({key} "{value}" CACHE STRING "")')
    fixture = lock["fixtures"][0]
    owner = next(s for s in lock["sources"] if s["id"] == fixture["in"])
    legacy = source_dir(tools, owner) / fixture["path"]
    lines.append(f'set(OPENMUSX_LEGACY_FIXTURE "{legacy}" CACHE FILEPATH "")')
    lines.append(f'set(OPENMUSX_LEGACY_FIXTURE_DIR "{legacy.parent}" CACHE PATH "")')
    lines.append(f'set(OPENMUSX_LEGACY_FIXTURE_NAME "{legacy.stem}" CACHE STRING "")')
    return "\n".join(lines) + "\n"


def toolchain():
    versions = {}
    for name, argv in {"cmake": ["cmake", "--version"], "ninja": ["ninja", "--version"], "cxx": ["c++", "--version"],
                       "sdk": ["xcrun", "--show-sdk-version"], "git": ["git", "--version"], "python": [sys.executable, "--version"],
                       "macos": ["sw_vers", "-productVersion"], "arch": ["uname", "-m"]}.items():
        status, out = run(argv)
        versions[name] = out.strip().splitlines()[0] if status == 0 and out.strip() else f"unavailable ({status})"
    return versions


def prepare(lock, work, tools, corpus, fixtures_run):
    parent = external(work) / "issue-46"
    parent.mkdir(parents=True, exist_ok=True)
    run_dir = Path(tempfile.mkdtemp(prefix="run-claude-", dir=parent))
    resolved = verify_sources(lock, tools)
    (run_dir / "provisioned.cmake").write_text(preload(lock, resolved, tools))
    write_json(run_dir / "run.json", {"tools": str(Path(tools).resolve()), "corpus": str(corpus), "fixtures": str(fixtures_run),
                                      "lock_sha256": sha(LOCK), "receipt_sha256": sha(Path(tools) / "provision-receipt.json"),
                                      "resolved": resolved, "toolchain": toolchain()})
    return run_dir


def sandboxed(argv):
    return ["/usr/bin/sandbox-exec", "-f", str(SANDBOX), *map(str, argv)]


def network_controls(run_dir, log):
    """Reachable unsandboxed control, then sandboxed direct-IP TCP connects in a process and its child."""
    probe = run_dir / "network-probe.py"
    probe.write_text("import socket, subprocess, sys\n"
                     "def attempt():\n"
                     "    s = socket.socket(); s.settimeout(5)\n"
                     "    try:\n"
                     "        s.connect(('140.82.112.3', 443)); return 'connected'\n"
                     "    except PermissionError as e:\n"
                     "        return 'denied: ' + str(e)\n"
                     "    except OSError as e:\n"
                     "        return 'other: ' + str(e)\n"
                     "print(attempt())\n"
                     "if len(sys.argv) == 1:\n"
                     "    print(subprocess.run([sys.executable, '-I', __file__, 'child'], capture_output=True, text=True).stdout.strip())\n")
    controls = {}
    status, out = run(["/usr/bin/curl", "-sS", "-m", "15", "-o", "/dev/null", "-w", "%{http_code}", "https://github.com"], log)
    controls["unsandboxed_https"] = {"status": status, "http_code": out.strip()}
    status, out = run([sys.executable, "-I", str(probe)], log)
    controls["unsandboxed_tcp"] = out.strip().splitlines()
    status, out = run(sandboxed([sys.executable, "-I", str(probe)]), log)
    controls["sandboxed_tcp_process_and_child"] = out.strip().splitlines()
    status, out = run(sandboxed(["git", "ls-remote", "https://github.com/openmusx/musxdom.git", "HEAD"]), log, timeout=60)
    controls["sandboxed_git_ls_remote"] = {"status": status, "output": out.strip()[-300:]}
    lines = controls["sandboxed_tcp_process_and_child"]
    controls["enforced"] = (controls["unsandboxed_tcp"][:1] == ["connected"] and len(lines) == 2
                            and all(x.startswith("denied") for x in lines) and controls["sandboxed_git_ls_remote"]["status"] != 0)
    return controls


DOWNLOAD_PATTERNS = (r"\bls-remote\b", r"\bclone\b", r"\bfetch\b", r"\bDOWNLOAD\b", r"ExternalProject_Add", r"\bpull\b")


def audit_trace(trace):
    """Return trace records that could reach the network (git remote ops, downloads, ExternalProject)."""
    findings = []
    for line in Path(trace).read_text(errors="replace").splitlines():
        try:
            record = json.loads(line)
        except ValueError:
            continue
        command = record.get("cmd", "").lower()
        args = record.get("args", [])
        joined = " ".join(map(str, args))
        if command == "execute_process" and re.search(r"\bgit\b", joined) and re.search(r"\b(ls-remote|clone|fetch|pull|submodule)\b", joined):
            findings.append({"file": record.get("file"), "line": record.get("line"), "cmd": command, "args": args})
        elif command == "file" and args and str(args[0]).upper() in ("DOWNLOAD", "UPLOAD"):
            findings.append({"file": record.get("file"), "line": record.get("line"), "cmd": command, "args": args})
        elif command in ("externalproject_add", "fetchcontent_populate"):
            findings.append({"file": record.get("file"), "line": record.get("line"), "cmd": command, "args": args})
    return findings


def musx_definition_sets(compile_commands, musx_root, denigma_root):
    """Per-unit MUSX_* definitions for every unit compiled with musx headers on its include path."""
    sets = {}
    for unit in json.loads(Path(compile_commands).read_text()):
        command = unit.get("command") or " ".join(unit.get("arguments", []))
        if f"{musx_root}/src" not in command:
            continue
        defines = tuple(sorted(set(re.findall(r"-D(MUSX_[A-Z_]+)", command))))
        sets.setdefault(defines, []).append(unit["file"])
    return sets


def source_states(lock, tools):
    states = {}
    for source in lock["sources"]:
        path = source_dir(tools, source)
        if source["kind"] == "git":
            status, out = run(["git", "-C", str(path), "status", "--porcelain", "--untracked-files=all", "--ignored"])
            states[source["id"]] = out.strip().splitlines() if status == 0 else [f"status failed {status}"]
        else:
            states[source["id"]] = sorted(str(p.relative_to(path)) for p in path.rglob("*") if p.is_file())
    return states


def offline_build(lock, run_dir, negative):
    run_dir = external(run_dir)
    info = json.loads((run_dir / "run.json").read_text())
    tools = info["tools"]
    log = run_dir / "offline-build.log"
    report = {"status": "failed", "sandbox_profile_sha256": sha(SANDBOX)}
    try:
        report["network_controls"] = network_controls(run_dir, log)
        require(report["network_controls"]["enforced"], "Network denial was not demonstrated; offline gate blocked")
        before = source_states(lock, tools)
        status, out = run(sandboxed([sys.executable, "-I", __file__, "verify-sources", "--tools", tools]), log)
        report["sandboxed_source_verification"] = status
        require(status == 0, f"Sandboxed source verification failed: {out[-400:]}")
        build = run_dir / "build"
        require(not build.exists(), "Build directory must be new")
        query = build / ".cmake/api/v1/query/client-openmusx"
        query.mkdir(parents=True)
        (query / "query.json").write_text(json.dumps({"requests": [{"kind": "codemodel", "version": 2}, {"kind": "cache", "version": 2}]}))
        steps = {
            "configure": ["cmake", "-S", TOOL, "-B", build, "-G", "Ninja", "-C", run_dir / "provisioned.cmake",
                          "-DCMAKE_BUILD_TYPE=Debug", "-DCMAKE_EXPORT_COMPILE_COMMANDS=ON", "--trace-expand",
                          "--trace-format=json-v1", f"--trace-redirect={run_dir / 'cmake-trace.jsonl'}"],
            "build": ["cmake", "--build", build, "--target", "openmusx-evaluation-probe", "denigma", "--parallel", str(os.cpu_count() or 4)],
            "ctest": ["ctest", "--test-dir", build, "--output-on-failure", "--no-tests=error"],
        }
        report["steps"] = {}
        for name, argv in steps.items():
            started = time.time()
            status, out = run(sandboxed(argv), log, timeout=7200)
            (run_dir / f"{name}.log").write_text(out)
            report["steps"][name] = {"argv": list(map(str, argv)), "status": status, "seconds": round(time.time() - started, 1)}
            require(status == 0, f"{name} failed; see {name}.log")
        report["trace_network_findings"] = audit_trace(run_dir / "cmake-trace.jsonl")
        report["subbuild_dirs"] = sorted(str(p) for p in (build / "_deps").glob("*-subbuild"))
        report["resolved_targets"] = json.loads((build / "openmusx-resolved.json").read_text())
        resolved = info["resolved"]
        sets = musx_definition_sets(build / "compile_commands.json", resolved["musx"], resolved["denigma"])
        report["musx_definition_sets"] = {" ".join(k) or "(none)": len(v) for k, v in sets.items()}
        report["musx_archives"] = sorted(str(p.relative_to(build)) for p in build.rglob("libmusx*.a"))
        after = source_states(lock, tools)
        report["source_changes_during_build"] = {k: sorted(set(after[k]) - set(before[k])) for k in after if after[k] != before[k]}
        require(not report["trace_network_findings"], "Trace contains a network-capable command")
        require(not report["subbuild_dirs"], "FetchContent download sub-builds exist")
        require(len(report["musx_archives"]) == 1, "Expected exactly one musx archive")
        if negative:
            report["negative_sources"] = negative_sources(lock, run_dir, info, log)
            require(all(case["status"] == "rejected" for case in report["negative_sources"].values()), "A negative source case did not fail closed")
        report["status"] = "passed"
    except (ValueError, KeyError, OSError) as error:
        report["error"] = str(error)
    write_json(run_dir / "offline-build.json", report)
    print(json.dumps({k: v for k, v in report.items() if k in ("status", "error", "steps")}, indent=2))
    return report["status"] == "passed"


def negative_sources(lock, run_dir, info, log):
    """Fresh configures against bad source roots must stop in the consumer guard, with no download."""
    resolved = info["resolved"]
    scratch = run_dir / "negative-sources"
    scratch.mkdir()
    wrong = scratch / "musxdom-wrong-commit"
    shutil.copytree(resolved["musx"], wrong, symlinks=True)
    readme = wrong / "README.md"
    readme.write_bytes(readme.read_bytes() + b"\n")
    for argv in (["git", "-C", str(wrong), "add", "README.md"],
                 ["git", "-C", str(wrong), "-c", "user.name=openmusx-eval", "-c", "user.email=eval@invalid", "commit", "-q", "-m", "negative control"]):
        status, out = run(argv, log)
        require(status == 0, f"Could not prepare wrong-commit control: {out[-300:]}")
    cases = {"musxdom-missing": {"musx": str(scratch / "absent-musxdom")},
             "musxdom-wrong-commit": {"musx": str(wrong)},
             "pugixml-missing": {"pugixml": str(scratch / "absent-pugixml")}}
    results = {}
    for name, override in cases.items():
        (scratch / f"{name}.cmake").write_text(preload(lock, resolved, info["tools"], override))
        build = scratch / f"{name}-build"
        status, out = run(sandboxed(["cmake", "-S", TOOL, "-B", build, "-G", "Ninja", "-C", scratch / f"{name}.cmake",
                                     "--trace-expand", "--trace-format=json-v1", f"--trace-redirect={scratch / (name + '-trace.jsonl')}"]), log, timeout=600)
        (scratch / f"{name}.log").write_text(out)
        guard = re.search(r"openmusx: (missing provisioned source \S+|\S+ at \S+ is '[0-9a-f]*', locked [0-9a-f]{40})", " ".join(out.split()))
        findings = audit_trace(scratch / f"{name}-trace.jsonl")
        subbuilds = list((build / "_deps").glob("*-subbuild")) if (build / "_deps").exists() else []
        results[name] = {"exit": status, "guard_message": guard.group(0) if guard else None, "trace_network_findings": findings,
                         "subbuilds": [str(p) for p in subbuilds],
                         "status": "rejected" if status != 0 and guard and not findings and not subbuilds else "not-rejected"}
    return results


def binaries(run_dir):
    build = Path(run_dir) / "build"
    return build / "openmusx-evaluation-probe", build / "_deps/denigma-build/build/Debug/denigma"


def probe_json(output):
    """The probe prints one JSON object; upstream loggers may print before it."""
    for line in reversed(output.strip().splitlines()):
        if line.startswith("{"):
            try:
                return json.loads(line)
            except ValueError:
                break
    return None


# --- Corpus accounting -------------------------------------------------------

def corpus_rows(manifest):
    lines = Path(manifest).read_text().splitlines()
    header = lines[0].split("\t")
    rows, owner = [], 0
    for index, line in enumerate(lines[1:], 1):
        row = dict(zip(header, line.split("\t")))
        relative = Path(row["copy"]).as_posix().split("/corpus/", 1)[-1]
        group = relative.split("/", 1)[0]
        if group == "owner":
            owner += 1
            label = f"owner/{owner}"  # owner titles stay outside Git
        else:
            label = relative
        rows.append({"id": f"r{index:03d}", "group": group, "label": label, "copy": row["copy"], "sha256": row["sha256"]})
    return rows


def account(rows, present):
    """One result per manifest row; duplicates and missing/mismatched inputs are kept, never dropped."""
    result = {"rows": len(rows), "distinct_sha256": len({r["sha256"] for r in rows}), "missing": [], "mismatched": []}
    for row in rows:
        state = present(row)
        if state == "missing":
            result["missing"].append(row["id"])
        elif state == "mismatched":
            result["mismatched"].append(row["id"])
    return result


def stage(name, status, out, extra=None):
    data = probe_json(out) if isinstance(out, str) else None
    value = {"stage": name, "exit": status}
    if status == "timeout":
        value["status"] = "timeout"
    elif data is None:
        value["status"] = "crashed" if status not in (0, 1) else "failed"
    else:
        value["status"] = data.get("status", "failed") if status == 0 else ("exception" if data.get("status") == "exception" else "failed")
        value["result"] = data
    value.update(extra or {})
    return value


def parse_ok(path):
    try:
        ET.parse(path)
        return True
    except (ET.ParseError, OSError):
        return False


def corpus_one(row, out, probe, cli, historical, log):
    out.mkdir(parents=True)
    copy = Path(row["copy"])
    stages = {}
    if not copy.is_file():
        return {"input": "missing", "stages": {s: {"status": "not-run", "reason": "input missing"} for s in STAGES}}
    if sha(copy) != row["sha256"]:
        return {"input": "mismatched", "stages": {s: {"status": "not-run", "reason": "input hash mismatch"} for s in STAGES}}
    xml = out / "score.enigmaxml"
    status, text = run([probe, "extract", copy, xml], log, timeout=120)
    (out / "extract.json").write_text(text)
    stages["extract"] = stage("extract", status, text)
    extracted = stages["extract"]["status"] == "ok"
    if extracted:
        status, text = run(["xmllint", "--noout", "--huge", xml], log, timeout=120)
        stages["xml"] = {"stage": "xml", "exit": status, "status": "ok" if status == 0 else "failed"}
        stages["extract"]["sha256"] = sha(xml)
        previous = Path(str(copy)[: -len(copy.suffix)] + ".enigmaxml")
        stages["extract"]["bytes_equal_denigma_3_1_0"] = previous.is_file() and sha(previous) == stages["extract"]["sha256"]
    else:
        stages["xml"] = {"stage": "xml", "status": "not-run", "reason": "extraction failed"}
    parsed = stages["xml"]["status"] == "ok"
    for name in ("load", "mss", "musicxml"):
        if not parsed:
            stages[name] = {"stage": name, "status": "not-run", "reason": "no parsed XML"}
            continue
        argv = [probe, name, xml] + ([] if name == "load" else [out / name])
        status, text = run(argv, log, timeout=120)
        (out / f"{name}.json").write_text(text)
        stages[name] = stage(name, status, text)
        if name != "load" and stages[name]["status"] == "ok":
            files = sorted((out / name).iterdir())
            if not files or not all(parse_ok(f) for f in files):
                stages[name]["status"] = "failed"
                stages[name]["reason"] = "output missing or not well-formed XML"
    # The historical regression operation, with the CLI built from the pinned source.
    cli_dir = out / "cli"
    cli_dir.mkdir()
    status, text = run([cli, "export", copy, "--enigmaxml", cli_dir / "score.enigmaxml", "--mss", cli_dir / "score.mss"], log, timeout=300)
    (out / "cli.log").write_text(text)
    mss = cli_dir / "score.mss"
    cli_result = {"exit": status, "enigmaxml": (cli_dir / "score.enigmaxml").is_file(), "mss": mss.is_file() and parse_ok(mss)}
    return {"input": "ok", "stages": stages, "cli_export": cli_result, "denigma_3_1_0": historical.get(str(copy))}


def corpus(run_dir, workers):
    run_dir = external(run_dir)
    info = json.loads((run_dir / "run.json").read_text())
    manifest = Path(info["corpus"])
    require(sha(manifest) == "4ca2b2a6f7cbf4d8bf22ab2b50c87f7a20da71f95f304b77a78a36054093efe4", "Corpus manifest changed")
    rows = corpus_rows(manifest)
    require(len(rows) == 641, f"Manifest has {len(rows)} rows, expected 641")
    historical = {}
    for item in json.loads((manifest.parent.parent / "decode-results.json").read_text()):
        historical[item["copy"]] = {"denigma_exit": item["denigma_exit"], "xml_exit": item["xml_exit"], "mss": item["model_export_exists"]}
    probe, cli = binaries(run_dir)
    root = run_dir / "corpus"
    root.mkdir()
    log_dir = root / "logs"
    log_dir.mkdir()
    before = {r["id"]: (sha(r["copy"]) if Path(r["copy"]).is_file() else None) for r in rows}
    with ThreadPoolExecutor(max_workers=workers) as pool:
        futures = {r["id"]: pool.submit(corpus_one, r, root / r["id"], probe, cli, historical, log_dir / f"{r['id']}.log") for r in rows}
        results = {rid: f.result() for rid, f in futures.items()}
    after = {r["id"]: (sha(r["copy"]) if Path(r["copy"]).is_file() else None) for r in rows}
    accounting = account(rows, lambda r: results[r["id"]]["input"])
    accounting["copies_unchanged"] = before == after and all(before[r["id"]] == r["sha256"] for r in rows)
    accounting["manifest_unchanged"] = sha(manifest) == "4ca2b2a6f7cbf4d8bf22ab2b50c87f7a20da71f95f304b77a78a36054093efe4"
    report = {"accounting": accounting, "rows": [{**{k: r[k] for k in ("id", "group", "label", "sha256")}, **results[r["id"]]} for r in rows]}
    report["totals"] = totals(report["rows"])
    report["historical_failures"] = [r for r in report["rows"] if r.get("denigma_3_1_0") and not r["denigma_3_1_0"]["mss"]]
    write_json(root / "results.json", report)
    print(json.dumps({"accounting": accounting, "totals": report["totals"], "historical": len(report["historical_failures"])}, indent=2))
    return report


def totals(rows):
    counts = {}
    for row in rows:
        for name, value in row["stages"].items():
            counts.setdefault(name, {}).setdefault(value["status"], 0)
            counts[name][value["status"]] += 1
        cli = row.get("cli_export")
        if cli:
            key = "mss" if cli["mss"] else "no-mss"
            counts.setdefault("cli_export", {}).setdefault(key, 0)
            counts["cli_export"][key] += 1
    return counts


# --- Retained-source save path -----------------------------------------------
# Bounded to the verified fixture layouts: no ZIP64, encryption, multiple disks
# or data descriptors. Every untouched local record is copied verbatim.

IDENTITY = ("cmper", "cmper1", "cmper2", "inci", "part", "entnum", "id")


def zip_entries(data):
    end = data.rfind(b"PK\x05\x06")
    require(end >= 0, "No end of central directory")
    disk, cd_disk, here, total, cd_size, cd_offset, comment = struct.unpack("<HHHHIIH", data[end + 4:end + 22])
    require(disk == cd_disk == 0 and here == total, "Multi-disk archives are unsupported")
    require(0xFFFFFFFF not in (cd_size, cd_offset), "ZIP64 is unsupported")
    entries, pos = [], cd_offset
    for _ in range(total):
        require(data[pos:pos + 4] == b"PK\x01\x02", "Bad central directory record")
        fields = struct.unpack("<HHHHHHIIIHHHHHII", data[pos + 4:pos + 46])
        flags, method, crc, csize, usize, nlen, xlen, clen, offset = fields[2], fields[3], fields[6], fields[7], fields[8], fields[9], fields[10], fields[11], fields[15]
        require(not flags & 0x1, "Encrypted entries are unsupported")
        require(not flags & 0x8, "Data descriptors are unsupported")
        require(0xFFFFFFFF not in (csize, usize, offset), "ZIP64 is unsupported")
        name = data[pos + 46:pos + 46 + nlen].decode("utf-8")
        central = data[pos:pos + 46 + nlen + xlen + clen]
        require(data[offset:offset + 4] == b"PK\x03\x04", "Bad local header")
        lnlen, lxlen = struct.unpack("<HH", data[offset + 26:offset + 30])
        start = offset + 30 + lnlen + lxlen
        entries.append({"name": name, "method": method, "crc": crc, "csize": csize, "usize": usize, "offset": offset,
                        "local": data[offset:start + csize], "data_start": start - offset, "central": central})
        pos += len(central)
    tail = data[end:]
    require(len(tail) == 22 + comment, "Unexpected bytes after end record")
    require(cd_offset + cd_size == end, "Unsupported archive layout")
    return entries, tail


def entry_payload(entry):
    raw = entry["local"][entry["data_start"]:]
    if entry["method"] == 0:
        return raw
    require(entry["method"] == 8, "Unsupported compression method")
    return zlib.decompress(raw, -15)


def rewrite_zip(data, name, payload):
    """Replace one deflated entry; copy every other local record and central field verbatim."""
    entries, tail = zip_entries(data)
    require([e["name"] for e in entries].count(name) == 1, f"Expected one {name}")
    out, central = bytearray(), bytearray()
    for entry in sorted(entries, key=lambda e: e["offset"]):
        offset = len(out)
        if entry["name"] == name:
            require(entry["method"] == 8, "Replacement supports deflated entries only")
            compressor = zlib.compressobj(6, zlib.DEFLATED, -15)
            body = compressor.compress(payload) + compressor.flush()
            crc = zlib.crc32(payload) & 0xFFFFFFFF
            header = bytearray(entry["local"][:entry["data_start"]])
            struct.pack_into("<III", header, 14, crc, len(body), len(payload))
            out += header + body
            record = bytearray(entry["central"])
            struct.pack_into("<III", record, 16, crc, len(body), len(payload))
        else:
            out += entry["local"]
            record = bytearray(entry["central"])
        struct.pack_into("<I", record, 42, offset)
        entry["new_central"] = bytes(record)
    for entry in entries:  # central directory keeps its original order
        central += entry["new_central"]
    end = bytearray(tail)
    struct.pack_into("<II", end, 12, len(central), len(out))
    return bytes(out + central + end)


def gzip_parts(stream):
    """Split a gzip member into its exact header bytes and decompressed payload."""
    require(stream[:2] == b"\x1f\x8b" and stream[2] == 8, "Not a deflate gzip member")
    flags, pos = stream[3], 10
    if flags & 4:
        pos += 2 + struct.unpack("<H", stream[pos:pos + 2])[0]
    for bit in (8, 16):
        if flags & bit:
            pos = stream.index(b"\0", pos) + 1
    if flags & 2:
        pos += 2
    decompressor = zlib.decompressobj(-15)
    payload = decompressor.decompress(stream[pos:])
    require(decompressor.eof, "Truncated gzip member")
    return stream[:pos], payload


def gzip_with_header(header, payload):
    compressor = zlib.compressobj(6, zlib.DEFLATED, -15)
    return header + compressor.compress(payload) + compressor.flush() + struct.pack("<II", zlib.crc32(payload) & 0xFFFFFFFF, len(payload) & 0xFFFFFFFF)


def recode(probe, data, scratch):
    """Upstream ScoreFileEncoder::recodeBuffer through the probe; symmetric."""
    with tempfile.TemporaryDirectory(dir=scratch) as tmp:
        source, target = Path(tmp) / "in", Path(tmp) / "out"
        source.write_bytes(data)
        status, out = run([probe, "recode", source, target], timeout=60)
        require(status == 0, f"recode failed: {out[-300:]}")
        return target.read_bytes()


def decode_score(data, probe, scratch):
    entries, _ = zip_entries(data)
    score = next(e for e in entries if e["name"] == "score.dat")
    header, xml = gzip_parts(recode(probe, entry_payload(score), scratch))
    return header, xml


def locate(xml, path):
    """Byte span of the text of the unique scalar element identified by `path`.

    `path` lists (local name, identity attributes) below the root. Identity
    attributes must match exactly, so a score record (no `part`) never matches
    a linked-part record with the same cmper.
    """
    parser = expat.ParserCreate(namespace_separator="|")
    stack, found, open_match = [], [], {}

    def start(name, attrs):
        local = name.split("|")[-1]
        identity = {k: v for k, v in attrs.items() if k in IDENTITY}
        stack.append((local, identity))
        depth = len(stack) - 1
        if open_match:
            open_match["children"] = True
        if depth == len(path) and all(stack[i + 1][0] == path[i][0] and stack[i + 1][1] == path[i][1] for i in range(len(path))):
            open_match.update(start=parser.CurrentByteIndex, children=False)

    def end(name):
        if open_match and len(stack) - 1 == len(path):
            begin = xml.index(b">", open_match["start"]) + 1
            require(xml[begin - 2:begin] != b"/>", "Empty element has no text span")
            require(not open_match["children"], "Target is not a scalar element")
            found.append((begin, parser.CurrentByteIndex))
            open_match.clear()
        stack.pop()

    parser.StartElementHandler, parser.EndElementHandler = start, end
    parser.Parse(xml, True)
    require(len(found) == 1, f"Expected one target for {path}, found {len(found)}")
    return found[0]


def apply_changes(xml, changes):
    """Replace only each identified scalar text span; all other bytes are kept."""
    spans = []
    for change in changes:
        begin, end = locate(xml, [tuple(p) for p in change["path"]])
        require(xml[begin:end].decode() == change["old"], f"Unexpected old value at {change['path']}: {xml[begin:end]!r}")
        spans.append((begin, end, change["new"].encode()))
    spans.sort()
    for (_, end1, _), (begin2, _, _) in zip(spans, spans[1:]):
        require(end1 <= begin2, "Overlapping edits")
    out, pos = bytearray(), 0
    for begin, end, value in spans:
        out += xml[pos:begin] + value
        pos = end
    return bytes(out + xml[pos:])


def inverse(changes):
    return [{**c, "old": c["new"], "new": c["old"]} for c in changes]


def save(original, changes, probe, scratch):
    """Retained-source save. An empty change set still runs the full re-encode path (W2)."""
    header, xml = decode_score(original, probe, scratch)
    edited = apply_changes(xml, changes)
    score = recode(probe, gzip_with_header(header, edited), scratch)
    return rewrite_zip(original, "score.dat", score), xml, edited


def compare_archives(before, after):
    a, _ = zip_entries(before)
    b, _ = zip_entries(after)
    require([e["name"] for e in a] == [e["name"] for e in b], "Entry order changed")
    report = {"entry_order_preserved": True, "untouched_entries_byte_identical": True, "changed": []}
    for x, y in zip(a, b):
        same_local = x["local"] == y["local"]
        if x["name"] != "score.dat":
            report["untouched_entries_byte_identical"] &= same_local and x["central"][:42] == y["central"][:42] and x["central"][46:] == y["central"][46:]
        elif not same_local:
            report["changed"].append({"name": x["name"], "compressed_bytes_equal": x["local"][x["data_start"]:] == y["local"][y["data_start"]:],
                                      "crc_equal": x["crc"] == y["crc"]})
    return report


RECORD_COUNTS = ("measSpec", "layerAtts", "gfhold", "shapeExprDef", "textExprDef", "percussionNoteInfo", "chordSuffix", "entry", "tupletDef", "beatChart")


def record_counts(xml):
    counts = {}
    for _, node in ET.iterparse(io.BytesIO(xml), events=("start",)):
        local = node.tag.split("}")[-1]
        if local in RECORD_COUNTS:
            key = local + (f"[part={node.get('part')}]" if local == "measSpec" else "")
            counts[key] = counts.get(key, 0) + 1
    return counts


# --- Mutation and preservation experiments ------------------------------------

FIXTURES = {"I12-tutorial-baseline.musx": "6414cb4aaf02fcd76e690db4828f08f60990a7c3bb807f3778cdab5f5df48e3b",
            "I12-pitch-edited.musx": "f79b2e7e35a720aab95931a2cf351a9b0bb782ebdd14f64bd3f8f920ab7a2e9f",
            "I12-tuplet-edited.musx": "b97e60a585ffbb7f1e649d482dbbb0ba676aad65b0d2ec9ef9c9c96984aff5e7"}
PITCH = [{"path": [["entries", {}], ["entry", {"entnum": "129"}], ["note", {"id": "1"}], ["harmLev", {}]], "old": "-3", "new": "-2"}]
PART = [{"path": [["others", {}], ["measSpec", {"cmper": "1", "part": "1"}], ["width", {}]], "old": "116", "new": "132"}]
TUPLET = [{"path": [["details", {}], ["tupletDef", {"entnum": "352", "inci": "0"}], ["refNum", {}]], "old": "2", "new": "3"}]


def probe_call(probe, argv, log):
    status, out = run([probe, *argv], log, timeout=120)
    data = probe_json(out)
    require(status == 0 and data and data.get("status") == "ok", f"probe {argv[0]} failed: {out[-300:]}")
    return data


def model_of(probe, musx, scratch, log, name):
    xml = scratch / f"{name}.enigmaxml"
    probe_call(probe, ["extract", musx, xml], log)
    return xml, probe_call(probe, ["inspect", xml], log)


def mutations(run_dir):
    run_dir = external(run_dir)
    info = json.loads((run_dir / "run.json").read_text())
    probe, _ = binaries(run_dir)
    root = run_dir / "mutations"
    root.mkdir()
    scratch = root / "scratch"
    scratch.mkdir()
    log = root / "mutations.log"
    source = Path(info["fixtures"])
    inputs = {}
    for name, digest in FIXTURES.items():
        copy = root / name
        shutil.copyfile(source / name, copy)
        require(sha(copy) == digest, f"Fixture changed: {name}")
        inputs[name] = copy.read_bytes()
    base, tuplet = inputs["I12-tutorial-baseline.musx"], inputs["I12-tuplet-edited.musx"]
    report = {"inputs": dict(FIXTURES), "cases": {}}
    outputs = {}

    def emit(name, data):
        path = root / f"O46-{name}.musx"
        path.write_bytes(data)
        outputs[name] = path
        return path

    # W1: byte copy, then W2: the full decode/re-encode path with an empty change set.
    copy = emit("noop-copy", base)
    report["cases"]["noop-copy"] = {"archive_bytes_equal": copy.read_bytes() == base}
    reencoded, xml, _ = save(base, [], probe, scratch)
    emit("noop-reencode", reencoded)
    _, xml2 = decode_score(reencoded, probe, scratch)
    report["cases"]["noop-reencode"] = {"decoded_xml_equal": xml2 == xml, "archive_bytes_equal": reencoded == base,
                                        "archive": compare_archives(base, reencoded)}
    base_xml, base_model = model_of(probe, root / "I12-tutorial-baseline.musx", scratch, log, "baseline")
    counts = record_counts(xml)

    # Pitch edit and undo by stable identity.
    pitched, _, expected = save(base, PITCH, probe, scratch)
    pitch_path = emit("pitch", pitched)
    _, decoded = decode_score(pitched, probe, scratch)
    _, pitch_model = model_of(probe, pitch_path, scratch, log, "pitch")
    _, native_model = model_of(probe, root / "I12-pitch-edited.musx", scratch, log, "native-pitch")
    changed_entries = sorted(k for k in base_model["entries"] if base_model["entries"][k] != pitch_model["entries"][k])
    report["cases"]["pitch"] = {"decoded_equals_expected": decoded == expected, "changed_bytes_outside_target": decoded != apply_changes(xml, PITCH),
                                "model_entries_changed": changed_entries, "model_note": pitch_model["entries"]["129"]["notes"],
                                "entries_equal_native_finale_pitch_fixture": pitch_model["entries"] == native_model["entries"],
                                "record_counts_preserved": record_counts(decoded) == counts, "archive": compare_archives(base, pitched)}
    undone, _, restored = save(pitched, inverse(PITCH), probe, scratch)
    emit("pitch-undo", undone)
    report["cases"]["pitch-undo"] = {"decoded_xml_equals_original": restored == xml}
    raw = probe_call(probe, ["mutate-note", base_xml, "129", "1", "-2"], log)
    report["cases"]["raw-public-field-write"] = {**raw, "matches_fresh_reconstruction": raw["after"] == pitch_model["entries"]["129"]["notes"][0]["harmLev"]}

    # Part-only measure override: part 1 measure 1 width; score and part 2 unchanged.
    parted, _, expected = save(base, PART, probe, scratch)
    part_path = emit("part-only", parted)
    _, part_model = model_of(probe, part_path, scratch, log, "part")
    measures = {p: {k: v["width"] for k, v in m.items()} for p, m in part_model["measures"].items()}
    before = {p: {k: v["width"] for k, v in m.items()} for p, m in base_model["measures"].items()}
    diff = {p: {k: (before[p].get(k), measures[p].get(k)) for k in set(before[p]) | set(measures[p]) if before[p].get(k) != measures[p].get(k)} for p in before}
    _, decoded = decode_score(parted, probe, scratch)
    report["cases"]["part-only"] = {"decoded_equals_expected": decoded == expected, "measure_width_changes": {p: d for p, d in diff.items() if d},
                                    "record_counts_preserved": record_counts(decoded) == counts, "archive": compare_archives(base, parted)}

    # Timing: 3:2 eighth tuplet at (352, 0) becomes 3:3. TupletDef handles are const,
    # so the edit goes through the source and a fresh DocumentFactory reconstruction.
    tuplet_xml, _ = model_of(probe, root / "I12-tuplet-edited.musx", scratch, log, "tuplet")
    timed, original_tuplet, edited_tuplet = save(tuplet, TUPLET, probe, scratch)
    timed_path = emit("tuplet-3-3", timed)
    timed_xml, timed_model = model_of(probe, timed_path, scratch, log, "tuplet-3-3")
    timing_before = probe_call(probe, ["timing", tuplet_xml, "3", "2", "0"], log)
    timing_after = probe_call(probe, ["timing", timed_xml, "3", "2", "0"], log)
    undo_xml = scratch / "tuplet-undo.enigmaxml"
    undo_xml.write_bytes(apply_changes(edited_tuplet, inverse(TUPLET)))
    timing_undo = probe_call(probe, ["timing", undo_xml, "3", "2", "0"], log)
    report["cases"]["tuplet-3-3"] = {"tuplets": timed_model["tuplets"], "timing_before": timing_before["entries"], "timing_after": timing_after["entries"],
                                     "timing_after_undo_equals_before": timing_undo["entries"] == timing_before["entries"],
                                     "undo_restores_bytes": undo_xml.read_bytes() == original_tuplet,
                                     "stale_derived_records_retained": {"beatChart[cmper=2]": len(re.findall(rb'<beatChart cmper="2"', edited_tuplet))},
                                     "supported_in_place_mutation": "none: MusxInstance<TupletDef> is shared_ptr<const T>; see const-handle-reproducer"}

    # Unknown data: invented record, unknown attribute, retained by the change-set path.
    variants = {"unknown-record": xml.replace(b"<others>", b'<others><finalerevUnknown cmper="123"><keep>yes</keep></finalerevUnknown>', 1),
                "unknown-attribute": xml.replace(b'<entry entnum="129"', b'<entry finalerevAttr="1" entnum="129"', 1)}
    report["cases"]["unknown-data"] = {}
    for name, data in variants.items():
        require(data != xml, f"Could not create {name} variant")
        path = scratch / f"{name}.enigmaxml"
        path.write_bytes(data)
        loaded = probe_call(probe, ["load", path], log)
        edited = apply_changes(data, PITCH)
        marker = b"finalerevUnknown" if name == "unknown-record" else b"finalerevAttr"
        report["cases"]["unknown-data"][name] = {"model_diagnostics": loaded["diagnostics"], "model_entries": loaded["model"]["entries"],
                                                 "retained_after_pitch_edit": marker in edited and edited == apply_changes(data, PITCH)}

    # Opaque preset payloads on a hash-selected corpus copy.
    def has_presets(row):
        with zipfile.ZipFile(row["copy"]) as archive:
            return any(n.startswith("presets/") for n in archive.namelist())
    rows = [r for r in corpus_rows(info["corpus"]) if has_presets(r)]
    chosen = min(rows, key=lambda r: Path(r["copy"]).stat().st_size)
    data = Path(chosen["copy"]).read_bytes()
    require(sha(Path(chosen["copy"])) == chosen["sha256"], "Preset copy changed")
    resaved, pxml, _ = save(data, [], probe, scratch)
    _, pxml2 = decode_score(resaved, probe, scratch)
    names = [e["name"] for e in zip_entries(data)[0]]
    report["cases"]["presets"] = {"row": chosen["id"], "sha256": chosen["sha256"], "entries": names,
                                  "decoded_xml_equal": pxml == pxml2, "archive": compare_archives(data, resaved)}
    report["record_counts"] = counts
    report["outputs"] = {k: {"path": str(v.relative_to(run_dir)), "sha256": sha(v)} for k, v in outputs.items()}
    # New copies for the attended Finale re-save cases.
    oracle = run_dir / "oracle"
    (oracle / "inputs").mkdir(parents=True)
    for name in ORACLE_CASES:
        shutil.copyfile(outputs[name], oracle / "inputs" / f"O46-{name}.musx")
    write_json(root / "results.json", report)
    print(json.dumps({k: {x: y for x, y in v.items() if x in ("decoded_equals_expected", "decoded_xml_equal", "archive_bytes_equal", "decoded_xml_equals_original", "measure_width_changes", "matches_fresh_reconstruction")} for k, v in report["cases"].items() if isinstance(v, dict)}, indent=2))
    return report


# --- Finale oracle -----------------------------------------------------------

ORACLE_CASES = ("noop-copy", "noop-reencode", "pitch", "pitch-undo", "part-only")


def verify_oracle(run_dir):
    """Validate actual recorded Finale observations and re-saved outputs; missing evidence is blocked."""
    run_dir = external(run_dir)
    oracle = run_dir / "oracle"
    observations_path = oracle / "observations.json"
    observations = json.loads(observations_path.read_text()) if observations_path.exists() else {}
    probe, _ = binaries(run_dir)
    scratch = oracle / "scratch"
    scratch.mkdir(exist_ok=True)
    report = {"cases": {}}
    for name in ORACLE_CASES:
        observed = observations.get(name)
        resaved = oracle / "resaved" / f"O46-{name}.musx"
        if not observed or not resaved.is_file():
            report["cases"][name] = {"status": "blocked", "reason": "no recorded Finale 27 observation and re-saved output"}
            continue
        source = oracle / "inputs" / f"O46-{name}.musx"
        _, expected = decode_score(source.read_bytes(), probe, scratch)
        _, actual = decode_score(resaved.read_bytes(), probe, scratch)
        a, b = ET.fromstring(expected), ET.fromstring(actual)
        differences = fixtures.differences(a, b)
        write_json(oracle / f"{name}-differences.json", {"xml": differences, "container": compare_archives(source.read_bytes(), resaved.read_bytes())})
        report["cases"][name] = {"status": "passed" if not differences and observed.get("visible_result_ok") else "failed",
                                 "warnings": observed.get("warnings"), "unexplained_differences": len(differences)}
    report["status"] = "blocked" if any(c["status"] == "blocked" for c in report["cases"].values()) else (
        "passed" if all(c["status"] == "passed" for c in report["cases"].values()) else "failed")
    write_json(oracle / f"verify-{int(time.time())}.json", report)
    return report


# --- Evidence index ------------------------------------------------------------

ROW_STATUSES = {"ok", "failed", "exception", "crashed", "timeout", "not-run"}


def index(run_dir, output):
    run_dir = external(run_dir)
    corpus_report = json.loads((run_dir / "corpus/results.json").read_text())
    build = json.loads((run_dir / "offline-build.json").read_text())
    mutation = json.loads((run_dir / "mutations/results.json").read_text())
    oracle = sorted((run_dir / "oracle").glob("verify-*.json"))
    rows = []
    for row in corpus_report["rows"]:
        compact = {"id": row["id"], "group": row["group"], "label": row["label"], "sha256": row["sha256"], "input": row["input"],
                   "stages": {k: v["status"] for k, v in row["stages"].items()},
                   "extract_bytes_equal_denigma_3_1_0": row["stages"]["extract"].get("bytes_equal_denigma_3_1_0"),
                   "cli_export_mss": (row.get("cli_export") or {}).get("mss"),
                   "denigma_3_1_0_mss": (row.get("denigma_3_1_0") or {}).get("mss"),
                   "evidence": f"corpus/{row['id']}"}
        rows.append(compact)
    artifacts = {}
    for relative in ("run.json", "provisioned.cmake", "offline-build.json", "configure.log", "build.log", "ctest.log", "cmake-trace.jsonl",
                     "corpus/results.json", "mutations/results.json", *(str(p.relative_to(run_dir)) for p in oracle)):
        path = run_dir / relative
        if path.is_file():
            artifacts[relative] = sha(path)
    info = json.loads((run_dir / "run.json").read_text())
    evidence = {"schema": 1, "issue": 46, "external_root": "$FINALEREV_WORK/issue-46/" + run_dir.name,
                "lock_sha256": sha(LOCK), "sandbox_profile_sha256": sha(SANDBOX), "toolchain": info["toolchain"],
                "artifacts": artifacts, "build": {k: build.get(k) for k in ("status", "steps", "network_controls", "musx_definition_sets",
                                                                          "musx_archives", "source_changes_during_build", "negative_sources",
                                                                          "trace_network_findings", "subbuild_dirs")},
                "accounting": corpus_report["accounting"], "totals": corpus_report["totals"],
                "historical_failures": [r["id"] for r in corpus_report["historical_failures"]],
                "mutations": {k: v for k, v in mutation["cases"].items()}, "record_counts": mutation["record_counts"],
                "oracle": json.loads(oracle[-1].read_text()) if oracle else {"status": "blocked", "reason": "verify-oracle not run"},
                "rows": rows}
    text = json.dumps(evidence, indent=1, sort_keys=True) + "\n"
    text = text.replace(str(run_dir), "$RUN").replace(str(Path.home()), "~")
    Path(output).write_text(text)
    return check_evidence(output)


def check_evidence(path):
    evidence = json.loads(Path(path).read_text())
    rows = evidence["rows"]
    require(len(rows) == 641 and len({r["id"] for r in rows}) == 641, "Evidence must keep all 641 manifest rows")
    require(evidence["accounting"]["rows"] == 641, "Accounting denominator changed")
    for row in rows:
        require(set(row["stages"]) == set(STAGES), f"Missing stage for {row['id']}")
        require(set(row["stages"].values()) <= ROW_STATUSES, f"Unknown status in {row['id']}")
        if row["group"] == "owner":
            require(re.fullmatch(r"owner/\d+", row["label"]), f"Owner title would be published: {row['id']}")
    text = Path(path).read_text()
    require("/Users/" not in text and str(Path.home()) not in text, "Private absolute paths in evidence")
    for name, counts in evidence["totals"].items():
        if name in STAGES:
            require(sum(counts.values()) == 641, f"Stage {name} totals do not account for 641 rows")
    require(len(evidence["historical_failures"]) == 8, "The eight historical failures must be listed")
    return True


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    sub = parser.add_subparsers(dest="command", required=True)
    prov = sub.add_parser("provision")
    prov.add_argument("--network", action="store_true", required=True)
    prov.add_argument("--lock", default=str(LOCK))
    prov.add_argument("--tools", required=True)
    verify = sub.add_parser("verify-sources")
    verify.add_argument("--tools", required=True)
    prep = sub.add_parser("prepare")
    prep.add_argument("--work", required=True)
    prep.add_argument("--tools", required=True)
    prep.add_argument("--corpus", required=True)
    prep.add_argument("--fixtures", required=True)
    build = sub.add_parser("offline-build")
    build.add_argument("--run", required=True)
    build.add_argument("--negative-sources", action="store_true")
    corpus_cmd = sub.add_parser("corpus")
    corpus_cmd.add_argument("--run", required=True)
    corpus_cmd.add_argument("--workers", type=int, default=6)
    for name in ("mutations", "verify-oracle"):
        sub.add_parser(name).add_argument("--run", required=True)
    index_cmd = sub.add_parser("index")
    index_cmd.add_argument("--run", required=True)
    index_cmd.add_argument("--output", required=True)
    sub.add_parser("check-evidence").add_argument("evidence")
    args = parser.parse_args()
    lock = load_lock(getattr(args, "lock", LOCK))
    if args.command == "provision":
        print(provision(lock, args.tools))
    elif args.command == "verify-sources":
        print(json.dumps(verify_sources(lock, args.tools), indent=2))
    elif args.command == "prepare":
        print(prepare(lock, args.work, args.tools, args.corpus, args.fixtures))
    elif args.command == "offline-build":
        return 0 if offline_build(lock, args.run, args.negative_sources) else 1
    elif args.command == "corpus":
        corpus(args.run, args.workers)
    elif args.command == "mutations":
        mutations(args.run)
    elif args.command == "verify-oracle":
        report = verify_oracle(args.run)
        print(json.dumps(report, indent=2))
        return 0 if report["status"] == "passed" else 1
    elif args.command == "index":
        index(args.run, args.output)
    elif args.command == "check-evidence":
        check_evidence(args.evidence)
    return 0


if __name__ == "__main__":
    sys.exit(main())
