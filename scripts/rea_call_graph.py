#!/usr/bin/env python3
"""Inventory and render the independent REA call graph (issue 34).

Only the inventory command reads the binary, for symbols and function starts.
Call relationships are read exclusively from captured REA responses.
"""
import argparse
from collections import Counter, defaultdict
import csv
import functools
import hashlib
import io
import json
import re
import subprocess
import tarfile
from pathlib import Path

from source_files import ROOT, read_binary, build
from test_score_structure import SLICE_SHA

BASELINE = "f799e14a80c0b26f578e554945c9aebe1392ec53"
OUTPUT = ROOT / "docs/call-graphs/rea"
FUNCTION_COLUMNS = ["address", "aliases", "class_pages", "source_pages", "analysis_status"]
EDGE_COLUMNS = ["caller_address", "callee_address", "callsite_address", "kind", "evidence"]
KINDS = {"direct-call", "resolved-indirect-call", "tail-call", "candidate", "unresolved", "provider-untyped"}
FOCUS = ["0x10026ecbc", "0x10026ed1c", "0x10026edb8", "0x10026ee68", "0x1002713f4", "0x10027145c", "0x100271728"]


def sha256(path):
    with path.open("rb") as stream:
        return hashlib.file_digest(stream, "sha256").hexdigest()


def dump(path, value):
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(json.dumps(value, ensure_ascii=False, indent=2, sort_keys=True) + "\n")


def extract_evidence(bundle, evidence_id, destination):
    """Read one native record from a potentially multi-GB bundle, one value at a time."""
    decoder = json.JSONDecoder()
    with bundle.open() as stream:
        buffer = ""

        def refill():
            nonlocal buffer
            chunk = stream.read(1024 * 1024)
            if not chunk:
                raise ValueError("Truncated evidence bundle")
            buffer += chunk

        def token(expected=None):
            nonlocal buffer
            while not buffer.strip():
                refill()
            buffer = buffer.lstrip()
            if expected:
                if not buffer.startswith(expected):
                    raise ValueError(f"Invalid evidence bundle; expected {expected}")
                buffer = buffer[len(expected):]
            else:
                return buffer[0]

        def value():
            nonlocal buffer
            token()
            while True:
                try:
                    parsed, end = decoder.raw_decode(buffer)
                    raw, buffer = buffer[:end], buffer[end:]
                    return parsed, raw
                except json.JSONDecodeError:
                    refill()

        token("{")
        while token() != "}":
            key, _ = value()
            token(":")
            if key == "records":
                token("[")
                while token() != "]":
                    record, raw = value()
                    if record.get("evidence_id") == evidence_id:
                        destination.write_text(raw + "\n")
                        return
                    if token() == ",":
                        token(",")
                raise ValueError(f"Bundle omitted {evidence_id}")
            value()
            if token() == ",":
                token(",")
    raise ValueError("Bundle has no records")


def cells(line):
    return [s.strip() for s in re.split(r"(?<!\\)\|", line.strip().strip("|"))]


@functools.lru_cache(maxsize=1)
def baseline_documents():
    """Read the frozen facts from Git so later reference annotations cannot alter the graph."""
    paths = ["docs/CLASSES.md", "docs/SOURCE-FILES.md", "docs/classes", "docs/source-files"]
    tree = subprocess.check_output(["git", "ls-tree", "-r", BASELINE, "--", *paths], cwd=ROOT, text=True)
    archive = subprocess.check_output(["git", "archive", BASELINE, "--", *paths], cwd=ROOT)
    with tarfile.open(fileobj=io.BytesIO(archive)) as tar:
        documents = {member.name: tar.extractfile(member).read() for member in tar if member.isfile()}
    hashes = {}
    for line in tree.splitlines():
        entry, name = line.split("\t", 1)
        expected = entry.split()[2]
        content = documents[name]
        actual = hashlib.sha1(f"blob {len(content)}\0".encode() + content).hexdigest()
        if actual != expected:
            raise ValueError(f"Documentation differs from pinned baseline: {name}")
        hashes[name] = expected
    if not hashes:
        raise ValueError("Documentation baseline unavailable")
    return documents, hashes


