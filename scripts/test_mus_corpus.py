"""Synthetic checks for the issue-51 .mus sample; no score data in Git."""
import copy
import importlib.util
import json
from pathlib import Path
import tempfile
import unittest

spec = importlib.util.spec_from_file_location("mus_corpus", Path(__file__).with_name("mus-corpus.py"))
corpus = importlib.util.module_from_spec(spec)
spec.loader.exec_module(corpus)
EVIDENCE = Path(__file__).resolve().parent.parent / "docs/mus-import/evidence.json"


class MusCorpusChecks(unittest.TestCase):
    def test_saving_version_reads_each_banner_era(self):
        head = b"ENIGMA BINARY FILE\0Finale(R) 2004b Copyright (c) 1987-2004 MakeMusic! Inc."
        self.assertEqual(corpus.saving_version(head), "Finale 2004b")
        self.assertEqual(corpus.saving_version(b"Finale(TM) 2.6 Copyright 1987 by Coda."), "Finale 2.6")
        self.assertEqual(corpus.saving_version(b"\0" * 0x200 + b"Finale(R) 2012"), "unknown")

    def test_quantiles_keep_both_ends_without_duplicates(self):
        self.assertEqual(corpus.quantiles(list(range(10)), 5), [0, 2, 4, 7, 9])
        self.assertEqual(corpus.quantiles([1, 2], 5), [1, 2])

    def test_committed_evidence_passes_and_false_counts_reject(self):
        corpus.check_evidence(EVIDENCE)
        data = json.loads(EVIDENCE.read_text())
        broken = copy.deepcopy(data)
        broken["counts"]["model"]["passed"] += 1
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory) / "evidence.json"
            path.write_text(json.dumps(broken))
            with self.assertRaisesRegex(ValueError, "False aggregate"):
                corpus.check_evidence(path)
            broken = copy.deepcopy(data)
            broken["rows"][0]["stages"]["model"]["error"] = "/Volumes/private/score.mus"
            path.write_text(json.dumps(broken))
            with self.assertRaisesRegex(ValueError, "Host path"):
                corpus.check_evidence(path)


if __name__ == "__main__":
    unittest.main()
