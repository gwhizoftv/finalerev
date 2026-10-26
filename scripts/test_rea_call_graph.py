"""Focused hermetic checks for REA evidence normalization, not a product suite."""
import unittest
from unittest.mock import patch
import hashlib
import io
import json
import tarfile
from pathlib import Path
from tempfile import TemporaryDirectory

from rea_call_graph import BASELINE, Graph, SLICE_SHA, apply_notes, baseline_documents, cells, extract_evidence, read_notes, reference_edges, sha256, unpack


def identity(address):
    return {"address": address, "name": "function"}


def reference(caller, target, site, **flags):
    return {"source_address": site, "target_address": target,
            "source_procedure": identity(caller), "target_procedure": identity(target),
            "kind": {"available": True, "call": True, "jump": False,
                     "computed": False, "indirect": False, **flags}}


def response(operation, args, data, coverage=None):
    evidence = {"evidence_id": "ev_" + operation, "operation": operation,
                "subject": {"digest": {"sha256": SLICE_SHA}}, "provider": {"id": "ghidra"},
                "analysis_profile": {"provider": "ghidra"}, "normalized_result": data,
                "limitations": []}
    if coverage is not None:
        evidence["relationship_coverage"] = coverage
    return {"request": {"name": operation, "arguments": args},
            "response": {"structuredContent": evidence}}


