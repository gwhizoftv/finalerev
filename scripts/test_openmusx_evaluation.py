#!/usr/bin/env python3
"""Focused synthetic tests for scripts/openmusx-evaluation.py (issue 46).
Run directly: python3 scripts/test_openmusx_evaluation.py
No network, CMake, upstream source, or proprietary score is required."""
import importlib.util
import json
from pathlib import Path
import sys
import tempfile
import unittest

REPO = Path(__file__).resolve().parent.parent
spec = importlib.util.spec_from_file_location(
    "openmusx_evaluation", REPO / "scripts/openmusx-evaluation.py")
ev = importlib.util.module_from_spec(spec)
spec.loader.exec_module(ev)

LOCK = json.loads((REPO / "tools/openmusx-evaluation/dependencies.json").read_text())


class LockTests(unittest.TestCase):
    def test_six_git_pins_exact(self):
        pins = {s["id"]: s.get("commit") for s in LOCK["sources"] if s["kind"] == "git"}
        self.assertEqual(pins["denigma"], "d76250e70c67a70a356182837f7e22b81b4f8deb")
        self.assertEqual(pins["musxdom"], "cfbc896e3375dda487266a43001b9a0a2c370bde")
        self.assertEqual(pins["finale-mus-reader"], "f4b1a33c668ca76cb9b3bd58cbbf9f5ff3eba167")
        self.assertEqual(pins["mnxdom"], "e21521f6802d4f801bac75e5a7c2daef714bf846")
        self.assertEqual(pins["smufl-mapping"], "0d40955ab3d7acf7b171026d7fc15befd6d5b830")
        self.assertEqual(pins["mx"], "0d3dba28a188c3273c24d52f1b15f7b63bcca765")
        self.assertEqual(pins["json-schema-validator"], "c780404a84dd9ba978ba26bc58d17cb43fa7bc80")

    def test_musx_fetchcontent_name_not_musxdom(self):
        musx = [s for s in LOCK["sources"] if s["id"] == "musxdom"][0]
        self.assertEqual(musx["fetchContentName"], "musx")

    def test_missing_source_rejected(self):
        with tempfile.TemporaryDirectory() as tmp:
            problems = ev.verify_lock(LOCK, tmp)
        self.assertTrue(any(p.startswith("missing:musxdom") for p in problems))

    def test_wrong_commit_rejected(self):
        src = [s for s in LOCK["sources"] if s["id"] == "musxdom"][0]
        with tempfile.TemporaryDirectory() as tmp:
            d = Path(tmp) / src["localDir"]
            d.mkdir(parents=True)
            (d / "CMakeLists.txt").write_text("")
            (d / src["licenseFile"]).write_text("")
            problems = ev.verify_source(src, tmp, head_reader=lambda p: "0" * 40)
        self.assertTrue(any("commit-mismatch" in p for p in problems))


class CorpusTests(unittest.TestCase):
    def test_denominator_preserved_with_missing(self):
        rows = [{"copy": f"/x/{i}", "sha256": "a" * 64} for i in range(641)]
        results, disc = ev.account_corpus(rows, lambda p: p != "/x/640", lambda p: "a" * 64)
        self.assertEqual(len(results), 641)
        self.assertEqual(len(disc), 1)
        self.assertEqual(results[640]["stages"]["input"], "missing")

    def test_historical_selector_exactly(self):
        self.assertTrue(ev.is_historical_failure(
            "/Library/Application Support/MakeMusic/Finale 27/Music Files/Tutorials/Tutorial 7c.musx"))
        self.assertTrue(ev.is_historical_failure(
            "/Users/x/Library/Application Support/MakeMusic/Finale 27/Music Files/Templates/Choir Templates/Show Choir.musx"))
        self.assertFalse(ev.is_historical_failure(
            "/Users/x/Library/Application Support/MakeMusic/Finale 27/Music Files/Tutorials/Tutorial 7c.musx"))


class SaveTests(unittest.TestCase):
    def test_codec_roundtrip_identity(self):
        data = bytes(range(256)) * 3000
        self.assertEqual(ev.recode(ev.recode(data)), data)

    def test_pitch_lexical_change_only_target(self):
        xml = ('<entry entnum="129"><note id="1"><harmLev>-3</harmLev></note></entry>'
               '<entry entnum="130"><note id="1"><harmLev>-3</harmLev></note></entry>')
        out = ev.change_entry_note_field(xml, "129", "1", "harmLev", "-3", "-2")
        self.assertEqual(out.count("<harmLev>-2</harmLev>"), 1)
        self.assertIn('<entry entnum="130"><note id="1"><harmLev>-3</harmLev>', out)
        back = ev.change_entry_note_field(out, "129", "1", "harmLev", "-2", "-3")
        self.assertEqual(back, xml)

    def test_pitch_wrong_old_rejected(self):
        xml = '<entry entnum="129"><note id="1"><harmLev>0</harmLev></note></entry>'
        with self.assertRaises(ValueError):
            ev.change_entry_note_field(xml, "129", "1", "harmLev", "-3", "-2")

    def test_measspec_part_only(self):
        xml = ('<measSpec cmper="1">\r\n      <width>136</width></measSpec>'
               '<measSpec cmper="1" part="1" shared="true">\r\n      <width>116</width></measSpec>'
               '<measSpec cmper="1" part="2" shared="true">\r\n      <width>168</width></measSpec>')
        out = ev.change_measspec_width(xml, "1", "1", "116", "132")
        self.assertIn('<measSpec cmper="1">\r\n      <width>136</width>', out)
        self.assertIn('<measSpec cmper="1" part="2" shared="true">\r\n      <width>168</width>', out)
        self.assertIn('<width>132</width>', out)


if __name__ == "__main__":
    unittest.main(verbosity=2)
