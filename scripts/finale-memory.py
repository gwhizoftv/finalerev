#!/usr/bin/env python3
"""Read-only Apple process captures for issue 20; run through finale-env.sh.

Prepare a disposable fixture, open it in Finale, then capture with an explicit
document-state description. This helper never opens, edits or closes documents.
All evidence stays outside Git. No debugger attachment or security changes.
"""
import argparse
import ctypes
from datetime import datetime, timezone
import importlib
import json
import os
from pathlib import Path
import re
import shutil
import signal
import subprocess
import sys
import tempfile

# Reuse the existing fixture identity, external-directory guard and hash helpers.
fixtures = importlib.import_module("finale-fixtures")
sha, require, external = fixtures.sha, fixtures.require, fixtures.external
PATTERN = r"edraw::(EPageMgr|Page_Object|ENTREPORT|NOTEREPORT)|edb::MeasSpecListMgr"
SLICE_SHA = "ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c"


def now():
    return datetime.now(timezone.utc).isoformat()


class Capture:
    """Retain bounded commands, diagnostics and artifact hashes even on failure."""
    def __init__(self, directory):
        self.directory = directory
        self.report = {"started_at_utc": now(), "directory": str(directory),
                       "status": "failed", "commands": []}

    def run(self, name, command, timeout=60):
        command = list(map(str, command))
        entry = {"argv": command, "started_at_utc": now(), "timeout_seconds": timeout,
                 "output": name, "timed_out": False}
        self.report["commands"].append(entry)
        path = self.directory / name
        with path.open("x") as log:
            try:
                with subprocess.Popen(command, stdout=log, stderr=subprocess.STDOUT,
                                      start_new_session=True) as process:
                    try:
                        process.wait(timeout=timeout)
                    except subprocess.TimeoutExpired:
                        entry["timed_out"] = True
                        # Kill only the helper command's group, never the target app.
                        os.killpg(process.pid, signal.SIGKILL)
                        process.wait()
                    entry["exit_status"] = process.returncode
            except OSError as error:
                entry["error"] = str(error)
                raise
            finally:
                entry["finished_at_utc"] = now()
        require(not entry["timed_out"] and entry["exit_status"] == 0,
                f"Command failed: {command}; see {path}")
        return path.read_text(errors="replace")

    def finish(self):
        self.report["finished_at_utc"] = now()
        self.report["artifacts"] = {
            p.name: {"sha256": sha(p), "bytes": p.stat().st_size}
            for p in sorted(self.directory.iterdir()) if p.is_file()
        }
        fixtures.write_json(self.directory / "manifest.json", self.report)


def prepare(work, source):
    parent = external(work) / "evidence" / "issue-20"
    parent.mkdir(parents=True, exist_ok=True)
    source = Path(source).resolve()
    digest = sha(source)
    for stock, expected in fixtures.SOURCES.values():
        if source == stock.resolve():
            require(digest == expected, f"Stock source changed: {source}")
    run = Path(tempfile.mkdtemp(prefix="fixture-", dir=parent))
    copy = run / (run.name + ".musx")
    shutil.copyfile(source, copy)
    require(sha(copy) == digest == sha(source), "Fixture copy hash mismatch")
    fixtures.write_json(run / "fixture.json", {
        "created_at_utc": now(), "source": str(source), "fixture": str(copy),
        "sha256": digest, "document_state": "copied; not yet opened",
    })
    print(run)


def process_path(pid):
    lib = ctypes.CDLL("/usr/lib/libproc.dylib", use_errno=True)
    lib.proc_pidpath.argtypes = [ctypes.c_int, ctypes.c_void_p, ctypes.c_uint32]
    lib.proc_pidpath.restype = ctypes.c_int
    buffer = ctypes.create_string_buffer(4096)
    if lib.proc_pidpath(pid, buffer, len(buffer)) <= 0:
        return None
    return Path(os.fsdecode(buffer.value)).resolve()


def header(text, field):
    found = re.search(r"^" + re.escape(field) + r":\s*(.+)$", text, re.M)
    require(found is not None, f"Missing {field} in Apple process report")
    return found[1].strip()


