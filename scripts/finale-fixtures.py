#!/usr/bin/env python3
"""Bounded, investigation-only preparation/verification for the four issue-12 recipes.

Never edits score content. Finale authors all edits. Uses the archived Swift reader.
The stock hashes and target IDs deliberately make this unsuitable as a general diff
normalizer: another score/version requires a separately reviewed recipe.
"""
import argparse
import copy
import hashlib
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import xml.etree.ElementTree as ET
import zipfile

REPO = Path(__file__).resolve().parent.parent
NS = "{http://www.makemusic.com/2012/finale}"
SOURCES = {
    "tutorial": (Path("/Library/Application Support/MakeMusic/Finale 27/Music Files/Tutorials/Tutorial 2a.musx"),
                 "43c09864c68e45a6f740fcb06eb8518d8379e3203631c80b5b3376f3b36dbd8c"),
    "default": (Path.home() / "Library/Application Support/MakeMusic/Finale 27/Music Files/Default Files/Finale Maestro Font Default.musx",
                "5f7260e83511625e78ccd61a2090af64dfb3a6593e501e74bff5f5f283132e81"),
}
CASES = {"pitch": "tutorial", "key": "default", "time": "default", "tuplet": "tutorial"}


def require(ok, message):
    if not ok:
        raise ValueError(message)


