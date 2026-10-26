"""Synthetic checks for the issue-46 evaluation driver; no network, build, or score data."""
import copy
import gzip
import importlib.util
import io
import json
from pathlib import Path
import tempfile
import unittest
from unittest.mock import patch
import zipfile

spec = importlib.util.spec_from_file_location("evaluation", Path(__file__).with_name("openmusx-evaluation.py"))
evaluation = importlib.util.module_from_spec(spec)
spec.loader.exec_module(evaluation)

XML = b'''<?xml version="1.0"?>
<finale xmlns="http://www.makemusic.com/2012/finale">
  <others>
    <measSpec cmper="1"><width>136</width></measSpec>
    <measSpec cmper="1" part="1" shared="true"><width>116</width></measSpec>
    <measSpec cmper="1" part="2" shared="true"><width>168</width></measSpec>
    <shapeExprDef cmper="3"><shape>7</shape></shapeExprDef>
  </others>
  <entries>
    <entry entnum="129" prev="0" next="130" finalerevAttr="1"><dura>1024</dura><note id="1"><harmLev>-3</harmLev><harmAlt>0</harmAlt></note></entry>
    <entry entnum="130" prev="129" next="0"><dura>512</dura></entry>
  </entries>
  <finalerevUnknown cmper="123"><keep>yes</keep></finalerevUnknown>
</finale>
'''
PITCH = evaluation.PITCH
PART = evaluation.PART


class LockAndSources(unittest.TestCase):
    def test_committed_lock_pins_issue_baseline(self):
        lock = evaluation.load_lock()
        commits = {s["id"]: s.get("commit") for s in lock["sources"]}
        for name, commit in evaluation.ISSUE_PINS.items():
            self.assertEqual(commits[name], commit)
        self.assertEqual(commits["json-schema-validator"], "c780404a84dd9ba978ba26bc58d17cb43fa7bc80")

    def test_lock_rejects_unpinned_or_unlicensed_sources(self):
        lock = evaluation.load_lock()
        mutations = {
            "moving ref": lambda l: l["sources"][0].update(commit="main"),
            "archive hash": lambda l: next(s for s in l["sources"] if s["kind"] == "archive").pop("sha256"),
            "duplicate name": lambda l: l["sources"][1].update(fetchContentName=l["sources"][0]["fetchContentName"]),
            "license": lambda l: l["sources"][2].pop("license"),
            "patch": lambda l: l["sources"][3].update(patch="local.diff"),
        }
        for name, mutate in mutations.items():
            with self.subTest(name):
                bad = copy.deepcopy(lock)
                mutate(bad)
                with self.assertRaises((ValueError, KeyError)):
                    evaluation.validate_lock(bad)

    def test_offline_verification_fails_closed_without_provisioning(self):
        lock = evaluation.load_lock()
        with tempfile.TemporaryDirectory() as tmp:
            tools = Path(tmp)
            receipt = {"sources": {}}
            for source in lock["sources"]:
                (tools / "src" / source["id"]).mkdir(parents=True)
                receipt["sources"][source["id"]] = {"tree": "t", "tree_digest": "d"}
            (tools / "provision-receipt.json").write_text(json.dumps(receipt))
            good = dict(head_of=lambda p: (next(s["commit"] for s in lock["sources"] if s["id"] == p.name), "t"),
                        digest_of=lambda p, renames: "d", changes_of=lambda p: [])
            with patch.object(evaluation.urllib.request, "urlopen", side_effect=AssertionError("network")):
                self.assertIn("musx", evaluation.verify_sources(lock, tools, **good))
                cases = {"wrong commit": dict(good, head_of=lambda p: ("0" * 40, "t")),
                         "modified tracked file": dict(good, changes_of=lambda p: [" M README.md"]),
                         "changed archive": dict(good, digest_of=lambda p, renames: "other")}
                for name, hooks in cases.items():
                    with self.subTest(name), self.assertRaises(ValueError):
                        evaluation.verify_sources(lock, tools, **hooks)
                (tools / "src/musxdom").rmdir()
                with self.assertRaisesRegex(ValueError, "Missing provisioned source musxdom"):
                    evaluation.verify_sources(lock, tools, **good)

    def test_only_the_declared_rename_is_tolerated(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "zconf.h").write_text("x")
            pristine = evaluation.tree_digest(root, {"zconf.h": "zconf.h.included"})
            (root / "zconf.h").rename(root / "zconf.h.included")
            self.assertEqual(evaluation.tree_digest(root, {"zconf.h": "zconf.h.included"}), pristine)
            (root / "zconf.h.included").write_text("changed")
            self.assertNotEqual(evaluation.tree_digest(root, {"zconf.h": "zconf.h.included"}), pristine)


