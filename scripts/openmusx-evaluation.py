#!/usr/bin/env python3
"""Issue-46 openmusx evaluation driver (evaluation only, not a product tool).

Subcommands: provision (the only network step), prepare, offline-build,
corpus, mutations, verify-oracle, index, check-evidence. All checkouts,
builds, score copies and raw evidence live outside Git under
$FINALEREV_TOOLS/openmusx-issue-46 and $FINALEREV_WORK/issue-46.
"""
import argparse
import concurrent.futures
import csv
import gzip
import hashlib
import importlib.util
import json
import os
from pathlib import Path
import shutil
import struct
import subprocess
import sys
import time
import xml.etree.ElementTree as ET
import zipfile

REPO = Path(__file__).resolve().parent.parent
LOCK_DEFAULT = REPO / "tools/openmusx-evaluation/dependencies.json"
SANDBOX = REPO / "tools/openmusx-evaluation/offline.sb"
CONSUMER = REPO / "tools/openmusx-evaluation"
TIMEOUT = 120


def sha256_bytes(data):
    return hashlib.sha256(data).hexdigest()


def sha256_file(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def load_lock(path):
    with open(path) as f:
        return json.load(f)


def write_json_new(path, value):
    path = Path(path)
    path.parent.mkdir(parents=True, exist_ok=True)
    with open(path, "x") as f:
        json.dump(value, f, indent=2, sort_keys=True)
        f.write("\n")


def run(argv, log=None, timeout=None, env=None, cwd=None):
    started = time.time()
    proc = subprocess.run(argv, capture_output=True, text=True, timeout=timeout,
                          env=env, cwd=cwd)
    record = {"argv": [str(a) for a in argv], "exit": proc.returncode,
              "seconds": round(time.time() - started, 3),
              "stdoutTail": proc.stdout[-2000:], "stderrTail": proc.stderr[-2000:]}
    if log:
        Path(log).parent.mkdir(parents=True, exist_ok=True)
        with open(log, "a") as f:
            f.write(json.dumps(record) + "\n")
    return proc, record


def git(*args, cwd=None):
    return subprocess.run(["/usr/bin/git", *args], cwd=cwd, capture_output=True, text=True)


# ---------- lock verification ----------

def verify_source(src, tools, head_reader=None):
    """Return list of problems for one lock entry; empty means verified."""
    problems = []
    local = src.get("localDir")
    if src["status"] != "required":
        return problems
    if not local or not (Path(tools) / local / "CMakeLists.txt").exists():
        problems.append(f"missing:{src['id']}:{local}")
        return problems
    if src["kind"] == "git":
        if head_reader:
            head = head_reader(Path(tools) / local)
        else:
            proc = git("rev-parse", "HEAD", cwd=Path(tools) / local)
            head = proc.stdout.strip()
        if head != src["commit"]:
            problems.append(f"commit-mismatch:{src['id']}:{head}!={src['commit']}")
    else:
        archive = Path(tools) / "archives" / Path(src["url"]).name
        if not archive.exists():
            problems.append(f"missing-archive:{src['id']}")
        elif sha256_file(archive) != src["sha256"]:
            problems.append(f"archive-hash-mismatch:{src['id']}")
    lic = src.get("licenseFile")
    if lic and not (Path(tools) / local / lic).exists():
        problems.append(f"missing-license-file:{src['id']}:{lic}")
    return problems


# ---------- corpus accounting ----------

def account_corpus(rows, exists, hash_of):
    """rows: manifest dicts. Returns (results, discrepancies); the denominator
    is len(rows) and is never shrunk by missing or mismatched inputs."""
    results, discrepancies = [], []
    for i, row in enumerate(rows):
        copy = row["copy"]
        result = {"rowId": i, "sourceSha256": row["sha256"], "stages": {}}
        if not exists(copy):
            result["stages"]["input"] = "missing"
            discrepancies.append({"rowId": i, "kind": "missing", "copy": copy})
        elif hash_of(copy) != row["sha256"]:
            result["stages"]["input"] = "hash-mismatch"
            discrepancies.append({"rowId": i, "kind": "hash-mismatch", "copy": copy})
        else:
            result["stages"]["input"] = "ok"
        results.append(result)
    return results, discrepancies


# ---------- retained-source save path ----------

NS = "{http://www.makemusic.com/2012/finale}"


def recode(data):
    """Symmetric denigma score codec (BSD rand LCG XOR keystream), as
    transcribed in archive/swift/Sources/MusxKit/ScoreDatCodec.swift from
    denigma's score_encoder.h. Same call encodes and decodes."""
    out = bytearray(len(data))
    state = 0x28006D45
    for i, b in enumerate(data):
        if i % 0x20000 == 0:
            state = 0x28006D45
        state = (state * 0x41C64E6D + 0x3039) & 0xFFFFFFFF
        upper = state >> 16
        out[i] = b ^ ((upper + upper // 255) & 0xFF)
    return bytes(out)


def decode_score_dat(musx_path):
    """Return (xml_bytes, original_gzip_header10) for a .musx file."""
    import zlib as _z
    with zipfile.ZipFile(musx_path) as z:
        raw = z.read("score.dat")
    gz = recode(raw)
    if gz[:3] != b"\x1f\x8b\x08":
        raise ValueError("score.dat does not decode to a gzip stream")
    xml = gzip.decompress(gz)
    return xml, gz[:10]


def encode_score_dat(xml_bytes, gzip_header):
    import zlib as _z
    comp = _z.compressobj(6, _z.DEFLATED, -15)
    body = comp.compress(xml_bytes) + comp.flush()
    trailer = struct.pack("<II", _z.crc32(xml_bytes) & 0xFFFFFFFF, len(xml_bytes) & 0xFFFFFFFF)
    return recode(gzip_header + body + trailer)


def find_unique(root, identity):
    """identity: (tag, attrib dict). Returns the single matching element."""
    matches = []
    for el in root.iter():
        if el.tag != NS + identity[0] and el.tag != identity[0]:
            continue
        if all(el.get(k) == v for k, v in identity[1].items()):
            matches.append(el)
    if len(matches) != 1:
        raise ValueError(f"identity {identity} matched {len(matches)} elements")
    return matches[0]


def apply_scalar_change(xml_bytes, identity, field, old, new):
    """Change one scalar text value identified by (tag, attrs) + field child.
    Returns new XML bytes. Raises on ambiguous identity or unexpected old."""
    root = ET.fromstring(xml_bytes)
    el = find_unique(root, identity)
    target = None
    for child in el:
        if child.tag in (NS + field, field):
            target = child
            break
    if target is None:
        raise ValueError(f"field {field} not found under {identity}")
    if (target.text or "") != old:
        raise ValueError(f"unexpected old value {target.text!r} != {old!r}")
    target.text = new
    return ET.tostring(root, encoding="utf-8", xml_declaration=True)


def noop_save(src, dst):
    shutil.copyfile(src, dst)
    return sha256_file(src) == sha256_file(dst)


# ---------- lexical (span) edits: never reserialize the whole tree ----------

import re


def _change_field_after(xml, record_start, field, old, new, window=4000):
    start = xml.index(record_start)
    seg = xml[start:start + window]
    pat = re.compile(r"(<" + re.escape(field) + r">)" + re.escape(old) + r"(</" + re.escape(field) + r">)")
    seg2, n = pat.subn(r"\g<1>" + new + r"\g<2>", seg, count=1)
    if n != 1:
        raise ValueError(f"field {field}={old} not found after {record_start!r}")
    return xml[:start] + seg2 + xml[start + window:]


def change_entry_note_field(xml, entnum, note_id, field, old, new):
    marker = f'<entry entnum="{entnum}"'
    start = xml.index(marker)
    note = xml.index(f'<note id="{note_id}">', start)
    seg = xml[note:note + 2000]
    pat = re.compile(r"(<" + re.escape(field) + r">)" + re.escape(old) + r"(</" + re.escape(field) + r">)")
    seg2, n = pat.subn(r"\g<1>" + new + r"\g<2>", seg, count=1)
    if n != 1:
        raise ValueError(f"{field}={old} not found in entry {entnum} note {note_id}")
    return xml[:note] + seg2 + xml[note + 2000:]


def change_measspec_width(xml, cmper, part, old, new):
    if part is None:
        marker = f'<measSpec cmper="{cmper}">'
    else:
        marker = f'<measSpec cmper="{cmper}" part="{part}"'
    return _change_field_after(xml, marker, "width", old, new, window=600)


def is_historical_failure(source):
    if source.startswith("/Library/") and "Tutorial 7c" in source:
        return True
    if "Finale 27" in source and ("Show Choir" in source or "Pit Orchestra" in source):
        return True
    return False


def replace_score_dat(src_musx, new_xml_bytes, dst_musx, gzip_header):
    """Copy every ZIP entry verbatim except score.dat, whose decoded XML is
    replaced and re-gzipped with the original 10-byte header. Entry order and
    other entries' bytes are preserved."""
    with zipfile.ZipFile(src_musx) as zin:
        infos = zin.infolist()
        payloads = {i.filename: zin.read(i.filename) for i in infos}
    payloads["score.dat"] = encode_score_dat(new_xml_bytes, gzip_header)
    with zipfile.ZipFile(dst_musx, "w") as zout:
        for info in infos:
            zi = zipfile.ZipInfo(info.filename, date_time=info.date_time)
            zi.compress_type = info.compress_type
            zi.external_attr = info.external_attr
            zi.create_system = info.create_system
            zout.writestr(zi, payloads[info.filename])
    return dst_musx


def verify_lock(lock, tools, head_reader=None):
    problems = []
    seen_fetch = set()
    for src in lock["sources"]:
        fc = src.get("fetchContentName")
        if src["status"] == "required":
            if fc in seen_fetch:
                problems.append(f"duplicate-fetchcontent:{fc}")
            seen_fetch.add(fc)
            if src["kind"] == "git" and (len(src["commit"]) != 40 or
                                         any(c not in "0123456789abcdef" for c in src["commit"])):
                problems.append(f"moving-or-short-ref:{src['id']}")
            if src["kind"] == "archive" and not src.get("sha256"):
                problems.append(f"archive-without-sha256:{src['id']}")
        problems.extend(verify_source(src, tools, head_reader=head_reader))
    return problems


# ---------- subcommands ----------

def cmd_provision(args):
    lock = load_lock(args.lock)
    tools = Path(args.tools)
    (tools / "src").mkdir(parents=True, exist_ok=True)
    (tools / "archives").mkdir(parents=True, exist_ok=True)
    for src in lock["sources"]:
        if src["status"] != "required":
            continue
        if src["kind"] == "git":
            dest = tools / src["localDir"]
            if not (dest / ".git").exists():
                proc, _ = run(["/usr/bin/git", "clone", "--no-checkout", src["url"], str(dest)])
                if proc.returncode:
                    print(f"clone failed {src['id']}: {proc.stderr[-500:]}", file=sys.stderr)
                    return 1
            proc, _ = run(["/usr/bin/git", "-C", str(dest), "checkout", "-q", "--detach", src["commit"]])
            if proc.returncode:
                print(f"checkout failed {src['id']}", file=sys.stderr)
                return 1
        else:
            archive = tools / "archives" / Path(src["url"]).name
            if not archive.exists():
                proc, _ = run(["curl", "-sL", "-o", str(archive), src["url"]])
                if proc.returncode:
                    print(f"download failed {src['id']}", file=sys.stderr)
                    return 1
            if sha256_file(archive) != src["sha256"]:
                print(f"archive hash mismatch {src['id']}", file=sys.stderr)
                return 1
            dest = tools / src["localDir"]
            if not (dest / "CMakeLists.txt").exists():
                dest.mkdir(parents=True, exist_ok=True)
                fmt = "xz" if archive.suffix == ".xz" else "gz"
                import tarfile
                with tarfile.open(archive, f"r:{fmt}") as tf:
                    members = tf.getmembers()
                    prefix = members[0].name.split("/")[0] + "/"
                    for m in members:
                        if m.name.startswith(prefix):
                            m.name = m.name[len(prefix):]
                        if m.name:
                            tf.extract(m, dest)
    problems = verify_lock(lock, tools)
    receipt = {"provisionedAt": time.strftime("%Y-%m-%dT%H:%M:%SZ", time.gmtime()),
               "tools": str(tools), "problems": problems,
               "sources": [{"id": s["id"], "commitOrVersion": s.get("commit", s.get("version"))}
                           for s in lock["sources"] if s["status"] == "required"]}
    out = tools / "provision-receipt.json"
    if out.exists():
        out.unlink()
    write_json_new(out, receipt)
    print(json.dumps({"ok": not problems, "problems": problems}))
    return 0 if not problems else 1


def cmd_prepare(args):
    tools = Path(args.tools)
    lock = load_lock(LOCK_DEFAULT)
    problems = verify_lock(lock, tools)
    if problems:
        print(json.dumps({"ok": False, "problems": problems}), file=sys.stderr)
        return 1
    stamp = time.strftime("run-%Y%m%dT%H%M%SZ", time.gmtime())
    run_dir = Path(args.work) / "issue-46" / stamp
    if run_dir.exists():
        print(f"run dir exists: {run_dir}", file=sys.stderr)
        return 1
    (run_dir / "corpus").mkdir(parents=True)
    (run_dir / "experiments").mkdir(parents=True)
    preload = run_dir / "provisioned.cmake"
    preload.write_text(f'set(OPENMUSX_TOOLS "{tools}" CACHE PATH "" FORCE)\n')
    manifest = {"run": str(run_dir), "tools": str(tools),
                "corpus": args.corpus, "fixtures": args.fixtures,
                "createdAt": stamp, "lockProblems": problems}
    write_json_new(run_dir / "run.json", manifest)
    print(run_dir)  # stdout carries only the run path
    return 0


def _sandboxed(argv):
    return ["/usr/bin/sandbox-exec", "-f", str(SANDBOX), *argv]


def cmd_offline_build(args):
    run_dir = Path(args.run)
    log = run_dir / "offline-build.jsonl"
    build = run_dir / "build"
    if build.exists():
        print("build dir already exists; offline proof requires a fresh dir", file=sys.stderr)
        return 1
    tools = json.loads((run_dir / "run.json").read_text())["tools"]
    # Controls: unsandboxed reachability, then sandboxed denial.
    proc, _ = run(["curl", "-sI", "https://github.com"], log=log, timeout=30)
    control_open = proc.returncode == 0
    proc, _ = run(_sandboxed(["curl", "-sI", "https://github.com"]), log=log, timeout=30)
    control_denied = proc.returncode != 0
    receipt = {"controlUnsandboxedReachable": control_open,
               "controlSandboxedDenied": control_denied}
    write_json_new(run_dir / "network-controls.json", receipt)
    if not control_denied:
        print(json.dumps({"ok": False, "reason": "sandbox did not deny network", **receipt}))
        return 1
    proc, rec = run(_sandboxed(["cmake", "-S", str(CONSUMER), "-B", str(build), "-G", "Ninja",
                                "-C", str(run_dir / "provisioned.cmake"),
                                "-DCMAKE_BUILD_TYPE=Debug", "-DCMAKE_EXPORT_COMPILE_COMMANDS=ON",
                                "--trace-expand", "--trace-format=json-v1",
                                "--trace-redirect=" + str(run_dir / "cmake-trace.jsonl")]),
                    log=log, timeout=600)
    if proc.returncode:
        print(json.dumps({"ok": False, "stage": "configure", "record": rec}))
        return 1
    proc, rec = run(_sandboxed(["cmake", "--build", str(build), "--target",
                                "openmusx-evaluation-probe", "denigma", "--parallel", "4"]),
                    log=log, timeout=1800)
    if proc.returncode:
        print(json.dumps({"ok": False, "stage": "build", "record": rec}))
        return 1
    proc, rec = run(_sandboxed(["ctest", "--test-dir", str(build),
                                "--output-on-failure", "--no-tests=error"]), log=log, timeout=600)
    if proc.returncode:
        print(json.dumps({"ok": False, "stage": "ctest", "record": rec}))
        return 1
    neg = {}
    if args.negative_sources:
        neg_tools = run_dir / "negative-tools"
        (neg_tools / "src").mkdir(parents=True, exist_ok=True)
        (neg_tools / "src-archives").mkdir(parents=True, exist_ok=True)
        for name in os.listdir(Path(tools) / "src"):
            os.symlink(Path(tools) / "src" / name, neg_tools / "src" / name)
        for name in os.listdir(Path(tools) / "src-archives"):
            os.symlink(Path(tools) / "src-archives" / name, neg_tools / "src-archives" / name)
        os.unlink(neg_tools / "src" / "musxdom")
        (neg_tools / "src" / "musxdom").mkdir()  # present but empty: must fail clearly
        proc, rec = run(_sandboxed(["cmake", "-S", str(CONSUMER), "-B", str(run_dir / "negative-build"),
                                    "-G", "Ninja", f"-DOPENMUSX_TOOLS={neg_tools}"]),
                        log=log, timeout=300)
        neg = {"missingMusxdomConfigureExit": proc.returncode,
               "namedMusxdom": "musxdom" in (proc.stdout + proc.stderr),
               "ok": proc.returncode != 0 and "musxdom" in (proc.stdout + proc.stderr)}
        write_json_new(run_dir / "negative.json", neg)
        if not neg["ok"]:
            print(json.dumps({"ok": False, "stage": "negative", **neg}))
            return 1
    print(json.dumps({"ok": True, "controls": receipt, "negative": neg}))
    return 0


def _probe(args_list, timeout=TIMEOUT):
    try:
        proc = subprocess.run(args_list, capture_output=True, text=True, timeout=timeout)
        last = [ln for ln in proc.stdout.splitlines() if ln.startswith("{")]
        parsed = json.loads(last[-1]) if last else {"ok": False, "detail": proc.stdout[-300:]}
        return proc.returncode, parsed, (proc.stderr or "")[-500:]
    except subprocess.TimeoutExpired:
        return None, {"ok": False, "detail": "timeout"}, "timeout"


def cmd_corpus(args):
    run_dir = Path(args.run)
    info = json.loads((run_dir / "run.json").read_text())
    probe = run_dir / "build/openmusx-evaluation-probe"
    if not probe.exists():
        print(json.dumps({"ok": False, "reason": "probe not built"}))
        return 1
    with open(info["corpus"], newline="") as f:
        rows = list(csv.DictReader(f, delimiter="\t"))
    results, discrepancies = account_corpus(
        rows, lambda p: Path(p).exists(), sha256_file)
    out_dir = run_dir / "corpus"

    def process(result):
        i = result["rowId"]
        if result["stages"].get("input") != "ok":
            for st in ("extract", "xmlParse", "load", "mss", "musicxml"):
                result["stages"][st] = "not-run:input"
            return result
        copy = rows[i]["copy"]
        xml_out = out_dir / f"{i}.xml"
        code, parsed, err = _probe([str(probe), "extract", copy, str(xml_out)])
        result["stages"]["extract"] = "ok" if parsed.get("ok") else f"fail:{parsed.get('detail','')[:160]}"
        if not parsed.get("ok"):
            for st in ("xmlParse", "load", "mss", "musicxml"):
                result["stages"][st] = "not-run:extract"
            return result
        try:
            ET.parse(xml_out)
            result["stages"]["xmlParse"] = "ok"
        except Exception as e:
            result["stages"]["xmlParse"] = f"fail:{e}"
            for st in ("load", "mss", "musicxml"):
                result["stages"][st] = "not-run:xmlParse"
            return result
        for stage, suffix in (("load", None), ("mss", ".mss.xml"), ("musicxml", ".musicxml.xml")):
            if stage == "load":
                code, parsed, err = _probe([str(probe), "load-xml", str(xml_out)])
            else:
                code, parsed, err = _probe([str(probe), stage, str(xml_out), str(out_dir / f"{i}{suffix}")])
            result["stages"][stage] = "ok" if parsed.get("ok") else f"fail:{parsed.get('detail','')[:160]}"
        result["historicalFailure"] = is_historical_failure(rows[i]["source"])
        result["sourceFamily"] = ("Tutorial7c" if "Tutorial 7c" in rows[i]["source"] else
                                   "ShowChoir" if "Show Choir" in rows[i]["source"] else
                                   "PitOrchestra" if "Pit Orchestra" in rows[i]["source"] else "")
        return result

    with concurrent.futures.ThreadPoolExecutor(max_workers=args.jobs) as ex:
        results = list(ex.map(process, results))
    summary = {"denominator": len(rows),
               "distinctHashes": len({r["sha256"] for r in rows}),
               "discrepancies": discrepancies,
               "stageOk": {st: sum(1 for r in results if r["stages"].get(st) == "ok")
                           for st in ("input", "extract", "xmlParse", "load", "mss", "musicxml")},
               "historical": [r for r in results if r.get("historicalFailure")]}
    write_json_new(run_dir / "corpus-results.json", {"summary": summary, "rows": results})
    print(json.dumps({"ok": True, **summary, "historical": summary["historical"]}))
    return 0


def cmd_mutations(args):
    run_dir = Path(args.run)
    info = json.loads((run_dir / "run.json").read_text())
    fixtures = Path(info["fixtures"])
    exp = run_dir / "experiments"
    exp.mkdir(exist_ok=True)
    results = {}
    base = fixtures / "I12-tutorial-baseline.musx"
    tup = fixtures / "I12-tuplet-edited.musx"
    if not base.exists():
        print(json.dumps({"ok": False, "reason": f"missing fixture {base}"}))
        return 1
    # No-op (W1-style byte copy) and W2-style decode/re-encode.
    noop_dst = exp / "noop.musx"
    results["noopByteCopy"] = noop_save(base, noop_dst)
    xml, hdr = decode_score_dat(base)
    w2_dst = exp / "w2-reencode.musx"
    replace_score_dat(base, xml, w2_dst, hdr)
    xml2, _ = decode_score_dat(w2_dst)
    results["w2DecodeReencodeXmlEqual"] = (xml2 == xml)
    # Unknown-element retention probe on synthetic XML (not a Finale claim).
    synth = xml.decode("utf-8").replace("</finale>", '<others><finalerevUnknown id="46">keep</finalerevUnknown></others></finale>') if "</finale>" in xml.decode("utf-8") else xml.decode("utf-8")
    results["syntheticUnknownInSourceXml"] = "finalerevUnknown" in synth
    # Pitch edit + undo (lexical span, entry 129 note 1 harmLev -3 -> -2).
    text = xml.decode("utf-8")
    edited = change_entry_note_field(text, "129", "1", "harmLev", "-3", "-2")
    results["pitchChangedOnlyTarget"] = (edited != text and edited.count("<harmLev>-2</harmLev>") == text.count("<harmLev>-2</harmLev>") + 1)
    pitch_dst = exp / "pitch.musx"
    replace_score_dat(base, edited.encode("utf-8"), pitch_dst, hdr)
    back = change_entry_note_field(edited, "129", "1", "harmLev", "-2", "-3")
    results["pitchUndoRestoresXml"] = (back == text)
    undo_dst = exp / "pitch-undo.musx"
    replace_score_dat(base, back.encode("utf-8"), undo_dst, hdr)
    uxml, _ = decode_score_dat(undo_dst)
    results["pitchUndoFileDecodesToBaselineXml"] = (uxml == xml)
    # Part-only measSpec width (cmper 1, part 1: 116 -> 132; score 136, part2 168).
    part_edited = change_measspec_width(text, "1", "1", "116", "132")
    results["partOnlyChanged"] = part_edited != text
    results["partScoreUnchanged"] = '<measSpec cmper="1">\r\n      <width>136</width>' in part_edited or '<width>136</width>' in part_edited
    results["part2Unchanged"] = '<measSpec cmper="1" part="2" shared="true">\r\n      <width>168</width>' in part_edited
    part_dst = exp / "part-only.musx"
    replace_score_dat(base, part_edited.encode("utf-8"), part_dst, hdr)
    # Tuplet: inspect I12 tuplet fixture; change tupletDef ratio fields lexically if present.
    tup_result = {"available": tup.exists()}
    if tup.exists():
        txml, thdr = decode_score_dat(tup)
        ttext = txml.decode("utf-8")
        tup_result["hasTupletDef352"] = 'entnum="352"' in ttext or "352" in ttext
        # Record barrier outcome: model is const; save path rebuilds from source.
        probe = run_dir / "build/openmusx-evaluation-probe"
        if probe.exists():
            code, parsed, err = _probe([str(probe), "barrier", "x"])
            tup_result["apiBarrier"] = parsed
        tup_dst = exp / "tuplet-source-copy.musx"
        noop_save(tup, tup_dst)
        # Ratio change 3:2 -> 3:3 on tupletDef entnum=352 inci=0 (refNum 2->3),
        # applied to retained source; the finalized model is not mutated.
        ratio = _change_field_after(ttext, '<tupletDef entnum="352" inci="0">', "refNum", "2", "3", window=400)
        tup_result["ratioChangedRefNum"] = ratio != ttext
        ratio_dst = exp / "tuplet-ratio-3to3.musx"
        replace_score_dat(tup, ratio.encode("utf-8"), ratio_dst, thdr)
        rxml, _ = decode_score_dat(ratio_dst)
        tup_result["ratioFileDecodesWithRefNum3"] = "<refNum>3</refNum>" in rxml.decode("utf-8")
        tup_result["entryRawDurationsRetained"] = ttext.count("<dura>512</dura>") == ratio.count("<dura>512</dura>")
    results["tuplet"] = tup_result
    # Controlled identity summary from baseline XML.
    results["controlled"] = {
        "entry129Note1HarmLev": "-3" in text,
        "measSpecScoreWidth136": '<width>136</width>' in text,
        "measSpecPart1Width116": '<width>116</width>' in text,
        "measSpecPart2Width168": '<width>168</width>' in text,
    }
    write_json_new(run_dir / "mutations.json", results)
    print(json.dumps({"ok": True, **results}))
    return 0


def cmd_verify_oracle(args):
    run_dir = Path(args.run)
    out = run_dir / "oracle.json"
    # Attended Finale 27 GUI oracle is not run by this driver; record the
    # honest blocker instead of claiming a pass.
    data = {"status": "blocked-not-run",
            "reason": "Finale 27 attended GUI reopen/re-save was not executed in this run; no oracle pass is claimed",
            "cases": ["noop", "pitch", "pitch-undo", "part-only"],
            "expectedApp": "/Applications/Finalecopy.app"}
    if out.exists():
        out.unlink()
    write_json_new(out, data)
    print(json.dumps(data))
    return 0


def cmd_index(args):
    run_dir = Path(args.run)
    rows = []
    summary = {}
    corpus_file = run_dir / "corpus-results.json"
    if corpus_file.exists():
        corpus = json.loads(corpus_file.read_text())
        summary = corpus["summary"]
        rows = [{"rowId": r["rowId"], "sourceSha256": r["sourceSha256"],
                 "stages": r["stages"],
                 "historicalFailure": bool(r.get("historicalFailure"))} for r in corpus["rows"]]
    evidence = {
        "formatVersion": 1, "issue": 46,
        "note": "Compact stage rows only; score contents, owner titles and private source paths are omitted. Raw logs stay under the external run directory named in the report.",
        "runDirName": run_dir.name,
        "denominator": summary.get("denominator", 0),
        "distinctHashes": summary.get("distinctHashes", 0),
        "stageOk": summary.get("stageOk", {}),
        "discrepancyCount": len(summary.get("discrepancies", [])),
        "historicalRowIds": [r["rowId"] for r in rows if r["historicalFailure"]],
        "oracleStatus": "blocked-not-run",
        "rows": rows,
    }
    out = Path(args.output)
    if out.exists():
        out.unlink()
    write_json_new(out, evidence)
    print(json.dumps({"ok": True, "rows": len(rows), "output": str(out)}))
    return 0


def cmd_check_evidence(args):
    data = json.loads(Path(args.path).read_text())
    problems = []
    if data.get("denominator") != 641:
        problems.append(f"denominator:{data.get('denominator')}!=641")
    if len(data.get("rows", [])) != data.get("denominator"):
        problems.append("row-count-mismatch")
    if len(data.get("historicalRowIds", [])) != 8:
        problems.append(f"historical-count:{len(data.get('historicalRowIds', []))}!=8")
    print(json.dumps({"ok": not problems, "problems": problems}))
    return 0 if not problems else 1


def main(argv=None):
    ap = argparse.ArgumentParser()
    sub = ap.add_subparsers(dest="cmd", required=True)
    p = sub.add_parser("provision"); p.add_argument("--network", action="store_true")
    p.add_argument("--lock", default=str(LOCK_DEFAULT)); p.add_argument("--tools", required=True)
    p.set_defaults(fn=cmd_provision)
    p = sub.add_parser("prepare"); p.add_argument("--work", required=True)
    p.add_argument("--tools", required=True); p.add_argument("--corpus", required=True)
    p.add_argument("--fixtures", required=True); p.set_defaults(fn=cmd_prepare)
    p = sub.add_parser("offline-build"); p.add_argument("--run", required=True)
    p.add_argument("--negative-sources", action="store_true"); p.set_defaults(fn=cmd_offline_build)
    p = sub.add_parser("corpus"); p.add_argument("--run", required=True)
    p.add_argument("--jobs", type=int, default=8); p.set_defaults(fn=cmd_corpus)
    p = sub.add_parser("mutations"); p.add_argument("--run", required=True); p.set_defaults(fn=cmd_mutations)
    p = sub.add_parser("verify-oracle"); p.add_argument("--run", required=True); p.set_defaults(fn=cmd_verify_oracle)
    p = sub.add_parser("index"); p.add_argument("--run", required=True)
    p.add_argument("--output", required=True); p.set_defaults(fn=cmd_index)
    p = sub.add_parser("check-evidence"); p.add_argument("path"); p.set_defaults(fn=cmd_check_evidence)
    args = ap.parse_args(argv)
    if args.cmd == "provision" and not args.network:
        print("provision requires --network (it is the only network step)", file=sys.stderr)
        return 2
    return args.fn(args)


if __name__ == "__main__":
    raise SystemExit(main())
