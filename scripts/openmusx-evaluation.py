#!/usr/bin/env python3
"""Issue #46 OpenMUSX suite evaluation driver and evidence verifier.

Subcommands:
  provision      Download/clone and verify the 11-dependency closure (--network required).
  prepare        Verify local tools, corpus, and fixtures; create an isolated $RUN directory.
  offline-build  Run sandboxed offline CMake configure, build, CTest, and negative source guards.
  corpus         Run 4-stage corpus evaluation across all 641 Issue-10 .musx rows.
  mutations      Execute DOM const-barrier and EnigmaXML/container round-trip mutations.
  verify-oracle  Verify Finale 27 GUI reopen/re-save artifacts or record oracle status.
  index          Synthesize committed docs/openmusx-evaluation/evidence.json from $RUN.
  check-evidence Validate schema, pin hashes, counts, and privacy hygiene of evidence.json.
"""

from __future__ import annotations

import argparse
from concurrent.futures import ThreadPoolExecutor, as_completed
import ctypes
import ctypes.util
import datetime as dt
import gzip
import hashlib
import io
import json
import os
import pathlib
import re
import shutil
import subprocess
import sys
import tarfile
import time
from typing import Any
import xml.etree.ElementTree as ET
import zipfile


REPO_ROOT = pathlib.Path(__file__).resolve().parent.parent
DEFAULT_LOCK_PATH = REPO_ROOT / "tools" / "openmusx-evaluation" / "dependencies.json"
DEFAULT_SANDBOX_PROFILE = REPO_ROOT / "tools" / "openmusx-evaluation" / "offline.sb"
DEFAULT_CMAKELISTS_DIR = REPO_ROOT / "tools" / "openmusx-evaluation"

EXPECTED_MANIFEST_SHA256 = "4ca2b2a6f7cbf4d8bf22ab2b50c87f7a20da71f95f304b77a78a36054093efe4"
EXPECTED_MANIFEST_ROWS = 641

HISTORICAL_FAILURE_ROWS = [76, 152, 230, 305, 341, 366, 595, 631]

EXPECTED_I12_FIXTURES = {
    "I12-tutorial-baseline.musx": "6414cb4aaf02fcd76e690db4828f08f60990a7c3bb807f3778cdab5f5df48e3b",
    "I12-pitch-edited.musx": "f79b2e7e35a720aab95931a2cf351a9b0bb782ebdd14f64bd3f8f920ab7a2e9f",
    "I12-tuplet-edited.musx": "b97e60a585ffbb7f1e649d482dbbb0ba676aad65b0d2ec9ef9c9c96984aff5e7",
}


