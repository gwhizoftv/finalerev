"""Synthetic negative controls; no MakeMusic or owner score data in Git."""
import copy
import importlib.util
from pathlib import Path
import tempfile
import unittest
from unittest.mock import patch
import xml.etree.ElementTree as ET

spec = importlib.util.spec_from_file_location("fixtures", Path(__file__).with_name("finale-fixtures.py"))
fixtures = importlib.util.module_from_spec(spec)
spec.loader.exec_module(fixtures)


class FixtureChecks(unittest.TestCase):
    def setUp(self):
        self.a = ET.fromstring('''<finale xmlns="http://www.makemusic.com/2012/finale">
          <others><measSpec cmper="1"><width>100</width><beats>4</beats></measSpec></others>
          <entries><entry entnum="129"><note id="1"><harmLev>-3</harmLev><harmAlt>0</harmAlt></note></entry>
          <entry entnum="130"><dura>512</dura></entry></entries><unknown><keep>yes</keep></unknown></finale>''')
        self.b = copy.deepcopy(self.a)
        fixtures.change(self.b, "entries/entry[@entnum='129']/note[@id='1']/harmLev", "-3", "-2")
        self.am = {"diagnostics": [], "active_entries": [{"entry": 129, "notes": [{"harmLev": -3, "harmAlt": 0}]}]}
        self.bm = copy.deepcopy(self.am)
        self.bm["active_entries"][0]["notes"][0]["harmLev"] = -2

    def check_pitch(self):
        fixtures.validate_pair("pitch", self.a, self.b, self.am, self.bm)

    def test_pitch_and_recorded_spacing_are_accepted(self):
        fixtures.change(self.b, "others/measSpec[@cmper='1']/width", "100", "90")
        self.check_pitch()
        self.assertTrue(fixtures.differences(self.a, self.b))

    def test_all_four_no_op_controls_reject(self):
        for case in fixtures.CASES:
            with self.subTest(case=case), self.assertRaisesRegex(ValueError, "No-op"):
                fixtures.validate_pair(case, self.a, self.a, self.am, self.am)

    def test_wrong_pitch_target_rejects(self):
        fixtures.change(self.b, "entries/entry[@entnum='129']/note[@id='1']/harmLev", "-2", "-1")
        with self.assertRaises(ValueError):
            self.check_pitch()

    def test_additional_musical_change_rejects(self):
        fixtures.change(self.b, "entries/entry[@entnum='130']/dura", "512", "1024")
        with self.assertRaisesRegex(ValueError, "Additional"):
            self.check_pitch()

    def test_unknown_record_and_order_preserved(self):
        for mutation in ("unknown", "order", "tail"):
            with self.subTest(mutation=mutation):
                altered = copy.deepcopy(self.b)
                if mutation == "unknown":
                    fixtures.change(altered, "unknown/keep", "yes", "no")
                elif mutation == "order":
                    entries = fixtures.one(altered, "entries")
                    entries[:] = list(reversed(entries))
                else:
                    fixtures.one(altered, "unknown").tail = "meaningful"
                with self.assertRaisesRegex(ValueError, "Additional"):
                    fixtures.validate_pair("pitch", self.a, altered, self.am, self.bm)

    def test_preparation_refuses_changed_stock(self):
        with tempfile.TemporaryDirectory() as tmp:
            source = Path(tmp) / "source.musx"
            source.write_bytes(b"changed")
            with patch.object(fixtures, "SOURCES", {"tutorial": (source, "wrong hash")}):
                with self.assertRaisesRegex(ValueError, "Stock source changed"):
                    fixtures.prepare(Path(tmp) / "work")

    def test_evidence_cannot_be_in_repository(self):
        with self.assertRaisesRegex(ValueError, "outside Git"):
            fixtures.external(fixtures.REPO / "fixtures")


if __name__ == "__main__":
    unittest.main()