def verify_documentation_baseline():
    return baseline_documents()[1]


def documentation():
    """Carry the existing evidence tables, including their explicit slots, without re-inferring types."""
    classes, members, signatures = {}, defaultdict(set), defaultdict(list)
    documents, _ = baseline_documents()
    for doc, content in sorted(documents.items()):
        if not doc.startswith('docs/classes/') or not doc.endswith('.md'):
            continue
        text = content.decode()
        title = re.match(r"# `([^`]+)`\n", text)
        if not title:
            continue
        tables = defaultdict(list)
        section = "summary"
        for line in text.split("\n<a id=\"header\"")[0].splitlines()[2:]:
            if line.startswith("## "):
                section = line[3:].lower().replace(" ", "_")
            if not line.startswith("| ") or line.startswith("| ---"):
                continue
            row = cells(line)
            if row[0] in {"Property", "Offset", "Slot", "Address"}:
                continue
            if section == "functions":
                if not re.fullmatch(r"`0x[0-9a-f]+`", row[0]):
                    raise ValueError(f"Invalid function row in {doc}")
                address = row[0].strip("`")
                members[address].add(doc)
                signatures[address].append({"class": title[1], "document": doc,
                                            "symbol": row[1], "kind": row[2],
                                            "return_type": row[3], "return_type_known": "slot" not in row[3],
                                            "parameter_names": row[4], "source_range": row[5]})
            else:
                tables[section].append(row)
        classes[doc] = {"name": title[1], "sha256": hashlib.sha256(content).hexdigest(), "tables": dict(tables)}
    # Free functions/templates/Objective-C methods also have documented signatures.
    for doc, content in sorted(documents.items()):
        if not doc.startswith('docs/source-files/') or not doc.endswith('.md'):
            continue
        section = ""
        for line in content.decode().splitlines():
            if line.startswith("## "):
                section = line
            if section != "## Functions in binary order" or not line.startswith("| `0x"):
                continue
            row = cells(line)
            if len(row) != 7:
                raise ValueError(f"Unexpected function table: {doc}")
            address = row[0].strip("`")
            signatures[address].append({"document": doc,
                                        "symbol": row[4], "kind": row[2], "return_type": row[5],
                                        "return_type_known": row[5] not in {"—", ""} and "not recorded" not in row[5] and "unknown" not in row[5],
                                        "parameters": row[6]})
    return classes, members, dict(signatures)


def unpack(record, capture=None):
    retained = record.get("retained_evidence")
    if retained:
        if capture is None or Path(retained["file"]).name != retained["file"]:
            raise ValueError("Missing capture or unsafe retained evidence path")
        path = capture / retained["file"]
        if sha256(path) != retained["sha256"]:
            raise ValueError("Retained evidence hash mismatch")
        value = json.loads(path.read_text())
        if value.get("evidence_id") != retained["evidence_id"]:
            raise ValueError("Retained evidence identity mismatch")
        return value
    response = record.get("response", {})
    if record.get("transport_error") or response.get("isError"):
        return None
    value = response.get("structuredContent")
    if value is None:
        texts = [c["text"] for c in response.get("content", []) if c.get("type") == "text"]
        if len(texts) != 1:
            raise ValueError("Expected one native JSON evidence result")
        value = json.loads(texts[0])
    return value


def verify_evidence(value, operation):
    if value.get("subject", {}).get("digest", {}).get("sha256") != SLICE_SHA:
        raise ValueError(f"Wrong binary identity in {operation}")
    expected_provider = "rea-workflow" if operation == "get_call_graph" else "ghidra"
    if value.get("provider", {}).get("id") != expected_provider or value.get("operation") != operation:
        raise ValueError(f"Wrong provider or operation in {operation}")
    if "normalized_result" not in value or not value.get("evidence_id"):
        raise ValueError("Missing native evidence payload/identity")