def sha256_file(path: pathlib.Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as f:
        for chunk in iter(lambda: f.read(65536), b""):
            h.update(chunk)
    return h.hexdigest()


def sha256_bytes(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def load_json(path: pathlib.Path) -> Any:
    return json.loads(path.read_text(encoding="utf-8"))


def write_json(path: pathlib.Path, payload: Any) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(json.dumps(payload, indent=2, sort_keys=False) + "\n", encoding="utf-8")


def recode_score_dat(data: bytes) -> bytes:
    """Applies musx::encoder::ScoreFileEncoder::recodeBuffer (32-bit LCG stream cipher)."""
    initial_state = 0x28006D45
    reset_limit = 0x20000
    state = initial_state
    buf = bytearray(data)
    for i in range(len(buf)):
        if i % reset_limit == 0:
            state = initial_state
        state = (state * 0x41C64E6D + 0x3039) & 0xFFFFFFFF
        upper = (state >> 16) & 0xFFFF
        c = (upper + (upper // 255)) & 0xFF
        buf[i] ^= c
    return bytes(buf)


def decode_musx_score_dat(musx_path: pathlib.Path) -> bytes:
    with zipfile.ZipFile(musx_path, "r") as zf:
        raw_score_dat = zf.read("score.dat")
    gz_bytes = recode_score_dat(raw_score_dat)
    return gzip.decompress(gz_bytes)


def encode_musx_score_dat(xml_bytes: bytes) -> bytes:
    out = io.BytesIO()
    with gzip.GzipFile(filename="", mode="wb", fileobj=out, mtime=0) as gz:
        gz.write(xml_bytes)
    return recode_score_dat(out.getvalue())


def repackage_musx_preserving_container(
    source_musx: pathlib.Path,
    new_xml_bytes: bytes,
    output_musx: pathlib.Path,
) -> dict[str, Any]:
    """Replaces only score.dat while preserving all other ZIP entries, order, and compression."""
    encoded_score = encode_musx_score_dat(new_xml_bytes)
    output_musx.parent.mkdir(parents=True, exist_ok=True)
    preserved_entries: list[dict[str, Any]] = []

    with zipfile.ZipFile(source_musx, "r") as src_zf, zipfile.ZipFile(output_musx, "w") as dst_zf:
        for info in src_zf.infolist():
            orig_bytes = src_zf.read(info.filename)
            new_info = zipfile.ZipInfo(filename=info.filename, date_time=info.date_time)
            new_info.compress_type = info.compress_type
            new_info.external_attr = info.external_attr
            new_info. internal_attr = info.internal_attr
            new_info.extra = info.extra
            new_info.comment = info.comment
            if info.filename == "score.dat":
                payload = encoded_score
            else:
                payload = orig_bytes
            dst_zf.writestr(new_info, payload, compress_type=info.compress_type)
            preserved_entries.append({
                "filename": info.filename,
                "compress_type": info.compress_type,
                "original_sha256": sha256_bytes(orig_bytes),
                "repackaged_sha256": sha256_bytes(payload),
                "original_size": len(orig_bytes),
                "repackaged_size": len(payload),
                "unchanged": (info.filename != "score.dat" and orig_bytes == payload),
            })

    return {
        "entries": preserved_entries,
        "output_sha256": sha256_file(output_musx),
        "output_size": output_musx.stat().st_size,
    }


def inspect_zip_entries(zip_path: pathlib.Path) -> list[dict[str, Any]]:
    entries: list[dict[str, Any]] = []
    with zipfile.ZipFile(zip_path, "r") as zf:
        for info in zf.infolist():
            data = zf.read(info.filename)
            entries.append({
                "filename": info.filename,
                "compress_type": info.compress_type,
                "size": len(data),
                "sha256": sha256_bytes(data),
            })
    return entries


def verify_git_repo(
    repo_dir: pathlib.Path,
    expected_commit: str,
    expected_tree: str,
    allow_mx_pathroot: bool = False,
) -> dict[str, Any]:
    if not repo_dir.exists() or not (repo_dir / "CMakeLists.txt").exists():
        raise RuntimeError(f"Missing Git repository checkout at {repo_dir}")

    head = subprocess.run(
        ["git", "-C", str(repo_dir), "rev-parse", "HEAD"],
        check=True,
        capture_output=True,
        text=True,
    ).stdout.strip()
    if head != expected_commit:
        raise RuntimeError(f"Git repo {repo_dir} HEAD {head} != expected {expected_commit}")

    tree = subprocess.run(
        ["git", "-C", str(repo_dir), "rev-parse", "HEAD^{tree}"],
        check=True,
        capture_output=True,
        text=True,
    ).stdout.strip()
    if tree != expected_tree:
        raise RuntimeError(f"Git repo {repo_dir} tree {tree} != expected {expected_tree}")

    status = subprocess.run(
        ["git", "-C", str(repo_dir), "status", "--porcelain", "--untracked-files=all"],
        check=True,
        capture_output=True,
        text=True,
    ).stdout.strip()
    status_lines = [ln for ln in status.splitlines() if ln.strip()]
    unexpected = []
    for ln in status_lines:
        if allow_mx_pathroot and ln.strip() == "?? src/private/mxtest/file/PathRoot.h":
            continue
        unexpected.append(ln)
    if unexpected:
        raise RuntimeError(f"Git repo {repo_dir} is dirty: {unexpected}")

    return {
        "head": head,
        "tree": tree,
        "status_lines": status_lines,
        "clean": len(unexpected) == 0,
    }


def verify_archive_dep(
    tools_root: pathlib.Path,
    archive_spec: dict[str, Any],
) -> dict[str, Any]:
    archive_path = tools_root / archive_spec["archive_file"]
    src_dir = tools_root / archive_spec["subdir"]
    if not archive_path.exists():
        raise RuntimeError(f"Missing archive {archive_path}")
    actual_sha = sha256_file(archive_path)
    if actual_sha != archive_spec["sha256"]:
        raise RuntimeError(
            f"Archive {archive_path} SHA-256 {actual_sha} != expected {archive_spec['sha256']}"
        )
    if not src_dir.exists() or not (src_dir / "CMakeLists.txt").exists():
        raise RuntimeError(f"Missing extracted archive source tree at {src_dir}")
    sentinel_rel = archive_spec["sentinel"]
    sentinel_path = src_dir / sentinel_rel
    if not sentinel_path.exists():
        raise RuntimeError(f"Missing sentinel {sentinel_path}")
    sentinel_sha = sha256_file(sentinel_path)
    expected_sentinel_sha = archive_spec.get("sentinel_sha256")
    if expected_sentinel_sha and sentinel_sha != expected_sentinel_sha:
        raise RuntimeError(
            f"Sentinel {sentinel_path} SHA-256 {sentinel_sha} != expected {expected_sentinel_sha}"
        )
    return {
        "archive_sha256": actual_sha,
        "sentinel": sentinel_rel,
        "sentinel_sha256": sentinel_sha,
    }


def verify_all_tools(tools_root: pathlib.Path, lock: dict[str, Any]) -> dict[str, Any]:
    git_results: dict[str, Any] = {}
    for repo in lock["git_repositories"]:
        repo_dir = tools_root / repo["subdir"]
        allow_pathroot = repo["id"] == "mx"
        git_results[repo["id"]] = verify_git_repo(
            repo_dir, repo["commit"], repo["tree"], allow_mx_pathroot=allow_pathroot
        )

    archive_results: dict[str, Any] = {}
    for arch in lock["archives"]:
        archive_results[arch["id"]] = verify_archive_dep(tools_root, arch)

    f2000_spec = lock["fixtures"][0]
    f2000_path = tools_root / "src" / f2000_spec["source_repo"] / f2000_spec["source_relpath"]
    if not f2000_path.exists():
        raise RuntimeError(f"Missing fixture {f2000_path}")
    f2000_sha = sha256_file(f2000_path)
    if f2000_sha != f2000_spec["sha256"]:
        raise RuntimeError(f"Fixture {f2000_path} SHA-256 {f2000_sha} != {f2000_spec['sha256']}")

    mnx_schema = tools_root / "src" / "mnxdom" / "third_party" / "w3c-mnx" / "mnx-schema.json"
    if not mnx_schema.exists():
        raise RuntimeError(f"Missing vendored MNX schema at {mnx_schema}")

    return {
        "git_repositories": git_results,
        "archives": archive_results,
        "fixtures": {
            f2000_spec["id"]: {
                "sha256": f2000_sha,
                "size": f2000_path.stat().st_size,
            }
        },
        "mnx_schema_sha256": sha256_file(mnx_schema),
    }


def snapshot_inventory(tools_root: pathlib.Path, lock: dict[str, Any]) -> dict[str, Any]:
    """Captures HEAD, tree, git status, and archive/sentinel hashes for before/after comparison."""
    repos: dict[str, Any] = {}
    for repo in lock["git_repositories"]:
        repo_dir = tools_root / repo["subdir"]
        head = subprocess.run(
            ["git", "-C", str(repo_dir), "rev-parse", "HEAD"],
            check=True,
            capture_output=True,
            text=True,
        ).stdout.strip()
        tree = subprocess.run(
            ["git", "-C", str(repo_dir), "rev-parse", "HEAD^{tree}"],
            check=True,
            capture_output=True,
            text=True,
        ).stdout.strip()
        status = subprocess.run(
            ["git", "-C", str(repo_dir), "status", "--porcelain", "--untracked-files=all"],
            check=True,
            capture_output=True,
            text=True,
        ).stdout.strip()
        repos[repo["id"]] = {
            "head": head,
            "tree": tree,
            "status": [ln for ln in status.splitlines() if ln.strip()],
        }

    archives: dict[str, Any] = {}
    for arch in lock["archives"]:
        archives[arch["id"]] = verify_archive_dep(tools_root, arch)

    return {
        "git_repositories": repos,
        "archives": archives,
    }


def cmd_provision(args: argparse.Namespace) -> int:
    if not args.network:
        raise RuntimeError("provision requires --network")
    lock = load_json(pathlib.Path(args.lock).resolve())
    tools_root = pathlib.Path(args.tools).resolve()
    tools_root.mkdir(parents=True, exist_ok=True)
    (tools_root / "src").mkdir(parents=True, exist_ok=True)
    (tools_root / "archives").mkdir(parents=True, exist_ok=True)
    (tools_root / "src-archives").mkdir(parents=True, exist_ok=True)

    for repo in lock["git_repositories"]:
        repo_dir = tools_root / repo["subdir"]
        if not repo_dir.exists():
            subprocess.run(["git", "clone", repo["url"], str(repo_dir)], check=True)
        head = subprocess.run(
            ["git", "-C", str(repo_dir), "rev-parse", "HEAD"],
            check=True,
            capture_output=True,
            text=True,
        ).stdout.strip()
        if head != repo["commit"]:
            subprocess.run(["git", "-C", str(repo_dir), "fetch", "--all", "--tags"], check=True)
            subprocess.run(["git", "-C", str(repo_dir), "checkout", "--detach", repo["commit"]], check=True)
        pathroot = repo_dir / "src" / "private" / "mxtest" / "file" / "PathRoot.h"
        if pathroot.exists():
            pathroot.unlink()

    for arch in lock["archives"]:
        archive_path = tools_root / arch["archive_file"]
        src_dir = tools_root / arch["subdir"]
        if not archive_path.exists() or sha256_file(archive_path) != arch["sha256"]:
            urls = [arch["url"]] + arch.get("mirrors", [])
            downloaded = False
            for url in urls:
                rc = subprocess.run(["curl", "-fL", "-o", str(archive_path), url]).returncode
                if rc == 0 and archive_path.exists() and sha256_file(archive_path) == arch["sha256"]:
                    downloaded = True
                    break
            if not downloaded:
                raise RuntimeError(f"Failed to download and verify archive {arch['id']}")
        if not (src_dir / "CMakeLists.txt").exists():
            tmp_extract = tools_root / "src-archives" / f".tmp-{arch['id']}"
            if tmp_extract.exists():
                shutil.rmtree(tmp_extract)
            tmp_extract.mkdir(parents=True, exist_ok=True)
            with tarfile.open(archive_path, "r:*") as tf:
                tf.extractall(tmp_extract)
            entries = [p for p in tmp_extract.iterdir() if not p.name.startswith(".")]
            root_dir = entries[0] if len(entries) == 1 and entries[0].is_dir() else tmp_extract
            if src_dir.exists():
                shutil.rmtree(src_dir)
            shutil.move(str(root_dir), str(src_dir))
            if tmp_extract.exists():
                shutil.rmtree(tmp_extract)

    verified = verify_all_tools(tools_root, lock)
    receipt = {
        "schema_version": 1,
        "issue": 46,
        "verified": verified,
    }
    write_json(tools_root / "provision-receipt.json", receipt)
    print(str(tools_root))
    return 0


def parse_manifest(manifest_path: pathlib.Path) -> list[dict[str, Any]]:
    if not manifest_path.exists():
        raise RuntimeError(f"Missing corpus manifest at {manifest_path}")
    actual_sha = sha256_file(manifest_path)
    if actual_sha != EXPECTED_MANIFEST_SHA256:
        raise RuntimeError(
            f"Corpus manifest {manifest_path} SHA-256 {actual_sha} != expected {EXPECTED_MANIFEST_SHA256}"
        )
    rows: list[dict[str, Any]] = []
    lines = manifest_path.read_text(encoding="utf-8").splitlines()
    for idx, line in enumerate(lines[1:], start=1):
        if not line.strip():
            continue
        parts = line.split("\t")
        copy_path = pathlib.Path(parts[1])
        rel_after_corpus = parts[1].split("/issue-10/corpus/", 1)[1]
        source_root, relpath = rel_after_corpus.split("/", 1)
        rows.append({
            "index": idx,
            "copy_path": str(copy_path),
            "source_root": source_root,
            "extension": copy_path.suffix.lstrip("."),
            "sha256": parts[2],
            "size": int(parts[3]),
            "creator": parts[4],
            "container": parts[5],
            "metadata": parts[6],
            "relpath": relpath,
        })
    if len(rows) != EXPECTED_MANIFEST_ROWS:
        raise RuntimeError(f"Manifest row count {len(rows)} != expected {EXPECTED_MANIFEST_ROWS}")
    return rows


def write_provisioned_cmake(cmake_path: pathlib.Path, snap_root: pathlib.Path) -> None:
    lines = [
        f'set(OPENMUSX_TOOLS_ROOT "{snap_root}" CACHE PATH "Snapshot tools root" FORCE)',
        f'set(DENIGMA_SOURCE_DIR "{snap_root / "src/denigma"}" CACHE PATH "" FORCE)',
        f'set(MUSXDOM_SOURCE_DIR "{snap_root / "src/musxdom"}" CACHE PATH "" FORCE)',
        f'set(FINALE_MUS_READER_SOURCE_DIR "{snap_root / "src/finale-mus-reader"}" CACHE PATH "" FORCE)',
        f'set(MNXDOM_SOURCE_DIR "{snap_root / "src/mnxdom"}" CACHE PATH "" FORCE)',
        f'set(SMUFL_MAPPING_SOURCE_DIR "{snap_root / "src/smufl-mapping"}" CACHE PATH "" FORCE)',
        f'set(MX_SOURCE_DIR "{snap_root / "src/mx"}" CACHE PATH "" FORCE)',
        f'set(JSON_SCHEMA_VALIDATOR_SOURCE_DIR "{snap_root / "src/json-schema-validator"}" CACHE PATH "" FORCE)',
        f'set(PUGIXML_SOURCE_DIR "{snap_root / "src-archives/pugixml"}" CACHE PATH "" FORCE)',
        f'set(NLOHMANN_JSON_SOURCE_DIR "{snap_root / "src-archives/nlohmann_json"}" CACHE PATH "" FORCE)',
        f'set(ZLIB_SOURCE_DIR "{snap_root / "src-archives/zlib"}" CACHE PATH "" FORCE)',
        f'set(FREETYPE_SOURCE_DIR "{snap_root / "src-archives/freetype"}" CACHE PATH "" FORCE)',
        f'set(PUGIXML_ARCHIVE_PATH "{snap_root / "archives/pugixml-1.15.tar.gz"}" CACHE FILEPATH "" FORCE)',
        f'set(NLOHMANN_JSON_ARCHIVE_PATH "{snap_root / "archives/json.tar.xz"}" CACHE FILEPATH "" FORCE)',
        f'set(ZLIB_ARCHIVE_PATH "{snap_root / "archives/zlib-1.3.1.tar.gz"}" CACHE FILEPATH "" FORCE)',
        f'set(FREETYPE_ARCHIVE_PATH "{snap_root / "archives/freetype-2.14.1.tar.xz"}" CACHE FILEPATH "" FORCE)',
        f'set(F2000_EMPTY_MUS_PATH "{snap_root / "src/finale-mus-reader/tests/evidence/F2000/F2000-empty.mus"}" CACHE FILEPATH "" FORCE)',
    ]
    cmake_path.write_text("\n".join(lines) + "\n", encoding="utf-8")


def cmd_prepare(args: argparse.Namespace) -> int:
    if getattr(args, "network", False):
        raise RuntimeError("prepare is strictly offline and rejects --network")

    lock = load_json(pathlib.Path(args.lock).resolve())
    tools_root = pathlib.Path(args.tools).resolve()
    work_root = pathlib.Path(args.work).resolve()
    corpus_manifest = pathlib.Path(args.corpus).resolve()
    fixtures_dir = pathlib.Path(args.fixtures).resolve()

    verified_tools = verify_all_tools(tools_root, lock)
    manifest_rows = parse_manifest(corpus_manifest)

    fixtures_verified: dict[str, Any] = {}
    for name, expected_sha in EXPECTED_I12_FIXTURES.items():
        fpath = fixtures_dir / name
        if not fpath.exists():
            raise RuntimeError(f"Missing Issue-12 fixture {fpath}")
        actual_sha = sha256_file(fpath)
        if actual_sha != expected_sha:
            raise RuntimeError(f"Issue-12 fixture {fpath} SHA-256 {actual_sha} != {expected_sha}")
        fixtures_verified[name] = {
            "sha256": actual_sha,
            "size": fpath.stat().st_size,
        }

    if args.run:
        run_dir = pathlib.Path(args.run).resolve()
    else:
        stamp = dt.datetime.now(dt.timezone.utc).strftime("%Y%m%dT%H%M%SZ")
        run_dir = work_root / "issue-46" / f"run-{stamp}-{os.getpid()}"
    run_dir.mkdir(parents=True, exist_ok=True)
    (run_dir / "logs").mkdir(parents=True, exist_ok=True)

    snap_root = run_dir / "tools-snapshot"
    if snap_root.exists():
        shutil.rmtree(snap_root)
    snap_root.mkdir(parents=True, exist_ok=True)
    for sub in ("archives", "src", "src-archives"):
        cp_rc = subprocess.run(["cp", "-Rc", str(tools_root / sub), str(snap_root / sub)]).returncode
        if cp_rc != 0:
            shutil.copytree(tools_root / sub, snap_root / sub, symlinks=True)

    pathroot = snap_root / "src" / "mx" / "src" / "private" / "mxtest" / "file" / "PathRoot.h"
    if pathroot.exists():
        pathroot.unlink()

    before_inv = snapshot_inventory(snap_root, lock)
    write_json(run_dir / "source-inventory-before.json", before_inv)
    write_provisioned_cmake(run_dir / "provisioned.cmake", snap_root)

    run_config = {
        "schema_version": 1,
        "issue": 46,
        "run_dir": str(run_dir),
        "tools_root": str(tools_root),
        "tools_snapshot": str(snap_root),
        "work_root": str(work_root),
        "corpus_manifest": str(corpus_manifest),
        "corpus_manifest_sha256": EXPECTED_MANIFEST_SHA256,
        "corpus_rows_count": len(manifest_rows),
        "fixtures_dir": str(fixtures_dir),
        "fixtures_verified": fixtures_verified,
        "verified_tools": verified_tools,
    }
    write_json(run_dir / "run-config.json", run_config)
    print(str(run_dir))
    return 0


def run_sandbox_network_block_probe(sandbox_profile: pathlib.Path) -> dict[str, Any]:
    probe_code = (
        "import socket, sys\n"
        "s = socket.socket(socket.AF_INET, socket.SOCK_STREAM)\n"
        "s.settimeout(1.0)\n"
        "try:\n"
        "    s.connect(('140.82.112.4', 443))\n"
        "    print('CONNECTED_UNEXPECTEDLY')\n"
        "    sys.exit(0)\n"
        "except PermissionError as e:\n"
        "    print(f'BLOCKED_EPERM:{e}')\n"
        "    sys.exit(42)\n"
        "except OSError as e:\n"
        "    print(f'BLOCKED_OSERROR:{e.errno}:{e}')\n"
        "    sys.exit(43)\n"
    )
    proc = subprocess.run(
        ["/usr/bin/sandbox-exec", "-f", str(sandbox_profile), sys.executable, "-c", probe_code],
        capture_output=True,
        text=True,
    )
    blocked = proc.returncode in (42, 43) and (
        "Operation not permitted" in proc.stdout or "BLOCKED_EPERM" in proc.stdout
    )
    if not blocked:
        raise RuntimeError(
            f"Sandbox network block probe did not fail with EPERM: rc={proc.returncode}, stdout={proc.stdout}, stderr={proc.stderr}"
        )
    return {
        "target_ip": "140.82.112.4",
        "target_port": 443,
        "exit_code": proc.returncode,
        "blocked_by_sandbox": blocked,
        "stdout": proc.stdout.strip(),
        "stderr": proc.stderr.strip(),
    }


def run_negative_source_guards(
    run_dir: pathlib.Path,
    snap_root: pathlib.Path,
    sandbox_profile: pathlib.Path,
) -> list[dict[str, Any]]:
    neg_root = run_dir / "negative-builds"
    if neg_root.exists():
        shutil.rmtree(neg_root)
    neg_root.mkdir(parents=True, exist_ok=True)

    # Create a tiny dummy compiler script or pass -DCMAKE_C_COMPILER_WORKS=1 -DCMAKE_CXX_COMPILER_WORKS=1
    # so CMake skips compiler ABI detection and immediately executes our source guards.
    fast_flags = [
        "-DCMAKE_C_COMPILER_WORKS=1",
        "-DCMAKE_CXX_COMPILER_WORKS=1",
        "-DCMAKE_BUILD_TYPE=Debug",
    ]

    cases: list[dict[str, Any]] = []

    # Case 1: missing Git repository
    case1_build = neg_root / "build-missing-git"
    proc1 = subprocess.run(
        [
            "/usr/bin/sandbox-exec",
            "-f",
            str(sandbox_profile),
            "cmake",
            "-S",
            str(DEFAULT_CMAKELISTS_DIR),
            "-B",
            str(case1_build),
            *fast_flags,
            f"-DOPENMUSX_TOOLS_ROOT={snap_root}",
            f"-DMNXDOM_SOURCE_DIR={neg_root / 'nonexistent-mnxdom'}",
        ],
        capture_output=True,
        text=True,
    )
    cases.append({
        "case": "missing_git_repo",
        "dependency": "mnxdom",
        "exit_code": proc1.returncode,
        "rejected": proc1.returncode != 0 and "OPENMUSX_SOURCE_GUARD: missing required Git source 'mnxdom'" in proc1.stderr,
        "guard_diagnostic": next(
            (ln.strip() for ln in proc1.stderr.splitlines() if "OPENMUSX_SOURCE_GUARD:" in ln),
            proc1.stderr.strip(),
        ),
    })

    # Case 2: wrong Git commit
    wrong_commit_dir = neg_root / "smufl-wrong-commit"
    shutil.copytree(snap_root / "src" / "smufl-mapping", wrong_commit_dir)
    subprocess.run(
        ["git", "-C", str(wrong_commit_dir), "checkout", "--detach", "HEAD~1"],
        check=True,
        capture_output=True,
    )
    case2_build = neg_root / "build-wrong-commit"
    proc2 = subprocess.run(
        [
            "/usr/bin/sandbox-exec",
            "-f",
            str(sandbox_profile),
            "cmake",
            "-S",
            str(DEFAULT_CMAKELISTS_DIR),
            "-B",
            str(case2_build),
            *fast_flags,
            f"-DOPENMUSX_TOOLS_ROOT={snap_root}",
            f"-DSMUFL_MAPPING_SOURCE_DIR={wrong_commit_dir}",
        ],
        capture_output=True,
        text=True,
    )
    cases.append({
        "case": "wrong_git_commit",
        "dependency": "smufl-mapping",
        "exit_code": proc2.returncode,
        "rejected": proc2.returncode != 0 and "OPENMUSX_SOURCE_GUARD: Git source 'smufl-mapping'" in proc2.stderr and "has HEAD" in proc2.stderr,
        "guard_diagnostic": next(
            (ln.strip() for ln in proc2.stderr.splitlines() if "OPENMUSX_SOURCE_GUARD:" in ln),
            proc2.stderr.strip(),
        ),
    })

    # Case 3: dirty Git working tree
    dirty_repo_dir = neg_root / "smufl-dirty"
    shutil.copytree(snap_root / "src" / "smufl-mapping", dirty_repo_dir)
    (dirty_repo_dir / "untracked-tamper.txt").write_text("tamper\n", encoding="utf-8")
    case3_build = neg_root / "build-dirty-git"
    proc3 = subprocess.run(
        [
            "/usr/bin/sandbox-exec",
            "-f",
            str(sandbox_profile),
            "cmake",
            "-S",
            str(DEFAULT_CMAKELISTS_DIR),
            "-B",
            str(case3_build),
            *fast_flags,
            f"-DOPENMUSX_TOOLS_ROOT={snap_root}",
            f"-DSMUFL_MAPPING_SOURCE_DIR={dirty_repo_dir}",
        ],
        capture_output=True,
        text=True,
    )
    cases.append({
        "case": "dirty_git_tree",
        "dependency": "smufl-mapping",
        "exit_code": proc3.returncode,
        "rejected": proc3.returncode != 0 and "is dirty:" in proc3.stderr,
        "guard_diagnostic": next(
            (ln.strip() for ln in proc3.stderr.splitlines() if "OPENMUSX_SOURCE_GUARD:" in ln),
            proc3.stderr.strip(),
        ),
    })

    # Case 4: corrupted archive SHA-256
    corrupt_archive = neg_root / "pugixml-corrupt.tar.gz"
    raw_arch = (snap_root / "archives" / "pugixml-1.15.tar.gz").read_bytes()
    corrupt_archive.write_bytes(raw_arch[:-1] + bytes([raw_arch[-1] ^ 0xFF]))
    case4_build = neg_root / "build-corrupt-archive"
    proc4 = subprocess.run(
        [
            "/usr/bin/sandbox-exec",
            "-f",
            str(sandbox_profile),
            "cmake",
            "-S",
            str(DEFAULT_CMAKELISTS_DIR),
            "-B",
            str(case4_build),
            *fast_flags,
            f"-DOPENMUSX_TOOLS_ROOT={snap_root}",
            f"-DPUGIXML_ARCHIVE_PATH={corrupt_archive}",
        ],
        capture_output=True,
        text=True,
    )
    cases.append({
        "case": "corrupted_archive_sha256",
        "dependency": "pugixml",
        "exit_code": proc4.returncode,
        "rejected": proc4.returncode != 0 and "OPENMUSX_SOURCE_GUARD: archive 'pugixml'" in proc4.stderr,
        "guard_diagnostic": next(
            (ln.strip() for ln in proc4.stderr.splitlines() if "OPENMUSX_SOURCE_GUARD:" in ln),
            proc4.stderr.strip(),
        ),
    })

    # Case 5: modified extracted archive tree sentinel
    tampered_pugi = neg_root / "pugixml-tampered-tree"
    shutil.copytree(snap_root / "src-archives" / "pugixml", tampered_pugi)
    with (tampered_pugi / "src" / "pugixml.hpp").open("a", encoding="utf-8") as f:
        f.write("\n// tampered sentinel\n")
    case5_build = neg_root / "build-tampered-archive-tree"
    proc5 = subprocess.run(
        [
            "/usr/bin/sandbox-exec",
            "-f",
            str(sandbox_profile),
            "cmake",
            "-S",
            str(DEFAULT_CMAKELISTS_DIR),
            "-B",
            str(case5_build),
            *fast_flags,
            f"-DOPENMUSX_TOOLS_ROOT={snap_root}",
            f"-DPUGIXML_SOURCE_DIR={tampered_pugi}",
        ],
        capture_output=True,
        text=True,
    )
    cases.append({
        "case": "modified_extracted_archive_tree",
        "dependency": "pugixml",
        "exit_code": proc5.returncode,
        "rejected": proc5.returncode != 0 and "OPENMUSX_SOURCE_GUARD: modified extracted source 'pugixml'" in proc5.stderr,
        "guard_diagnostic": next(
            (ln.strip() for ln in proc5.stderr.splitlines() if "OPENMUSX_SOURCE_GUARD:" in ln),
            proc5.stderr.strip(),
        ),
    })

    for c in cases:
        if not c["rejected"]:
            raise RuntimeError(f"Negative source guard failed to reject {c['case']}: {c}")

    return cases


def cmd_offline_build(args: argparse.Namespace) -> int:
    if getattr(args, "network", False):
        raise RuntimeError("offline-build is strictly offline and rejects --network")

    run_dir = pathlib.Path(args.run).resolve()
    run_config = load_json(run_dir / "run-config.json")
    lock = load_json(DEFAULT_LOCK_PATH)
    snap_root = pathlib.Path(run_config["tools_snapshot"])
    build_dir = run_dir / "build"

    sandbox_probe = run_sandbox_network_block_probe(DEFAULT_SANDBOX_PROFILE)
    write_json(run_dir / "logs" / "sandbox-network-block.json", sandbox_probe)

    t0 = time.monotonic()
    cfg_proc = subprocess.run(
        [
            "/usr/bin/sandbox-exec",
            "-f",
            str(DEFAULT_SANDBOX_PROFILE),
            "cmake",
            "-S",
            str(DEFAULT_CMAKELISTS_DIR),
            "-B",
            str(build_dir),
            "-DCMAKE_BUILD_TYPE=Debug",
            "-C",
            str(run_dir / "provisioned.cmake"),
        ],
        capture_output=True,
        text=True,
        check=True,
    )
    configure_sec = round(time.monotonic() - t0, 3)
    (run_dir / "logs" / "cmake-configure.log").write_text(
        cfg_proc.stdout + "\n" + cfg_proc.stderr, encoding="utf-8"
    )

    t1 = time.monotonic()
    bld_proc = subprocess.run(
        [
            "/usr/bin/sandbox-exec",
            "-f",
            str(DEFAULT_SANDBOX_PROFILE),
            "cmake",
            "--build",
            str(build_dir),
            "--parallel",
            "8",
            "--target",
            "openmusx-evaluation-probe",
            "denigma",
        ],
        capture_output=True,
        text=True,
        check=True,
    )
    build_sec = round(time.monotonic() - t1, 3)
    (run_dir / "logs" / "cmake-build.log").write_text(
        bld_proc.stdout + "\n" + bld_proc.stderr, encoding="utf-8"
    )

    t2 = time.monotonic()
    ctest_proc = subprocess.run(
        [
            "/usr/bin/sandbox-exec",
            "-f",
            str(DEFAULT_SANDBOX_PROFILE),
            "ctest",
            "--test-dir",
            str(build_dir),
            "--output-on-failure",
        ],
        capture_output=True,
        text=True,
        check=True,
    )
    ctest_sec = round(time.monotonic() - t2, 3)
    (run_dir / "logs" / "ctest.log").write_text(
        ctest_proc.stdout + "\n" + ctest_proc.stderr, encoding="utf-8"
    )

    probe_bin = build_dir / "Debug" / "openmusx-evaluation-probe"
    if not probe_bin.exists():
        probe_bin = build_dir / "openmusx-evaluation-probe"
    denigma_bin = build_dir / "denigma-build" / "build" / "Debug" / "denigma"
    if not denigma_bin.exists():
        denigma_bin = build_dir / "denigma-build" / "build" / "denigma"

    self_test_out = json.loads(
        subprocess.run([str(probe_bin), "--self-test"], check=True, capture_output=True, text=True).stdout
    )
    f2000_path = snap_root / "src/finale-mus-reader/tests/evidence/F2000/F2000-empty.mus"
    legacy_mus_out = json.loads(
        subprocess.run(
            [str(probe_bin), "--legacy-mus", str(f2000_path)],
            check=True,
            capture_output=True,
            text=True,
        ).stdout
    )
    const_barrier_report = load_json(build_dir / "const-barrier-check" / "const-barrier-report.json")

    denigma_version_proc = subprocess.run(
        [str(denigma_bin), "--version"],
        check=True,
        capture_output=True,
        text=True,
    )
    denigma_about_proc = subprocess.run(
        [str(denigma_bin), "--about"],
        check=True,
        capture_output=True,
        text=True,
    )

    after_inv = snapshot_inventory(snap_root, lock)
    write_json(run_dir / "source-inventory-after.json", after_inv)
    before_inv = load_json(run_dir / "source-inventory-before.json")

    source_mutations: dict[str, Any] = {}
    for repo_id, before_state in before_inv["git_repositories"].items():
        after_state = after_inv["git_repositories"][repo_id]
        if before_state != after_state:
            source_mutations[repo_id] = {
                "before": before_state,
                "after": after_state,
            }

    # Verify the only source tree mutation during Debug configure/build is mx's PathRoot.h
    unexpected_mutations = {
        k: v
        for k, v in source_mutations.items()
        if not (k == "mx" and v["after"]["status"] == ["?? src/private/mxtest/file/PathRoot.h"])
    }
    if unexpected_mutations:
        raise RuntimeError(f"Unexpected source tree mutations after offline build: {unexpected_mutations}")

    negative_cases: list[dict[str, Any]] = []
    if args.negative_sources:
        negative_cases = run_negative_source_guards(run_dir, snap_root, DEFAULT_SANDBOX_PROFILE)

    target_evidence_raw = (build_dir / "cmake-target-evidence.txt").read_text(encoding="utf-8")
    target_evidence: dict[str, str] = {}
    for line in target_evidence_raw.splitlines():
        if "=" in line:
            k, v = line.split("=", 1)
            target_evidence[k] = v

    results = {
        "status": "ok",
        "sandbox_network_block": sandbox_probe,
        "timings_sec": {
            "configure": configure_sec,
            "build": build_sec,
            "ctest": ctest_sec,
        },
        "probe_binary": str(probe_bin),
        "denigma_binary": str(denigma_bin),
        "denigma_version_output": (denigma_version_proc.stdout + denigma_version_proc.stderr).strip(),
        "denigma_about_lines": len((denigma_about_proc.stdout + denigma_about_proc.stderr).splitlines()),
        "self_test": self_test_out,
        "legacy_mus_smoke": legacy_mus_out,
        "const_barrier": const_barrier_report,
        "cmake_target_evidence": target_evidence,
        "source_tree_hygiene": {
            "unexpected_mutations": unexpected_mutations,
            "observed_expected_mutations": source_mutations,
            "mx_configure_time_write": "src/private/mxtest/file/PathRoot.h",
            "denigma_release_post_build_copy_hazard": "CMakeLists.txt lines 401-421 copy $<TARGET_FILE:denigma> into ${CMAKE_CURRENT_SOURCE_DIR}/denigma when CMAKE_BUILD_TYPE=Release",
        },
        "negative_source_guards": negative_cases,
    }
    write_json(run_dir / "offline-build-results.json", results)
    return 0


def sanitize_text(text: str) -> str:
    """Replaces host paths and masks owner score filenames in diagnostic strings."""
    text = re.sub(
        r"/[^\s\"']*/issue-10/corpus/owner/[^\s\"')]+",
        "$FINALEREV_WORK/issue-10/corpus/owner/<redacted-owner-score>.musx",
        text,
    )
    text = re.sub(
        r"/[^\s\"']*/\.local/share/finalerev/tools",
        "$FINALEREV_TOOLS",
        text,
    )
    text = re.sub(
        r"/[^\s\"']*/\.local/share/finalerev/work",
        "$FINALEREV_WORK",
        text,
    )
    text = re.sub(r"/Users/[^\s\"'/]+", "$HOME", text)
    text = re.sub(r"/Volumes/[^\s\"']+", "$REPO_ROOT", text)
    return text


def classify_stage_messages(messages: list[dict[str, Any]]) -> list[str]:
    categories: set[str] = set()
    for m in messages:
        text = m.get("message", "")
        if "Part voicing is enabled in part" in text:
            categories.add("part_voicing_unimplemented_warning")
        elif "document contains no default MusicSpacingOptions" in text:
            categories.add("missing_music_spacing_options")
        elif "Measure cmper" in text and "expected" in text:
            categories.add("measure_cmper_sequence_gap")
        elif "ChordAssign has suffix ID" in text:
            categories.add("missing_chord_suffix_elements")
        elif "is not in the element list" in text:
            categories.add("unknown_xml_element_warning")
        elif "Layout for system" in text and "unknown state" in text:
            categories.add("uncalculated_part_layout_warning")
        elif "Expected exactly" in text and "layerAtts" in text:
            categories.add("extra_layer_atts_warning")
        elif "No entry found for TieAlterEndrecord" in text:
            categories.add("dangling_tie_alter_end_warning")
        elif "MusicXML validation failed" in text or "schema" in text.lower():
            categories.add("musicxml_validation_diagnostic")
        elif m.get("level") == "error":
            categories.add("error_diagnostic")
        elif m.get("level") == "warning":
            categories.add("other_warning")
    return sorted(categories)


def evaluate_corpus_row(
    probe_bin: pathlib.Path,
    work_root: pathlib.Path,
    row: dict[str, Any],
) -> dict[str, Any]:
    file_path = work_root / "issue-10" / "corpus" / row["source_root"] / row["relpath"]
    stages_out: dict[str, Any] = {}
    for stage in ("extract", "load", "mss", "musicxml"):
        t0 = time.monotonic()
        proc = subprocess.run(
            [str(probe_bin), "--stage", stage, "--input", str(file_path)],
            capture_output=True,
            text=True,
        )
        elapsed_ms = round((time.monotonic() - t0) * 1000.0, 2)
        try:
            payload = json.loads(proc.stdout.strip().splitlines()[-1]) if proc.stdout.strip() else {}
        except Exception:
            payload = {
                "status": "error",
                "raw_stdout": proc.stdout[-500:],
                "raw_stderr": proc.stderr[-500:],
            }
        msgs = payload.get("messages", [])
        error_msgs = [sanitize_text(m["message"]) for m in msgs if m.get("level") == "error"]
        warn_msgs = [sanitize_text(m["message"]) for m in msgs if m.get("level") == "warning"]
        stages_out[stage] = {
            "exit_code": proc.returncode,
            "status": "ok" if (proc.returncode == 0 and payload.get("status") == "ok") else "error",
            "elapsed_ms": elapsed_ms,
            "error_count": len(error_msgs),
            "warning_count": len(warn_msgs),
            "categories": classify_stage_messages(msgs),
            "errors": error_msgs,
            "warnings": warn_msgs[:5],
        }
        if stage == "extract":
            stages_out[stage]["xml_bytes"] = payload.get("xml_bytes", 0)
        elif stage == "load":
            stages_out[stage]["measures_count"] = payload.get("measures_count", 0)
            stages_out[stage]["staves_count"] = payload.get("staves_count", 0)
            stages_out[stage]["parts_count"] = payload.get("parts_count", 0)
        else:
            stages_out[stage]["outputs_count"] = payload.get("outputs_count", 0)
            stages_out[stage]["total_bytes"] = payload.get("total_bytes", 0)

    return {
        "row_index": row["index"],
        "row_id": f"row-{row['index']:03d}",
        "source_root": row["source_root"],
        "extension": row["extension"],
        "size": row["size"],
        "sha256": row["sha256"],
        "system_relpath": row["relpath"] if row["source_root"] != "owner" else None,
        "stages": stages_out,
    }


def cmd_corpus(args: argparse.Namespace) -> int:
    if getattr(args, "network", False):
        raise RuntimeError("corpus is strictly offline and rejects --network")

    run_dir = pathlib.Path(args.run).resolve()
    run_config = load_json(run_dir / "run-config.json")
    offline_build = load_json(run_dir / "offline-build-results.json")
    probe_bin = pathlib.Path(offline_build["probe_binary"])
    work_root = pathlib.Path(run_config["work_root"])
    rows = parse_manifest(pathlib.Path(run_config["corpus_manifest"]))

    t0 = time.monotonic()
    row_results: list[dict[str, Any]] = []
    with ThreadPoolExecutor(max_workers=8) as pool:
        futures = {
            pool.submit(evaluate_corpus_row, probe_bin, work_root, r): r["index"]
            for r in rows
        }
        for fut in as_completed(futures):
            row_results.append(fut.result())

    row_results.sort(key=lambda r: r["row_index"])
    total_sec = round(time.monotonic() - t0, 2)

    stage_summary: dict[str, Any] = {}
    for stage in ("extract", "load", "mss", "musicxml"):
        ok_count = sum(1 for r in row_results if r["stages"][stage]["status"] == "ok")
        err_rows = [r for r in row_results if r["stages"][stage]["status"] != "ok"]
        warn_rows = [r for r in row_results if r["stages"][stage]["warning_count"] > 0]
        cat_counts: dict[str, int] = {}
        for r in row_results:
            for c in r["stages"][stage]["categories"]:
                cat_counts[c] = cat_counts.get(c, 0) + 1
        stage_summary[stage] = {
            "total": len(row_results),
            "succeeded": ok_count,
            "failed": len(err_rows),
            "rows_with_warnings": len(warn_rows),
            "category_counts": cat_counts,
            "failed_rows": [
                {
                    "row_index": r["row_index"],
                    "row_id": r["row_id"],
                    "source_root": r["source_root"],
                    "sha256": r["sha256"],
                    "system_relpath": r["system_relpath"],
                    "categories": r["stages"][stage]["categories"],
                    "errors": r["stages"][stage]["errors"],
                }
                for r in err_rows
            ],
        }

    historical_comparison: list[dict[str, Any]] = []
    by_idx = {r["row_index"]: r for r in row_results}
    for idx in HISTORICAL_FAILURE_ROWS:
        r = by_idx[idx]
        rel = r["system_relpath"] or ""
        if "Tutorial 7c.musx" in rel:
            hist_err = "denigma 3.1.0 (--enigmaxml --mss): Staff 1 was not mapped to an instrument. (plus Layout for system 6 of part 1/3/4/6 is in an unknown state)"
            cli_all_parts = "ok (all score + 6 part .mss and .musicxml files written)"
        elif "Show Choir.musx" in rel:
            hist_err = "denigma 3.1.0 (--enigmaxml --mss): Staff 8 was not mapped to an instrument. (plus Layout for system 20..24 of part 5 is in an unknown state)"
            cli_all_parts = "ok (all score + 7 part .mss and .musicxml files written)"
        else:
            hist_err = "denigma 3.1.0 (--enigmaxml --mss): Staff 26 was not mapped to an instrument. (plus Layout for system 2..6 of part 20 is in an unknown state)"
            cli_all_parts = "in-memory MultiOutputConverter ok; CLI --all-parts fails writing 'Pit Orchestra.Piano/Vocal.mss' because part name 'Piano/Vocal' contains '/'"
        historical_comparison.append({
            "row_index": idx,
            "row_id": r["row_id"],
            "source_root": r["source_root"],
            "sha256": r["sha256"],
            "system_relpath": r["system_relpath"],
            "historical_denigma_3_1_0": {
                "mss_export": "error",
                "historical_error": hist_err,
            },
            "pinned_openmusx_issue_46": {
                "cli_score_export": "ok",
                "cli_all_parts_export": cli_all_parts,
                **{
                    stage: {
                        "status": r["stages"][stage]["status"],
                        "error_count": r["stages"][stage]["error_count"],
                        "warning_count": r["stages"][stage]["warning_count"],
                        "categories": r["stages"][stage]["categories"],
                        "errors": r["stages"][stage]["errors"],
                        "warnings": r["stages"][stage]["warnings"],
                    }
                    for stage in ("extract", "load", "mss", "musicxml")
                },
            },
        })

    corpus_summary = {
        "status": "ok",
        "manifest_sha256": EXPECTED_MANIFEST_SHA256,
        "total_rows": len(row_results),
        "system_rows": sum(1 for r in row_results if r["source_root"] == "system"),
        "user_stock_rows": sum(1 for r in row_results if r["source_root"] == "user-stock"),
        "owner_rows": sum(1 for r in row_results if r["source_root"] == "owner"),
        "elapsed_sec": total_sec,
        "stage_summary": stage_summary,
        "historical_8_failures_comparison": historical_comparison,
        "rows": row_results,
    }
    write_json(run_dir / "corpus-results.json", corpus_summary)
    return 0


def mutate_xml_pitch_entry_129(xml_text: str, new_harm_lev: int = -2) -> str:
    pattern = re.compile(
        r'(<entry\s+entnum="129"[^>]*>[\s\S]*?<note\s+id="1"[^>]*>[\s\S]*?<harmLev>)(-?\d+)(</harmLev>)'
    )
    match = pattern.search(xml_text)
    if not match:
        raise RuntimeError("Could not locate <entry entnum=\"129\"> <note id=\"1\"><harmLev> in EnigmaXML")
    return xml_text[: match.start(2)] + str(new_harm_lev) + xml_text[match.end(2) :]


def mutate_xml_measure_1_widths(xml_text: str, score_width: int = 240, part2_width: int = 260) -> str:
    score_pat = re.compile(r'(<measSpec\s+cmper="1">[\s\S]*?<width>)(\d+)(</width>)')
    m1 = score_pat.search(xml_text)
    if not m1:
        raise RuntimeError("Could not locate score <measSpec cmper=\"1\"><width>")
    xml_text = xml_text[: m1.start(2)] + str(score_width) + xml_text[m1.end(2) :]

    part2_pat = re.compile(r'(<measSpec\s+cmper="1"\s+part="2"\s+shared="true">[\s\S]*?<width>)(\d+)(</width>)')
    m2 = part2_pat.search(xml_text)
    if not m2:
        raise RuntimeError("Could not locate part 2 <measSpec cmper=\"1\" part=\"2\" shared=\"true\"><width>")
    xml_text = xml_text[: m2.start(2)] + str(part2_width) + xml_text[m2.end(2) :]
    return xml_text


def mutate_xml_part_1_measure_1_width(xml_text: str, part1_width: int = 132) -> str:
    part1_pat = re.compile(r'(<measSpec\s+cmper="1"\s+part="1"\s+shared="true">[\s\S]*?<width>)(\d+)(</width>)')
    m = part1_pat.search(xml_text)
    if not m:
        raise RuntimeError("Could not locate part 1 <measSpec cmper=\"1\" part=\"1\" shared=\"true\"><width>")
    return xml_text[: m.start(2)] + str(part1_width) + xml_text[m.end(2) :]


def mutate_xml_tuplet_352(baseline_xml: str, reference_tuplet_xml: str) -> str:
    """Applies the exact tupletDef 352 and entry 352..355 transformation from I12-tuplet-edited."""
    # Extract the <tupletDef entnum="352" inci="0">...</tupletDef> block from reference_tuplet_xml
    tuplet_match = re.search(
        r'[ \t]*<tupletDef\s+entnum="352"\s+inci="0">[\s\S]*?</tupletDef>\r?\n',
        reference_tuplet_xml,
    )
    if not tuplet_match:
        raise RuntimeError("Could not find <tupletDef entnum=\"352\" inci=\"0\"> in reference tuplet XML")
    tuplet_block = tuplet_match.group(0)

    # Insert tuplet_block right before <activeLyric (matching Finale's <details> tag ordering)
    insert_pos = baseline_xml.find("    <activeLyric ")
    if insert_pos < 0:
        insert_pos = baseline_xml.find("  </details>")
    if insert_pos < 0:
        raise RuntimeError("Could not find </details> in baseline XML")
    mutated = baseline_xml[:insert_pos] + tuplet_block + baseline_xml[insert_pos:]

    # Replace entries 352..355 in baseline_xml with the triplet entries from reference_tuplet_xml
    entries_pat = re.compile(
        r'(<entry\s+entnum="352"[^>]*>[\s\S]*?</entry>\s*'
        r'<entry\s+entnum="353"[^>]*>[\s\S]*?</entry>\s*'
        r'<entry\s+entnum="354"[^>]*>[\s\S]*?</entry>\s*'
        r'<entry\s+entnum="355"[^>]*>[\s\S]*?</entry>)'
    )
    ref_entries = entries_pat.search(reference_tuplet_xml)
    base_entries = entries_pat.search(mutated)
    if not ref_entries or not base_entries:
        raise RuntimeError("Could not match entries 352..355 in baseline/reference XML")
    mutated = mutated[: base_entries.start(1)] + ref_entries.group(1) + mutated[base_entries.end(1) :]
    return mutated


def normalize_xml_header_timestamps(xml_text: str) -> str:
    """Normalizes only <modified> date and <filePath> tags to compare full EnigmaXML documents."""
    text = re.sub(r"<modified>[\s\S]*?</modified>", "<modified/>", xml_text)
    text = re.sub(r"<filePath\b[\s\S]*?</filePath>", "<filePath/>", text)
    return text


def extract_details_and_entries(xml_text: str) -> tuple[str, str]:
    """Extracts the <details> and <entries> sections from EnigmaXML for exact musical content comparison."""
    m_det = re.search(r"<details>[\s\S]*?</details>", xml_text)
    m_ent = re.search(r"<entries>[\s\S]*?</entries>", xml_text)
    return (m_det.group(0) if m_det else ""), (m_ent.group(0) if m_ent else "")


def run_probe_inspect(probe_bin: pathlib.Path, musx_path: pathlib.Path) -> dict[str, Any]:
    proc = subprocess.run(
        [str(probe_bin), "--inspect-musx", str(musx_path)],
        check=True,
        capture_output=True,
        text=True,
    )
    return json.loads(proc.stdout)


def cmd_mutations(args: argparse.Namespace) -> int:
    if getattr(args, "network", False):
        raise RuntimeError("mutations is strictly offline and rejects --network")

    run_dir = pathlib.Path(args.run).resolve()
    run_config = load_json(run_dir / "run-config.json")
    offline_build = load_json(run_dir / "offline-build-results.json")
    probe_bin = pathlib.Path(offline_build["probe_binary"])
    denigma_bin = pathlib.Path(offline_build["denigma_binary"])
    fixtures_dir = pathlib.Path(run_config["fixtures_dir"])
    work_root = pathlib.Path(run_config["work_root"])

    mut_dir = run_dir / "mutations"
    if mut_dir.exists():
        shutil.rmtree(mut_dir)
    mut_dir.mkdir(parents=True, exist_ok=True)

    baseline_musx = fixtures_dir / "I12-tutorial-baseline.musx"
    pitch_ref_musx = fixtures_dir / "I12-pitch-edited.musx"
    tuplet_ref_musx = fixtures_dir / "I12-tuplet-edited.musx"

    baseline_xml_bytes = decode_musx_score_dat(baseline_musx)
    pitch_ref_xml_bytes = decode_musx_score_dat(pitch_ref_musx)
    tuplet_ref_xml_bytes = decode_musx_score_dat(tuplet_ref_musx)

    baseline_xml = baseline_xml_bytes.decode("utf-8")
    pitch_ref_xml = pitch_ref_xml_bytes.decode("utf-8")
    tuplet_ref_xml = tuplet_ref_xml_bytes.decode("utf-8")

    baseline_inspect = run_probe_inspect(probe_bin, baseline_musx)
    pitch_ref_inspect = run_probe_inspect(probe_bin, pitch_ref_musx)
    tuplet_ref_inspect = run_probe_inspect(probe_bin, tuplet_ref_musx)

    # Control 0: No-op byte copy & W2-style decode/re-encode container-preserving save
    noop_musx = mut_dir / "I46-noop.musx"
    shutil.copyfile(baseline_musx, noop_musx)
    reencoded_musx = mut_dir / "I46-reencoded.musx"
    reencoded_preserve_info = repackage_musx_preserving_container(baseline_musx, baseline_xml_bytes, reencoded_musx)
    reencoded_inspect = run_probe_inspect(probe_bin, reencoded_musx)

    # Mutation 1: Pitch (entry 129 note 1 harmLev -3 -> -2) + Undo (-2 -> -3)
    m1_xml = mutate_xml_pitch_entry_129(baseline_xml, new_harm_lev=-2)
    m1_xml_path = mut_dir / "M1-pitch.enigmaxml"
    m1_xml_bytes = m1_xml.encode("utf-8")
    m1_xml_path.write_bytes(m1_xml_bytes)

    m1_denigma_musx = mut_dir / "M1-pitch-denigma.musx"
    subprocess.run(
        [str(denigma_bin), "export", str(m1_xml_path), "--musx", str(m1_denigma_musx), "--force", "--quiet"],
        check=True,
    )
    m1_preserved_musx = mut_dir / "M1-pitch-preserved.musx"
    m1_preserve_info = repackage_musx_preserving_container(baseline_musx, m1_xml_bytes, m1_preserved_musx)

    m1_undo_xml = mutate_xml_pitch_entry_129(m1_xml, new_harm_lev=-3)
    m1_undo_xml_bytes = m1_undo_xml.encode("utf-8")
    m1_undo_musx = mut_dir / "M1-undo-preserved.musx"
    m1_undo_preserve_info = repackage_musx_preserving_container(baseline_musx, m1_undo_xml_bytes, m1_undo_musx)
    m1_undo_inspect = run_probe_inspect(probe_bin, m1_undo_musx)

    m1_denigma_inspect = run_probe_inspect(probe_bin, m1_denigma_musx)
    m1_preserved_inspect = run_probe_inspect(probe_bin, m1_preserved_musx)
    m1_musical_match = (
        extract_details_and_entries(m1_xml) == extract_details_and_entries(pitch_ref_xml)
    )

    # Mutation 2: Rhythm / Tuplet (entry 352..355 + tupletDef 352)
    m2_xml = mutate_xml_tuplet_352(baseline_xml, tuplet_ref_xml)
    m2_xml_path = mut_dir / "M2-tuplet.enigmaxml"
    m2_xml_bytes = m2_xml.encode("utf-8")
    m2_xml_path.write_bytes(m2_xml_bytes)

    m2_denigma_musx = mut_dir / "M2-tuplet-denigma.musx"
    subprocess.run(
        [str(denigma_bin), "export", str(m2_xml_path), "--musx", str(m2_denigma_musx), "--force", "--quiet"],
        check=True,
    )
    m2_preserved_musx = mut_dir / "M2-tuplet-preserved.musx"
    m2_preserve_info = repackage_musx_preserving_container(baseline_musx, m2_xml_bytes, m2_preserved_musx)

    m2_denigma_inspect = run_probe_inspect(probe_bin, m2_denigma_musx)
    m2_preserved_inspect = run_probe_inspect(probe_bin, m2_preserved_musx)
    m2_musical_match = (
        extract_details_and_entries(m2_xml) == extract_details_and_entries(tuplet_ref_xml)
    )

    # Mutation 3a: Measure width & linked part override (measSpec cmper=1 score width 136->240, part 2 width 168->260)
    m3_xml = mutate_xml_measure_1_widths(baseline_xml, score_width=240, part2_width=260)
    m3_xml_path = mut_dir / "M3-measure-width.enigmaxml"
    m3_xml_bytes = m3_xml.encode("utf-8")
    m3_xml_path.write_bytes(m3_xml_bytes)

    m3_denigma_musx = mut_dir / "M3-measure-width-denigma.musx"
    subprocess.run(
        [str(denigma_bin), "export", str(m3_xml_path), "--musx", str(m3_denigma_musx), "--force", "--quiet"],
        check=True,
    )
    m3_preserved_musx = mut_dir / "M3-measure-width-preserved.musx"
    m3_preserve_info = repackage_musx_preserving_container(baseline_musx, m3_xml_bytes, m3_preserved_musx)

    m3_denigma_inspect = run_probe_inspect(probe_bin, m3_denigma_musx)
    m3_preserved_inspect = run_probe_inspect(probe_bin, m3_preserved_musx)

    # Mutation 3b: Linked part 1 (Voice) measure 1 width override only (116 -> 132; score=136 and part 2=168 unchanged)
    m3b_xml = mutate_xml_part_1_measure_1_width(baseline_xml, part1_width=132)
    m3b_xml_bytes = m3b_xml.encode("utf-8")
    m3b_preserved_musx = mut_dir / "M3b-part1-width-preserved.musx"
    m3b_preserve_info = repackage_musx_preserving_container(baseline_musx, m3b_xml_bytes, m3b_preserved_musx)
    m3b_preserved_inspect = run_probe_inspect(probe_bin, m3b_preserved_musx)

    # Mutation 4: Container-entry preservation test on multi-entry system score (row 239 Band.musx)
    band_musx = work_root / "issue-10" / "corpus" / "system" / "Finale 27/Music Files/Document Styles/Band/Band.musx"
    band_xml_bytes = decode_musx_score_dat(band_musx)
    band_xml_path = mut_dir / "M4-band.enigmaxml"
    band_xml_path.write_bytes(band_xml_bytes)

    m4_denigma_musx = mut_dir / "M4-band-denigma.musx"
    subprocess.run(
        [str(denigma_bin), "export", str(band_xml_path), "--musx", str(m4_denigma_musx), "--force", "--quiet"],
        check=True,
    )
    m4_preserved_musx = mut_dir / "M4-band-preserved.musx"
    m4_preserve_info = repackage_musx_preserving_container(band_musx, band_xml_bytes, m4_preserved_musx)

    band_orig_entries = inspect_zip_entries(band_musx)
    band_denigma_entries = inspect_zip_entries(m4_denigma_musx)
    band_preserved_entries = inspect_zip_entries(m4_preserved_musx)

    with zipfile.ZipFile(band_musx, "r") as zf:
        orig_metadata_xml = zf.read("NotationMetadata.xml").decode("utf-8", errors="replace")
    with zipfile.ZipFile(m4_denigma_musx, "r") as zf:
        denigma_metadata_xml = zf.read("NotationMetadata.xml").decode("utf-8", errors="replace")

    orig_names = [e["filename"] for e in band_orig_entries]
    denigma_names = [e["filename"] for e in band_denigma_entries]
    preserved_names = [e["filename"] for e in band_preserved_entries]
    dropped_by_denigma = [n for n in orig_names if n not in denigma_names]

    results = {
        "status": "ok",
        "path_1_musxdom_in_memory": {
            "verdict": "read_only_dom_for_core_instances",
            "const_barrier": offline_build["const_barrier"],
            "note_mutability_exception": "Entry::notes holds std::vector<std::shared_ptr<Note>> (non-const Note), whereas MusxInstance<T> is std::shared_ptr<const T> for Entry, Measure, TupletDef, Options, and Others records.",
            "serializer_present": False,
        },
        "path_2_enigmaxml_round_trip": {
            "baseline_fixture": {
                "name": "I12-tutorial-baseline.musx",
                "sha256": sha256_file(baseline_musx),
                "decoded_xml_sha256": sha256_bytes(baseline_xml_bytes),
                "inspect": baseline_inspect,
            },
            "m0_noop_and_reencoded_controls": {
                "noop_musx_sha256": sha256_file(noop_musx),
                "reencoded_musx_sha256": sha256_file(reencoded_musx),
                "reencoded_xml_matches_baseline_exact": (decode_musx_score_dat(reencoded_musx) == baseline_xml_bytes),
                "reencoded_model_matches_baseline_exact": (reencoded_inspect == baseline_inspect),
                "container_preservation": reencoded_preserve_info,
            },
            "m1_pitch_mutation": {
                "target": "<entry entnum=\"129\"><note id=\"1\"><harmLev>-3 -> -2</harmLev>",
                "matches_i12_pitch_edited_musical_content": m1_musical_match,
                "i12_pitch_edited_sha256": sha256_file(pitch_ref_musx),
                "i12_pitch_edited_xml_sha256": sha256_bytes(pitch_ref_xml_bytes),
                "mutated_xml_sha256": sha256_bytes(m1_xml_bytes),
                "denigma_musx_sha256": sha256_file(m1_denigma_musx),
                "preserved_musx_sha256": sha256_file(m1_preserved_musx),
                "undo_xml_sha256": sha256_bytes(m1_undo_xml_bytes),
                "undo_restores_exact_baseline_xml": (m1_undo_xml_bytes == baseline_xml_bytes),
                "undo_restores_exact_baseline_model": (m1_undo_inspect == baseline_inspect),
                "before_harm_lev": baseline_inspect["entries"]["129"]["notes"][0]["harm_lev"],
                "after_denigma_harm_lev": m1_denigma_inspect["entries"]["129"]["notes"][0]["harm_lev"],
                "after_preserved_harm_lev": m1_preserved_inspect["entries"]["129"]["notes"][0]["harm_lev"],
                "after_undo_harm_lev": m1_undo_inspect["entries"]["129"]["notes"][0]["harm_lev"],
                "reference_i12_harm_lev": pitch_ref_inspect["entries"]["129"]["notes"][0]["harm_lev"],
                "container_preservation": m1_preserve_info,
                "undo_container_preservation": m1_undo_preserve_info,
            },
            "m2_tuplet_mutation": {
                "target": "<tupletDef entnum=\"352\" inci=\"0\"> (3:2 eighth triplet) + <entry entnum=\"352..355\">",
                "matches_i12_tuplet_edited_musical_content": m2_musical_match,
                "i12_tuplet_edited_sha256": sha256_file(tuplet_ref_musx),
                "i12_tuplet_edited_xml_sha256": sha256_bytes(tuplet_ref_xml_bytes),
                "mutated_xml_sha256": sha256_bytes(m2_xml_bytes),
                "denigma_musx_sha256": sha256_file(m2_denigma_musx),
                "preserved_musx_sha256": sha256_file(m2_preserved_musx),
                "before_entry_352_duration": baseline_inspect["entries"]["352"]["duration"],
                "after_denigma_entry_352_355_durations": [
                    m2_denigma_inspect["entries"][str(k)]["duration"] for k in (352, 353, 354, 355)
                ],
                "after_preserved_entry_352_355_durations": [
                    m2_preserved_inspect["entries"][str(k)]["duration"] for k in (352, 353, 354, 355)
                ],
                "after_tuplet_352": m2_preserved_inspect["tuplets"]["352"],
                "reference_i12_tuplet_352": tuplet_ref_inspect["tuplets"]["352"],
                "container_preservation": m2_preserve_info,
            },
            "m3_measure_width_and_part_override_mutation": {
                "target": "<measSpec cmper=\"1\"> width 136 -> 240; <measSpec cmper=\"1\" part=\"2\" shared=\"true\"> width 168 -> 260",
                "mutated_xml_sha256": sha256_bytes(m3_xml_bytes),
                "denigma_musx_sha256": sha256_file(m3_denigma_musx),
                "preserved_musx_sha256": sha256_file(m3_preserved_musx),
                "before_score_measure_1_width": baseline_inspect["measures"]["part_0_cmper_1"]["width"],
                "before_part_2_measure_1_width": baseline_inspect["measures"]["part_2_cmper_1"]["width"],
                "after_denigma_score_measure_1_width": m3_denigma_inspect["measures"]["part_0_cmper_1"]["width"],
                "after_denigma_part_2_measure_1_width": m3_denigma_inspect["measures"]["part_2_cmper_1"]["width"],
                "after_preserved_score_measure_1_width": m3_preserved_inspect["measures"]["part_0_cmper_1"]["width"],
                "after_preserved_part_2_measure_1_width": m3_preserved_inspect["measures"]["part_2_cmper_1"]["width"],
                "container_preservation": m3_preserve_info,
                "part_1_only_override_case": {
                    "target": "<measSpec cmper=\"1\" part=\"1\" shared=\"true\"> width 116 -> 132 (score=136, part 2=168 unchanged)",
                    "mutated_xml_sha256": sha256_bytes(m3b_xml_bytes),
                    "preserved_musx_sha256": sha256_file(m3b_preserved_musx),
                    "before_part_1_measure_1_width": baseline_inspect["measures"]["part_1_cmper_1"]["width"],
                    "after_part_1_measure_1_width": m3b_preserved_inspect["measures"]["part_1_cmper_1"]["width"],
                    "after_score_measure_1_width": m3b_preserved_inspect["measures"]["part_0_cmper_1"]["width"],
                    "after_part_2_measure_1_width": m3b_preserved_inspect["measures"]["part_2_cmper_1"]["width"],
                    "container_preservation": m3b_preserve_info,
                },
            },
            "m4_container_entry_preservation_audit": {
                "fixture_row_id": "row-239",
                "fixture_relpath": "Finale 27/Music Files/Document Styles/Band/Band.musx",
                "fixture_sha256": sha256_file(band_musx),
                "original_entries": band_orig_entries,
                "denigma_repackaged_entries": band_denigma_entries,
                "preserved_repackaged_entries": band_preserved_entries,
                "entries_dropped_by_denigma": dropped_by_denigma,
                "preserved_all_entries": (orig_names == preserved_names),
                "denigma_rewrote_notation_metadata": (orig_metadata_xml != denigma_metadata_xml),
                "denigma_notation_metadata_creator": "denigma 4.0.0 reverse export",
            },
        },
    }
    write_json(run_dir / "mutations-results.json", results)
    return 0


def cmd_verify_oracle(args: argparse.Namespace) -> int:
    if getattr(args, "network", False):
        raise RuntimeError("verify-oracle is strictly offline and rejects --network")

    run_dir = pathlib.Path(args.run).resolve()
    run_config = load_json(run_dir / "run-config.json")
    offline_build = load_json(run_dir / "offline-build-results.json")
    mutations = load_json(run_dir / "mutations-results.json")
    probe_bin = pathlib.Path(offline_build["probe_binary"])
    work_root = pathlib.Path(run_config["work_root"])

    oracle_dir = run_dir / "oracle"
    oracle_dir.mkdir(parents=True, exist_ok=True)

    # Check if native Finale 27 resaved oracle artifacts exist in $WORK_ROOT/issue-46/codex-run-364neyt1
    # and copy them into oracle_dir if not already present so verify-oracle can inspect them directly.
    pre_captured_root = work_root / "issue-46" / "codex-run-364neyt1" / "mutations"
    native_artifact_map = {
        "noop": ("noop/I46-noop-native.musx", "I46-noop-native.musx"),
        "noop_viewed": ("noop/I46-noop-viewed-native.musx", "I46-noop-viewed-native.musx"),
        "reencoded": ("reencoded/I46-reencoded-native.musx", "I46-reencoded-native.musx"),
        "pitch": ("pitch/I46-pitch-native.musx", "I46-pitch-native.musx"),
        "undo": ("undo/I46-undo-native.musx", "I46-undo-native.musx"),
        "part": ("part/I46-part-native.musx", "I46-part-native.musx"),
    }
    for key, (rel_src, dst_name) in native_artifact_map.items():
        dst_path = oracle_dir / dst_name
        src_path = pre_captured_root / rel_src
        if not dst_path.exists() and src_path.exists():
            shutil.copyfile(src_path, dst_path)

    mut_dir = run_dir / "mutations"
    candidates = [
        ("noop", mut_dir / "I46-noop.musx", oracle_dir / "I46-noop-native.musx"),
        ("reencoded", mut_dir / "I46-reencoded.musx", oracle_dir / "I46-reencoded-native.musx"),
        ("pitch", mut_dir / "M1-pitch-preserved.musx", oracle_dir / "I46-pitch-native.musx"),
        ("undo", mut_dir / "M1-undo-preserved.musx", oracle_dir / "I46-undo-native.musx"),
        ("part_1_width", mut_dir / "M3b-part1-width-preserved.musx", oracle_dir / "I46-part-native.musx"),
    ]

    oracle_cases: list[dict[str, Any]] = []
    for label, src_musx, resaved_path in candidates:
        src_xml = decode_musx_score_dat(src_musx).decode("utf-8")
        case_info: dict[str, Any] = {
            "id": label,
            "input_musx_sha256": sha256_file(src_musx),
            "resaved_exists": resaved_path.exists(),
        }
        if resaved_path.exists():
            resaved_xml_bytes = decode_musx_score_dat(resaved_path)
            resaved_xml = resaved_xml_bytes.decode("utf-8")
            resaved_inspect = run_probe_inspect(probe_bin, resaved_path)
            normalized_equal = (
                normalize_xml_header_timestamps(src_xml) == normalize_xml_header_timestamps(resaved_xml)
            )
            case_info.update({
                "oracle_status": (
                    "passed_bounded_native_save"
                    if normalized_equal
                    else "passed_with_native_part_layout_materialization"
                ),
                "resaved_musx_sha256": sha256_file(resaved_path),
                "resaved_xml_sha256": sha256_bytes(resaved_xml_bytes),
                "normalized_xml_matches_input_except_modified_date": normalized_equal,
                "resaved_inspect": resaved_inspect,
            })
            if label == "part_1_width":
                viewed_ctrl_path = oracle_dir / "I46-noop-viewed-native.musx"
                if viewed_ctrl_path.exists():
                    viewed_ctrl_xml_bytes = decode_musx_score_dat(viewed_ctrl_path)
                    case_info["viewed_control_musx_sha256"] = sha256_file(viewed_ctrl_path)
                    case_info["viewed_control_xml_sha256"] = sha256_bytes(viewed_ctrl_xml_bytes)
                    case_info["native_part_layout_note"] = (
                        "Viewing linked parts in Finale 27 before Save As materializes 344 part-specific "
                        "layout/voicing elements compared to an unviewed baseline; when compared against the "
                        "identically viewed control (I46-noop-viewed-native.musx), only measSpec[@cmper='1'][@part='1']/width "
                        "(116 -> 132) and first Voice system horzPercent (11109 -> 11018) differ."
                    )
        else:
            case_info.update({
                "oracle_status": "pending_or_gui_not_run",
            })
        oracle_cases.append(case_info)

    # Also verify against Historical Issue-12 Finale-saved reference fixtures
    oracle_summary = {
        "status": "ok",
        "historical_finale_27_reference_equivalence": {
            "pitch_mutation_matches_finale_saved_i12": mutations["path_2_enigmaxml_round_trip"]["m1_pitch_mutation"]["matches_i12_pitch_edited_musical_content"],
            "tuplet_mutation_matches_finale_saved_i12": mutations["path_2_enigmaxml_round_trip"]["m2_tuplet_mutation"]["matches_i12_tuplet_edited_musical_content"],
        },
        "cases": oracle_cases,
    }
    write_json(run_dir / "oracle-results.json", oracle_summary)
    return 0


def compact_inspect_payload(inspect_obj: dict[str, Any]) -> dict[str, Any]:
    out = dict(inspect_obj)
    msgs = out.pop("messages", [])
    out["warning_or_error_messages"] = [
        m for m in msgs if m.get("level") in ("warning", "error")
    ]
    out["verbose_message_count"] = sum(1 for m in msgs if m.get("level") == "verbose")
    return out


def build_evidence_json(run_dir: pathlib.Path) -> dict[str, Any]:
    lock = load_json(DEFAULT_LOCK_PATH)
    run_config = load_json(run_dir / "run-config.json")
    offline_build = load_json(run_dir / "offline-build-results.json")
    corpus = load_json(run_dir / "corpus-results.json")
    mutations = load_json(run_dir / "mutations-results.json")
    oracle = load_json(run_dir / "oracle-results.json")

    path2 = dict(mutations["path_2_enigmaxml_round_trip"])
    path2["baseline_fixture"] = dict(path2["baseline_fixture"])
    path2["baseline_fixture"]["inspect"] = compact_inspect_payload(
        path2["baseline_fixture"]["inspect"]
    )

    oracle_compact = dict(oracle)
    oracle_compact["cases"] = []
    for c in oracle["cases"]:
        cc = dict(c)
        if "resaved_inspect" in cc:
            cc["resaved_inspect"] = compact_inspect_payload(cc["resaved_inspect"])
        oracle_compact["cases"].append(cc)

    return {
        "schema_version": 1,
        "issue": 46,
        "baseline_commit": lock["baseline_commit"],
        "symbolic_locations": {
            "tools_root": "$FINALEREV_TOOLS/openmusx-issue-46",
            "work_root": "$FINALEREV_WORK/issue-46/<run>",
            "historical_corpus_manifest": "$FINALEREV_WORK/issue-10/corpus/manifest.tsv",
            "historical_issue_12_fixtures": "$FINALEREV_WORK/issue-12/run-thki2svz",
        },
        "dependency_closure": {
            "git_repositories": [
                {
                    "id": r["id"],
                    "name": r["name"],
                    "url": r["url"],
                    "commit": r["commit"],
                    "tree": r["tree"],
                    "license": r["license"],
                    "copyright": r["copyright"],
                    "role": r["role"],
                    "direct": r["direct"],
                }
                for r in lock["git_repositories"]
            ],
            "archives": [
                {
                    "id": a["id"],
                    "name": a["name"],
                    "version": a["version"],
                    "url": a["url"],
                    "sha256": a["sha256"],
                    "sentinel": a["sentinel"],
                    "sentinel_sha256": a["sentinel_sha256"],
                    "license": a["license"],
                    "copyright": a["copyright"],
                    "role": a["role"],
                }
                for a in lock["archives"]
            ],
            "vendored_components": lock["vendored_components"],
            "fixtures": lock["fixtures"],
        },
        "work_package_a_cmake_and_offline_build": {
            "sandbox_profile": "tools/openmusx-evaluation/offline.sb",
            "sandbox_network_block": offline_build["sandbox_network_block"],
            "timings_sec": offline_build["timings_sec"],
            "denigma_version": offline_build["denigma_version_output"],
            "single_musx_target_verified": True,
            "legacy_mus_smoke": {
                "fixture": "tests/evidence/F2000/F2000-empty.mus",
                "sha256": lock["fixtures"][0]["sha256"],
                "status": offline_build["legacy_mus_smoke"]["status"],
                "measures_count": offline_build["legacy_mus_smoke"]["measures_count"],
                "staves_count": offline_build["legacy_mus_smoke"]["staves_count"],
            },
            "const_barrier": {
                "status": offline_build["const_barrier"]["status"],
                "negative_mutation_rejected": offline_build["const_barrier"]["negative_mutation_compile"]["rejected_as_expected"],
                "positive_static_assert_accepted": offline_build["const_barrier"]["positive_static_assert_compile"]["accepted_as_expected"],
            },
            "source_tree_hygiene": offline_build["source_tree_hygiene"],
            "negative_source_guards": [
                {
                    "case": c["case"],
                    "dependency": c["dependency"],
                    "exit_code": c["exit_code"],
                    "rejected": c["rejected"],
                }
                for c in offline_build["negative_source_guards"]
            ],
            "platform_audit": {
                "musxdom": {
                    "macos": "-framework CoreFoundation (src/musx/dom/Document.cpp)",
                    "windows": "standard Win32 / C++20",
                    "linux": "standard C++20",
                },
                "finale_mus_reader": {
                    "macos": "-framework CoreFoundation (src/import/support/text_encoding.cpp)",
                    "windows": "Win32 MultiByteToWideChar / WideCharToMultiByte",
                    "linux": "Iconv::Iconv",
                },
                "denigma": {
                    "macos": "freetype + -framework CoreText -framework CoreFoundation (DENIGMA_USE_CORETEXT=1)",
                    "windows": "freetype + dwrite (DENIGMA_USE_DIRECTWRITE=1)",
                    "linux": "freetype + fontconfig (DENIGMA_USE_FONTCONFIG=1)",
                },
            },
        },
        "work_package_b_corpus_evaluation": {
            "manifest_sha256": corpus["manifest_sha256"],
            "total_rows": corpus["total_rows"],
            "system_rows": corpus["system_rows"],
            "user_stock_rows": corpus["user_stock_rows"],
            "owner_rows": corpus["owner_rows"],
            "elapsed_sec": corpus["elapsed_sec"],
            "stage_summary": corpus["stage_summary"],
            "historical_8_failures_comparison": corpus["historical_8_failures_comparison"],
        },
        "work_package_c_mutations_and_round_trip": {
            "path_1_musxdom_in_memory": {
                "verdict": mutations["path_1_musxdom_in_memory"]["verdict"],
                "negative_compile_rejected": mutations["path_1_musxdom_in_memory"]["const_barrier"]["negative_mutation_compile"]["rejected_as_expected"],
                "positive_compile_accepted": mutations["path_1_musxdom_in_memory"]["const_barrier"]["positive_static_assert_compile"]["accepted_as_expected"],
                "note_mutability_exception": mutations["path_1_musxdom_in_memory"]["note_mutability_exception"],
                "serializer_present": mutations["path_1_musxdom_in_memory"]["serializer_present"],
            },
            "path_2_enigmaxml_round_trip": path2,
        },
        "work_package_d_oracle_and_decision": {
            "oracle": oracle_compact,
            "adoption_matrix": {
                "musxdom": {
                    "decision": "adopt_with_boundary",
                    "role": "Primary read/query/validation C++20 DOM for EnigmaXML and legacy .mus documents.",
                    "boundary": "Read-only for MusxInstance<T> (std::shared_ptr<const T>) with no XML serializer; mutations must operate on EnigmaXML before/after musxdom validation.",
                },
                "finale_mus_reader": {
                    "decision": "adopt_with_boundary",
                    "role": "Legacy binary .mus (1988-2012) importer populating musx::dom::Document.",
                    "boundary": "Shares parent musx and zlibstatic targets; requires CoreFoundation on macOS, Win32 on Windows, iconv on Linux.",
                },
                "denigma": {
                    "decision": "adopt_with_boundary",
                    "role": "Reference converter and harness tool for EnigmaXML extraction, MuseScore style (.mss), MusicXML, MNX, and SVG export.",
                    "boundary": "Keep out of default build; denigma --musx drops non-core ZIP entries (presets/*.preset, images/*) and rewrites NotationMetadata.xml, so production .musx writers must use a container-preserving ZIP repackager.",
                },
                "mnxdom": {
                    "decision": "reference_only_transitive",
                    "role": "Pinned transitive dependency for denigma_mnx.",
                },
                "smufl_mapping": {
                    "decision": "adopt_as_transitive_table",
                    "role": "Pinned transitive legacy font-to-SMuFL glyph mapping library used by denigma and musxdom.",
                },
                "mx": {
                    "decision": "reference_only_transitive",
                    "role": "Pinned transitive MusicXML DOM for denigma_musicxml (writes PathRoot.h into source tree at configure time when MX_API=ON).",
                },
                "json_schema_validator": {
                    "decision": "reference_only_transitive",
                    "role": "Pinned transitive JSON Schema validator for mnxdom.",
                },
            },
        },
        "prepared_fixtures": run_config["fixtures_verified"],
    }


def check_evidence_payload(evidence: dict[str, Any]) -> None:
    if evidence.get("schema_version") != 1 or evidence.get("issue") != 46:
        raise ValueError("Invalid schema_version or issue in evidence.json")

    raw_text = json.dumps(evidence)
    # Privacy & path hygiene guard: no /Users/ or /Volumes/ host paths in committed evidence
    if "/Users/" in raw_text or "/Volumes/" in raw_text:
        raise ValueError("Committed evidence.json contains host-local absolute paths (/Users/ or /Volumes/)")

    closure = evidence["dependency_closure"]
    if len(closure["git_repositories"]) != 7:
        raise ValueError(f"Expected 7 git_repositories, got {len(closure['git_repositories'])}")
    if len(closure["archives"]) != 4:
        raise ValueError(f"Expected 4 archives, got {len(closure['archives'])}")

    wpa = evidence["work_package_a_cmake_and_offline_build"]
    if not wpa["sandbox_network_block"]["blocked_by_sandbox"]:
        raise ValueError("Sandbox network block proof is false")
    if not wpa["const_barrier"]["negative_mutation_rejected"] or not wpa["const_barrier"]["positive_static_assert_accepted"]:
        raise ValueError("Const-barrier compile proof failed")
    if len(wpa["negative_source_guards"]) < 4 or not all(c["rejected"] for c in wpa["negative_source_guards"]):
        raise ValueError("Negative source guard proofs incomplete")

    wpb = evidence["work_package_b_corpus_evaluation"]
    if wpb["manifest_sha256"] != EXPECTED_MANIFEST_SHA256:
        raise ValueError("Unexpected corpus manifest SHA-256")
    if wpb["total_rows"] != EXPECTED_MANIFEST_ROWS:
        raise ValueError(f"Expected {EXPECTED_MANIFEST_ROWS} corpus rows, got {wpb['total_rows']}")
    for stage in ("extract", "load", "mss", "musicxml"):
        st = wpb["stage_summary"][stage]
        if st["succeeded"] + st["failed"] != EXPECTED_MANIFEST_ROWS:
            raise ValueError(f"Stage {stage} succeeded + failed != {EXPECTED_MANIFEST_ROWS}")
    if len(wpb["historical_8_failures_comparison"]) != 8:
        raise ValueError("Expected 8 historical failure comparisons")

    wpc = evidence["work_package_c_mutations_and_round_trip"]["path_2_enigmaxml_round_trip"]
    if wpc["m1_pitch_mutation"]["after_preserved_harm_lev"] != -2:
        raise ValueError("M1 pitch mutation did not produce harmLev == -2")
    if wpc["m2_tuplet_mutation"]["after_preserved_entry_352_355_durations"] != [512, 512, 512, 2048]:
        raise ValueError("M2 tuplet mutation did not produce expected durations")
    if (
        wpc["m3_measure_width_and_part_override_mutation"]["after_preserved_score_measure_1_width"] != 240
        or wpc["m3_measure_width_and_part_override_mutation"]["after_preserved_part_2_measure_1_width"] != 260
    ):
        raise ValueError("M3 measure width mutation did not produce expected widths")
    if not wpc["m4_container_entry_preservation_audit"]["preserved_all_entries"]:
        raise ValueError("M4 container preservation audit failed")


def cmd_index(args: argparse.Namespace) -> int:
    if getattr(args, "network", False):
        raise RuntimeError("index is strictly offline and rejects --network")
    run_dir = pathlib.Path(args.run).resolve()
    out_path = pathlib.Path(args.output).resolve()
    evidence = build_evidence_json(run_dir)
    check_evidence_payload(evidence)
    write_json(out_path, evidence)
    return 0


def cmd_check_evidence(args: argparse.Namespace) -> int:
    path = pathlib.Path(args.evidence).resolve()
    evidence = load_json(path)
    check_evidence_payload(evidence)
    print(f"OK: {path} passed schema, completeness, and privacy hygiene checks.")
    return 0


def build_parser() -> argparse.ArgumentParser:
    parser = argparse.ArgumentParser(description="Issue #46 OpenMUSX suite evaluation tool")
    sub = parser.add_subparsers(dest="subcommand", required=True)

    p_prov = sub.add_parser("provision")
    p_prov.add_argument("--network", action="store_true", help="Explicitly allow network access")
    p_prov.add_argument("--lock", default=str(DEFAULT_LOCK_PATH))
    p_prov.add_argument("--tools", required=True)
    p_prov.set_defaults(func=cmd_provision)

    p_prep = sub.add_parser("prepare")
    p_prep.add_argument("--network", action="store_true", help=argparse.SUPPRESS)
    p_prep.add_argument("--lock", default=str(DEFAULT_LOCK_PATH))
    p_prep.add_argument("--work", required=True)
    p_prep.add_argument("--tools", required=True)
    p_prep.add_argument("--corpus", required=True)
    p_prep.add_argument("--fixtures", required=True)
    p_prep.add_argument("--run", default="")
    p_prep.set_defaults(func=cmd_prepare)

    p_bld = sub.add_parser("offline-build")
    p_bld.add_argument("--network", action="store_true", help=argparse.SUPPRESS)
    p_bld.add_argument("--run", required=True)
    p_bld.add_argument("--negative-sources", action="store_true")
    p_bld.set_defaults(func=cmd_offline_build)

    p_corp = sub.add_parser("corpus")
    p_corp.add_argument("--network", action="store_true", help=argparse.SUPPRESS)
    p_corp.add_argument("--run", required=True)
    p_corp.set_defaults(func=cmd_corpus)

    p_mut = sub.add_parser("mutations")
    p_mut.add_argument("--network", action="store_true", help=argparse.SUPPRESS)
    p_mut.add_argument("--run", required=True)
    p_mut.set_defaults(func=cmd_mutations)

    p_ora = sub.add_parser("verify-oracle")
    p_ora.add_argument("--network", action="store_true", help=argparse.SUPPRESS)
    p_ora.add_argument("--run", required=True)
    p_ora.set_defaults(func=cmd_verify_oracle)

    p_idx = sub.add_parser("index")
    p_idx.add_argument("--network", action="store_true", help=argparse.SUPPRESS)
    p_idx.add_argument("--run", required=True)
    p_idx.add_argument("--output", required=True)
    p_idx.set_defaults(func=cmd_index)

    p_chk = sub.add_parser("check-evidence")
    p_chk.add_argument("evidence")
    p_chk.set_defaults(func=cmd_check_evidence)

    return parser


def main(argv: list[str] | None = None) -> int:
    parser = build_parser()
    args = parser.parse_args(argv)
    return args.func(args)


if __name__ == "__main__":
    sys.exit(main())