class CorpusAccounting(unittest.TestCase):
    def manifest(self, tmp):
        rows = ["source\tcopy\tsha256", f"/a\t{tmp}/corpus/system/a.musx\taa", f"/b\t{tmp}/corpus/user-stock/a.musx\taa",
                f"/c\t{tmp}/corpus/owner/Private Title.musx\tcc"]
        path = Path(tmp) / "manifest.tsv"
        path.write_text("\n".join(rows) + "\n")
        return path

    def test_duplicates_and_missing_rows_keep_the_denominator(self):
        with tempfile.TemporaryDirectory() as tmp:
            rows = evaluation.corpus_rows(self.manifest(tmp))
            result = evaluation.account(rows, lambda r: "missing" if r["group"] == "owner" else "ok")
            self.assertEqual((result["rows"], result["distinct_sha256"], result["missing"]), (3, 2, ["r003"]))
            self.assertEqual(rows[2]["label"], "owner/1")

    def test_stage_results_stay_separate(self):
        extracted = evaluation.stage("extract", 0, '{"status": "ok"}')
        failed = evaluation.stage("mss", 1, 'log line\n{"status": "failed", "diagnostics": []}')
        crashed = evaluation.stage("load", -11, "")
        self.assertEqual([extracted["status"], failed["status"], crashed["status"]], ["ok", "failed", "crashed"])

    def evidence(self):
        stages = {s: "ok" for s in evaluation.STAGES}
        rows = [{"id": f"r{i:03d}", "group": "system", "label": f"x{i}", "stages": dict(stages)} for i in range(1, 642)]
        return {"rows": rows, "accounting": {"rows": 641}, "totals": {s: {"ok": 641} for s in evaluation.STAGES},
                "historical_failures": [f"r{i:03d}" for i in range(1, 9)]}

    def test_evidence_check_rejects_missing_rows_false_totals_and_owner_titles(self):
        cases = {"missing row": lambda e: e["rows"].pop(),
                 "false aggregate": lambda e: e["totals"]["load"].update(ok=640),
                 "owner title": lambda e: e["rows"][0].update(group="owner", label="owner/Private Title"),
                 "private path": lambda e: e["rows"][0].update(label="/Users/someone/x.musx")}
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / "evidence.json"
            path.write_text(json.dumps(self.evidence()))
            self.assertTrue(evaluation.check_evidence(path))
            for name, mutate in cases.items():
                with self.subTest(name):
                    bad = self.evidence()
                    mutate(bad)
                    path.write_text(json.dumps(bad))
                    with self.assertRaises(ValueError):
                        evaluation.check_evidence(path)