def reference_edges(caller, result):
    """Only typed provider calls become calls. Cross-function jumps remain candidates."""
    for ref in result["references"]:
        kind = ref["kind"]
        if not kind.get("available"):
            continue
        target = (ref.get("target_procedure") or {}).get("address")
        target = target or ref["target_address"]
        if kind["call"]:
            classification = "resolved-indirect-call" if kind["computed"] or kind["indirect"] else "direct-call"
        elif kind["jump"] and ref.get("target_procedure") and target != caller:
            classification = "candidate"
        else:
            continue
        yield caller, target, ref["source_address"], classification
    for site in result.get("unresolved_calls", []):
        yield caller, "", site["address"], "unresolved"


class Graph:
    def __init__(self, inventory):
        self.nodes = {f["address"]: {**f, "catalog_alias_count": len(f["aliases"]), "analysis_status": "not-requested"}
                      for f in inventory["functions"]}
        self.callees = {}
        self.references = {}
        self.edges = defaultdict(set)
        self.coverage = {}
        self.errors = []
        self.evidence_index = []
        self.focused = {}
        self.native_graphs = {}
        self.instructions = {}
        self.provider = None
        self.profile = None

    def ensure_node(self, address, name=None):
        node = self.nodes.setdefault(address, {"address": address, "aliases": [], "analysis_status": "target-only"})
        if name and name not in node["aliases"]:
            node["aliases"].append(name)
        return node

    def consume(self, record, line, capture=None):
        request = record["request"]
        operation, args = request["name"], request["arguments"]
        if operation in {"open_binary", "close_binary", "binary_session", "export_evidence_bundle"}:
            return
        value = unpack(record, capture)
        address = args.get("procedure", args.get("address"))
        if value is None:
            error = {"line": line, "request": request, "response": record.get("response"),
                     "transport_error": record.get("transport_error")}
            self.errors.append(error)
            if operation in {"get_call_graph", "read_function_instructions", "resolve_native_call_targets"}:
                self.focused[f"{operation}-{address}"] = {"request": request, "status": "failed", "response_line": line}
            if operation == "procedure_callees":
                # Exact-entry rejection is an inventory mismatch, not an empty leaf.
                detail = json.dumps(record.get("response", {}))
                status = "unmatched" if "No procedure exists at the requested address:" in detail else "failed"
                self.ensure_node(address)["analysis_status"] = status
            elif operation == "procedure_references" and self.ensure_node(address)["analysis_status"] == "analyzed":
                self.nodes[address]["analysis_status"] = "partial"
            return
        verify_evidence(value, operation)
        if value.get("parameters", args) != args:
            raise ValueError("Evidence parameters do not match the recorded request")
        profile = value["analysis_profile"]
        if operation == "get_call_graph":
            profile = profile["parameters"]["upstream_analysis_profile"]
        if self.profile is not None and profile != self.profile:
            raise ValueError("Mixed REA analysis profiles")
        self.provider, self.profile = profile["provider"], profile
        data, evidence = value["normalized_result"], value["evidence_id"]
        self.evidence_index.append([evidence, line, operation, address or ""])
        if operation == "list_procedures":
            for item in data:
                self.ensure_node(item["address"], item["value"])["provider_metadata"] = item
        elif operation == "procedure_callees":
            if not isinstance(data, list) or not all(isinstance(x, str) for x in data):
                raise ValueError("Unexpected REA callee result")
            coverage = value.get("relationship_coverage", {"status": "unknown"})
            self.coverage[address] = {"relationship_coverage": coverage,
                                      "limitations": value.get("limitations", []), "evidence": evidence}
            self.ensure_node(address)["analysis_status"] = "analyzed" if coverage["status"] == "complete" else "partial"
            self.callees[address] = (data, evidence)
            for target in data:
                self.ensure_node(target)
        elif operation == "procedure_references":
            actual = data["procedure"]["address"]
            if actual != address:
                raise ValueError(f"Reference identity mismatch: {address} -> {actual}")
            self.references[address] = {"evidence": evidence, "limitations": value.get("limitations", []),
                                         "unresolved_calls": data.get("unresolved_calls", [])}
            if address in self.coverage:
                complete = self.coverage[address]["relationship_coverage"]["status"] == "complete"
                self.nodes[address]["analysis_status"] = "analyzed" if complete and not data.get("unresolved_calls") else "partial"
            for ref in data["references"]:
                target = ref.get("target_procedure")
                if target and (ref["kind"].get("call") or ref["kind"].get("jump")):
                    self.ensure_node(target["address"], target.get("name"))["reference_metadata"] = {
                        k: target[k] for k in ("name", "classification") if k in target}
            for caller, target, site, kind in reference_edges(address, data):
                if target:
                    self.ensure_node(target)
                self.edges[(caller, target, site, kind)].add(evidence)
        elif operation in {"get_call_graph", "read_function_instructions", "resolve_native_call_targets"}:
            self.focused[f"{operation}-{address}"] = {"request": request, "evidence_id": evidence,
                                                      "status": "captured",
                                                      "response_line": line,
                                                      "limitations": value.get("limitations", [])}
            if operation == "read_function_instructions":
                if data["procedure"]["address"] != address:
                    raise ValueError("Instruction owner mismatch")
                self.instructions[address] = (data["instructions"], evidence)
            elif operation == "get_call_graph":
                self.native_graphs[address] = record

    def finish(self):
        typed_pairs = {(a, b) for a, b, _, kind in self.edges if kind in {"direct-call", "resolved-indirect-call", "tail-call"}}
        for caller, (targets, evidence) in self.callees.items():
            for target in targets:
                if (caller, target) not in typed_pairs:
                    self.edges[(caller, target, "", "provider-untyped")].add(evidence)


