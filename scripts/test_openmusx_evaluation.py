#!/usr/bin/env python3
"""Unit tests for scripts/openmusx-evaluation.py."""

from __future__ import annotations

import copy
import importlib.util
import io
import pathlib
import tempfile
import unittest
import zipfile


SCRIPT_PATH = pathlib.Path(__file__).resolve().parent / "openmusx-evaluation.py"
SPEC = importlib.util.spec_from_file_location("openmusx_evaluation", SCRIPT_PATH)
assert SPEC is not None and SPEC.loader is not None
MOD = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(MOD)


class OpenMusxEvaluationTests(unittest.TestCase):
    def test_recode_score_dat_symmetry(self) -> None:
        original = b"<?xml version='1.0'?><finale version='27.4'/>\n" * 5000
        obfuscated = MOD.recode_score_dat(original)
        self.assertNotEqual(obfuscated, original)
        restored = MOD.recode_score_dat(obfuscated)
        self.assertEqual(restored, original)

    def test_encode_and_decode_musx_score_dat(self) -> None:
        xml_bytes = b"<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n<finale version=\"27.4\"/>\n"
        with tempfile.TemporaryDirectory() as tmp:
            musx_path = pathlib.Path(tmp) / "sample.musx"
            with zipfile.ZipFile(musx_path, "w") as zf:
                zf.writestr("mimetype", b"application/vnd.makemusic.notation", compress_type=zipfile.ZIP_STORED)
                zf.writestr("score.dat", MOD.encode_musx_score_dat(xml_bytes), compress_type=zipfile.ZIP_DEFLATED)
            decoded = MOD.decode_musx_score_dat(musx_path)
            self.assertEqual(decoded, xml_bytes)

    def test_repackage_musx_preserving_container_keeps_opaque_entries(self) -> None:
        orig_xml = b"<finale><entries><entry entnum=\"129\"><note id=\"1\"><harmLev>-3</harmLev></note></entry></entries></finale>"
        new_xml = b"<finale><entries><entry entnum=\"129\"><note id=\"1\"><harmLev>-2</harmLev></note></entry></entries></finale>"
        preset_payload = b"PRESET_BINARY_BLOB_10001"
        metadata_payload = b"<metadata><creatorString>Finale 27.4</creatorString></metadata>"

        with tempfile.TemporaryDirectory() as tmp:
            src_musx = pathlib.Path(tmp) / "src.musx"
            dst_musx = pathlib.Path(tmp) / "dst.musx"
            with zipfile.ZipFile(src_musx, "w") as zf:
                zf.writestr("mimetype", b"application/vnd.makemusic.notation", compress_type=zipfile.ZIP_STORED)
                zf.writestr("NotationMetadata.xml", metadata_payload, compress_type=zipfile.ZIP_DEFLATED)
                zf.writestr("presets/10001.preset", preset_payload, compress_type=zipfile.ZIP_DEFLATED)
                zf.writestr("score.dat", MOD.encode_musx_score_dat(orig_xml), compress_type=zipfile.ZIP_DEFLATED)

            report = MOD.repackage_musx_preserving_container(src_musx, new_xml, dst_musx)
            self.assertEqual(len(report["entries"]), 4)
            self.assertEqual(MOD.decode_musx_score_dat(dst_musx), new_xml)

            with zipfile.ZipFile(dst_musx, "r") as zf:
                self.assertEqual(zf.namelist(), ["mimetype", "NotationMetadata.xml", "presets/10001.preset", "score.dat"])
                self.assertEqual(zf.read("presets/10001.preset"), preset_payload)
                self.assertEqual(zf.read("NotationMetadata.xml"), metadata_payload)

    def test_xml_mutation_helpers(self) -> None:
        sample = (
            "<finale>\n"
            "  <others>\n"
            "    <measSpec cmper=\"1\">\n"
            "      <width>136</width>\n"
            "    </measSpec>\n"
            "    <measSpec cmper=\"1\" part=\"2\" shared=\"true\">\n"
            "      <width>168</width>\n"
            "    </measSpec>\n"
            "  </others>\n"
            "  <details>\n"
            "  </details>\n"
            "  <entries>\n"
            "    <entry entnum=\"129\" prev=\"0\" next=\"130\">\n"
            "      <dura>1024</dura>\n"
            "      <note id=\"1\">\n"
            "        <harmLev>-3</harmLev>\n"
            "      </note>\n"
            "    </entry>\n"
            "  </entries>\n"
            "</finale>\n"
        )
        pitch_mut = MOD.mutate_xml_pitch_entry_129(sample, new_harm_lev=-2)
        self.assertIn("<harmLev>-2</harmLev>", pitch_mut)

        width_mut = MOD.mutate_xml_measure_1_widths(sample, score_width=240, part2_width=260)
        self.assertIn("<width>240</width>", width_mut)
        self.assertIn("<width>260</width>", width_mut)

    def test_offline_commands_reject_network_and_provision_requires_network(self) -> None:
        parser = MOD.build_parser()
        args_prov = parser.parse_args(["provision", "--tools", "/tmp/unused"])
        with self.assertRaises(RuntimeError):
            MOD.cmd_provision(args_prov)

        args_prep = parser.parse_args([
            "prepare",
            "--network",
            "--work", "/tmp/w",
            "--tools", "/tmp/t",
            "--corpus", "/tmp/c",
            "--fixtures", "/tmp/f",
        ])
        with self.assertRaises(RuntimeError):
            MOD.cmd_prepare(args_prep)

    def test_sandbox_network_block_probe(self) -> None:
        res = MOD.run_sandbox_network_block_probe(MOD.DEFAULT_SANDBOX_PROFILE)
        self.assertTrue(res["blocked_by_sandbox"])
        self.assertIn(res["exit_code"], (42, 43))

    def test_check_evidence_rejects_local_paths(self) -> None:
        minimal_valid = {
            "schema_version": 1,
            "issue": 46,
            "dependency_closure": {
                "git_repositories": [{}] * 7,
                "archives": [{}] * 4,
            },
            "work_package_a_cmake_and_offline_build": {
                "sandbox_network_block": {"blocked_by_sandbox": True},
                "const_barrier": {
                    "negative_mutation_rejected": True,
                    "positive_static_assert_accepted": True,
                },
                "negative_source_guards": [{"rejected": True}] * 5,
            },
            "work_package_b_corpus_evaluation": {
                "manifest_sha256": MOD.EXPECTED_MANIFEST_SHA256,
                "total_rows": 641,
                "stage_summary": {
                    s: {"succeeded": 640, "failed": 1}
                    for s in ("extract", "load", "mss", "musicxml")
                },
                "historical_8_failures_comparison": [{}] * 8,
            },
            "work_package_c_mutations_and_round_trip": {
                "path_2_enigmaxml_round_trip": {
                    "m1_pitch_mutation": {"after_preserved_harm_lev": -2},
                    "m2_tuplet_mutation": {"after_preserved_entry_352_355_durations": [512, 512, 512, 2048]},
                    "m3_measure_width_and_part_override_mutation": {
                        "after_preserved_score_measure_1_width": 240,
                        "after_preserved_part_2_measure_1_width": 260,
                    },
                    "m4_container_entry_preservation_audit": {"preserved_all_entries": True},
                }
            },
        }
        MOD.check_evidence_payload(minimal_valid)

        leaked = copy.deepcopy(minimal_valid)
        leaked["leaked_path"] = "/Users/MGW/.local/share/finalerev/secret.musx"
        with self.assertRaises(ValueError):
            MOD.check_evidence_payload(leaked)


if __name__ == "__main__":
    unittest.main()