class RetainedSource(unittest.TestCase):
    def test_pitch_edit_changes_only_its_span_and_undo_restores_bytes(self):
        edited = evaluation.apply_changes(XML, PITCH)
        self.assertEqual(edited, XML.replace(b"<harmLev>-3<", b"<harmLev>-2<"))
        self.assertIn(b'finalerevAttr="1"', edited)
        self.assertIn(b"<finalerevUnknown", edited)
        self.assertEqual(evaluation.apply_changes(edited, evaluation.inverse(PITCH)), XML)
        self.assertEqual(evaluation.apply_changes(XML, []), XML)

    def test_ambiguous_wrong_value_non_scalar_and_overlapping_edits_reject(self):
        first = XML[XML.index(b'<entry entnum="129"'):XML.index(b"</entry>") + len(b"</entry>")]
        duplicate = XML.replace(first, first + first)
        cases = {"ambiguous": (duplicate, PITCH),
                 "wrong old value": (XML, [{**PITCH[0], "old": "-1"}]),
                 "non-scalar": (XML, [{"path": [["entries", {}], ["entry", {"entnum": "129"}], ["note", {"id": "1"}]], "old": "", "new": "x"}]),
                 "overlap": (XML, PITCH + PITCH)}
        for name, (data, changes) in cases.items():
            with self.subTest(name), self.assertRaises(ValueError):
                evaluation.apply_changes(data, changes)

    def test_measure_identity_distinguishes_score_and_parts(self):
        edited = evaluation.apply_changes(XML, PART)
        self.assertIn(b'part="1" shared="true"><width>132<', edited)
        self.assertIn(b'<measSpec cmper="1"><width>136<', edited)
        self.assertIn(b'part="2" shared="true"><width>168<', edited)
        score = [{"path": [["others", {}], ["measSpec", {"cmper": "1"}], ["width", {}]], "old": "136", "new": "140"}]
        self.assertEqual(evaluation.apply_changes(XML, score).count(b"<width>140<"), 1)
        self.assertEqual(evaluation.apply_changes(XML, score).replace(b"<width>140<", b"<width>136<"), XML)

    def test_record_loss_is_detected(self):
        dropped = XML.replace(b'<shapeExprDef cmper="3"><shape>7</shape></shapeExprDef>', b"")
        self.assertNotEqual(evaluation.record_counts(dropped), evaluation.record_counts(XML))
        self.assertEqual(evaluation.record_counts(XML)["measSpec[part=1]"], 1)

    def test_gzip_header_is_retained(self):
        stream = bytearray(gzip.compress(XML, compresslevel=6, mtime=0))
        stream[9] = 3  # the OS byte Finale writes
        header, payload = evaluation.gzip_parts(bytes(stream))
        self.assertEqual((header, payload), (bytes(stream[:10]), XML))
        rebuilt = evaluation.gzip_with_header(header, payload)
        self.assertEqual(rebuilt[:10], header)
        self.assertEqual(gzip.decompress(rebuilt), XML)

    def test_zip_rewrite_replaces_one_entry_and_copies_the_rest(self):
        buffer = io.BytesIO()
        with zipfile.ZipFile(buffer, "w") as archive:
            archive.writestr(zipfile.ZipInfo("mimetype"), b"application/vnd.makemusic.notation", zipfile.ZIP_STORED)
            archive.writestr("presets/1.preset", b"opaque" * 50, zipfile.ZIP_DEFLATED)
            archive.writestr("score.dat", b"old score", zipfile.ZIP_DEFLATED)
        original = buffer.getvalue()
        rewritten = evaluation.rewrite_zip(original, "score.dat", b"new score bytes")
        report = evaluation.compare_archives(original, rewritten)
        self.assertTrue(report["entry_order_preserved"] and report["untouched_entries_byte_identical"])
        with zipfile.ZipFile(io.BytesIO(rewritten)) as archive:
            self.assertIsNone(archive.testzip())
            self.assertEqual(archive.read("score.dat"), b"new score bytes")
            self.assertEqual(archive.read("presets/1.preset"), b"opaque" * 50)
        self.assertEqual(evaluation.rewrite_zip(original, "score.dat", b"old score"), original)


class Oracle(unittest.TestCase):
    def test_absent_observations_are_blocked_not_passed(self):
        with tempfile.TemporaryDirectory() as tmp, patch.object(evaluation, "external", side_effect=Path):
            run = Path(tmp)
            (run / "oracle/inputs").mkdir(parents=True)
            report = evaluation.verify_oracle(run)
            self.assertEqual(report["status"], "blocked")
            self.assertTrue(all(c["status"] == "blocked" for c in report["cases"].values()))

    def test_unexplained_notation_loss_fails(self):
        lost = XML.replace(b'<entry entnum="130" prev="129" next="0"><dura>512</dura></entry>', b"")
        with tempfile.TemporaryDirectory() as tmp, patch.object(evaluation, "external", side_effect=Path), \
                patch.object(evaluation, "decode_score", side_effect=[(b"", XML), (b"", lost)]), \
                patch.object(evaluation, "compare_archives", return_value={}):
            run = Path(tmp)
            for folder in ("inputs", "resaved"):
                (run / "oracle" / folder).mkdir(parents=True)
                (run / "oracle" / folder / "O46-pitch.musx").write_bytes(b"x")
            (run / "oracle/observations.json").write_text(json.dumps({"pitch": {"visible_result_ok": True, "warnings": []}}))
            report = evaluation.verify_oracle(run)
            self.assertEqual(report["cases"]["pitch"]["status"], "failed")
            self.assertGreater(report["cases"]["pitch"]["unexplained_differences"], 0)


if __name__ == "__main__":
    unittest.main()