def write_tsv(path, columns, rows):
    with path.open("w", newline="") as stream:
        writer = csv.writer(stream, delimiter="\t", lineterminator="\n")
        writer.writerow(columns)
        writer.writerows(rows)


def json_cell(items):
    return json.dumps(sorted(set(items)), ensure_ascii=False, separators=(",", ":"))


def read_notes(path, graph):
    """Curated notes are inputs, never regenerated; stale identities are errors."""
    notes = json.loads(path.read_text())
    if notes["binary_sha256"] != SLICE_SHA or notes["baseline"] != BASELINE:
        raise ValueError("Stale annotation baseline/binary identity")
    evidence_ids = {row[0] for row in graph.evidence_index}
    for note in notes["notes"]:
        node = graph.nodes.get(note["address"])
        if not node or note["alias"] not in node["aliases"]:
            raise ValueError("Stale annotation function identity")
        if not note["evidence"] or not set(note["evidence"]) <= evidence_ids:
            raise ValueError("Stale annotation evidence identity")
        if note.get("instruction_sites") or note.get("edge"):
            lines, instruction_evidence = graph.instructions.get(note["address"], ([], None))
            instructions = dict(line.split(": ", 1) for line in lines)
            if instruction_evidence not in note["evidence"] or any(site not in instructions for site in note.get("instruction_sites", [])):
                raise ValueError("Stale annotation instruction evidence")
            edge = note.get("edge")
            if edge:
                original = (note["address"], edge["callee"], edge["site"], edge["original_kind"])
                branch = re.fullmatch(r"b\s+(0x[0-9a-f]+)", instructions.get(edge["site"], ""), re.I)
                if (original not in graph.edges or edge["kind"] != "tail-call" or not branch
                        or branch[1].lower() != edge["callee"] or not graph.edges[original] <= set(note["evidence"])):
                    raise ValueError("Stale or unsupported tail-call annotation")
    return notes