class ReaGraphTests(unittest.TestCase):
    def test_documentation_reads_and_verifies_the_pinned_git_blobs(self):
        name, content = 'docs/CLASSES.md', b'# Original pinned facts\n'
        digest = hashlib.sha1(f'blob {len(content)}\0'.encode() + content).hexdigest()
        archive = io.BytesIO()
        with tarfile.open(fileobj=archive, mode='w') as tar:
            member = tarfile.TarInfo(name)
            member.size = len(content)
            tar.addfile(member, io.BytesIO(content))
        tree = f'100644 blob {digest}\t{name}\n'
        baseline_documents.cache_clear()
        try:
            with patch('rea_call_graph.subprocess.check_output', side_effect=[tree, archive.getvalue()]), \
                    patch('rea_call_graph.ROOT', Path('/nonexistent-working-copy')):
                docs, hashes = baseline_documents()
                self.assertEqual(docs[name], content)
                self.assertEqual(hashes[name], digest)
            baseline_documents.cache_clear()
            with patch('rea_call_graph.subprocess.check_output', side_effect=[tree.replace(digest, '0' * 40), archive.getvalue()]):
                with self.assertRaisesRegex(ValueError, 'Documentation differs from pinned baseline'):
                    baseline_documents()
        finally:
            baseline_documents.cache_clear()

    def graph(self):
        return Graph({"functions": [{"address": "0x1000", "aliases": ["first"]},
                                     {"address": "0x2000", "aliases": ["template<A>", "template<B>"]}]})

    def test_parallel_call_sites_aliases_and_recursion(self):
        graph = self.graph()
        graph.consume(response("procedure_callees", {"procedure": "0x1000"},
                               ["0x1000", "0x2000"], {"status": "complete"}), 1)
        refs = [reference("0x1000", "0x2000", site) for site in ("0x1004", "0x1008")]
        refs.append(reference("0x1000", "0x1000", "0x100c"))
        graph.consume(response("procedure_references", {"procedure": "0x1000"},
                               {"procedure": identity("0x1000"), "references": refs, "unresolved_calls": []}), 2)
        graph.finish()
        self.assertEqual(len(graph.edges), 3)
        self.assertTrue(all(key[3] == "direct-call" for key in graph.edges))
        self.assertEqual(graph.nodes["0x2000"]["aliases"], ["template<A>", "template<B>", "function"])

    def test_indirect_unresolved_and_jump_are_distinct(self):
        refs = [reference("0x1000", "0x2000", "0x1004", computed=True),
                reference("0x1000", "0x2000", "0x1008", call=False, jump=True),
                reference("0x1000", "0x1000", "0x100c", call=False, jump=True)]
        result = {"references": refs, "unresolved_calls": [{"address": "0x1010", "reason": "computed target"}]}
        edges = list(reference_edges("0x1000", result))
        self.assertEqual([e[3] for e in edges], ["resolved-indirect-call", "candidate", "unresolved"])
        self.assertEqual(edges[-1][1], "")

    def test_provider_relationship_without_callsite_stays_untyped(self):
        graph = self.graph()
        graph.consume(response("procedure_callees", {"procedure": "0x1000"}, ["0x2000"]), 1)
        graph.finish()
        self.assertIn(("0x1000", "0x2000", "", "provider-untyped"), graph.edges)
        self.assertEqual(graph.nodes["0x1000"]["analysis_status"], "partial")

    def test_failed_query_is_not_an_empty_successful_leaf(self):
        graph = self.graph()
        graph.consume({"request": {"name": "procedure_callees", "arguments": {"procedure": "0x1000"}},
                       "response": {"isError": True, "content": [{"type": "text", "text": "not found"}]}}, 1)
        self.assertEqual(graph.nodes["0x1000"]["analysis_status"], "failed")
        self.assertNotIn("0x1000", graph.callees)
        self.assertEqual(len(graph.errors), 1)

    def test_binary_identity_and_reference_owner_are_checked(self):
        record = response("procedure_callees", {"procedure": "0x1000"}, [])
        record["response"]["structuredContent"]["subject"]["digest"]["sha256"] = "wrong"
        with self.assertRaisesRegex(ValueError, "binary identity"):
            self.graph().consume(record, 1)
        record = response("procedure_references", {"procedure": "0x1000"},
                          {"procedure": identity("0x2000"), "references": []})
        with self.assertRaisesRegex(ValueError, "identity mismatch"):
            self.graph().consume(record, 1)

    def test_escaped_cpp_operator_does_not_split_table_columns(self):
        self.assertEqual(cells(r"| `0x1000` | `T::operator\|\|()` | — |"),
                         ["`0x1000`", r"`T::operator\|\|()`", "—"])

    def test_exported_evidence_recovers_large_response_without_changing_error(self):
        with TemporaryDirectory() as directory:
            capture = Path(directory)
            evidence = response("list_procedures", {}, [])["response"]["structuredContent"]
            path = capture / "retained.json"
            path.write_text(json.dumps(evidence))
            record = {"response": {"isError": True}, "retained_evidence": {
                "file": path.name, "sha256": sha256(path), "evidence_id": evidence["evidence_id"]}}
            self.assertEqual(unpack(record, capture), evidence)
            self.assertTrue(record["response"]["isError"])
            path.write_text("{}")
            with self.assertRaisesRegex(ValueError, "hash mismatch"):
                unpack(record, capture)

    def test_curated_notes_are_preserved_and_stale_identities_rejected(self):
        graph = self.graph()
        graph.evidence_index = [["ev_test", 1, "procedure_references", "0x1000"]]
        with TemporaryDirectory() as directory:
            path = Path(directory) / "notes.json"
            notes = {"binary_sha256": SLICE_SHA, "baseline": BASELINE, "notes": [{
                "address": "0x1000", "alias": "first", "evidence": ["ev_test"], "text": "Curated observation"}]}
            path.write_text(json.dumps(notes))
            original = path.read_bytes()
            self.assertEqual(read_notes(path, graph), notes)
            self.assertEqual(path.read_bytes(), original)
            notes["notes"][0]["alias"] = "unrelated function"
            path.write_text(json.dumps(notes))
            with self.assertRaisesRegex(ValueError, "function identity"):
                read_notes(path, graph)

    def test_streaming_export_selects_one_record_across_buffer_boundaries(self):
        with TemporaryDirectory() as directory:
            bundle, destination = Path(directory) / "bundle.json", Path(directory) / "record.json"
            wanted = {"evidence_id": "wanted", "nested": {"text": 'quotes " and braces } ]'}, "data": [1, 2]}
            bundle.write_text(json.dumps({"artifacts": [], "records": [
                {"evidence_id": "skip", "data": "x" * (1024 * 1024 + 10)}, wanted], "unknowns": []}))
            extract_evidence(bundle, "wanted", destination)
            self.assertEqual(json.loads(destination.read_text()), wanted)
            with self.assertRaisesRegex(ValueError, "omitted"):
                extract_evidence(bundle, "absent", destination)

    def test_tail_annotation_requires_matching_branch_and_original_evidence(self):
        graph = self.graph()
        graph.edges[("0x1000", "0x2000", "0x1004", "direct-call")].add("ev_ref")
        graph.instructions["0x1000"] = (["0x1004: b 0x2000"], "ev_asm")
        graph.evidence_index = [["ev_ref", 1, "procedure_references", "0x1000"],
                                ["ev_asm", 2, "read_function_instructions", "0x1000"]]
        note = {"address": "0x1000", "alias": "first", "evidence": ["ev_ref", "ev_asm"],
                "text": "Tail transfer after frame restoration", "instruction_sites": ["0x1004"],
                "edge": {"callee": "0x2000", "site": "0x1004", "original_kind": "direct-call", "kind": "tail-call"}}
        with TemporaryDirectory() as directory:
            path = Path(directory) / "notes.json"
            path.write_text(json.dumps({"binary_sha256": SLICE_SHA, "baseline": BASELINE, "notes": [note]}))
            read_notes(path, graph)
            graph.instructions["0x1000"] = (["0x1004: bl 0x2000"], "ev_asm")
            with self.assertRaisesRegex(ValueError, "tail-call"):
                read_notes(path, graph)
            graph.instructions["0x1000"] = (["0x1004: b 0x2000"], "ev_asm")
            apply_notes(read_notes(path, graph), graph)
            self.assertEqual(set(graph.edges), {("0x1000", "0x2000", "0x1004", "tail-call")})


if __name__ == "__main__":
    unittest.main()