def inspect_graph(capture, graph, address=None):
    addresses = capture.run("graph-addresses.txt",
        ["/usr/bin/heap", "-noContent", "-addresses", PATTERN, graph])
    if address is None:
        matches = re.findall(r"^(0x[0-9a-fA-F]+): edraw::EPageMgr \(", addresses, re.M)
        require(len(matches) == 1,
                "Expected one EPageMgr in this graph; choose --address from graph-addresses.txt")
        address = matches[0]
    require(re.fullmatch(r"0x[0-9a-fA-F]+", address) is not None, "Expected a hex object address")
    # Require the requested object to exist in this saved graph, not an old live query.
    require(any(int(a, 16) == int(address, 16) for a in
                re.findall(r"^(0x[0-9a-fA-F]+):", addresses, re.M)),
            "Address is not a selected allocation in this graph")
    capture.report.update(graph=str(graph), graph_sha256=sha(graph), selected_address=address)
    layout = capture.run("object-layout.txt", ["/usr/bin/leaks", "-quiet", "-noContent",
        "-debug=layout", "-debug=" + address, graph])
    require("SCANNING" in layout and "REFERENCES TO THIS:" in layout,
            "No object reference layout returned; inspect object-layout.txt")
    capture.run("object-references.txt", ["/usr/bin/leaks", "-quiet", "-noContent",
        "-traceTree=" + address, graph])