def apply_notes(notes, graph):
    for note in notes["notes"]:
        if edge := note.get("edge"):
            original = (note["address"], edge["callee"], edge["site"], edge["original_kind"])
            evidence = graph.edges.pop(original)
            graph.edges[(*original[:3], edge["kind"])].update(evidence | set(note["evidence"]))


def coverage_report(graph):
    # REA repeats the same session limitations on every response. Intern those
    # lists in the sidecar while leaving every raw response untouched.
    limitations = {}

    def entries(values):
        result = {}
        for address, item in values.items():
            item = dict(item)
            texts = item.pop("limitations", [])
            key = hashlib.sha256(json.dumps(texts).encode()).hexdigest()
            limitations[key] = texts
            result[address] = {**item, "limitations_id": key}
        return result

    functions, references = entries(graph.coverage), entries(graph.references)
    return {"functions": functions, "reference_coverage": references,
            "limitation_sets": limitations, "errors": graph.errors}


def render(capture, out):
    documentation_hashes = verify_documentation_baseline()
    metadata = json.loads((capture / "capture.json").read_text())
    inventory_path = capture / "inventory.json"
    inventory = json.loads(inventory_path.read_text())
    if metadata["binary_sha256"] != SLICE_SHA or metadata["baseline"] != BASELINE or not metadata.get("completed_at"):
        raise ValueError("Capture is incomplete or uses a different baseline")
    if sha256(inventory_path) != metadata["inventory_sha256"]:
        raise ValueError("Capture inventory hash mismatch")
    graph = Graph(inventory)
    with (capture / "responses.jsonl").open() as stream:
        for line, text in enumerate(stream, 1):
            graph.consume(json.loads(text), line, capture)
    graph.finish()
    classes, members, signatures = documentation()
    out.mkdir(parents=True, exist_ok=True)
    notes = read_notes(out / "notes.json", graph) if (out / "notes.json").exists() else {"notes": []}
    apply_notes(notes, graph)
    write_tsv(out / "functions.tsv", FUNCTION_COLUMNS,
              ([address, json_cell(node["aliases"]), json_cell(members.get(address, [])),
                json_cell([node["source_page"]] if node.get("source_page") else []), node["analysis_status"]]
               for address, node in sorted(graph.nodes.items())))
    write_tsv(out / "edges.tsv", EDGE_COLUMNS,
              ([*key, json_cell(ids)] for key, ids in sorted(graph.edges.items())))
    write_tsv(out / "evidence-index.tsv", ["evidence_id", "response_line", "address", "operation"],
              ([evidence, line, address, operation] for evidence, line, operation, address in graph.evidence_index))
    dump(out / "coverage.json", coverage_report(graph))
    dump(out / "annotations.json", {"baseline": BASELINE, "classes": classes, "functions": signatures,
                                    "provider_functions": {a: n["provider_metadata"] for a, n in graph.nodes.items() if "provider_metadata" in n},
                                    "reference_identities": {a: n["reference_metadata"] for a, n in graph.nodes.items() if "reference_metadata" in n},
                                    "class_annotations": baseline_documents()[0]["docs/classes/annotations.tsv"].decode(),
                                    "interpretation": "Table cells retain their original evidence and slot markers; access widths and draft packing do not establish ABI types or alignment."})
    dump(out / "native-results.json", graph.focused)
    dump(out / "native-graphs.json", graph.native_graphs)
    focused = ["# Focused REA call relationships", "", "[Component origins](../../THIRD-PARTY.md) · [Origin sidecar](../origins.tsv)",
               "", "Generated from native REA evidence. Calls describe static relationships, not runtime execution order.",
               "", "The evidence column resolves through [evidence-index.tsv](evidence-index.tsv) to an exact response line in the capture manifest.",
               "", "Candidate jumps and provider-untyped relationships are kept distinct from verified calls."]
    for root in FOCUS:
        node = graph.nodes[root]
        focused += ["", f"## `{root}`", "", *[f"- `{a}`" for a in node["aliases"]], "",
                    f"Analysis status: **{node['analysis_status']}**.", "",
                    "| Call site | Target | Kind | Evidence |", "| --- | --- | --- | --- |"]
        for (caller, callee, site, kind), ids in sorted(graph.edges.items(), key=lambda item: (item[0][2], item[0][1], item[0][3])):
            if caller == root:
                target = graph.nodes.get(callee, {})
                if target.get("catalog_alias_count", 0) > 1:
                    label = f"shared body; {target['catalog_alias_count']} catalog aliases (see functions.tsv)"
                else:
                    name = target.get("aliases", [callee or "unresolved"])[0]
                    label = "`" + (name[:147] + "…" if len(name) > 150 else name).replace("|", "&#124;") + "`"
                focused.append(f"| `{site}` | `{callee}` {label} | {kind} | `{sorted(ids)[0]}` |")
        for note in notes["notes"]:
            if note["address"] == root:
                focused += ["", note["text"], "", "Evidence: " + ", ".join(f"`{e}`" for e in note["evidence"]) + "."]
                if note.get("instruction_sites"):
                    lines = graph.instructions[root][0]
                    focused += ["", "```asm", *[line for line in lines if line.split(": ", 1)[0] in note["instruction_sites"]], "```"]
    (out / "focused.md").write_text("\n".join(focused) + "\n")
    summary = {"inventory_functions": len(inventory["functions"]), "graph_nodes": len(graph.nodes), "edges": len(graph.edges),
               "node_status": dict(Counter(n["analysis_status"] for n in graph.nodes.values())),
               "inventory_node_status": dict(Counter(graph.nodes[f["address"]]["analysis_status"] for f in inventory["functions"])),
               "resolved_call_pairs": len({(a, b) for a, b, _, kind in graph.edges if kind in {"direct-call", "resolved-indirect-call", "tail-call"}}),
               "edge_kinds": dict(Counter(k[3] for k in graph.edges)), "failed_requests": len(graph.errors),
               "reference_results": len(graph.references), "callee_results": len(graph.callees)}
    files = {p.relative_to(out).as_posix(): {"sha256": sha256(p), "bytes": p.stat().st_size}
             for p in sorted(out.rglob("*")) if p.is_file() and p.name not in {"manifest.json", "README.md", ".gitattributes"}}
    dump(out / "manifest.json", {"schema": 1, "binary_sha256": SLICE_SHA, "baseline": BASELINE,
                                 "capture": metadata, "provider": graph.provider, "analysis_profile": graph.profile,
                                 "documentation_git_blobs": documentation_hashes,
                                 "raw_evidence": {"path": str(capture / "responses.jsonl"), "sha256": sha256(capture / "responses.jsonl"),
                                                  "bytes": (capture / "responses.jsonl").stat().st_size, "lines": line},
                                 "capture_files": {p.name: {"sha256": sha256(p), "bytes": p.stat().st_size}
                                                   for p in sorted(capture.iterdir()) if p.is_file()},
                                 "summary": summary, "generated_files": files})
    print(json.dumps(summary, sort_keys=True))