def sha(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def write_json(path, value):
    with Path(path).open("x") as f:
        json.dump(value, f, indent=2, sort_keys=True)
        f.write("\n")


def external(path):
    path = Path(path).resolve()
    require(path != REPO and REPO not in path.parents, "Evidence must stay outside Git")
    return path


def prepare(work):
    parent = external(work) / "issue-12"
    parent.mkdir(parents=True, exist_ok=True)
    for path, digest in SOURCES.values():
        require(sha(path) == digest, f"Stock source changed: {path}")
    run = Path(tempfile.mkdtemp(prefix="run-", dir=parent))
    manifest = {"run": str(run), "app": "/Applications/Finalecopy.app", "sources": {}}
    for name, (source, digest) in SOURCES.items():
        destination = run / f"I12-{name}-baseline.musx"
        shutil.copyfile(source, destination)
        require(sha(destination) == digest, "Copy hash mismatch")
        manifest["sources"][name] = {"path": str(source), "sha256": digest, "copy": str(destination)}
    write_json(run / "source-manifest.json", manifest)
    return run


def canonical(node):
    """Ordered QName tree; ignore attribute order and indentation-only text ONLY."""
    return (node.tag, tuple(sorted(node.attrib.items())),
            node.text if (node.text or "").strip() else "",
            node.tail if (node.tail or "").strip() else "",
            tuple(canonical(child) for child in node))


def one(root, query):
    found = root.findall("/".join(NS + p for p in query.split("/")))
    # These recipes target the score; linked-part records remain in the final
    # ordered comparison and are never silently chosen as the score record.
    if "@part=" not in query:
        found = [node for node in found if "part" not in node.attrib]
    require(len(found) == 1, f"Expected exactly one {query}, got {len(found)}")
    return found[0]


def value(root, query):
    return one(root, query).text


def change(root, query, before, after):
    node = one(root, query)
    require(node.text == before, f"Unexpected baseline {query}: {node.text}")
    node.text = after


def drop(root, query):
    parent, _, name = query.rpartition("/")
    holder = one(root, parent) if parent else root
    holder.remove(one(holder, name))


def plain_fields(node):
    require(all(not child.attrib and not len(child) for child in node), "Unexpected nested fields")
    fields = {child.tag.removeprefix(NS): child.text or "" for child in node}
    require(len(fields) == len(node), "Duplicate fields")
    return fields


def strip_layout(root, case):
    """Only the observed ancillary fields, after the musical edit is checked.

    Complete unfiltered changes are retained in the report. No header, unknown
    record, staff order, entry, note, or general measure normalization is allowed.
    """
    others = one(root, "others")
    measure = "2" if case == "tuplet" else "1"
    for record in list(others):
        kind = record.tag.removeprefix(NS)
        cmper = record.get("cmper")
        if kind == "measSpec" and (case == "time" or cmper == measure):
            for child in list(record):
                if child.tag == NS + "width":
                    require(not child.attrib and not len(child), "Non-scalar measure width")
                    int(child.text)
                    record.remove(child)
        if kind == "staffSystemSpec" and (cmper == "1" or case == "time" and cmper in ("2", "3", "4")):
            for child in list(record):
                if child.tag.removeprefix(NS) in ({"horzPercent", "startMeas", "endMeas"} if case == "time" else {"horzPercent"}):
                    require(not child.attrib and not len(child), "Non-scalar system layout")
                    int(child.text)
                    record.remove(child)
        if kind == "beatChart" and cmper == measure and case in ("pitch", "tuplet"):
            # Beat-chart positions/durations are spacing results, not entry durations.
            allowed = {"control", "totalDur", "allotWidth", "minWidth", "totalWidth", "dur", "pos", "endPos", "minPos"}
            require(all(n.tag.removeprefix(NS) in allowed and not n.attrib for n in record.iter() if n is not record), "Unknown beat-chart field")
            require(set(record.attrib) <= {"cmper", "inci", "part", "shared"}, "Unknown beat-chart attribute")
            if case == "pitch":
                for control in record.findall(NS + "control"):
                    for child in list(control):
                        if child.tag.removeprefix(NS) in {"allotWidth", "minWidth"}:
                            int(child.text)
                            control.remove(child)
            else:
                for total in record.findall(NS + "control/" + NS + "totalDur"):
                    require(total.text == "4096", "Unexpected beat-chart total duration")
                others.remove(record)


TUPLET = {"symbolicNum": "3", "symbolicDur": "512", "refNum": "2", "refDur": "512",
          "avoidStaff": "", "autoBracketStyle": "neverBeamSide", "tupOffY": "24",
          "numStyle": "number", "posStyle": "beamSide", "breakBracket": "", "matchHooks": "",
          "brackStyle": "bracket", "smartTuplet": "", "leftHookLen": "-12", "rightHookLen": "-12"}


def validate_pair(case, baseline, edited, before_model, after_model):
    a, b = copy.deepcopy(baseline), copy.deepcopy(edited)
    require(canonical(a) != canonical(b), "No-op save: decoded score is unchanged")
    require(not before_model["diagnostics"] and not after_model["diagnostics"], "Reader diagnostics")
    am, bm = copy.deepcopy(before_model), after_model
    if case == "pitch":
        query = "entries/entry[@entnum='129']/note[@id='1']/harmLev"
        change(a, query, "-3", "-2")
        require(value(b, query) == "-2", "Pitch target did not change")
        active = [e for e in am["active_entries"] if e["entry"] == 129]
        require(len(active) == 1 and active[0]["notes"] == [{"harmLev": -3, "harmAlt": 0}], "Pitch target is not the expected active note")
        active[0]["notes"][0]["harmLev"] = -2
    elif case == "key":
        measure = "others/measSpec[@cmper='1']"
        require(one(a, measure).find(NS + "keySig") is None, "Baseline must be C major")
        key = one(b, measure + "/keySig")
        require(plain_fields(key) == {"key": "1"} and not key.attrib, "Expected G major only")
        drop(b, measure + "/keySig")
        meta = one(b, "others/metaKeySig[@cmper='45']")
        require(meta.attrib == {"cmper": "45"} and not (meta.text or "").strip(), "Unexpected key metadata attributes/text")
        require([x.tag.removeprefix(NS) for x in meta] == ["keySig", "transpositionMode", "doKeyWrap"], "Unexpected key metadata")
        require(plain_fields(one(meta, "keySig")) == {"key": "1"} and value(meta, "transpositionMode") == "enharmonic", "Key dialog settings differ")
        drop(b, "others/metaKeySig[@cmper='45']")
    elif case == "time":
        change(a, "others/measSpec[@cmper='1']/beats", "4", "3")
        require(value(b, "others/measSpec[@cmper='1']/beats") == "3" and value(b, "others/measSpec[@cmper='1']/divbeat") == "1024", "Expected 3/4")
        meta = one(b, "others/metaTimeSig[@cmper='45']")
        require(meta.attrib == {"cmper": "45"} and not (meta.text or "").strip(), "Unexpected time metadata attributes/text")
        require([x.tag.removeprefix(NS) for x in meta] == ["timeSig", "dispSig"], "Unexpected time metadata")
        require(all(plain_fields(x) == {"beats": "3", "divbeat": "1024"} for x in meta), "Incorrect time metadata")
        drop(b, "others/metaTimeSig[@cmper='45']")
        # Native empty default has cached entries on non-displayed staff 32767.
        # Explicitly account for precisely one cached quarter removal; never
        # excuse loss from an active staff or normalize all entry differences.
        require(am["active_entries"] == bm["active_entries"] == [] and am["staves"] == bm["staves"] == [1], "Expected empty displayed staff")
        holds = one(a, "details").findall(NS + "gfhold")
        require(holds and all(h.get("cmper1") == "32767" for h in holds), "Unexpected active frame assignment")
        require(value(a, "details/gfhold[@cmper1='32767'][@cmper2='1']/frame1") == "1", "Scratch frame moved")
        change(a, "others/frameSpec[@cmper='1'][@inci='0']/endEntry", "4", "3")
        require(value(a, "entries/entry[@entnum='4']/dura") == "1024", "Unexpected cached duration")
        for number, attr, old, new in (("3", "next", "4", "5"), ("5", "prev", "4", "3")):
            entry = one(a, f"entries/entry[@entnum='{number}']")
            require(entry.get(attr) == old, "Unexpected cached chain")
            entry.set(attr, new)
        drop(a, "entries/entry[@entnum='4']")
        for number in ("5", "6", "7", "8"):
            drop(a, f"others/staffSystemSpec[@cmper='{number}']")
            drop(a, f"others/instUsed[@cmper='{number}'][@inci='0']")
    elif case == "tuplet":
        definition = one(b, "details/tupletDef[@entnum='352'][@inci='0']")
        require(definition.attrib == {"entnum": "352", "inci": "0"} and not (definition.text or "").strip(), "Unexpected tuplet attributes/text")
        require(plain_fields(definition) == TUPLET, "Expected one 3:2 eighth-note tuplet")
        meta = one(b, "others/metaTuplet[@cmper='45']")
        require(meta.attrib == {"cmper": "45"} and not (meta.text or "").strip() and plain_fields(meta) == TUPLET, "Tuplet dialog metadata differs")
        for number in (352, 353, 354):
            entry = one(a, f"entries/entry[@entnum='{number}']")
            require(value(entry, "dura") == "512" and entry.get("next") == str(number + 1), "Unexpected tuplet source chain")
        flag = one(b, "entries/entry[@entnum='352']/tupletStart")
        require(not flag.attrib and not len(flag) and not (flag.text or "").strip(), "Unexpected tuplet flag")
        drop(b, "entries/entry[@entnum='352']/tupletStart")
        drop(a, "entries/entry[@entnum='355']/beam")
        drop(b, "details/tupletDef[@entnum='352'][@inci='0']")
        drop(b, "others/metaTuplet[@cmper='45']")
    else:
        raise ValueError(f"Unknown case {case}")
    require(am == bm, "Unexpected displayed-score model change")
    strip_layout(a, case)
    strip_layout(b, case)
    require(canonical(a) == canonical(b), "Additional or reordered XML changes outside the recipe; inspect changes.json")


def fields(root):
    """Diagnostic diff including order, attributes, namespaces and significant text."""
    result = {}

    def visit(node, path):
        result[path] = {"attributes": node.attrib, "text": node.text if (node.text or "").strip() else "",
                        "tail": node.tail if (node.tail or "").strip() else "",
                        "order": [(c.tag, {k: v for k, v in c.attrib.items() if k not in ("prev", "next")}) for c in node]}
        counts = {}
        for child in node:
            key = child.tag + str(sorted((k, v) for k, v in child.attrib.items() if k not in ("prev", "next")))
            counts[key] = counts.get(key, 0) + 1
            visit(child, path + "/" + key + f"#{counts[key]}")
    visit(root, root.tag)
    return result


def differences(a, b):
    af, bf = fields(a), fields(b)
    return [{"path": p, "before": af.get(p), "after": bf.get(p)}
            for p in sorted(af.keys() | bf.keys()) if af.get(p) != bf.get(p)]


def containers(before, after):
    with zipfile.ZipFile(before) as a, zipfile.ZipFile(after) as b:
        require([(x.filename, x.compress_type) for x in a.infolist()] == [(x.filename, x.compress_type) for x in b.infolist()], "Container layout changed")
        changed = [name for name in a.namelist() if a.read(name) != b.read(name)]
        require(set(changed) <= {"score.dat", "NotationMetadata.xml"}, f"Additional ZIP payload changed: {changed}")
        return {"changed_payloads": changed, "metadata_changes": differences(ET.fromstring(a.read("NotationMetadata.xml")), ET.fromstring(b.read("NotationMetadata.xml")))}


def verify(run):
    run = external(run)
    analysis = Path(tempfile.mkdtemp(prefix="verification-", dir=run))
    report = {"status": "failed", "run": str(run), "analysis": str(analysis), "cases": {}}
    try:
        manifest = json.loads((run / "source-manifest.json").read_text())
        for name, (source, digest) in SOURCES.items():
            item = manifest["sources"][name]
            require(item["path"] == str(source) and item["sha256"] == digest and sha(source) == digest, f"Original source changed: {source}")
        decoder = analysis / "fixture-decode"
        command = ["swiftc", "-module-cache-path", str(analysis / "module-cache"), "-O", "-o", str(decoder),
                   *map(str, sorted((REPO / "archive/swift/Sources/MusxKit").glob("*.swift"))), str(REPO / "archive/swift/tools/fixture-decode.swift")]
        write_json(analysis / "commands.json", {"compile": command, "decode": "fixture-decode INPUT OUTPUT.xml; timeout=30s"})
        build = subprocess.run(command, capture_output=True, text=True, timeout=120)
        (analysis / "compile.log").write_text(build.stdout + build.stderr)
        require(build.returncode == 0, "Decoder compilation failed; see compile.log")
        decoded = {}
        for name in ["tutorial-baseline", "default-baseline", *[c + "-edited" for c in CASES]]:
            score = run / f"I12-{name}.musx"
            xml = analysis / f"{name}.xml"
            result = subprocess.run([str(decoder), str(score), str(xml)], capture_output=True, text=True, timeout=30)
            (analysis / f"{name}.log").write_text(result.stdout + result.stderr)
            require(result.returncode == 0, f"Cannot decode {score.name}")
            decoded[name] = (ET.parse(xml).getroot(), json.loads(result.stdout))
        for case, source in CASES.items():
            a, am = decoded[source + "-baseline"]
            b, bm = decoded[case + "-edited"]
            detail = {"xml_changes": differences(a, b)}
            try:
                detail["container"] = containers(run / f"I12-{source}-baseline.musx", run / f"I12-{case}-edited.musx")
                validate_pair(case, a, b, am, bm)
                # All four unchanged-save controls must reject, even with new ZIP timestamps.
                try:
                    validate_pair(case, a, a, am, am)
                except ValueError:
                    detail["no_op_control"] = "rejected"
                else:
                    raise ValueError("No-op control unexpectedly passed")
                detail["status"] = "passed"
            except ValueError as error:
                detail.update(status="failed", error=str(error))
            write_json(analysis / f"{case}-changes.json", detail)
            report["cases"][case] = {k: v for k, v in detail.items() if k not in ("xml_changes", "container")}
        require(all(c["status"] == "passed" for c in report["cases"].values()), "One or more fixture checks failed")
        report["source_hashes_unchanged"] = all(sha(p) == h for p, h in SOURCES.values())
        require(report["source_hashes_unchanged"], "Source changed during verification")
        report["status"] = "passed"
    except (ValueError, KeyError, TypeError, OSError, subprocess.TimeoutExpired, ET.ParseError) as error:
        report["error"] = str(error)
    finally:
        # GUI observations are separate evidence; this report never claims visual acceptance.
        report["sha256"] = {p.name: sha(p) for p in run.glob("*.musx")}
        write_json(analysis / "result.json", report)
    print(json.dumps(report, indent=2))
    return report["status"] == "passed"


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    sub = parser.add_subparsers(dest="command", required=True)
    prep = sub.add_parser("prepare")
    prep.add_argument("--work", default=os.environ.get("FINALEREV_WORK"), required=not os.environ.get("FINALEREV_WORK"))
    check = sub.add_parser("verify")
    check.add_argument("run")
    args = parser.parse_args()
    if args.command == "prepare":
        print(prepare(args.work))
    else:
        return 0 if verify(args.run) else 1
    return 0


if __name__ == "__main__":
    sys.exit(main())