def capture_live(capture, args):
    fixture_manifest = args.run / "fixture.json"
    fixture = json.loads(fixture_manifest.read_text())
    source, score = Path(fixture["source"]), Path(fixture["fixture"])
    require(score.parent.resolve() == args.run and score.resolve() != source.resolve(),
            "Expected the disposable fixture in this run directory")
    digest = fixture["sha256"]
    require(sha(source) == sha(score) == digest, "Source or disposable fixture changed")
    exe = Path(os.environ["FINALE_EXECUTABLE"]).resolve()
    analysis = Path(os.environ["FINALE_ANALYSIS_EXECUTABLE"]).resolve()
    binary_sha = sha(exe)
    require(binary_sha == os.environ["FINALE_EXECUTABLE_SHA256"], "Executable hash differs from pin")
    require(sha(analysis) == SLICE_SHA, "Analysis slice hash differs from pin")
    capture.report.update(fixture=fixture, document_state=args.state,
        document_state_source="operator observation; this helper does not inspect the GUI",
        executable=str(exe), executable_sha256=binary_sha,
        analysis_executable=str(analysis), analysis_sha256=SLICE_SHA,
        fixture_manifest_sha256=sha(fixture_manifest))
    try:
        capture.run("os-version.txt", ["/usr/bin/sw_vers"])
        sip = capture.run("sip-before.txt", ["/usr/bin/csrutil", "status"])
        require("System Integrity Protection status: enabled." in sip, "SIP is not reported enabled")
        capture.report["tools"] = {str(p): sha(p) for p in map(Path,
            ["/usr/bin/sample", "/usr/bin/vmmap", "/usr/bin/heap", "/usr/bin/leaks"])}
        # These Apple tools have no common --version; record their binary hashes,
        # OS build, and report headers (including Report Version) instead.
        arch = capture.run("slice-architecture.txt", ["/usr/bin/lipo", "-archs", analysis])
        require(arch.strip() == "arm64", "Expected the arm64 analysis slice")
        load_commands = capture.run("static-load-commands.txt", ["/usr/bin/otool", "-l", analysis])
        base = re.search(r"segname __TEXT\s+vmaddr (0x[0-9a-fA-F]+)", load_commands)
        require(base is not None, "Cannot determine static __TEXT base")
        pids = capture.run("process-ids.txt", ["/bin/ps", "-axo", "pid="])
        candidates = [int(p) for p in pids.split() if process_path(int(p)) == exe]
        if args.pid is not None:
            require(args.pid in candidates, "Requested PID does not match the executable path")
            candidates = [args.pid]
        require(len(candidates) == 1, f"Expected one matching process, found {candidates}; specify --pid")
        pid = candidates[0]
        capture.report["pid"] = pid
        started = capture.run("process-start.txt", ["/bin/ps", "-p", pid, "-o", "lstart="]).strip()

        def same_process():
            require(process_path(pid) == exe, "Selected process exited or changed executable")

        same_process()
        capture.run("sample-command.txt", ["/usr/bin/sample", pid, "1", "10", "-file",
                                              capture.directory / "sample.txt"])
        sample = (capture.directory / "sample.txt").read_text()
        require(Path(header(sample, "Path")).resolve() == exe, "Sample path mismatch")
        require(header(sample, "Code Type") == "ARM64", "Live process is not native ARM64")
        capture.report["architecture"] = "arm64"
        runtime = int(header(sample, "Load Address"), 16)
        capture.report["image"] = {"static_text_base": base[1], "runtime_text_base": hex(runtime),
            "aslr_slide": hex(runtime - int(base[1], 16)),
            "evidence": ["static-load-commands.txt", "sample.txt", "vmmap-summary.txt"]}
        for name, command in [
            ("vmmap-summary.txt", ["/usr/bin/vmmap", "-summary", pid]),
            ("heap.txt", ["/usr/bin/heap", "-noContent", pid]),
            ("selected-addresses.txt", ["/usr/bin/heap", "-noContent", "-addresses", PATTERN, pid]),
            ("memgraph-command.txt", ["/usr/bin/leaks", "-quiet", "-noContent", "-outputGraph",
                                      capture.directory / "score-loaded.memgraph", pid]),
        ]:
            same_process()
            capture.run(name, command, timeout=120)
        vmmap = (capture.directory / "vmmap-summary.txt").read_text()
        require(int(header(vmmap, "Load Address"), 16) == runtime, "Runtime image base changed")
        require(Path(header(vmmap, "Path")).resolve() == exe, "vmmap path mismatch")
        same_process()
        ended = capture.run("process-start-after.txt", ["/bin/ps", "-p", pid, "-o", "lstart="]).strip()
        require(started == ended, "Process restarted during capture")
        inspect_graph(capture, capture.directory / "score-loaded.memgraph", args.address)
    finally:
        unchanged = {"executable": sha(exe) == binary_sha, "source": sha(source) == digest,
                     "fixture": sha(score) == digest}
        capture.report["unchanged_after"] = unchanged
        sip_after = capture.run("sip-after.txt", ["/usr/bin/csrutil", "status"])
        require(all(unchanged.values()), "Executable, source or fixture changed during capture")
        require("System Integrity Protection status: enabled." in sip_after, "SIP state changed")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    sub = parser.add_subparsers(dest="command", required=True)
    prep = sub.add_parser("prepare", help="copy a fixture into the durable evidence store")
    prep.add_argument("--work", default=os.environ.get("FINALEREV_WORK"),
                      required=not os.environ.get("FINALEREV_WORK"))
    prep.add_argument("--source", default=str(fixtures.SOURCES["tutorial"][0]))
    live = sub.add_parser("capture", help="capture the verified live process; fixture must already be open")
    live.add_argument("run", type=external)
    live.add_argument("--state", required=True, help="observed document/window state and any other open scores")
    live.add_argument("--pid", type=int, help="only needed if multiple matching processes are running")
    live.add_argument("--address", help="selected object address; default resolves EPageMgr from this graph")
    offline = sub.add_parser("inspect", help="inspect selected references without accessing a live process")
    offline.add_argument("graph", type=external)
    offline.add_argument("--address", help="address from this graph; default resolves EPageMgr")
    args = parser.parse_args()
    if args.command == "prepare":
        prepare(args.work, args.source)
        return 0
    parent = args.run if args.command == "capture" else args.graph.parent
    capture = Capture(Path(tempfile.mkdtemp(prefix=args.command + "-", dir=parent)))
    try:
        if args.command == "capture":
            capture_live(capture, args)
        else:
            inspect_graph(capture, args.graph, args.address)
        capture.report["status"] = "passed"
    except (ValueError, OSError, KeyError) as error:
        capture.report["error"] = str(error)
        print(str(error), file=sys.stderr)
    finally:
        capture.finish()
    print(capture.directory)
    return 0 if capture.report["status"] == "passed" else 1


if __name__ == "__main__":
    sys.exit(main())