def check(out):
    # Shared code bodies can have hundreds of template aliases.
    csv.field_size_limit(16 * 1024 * 1024)
    manifest = json.loads((out / "manifest.json").read_text())
    if manifest["binary_sha256"] != SLICE_SHA or manifest["baseline"] != BASELINE:
        raise ValueError("Generated manifest identity mismatch")
    for name, info in manifest["generated_files"].items():
        if sha256(out / name) != info["sha256"]:
            raise ValueError(f"Generated file changed: {name}")
    with (out / "functions.tsv").open() as stream:
        reader = csv.DictReader(stream, delimiter="\t")
        if reader.fieldnames != FUNCTION_COLUMNS:
            raise ValueError("Unexpected function columns")
        rows = list(reader)
    addresses = {r["address"] for r in rows}
    if len(addresses) != len(rows) or len(rows) != manifest["summary"]["graph_nodes"]:
        raise ValueError("Duplicate/missing function identity")
    for row in rows:
        if row["analysis_status"] not in {"analyzed", "partial", "unmatched", "failed", "unavailable", "target-only"}:
            raise ValueError("Unaccounted function status")
        for col in ("aliases", "class_pages", "source_pages"):
            values = json.loads(row[col])
            if values != sorted(set(values)):
                raise ValueError("Noncanonical multivalue cell")
            if col.endswith("pages") and any(not (ROOT / p).is_file() for p in values):
                raise ValueError("Dangling documentation link")
    with (out / "evidence-index.tsv").open() as stream:
        evidence_ids = {r["evidence_id"] for r in csv.DictReader(stream, delimiter="\t")}
    previous, count = None, 0
    with (out / "edges.tsv").open() as stream:
        reader = csv.DictReader(stream, delimiter="\t")
        if reader.fieldnames != EDGE_COLUMNS:
            raise ValueError("Unexpected edge columns")
        for row in reader:
            key = tuple(row[c] for c in EDGE_COLUMNS[:-1])
            if previous is not None and key <= previous:
                raise ValueError("Duplicate/unsorted edge")
            previous = key
            if row["caller_address"] not in addresses or row["callee_address"] and row["callee_address"] not in addresses:
                raise ValueError("Dangling graph endpoint")
            ids = json.loads(row["evidence"])
            if row["kind"] not in KINDS or not ids or not set(ids) <= evidence_ids:
                raise ValueError("Missing edge kind/evidence")
            if row["kind"] in {"direct-call", "resolved-indirect-call", "tail-call"} and not row["callsite_address"]:
                raise ValueError("Typed call missing its call site")
            count += 1
    if count != manifest["summary"]["edges"]:
        raise ValueError("Edge count mismatch")
    print(f"REA graph: {len(rows)} nodes, {count} edges; identity, links and hashes verified")


def write_inventory(destination):
    start, end, starts, symbols, _, _ = read_binary()
    functions, ranges = build(start, end, starts, symbols)
    pages = {f["address"]: "docs/source-files/" + r["page"]
             for r in ranges for f in r["functions"] + r["cold"]}
    records = [{"address": hex(f["address"]), "size": f["size"],
                "aliases": f["names"], "source_page": pages[f["address"]],
                "kind": f["type"], "cold": f["cold"],
                "parent": hex(f["parent"]) if f.get("parent") else None}
               for f in functions]
    destination.write_text(json.dumps({"schema": 1, "binary_sha256": SLICE_SHA,
                                      "baseline": BASELINE, "functions": records},
                                     indent=2) + "\n")
    print(f"Wrote {len(records)} function identities to {destination}")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    commands = parser.add_subparsers(dest="command", required=True)
    inventory = commands.add_parser("inventory", help="Read pinned symbols/function starts; no call analysis")
    inventory.add_argument("destination", type=Path)
    rendering = commands.add_parser("render", help="Render captured native REA evidence without reading the binary")
    rendering.add_argument("capture", type=Path)
    rendering.add_argument("--out", type=Path, default=OUTPUT)
    checking = commands.add_parser("check", help="Hermetic generated graph validation")
    checking.add_argument("--out", type=Path, default=OUTPUT)
    extracting = commands.add_parser("extract-evidence", help="Stream one retained record from a large native bundle")
    extracting.add_argument("bundle", type=Path)
    extracting.add_argument("evidence_id")
    extracting.add_argument("destination", type=Path)
    args = parser.parse_args()
    if args.command == "inventory":
        write_inventory(args.destination)
    elif args.command == "render":
        render(args.capture, args.out)
    elif args.command == "check":
        check(args.out)
    elif args.command == "extract-evidence":
        extract_evidence(args.bundle, args.evidence_id, args.destination)


if __name__ == "__main__":
    main()
