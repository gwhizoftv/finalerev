# REA/Ghidra static call graph

[Component origins](../../THIRD-PARTY.md) are recorded separately in [origins.tsv](../origins.tsv), keyed by binary SHA-256 and address. Regeneration reads the original documentation baseline from Git; subsequent origin annotations do not change the shared graph tables.

This is the independent REA implementation for [issue 34](https://github.com/gwhizoftv/finalerev/issues/34).
It analyzes the Finale 27.4.1.146 arm64 copy with SHA-256
`ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c`.
Documentation comes from commit `f799e14a80c0b26f578e554945c9aebe1392ec53`.
Call edges come exclusively from REA's Ghidra provider. The shared symbol and
function-start catalog supplies identities, aliases, and documentation links;
it does not supply disassembled call edges.

## Reading the results

- [Focused entry load/save and MIDIQUEUE listings](focused.md) show calling
  instruction addresses, aliases, evidence, and curated observations.
- [functions.tsv](functions.tsv) has one node per preferred address, including
  disconnected functions, provider-only functions, and external targets.
- [edges.tsv](edges.tsv) preserves separate call sites, self-calls, and cycles.
- [manifest.json](manifest.json) records tool versions, counts, coverage,
  capture commands, file hashes, and external evidence paths.
- [native-results.json](native-results.json) locates the original focused REA
  graph, instruction, and target-resolution responses, retaining request direction.
  [native-graphs.json](native-graphs.json) also includes the three original
  focused graph response objects for inspection without the external capture.
- [evidence-index.tsv](evidence-index.tsv) maps each evidence ID to a one-based
  line in the external `responses.jsonl` file. Each line contains the exact MCP
  request, unchanged response object, and measured elapsed time.
- [coverage.json](coverage.json) retains per-function coverage, limitations,
  unresolved sites, and failed requests. Failed queries are never empty leaves.
- [annotations.json](annotations.json) carries class evidence tables, signatures,
  vtables, bases, fields, static members, class/source links, existing class
  annotations, and provider identities. [notes.json](notes.json) is the separate
  hand-maintained input for call-specific observations.

Addresses are unslid hexadecimal addresses. `EXTERNAL:...` identifiers belong
to Ghidra's external address space; they are import targets, not executable
virtual addresses. The binary hash in the manifest is part of every node's
identity. TSV multivalued cells are JSON arrays; missing addresses are empty
cells. The common table columns and edge kinds match issue 33's comparison
contract, but no comparison verdict is made here.

`direct-call` and `resolved-indirect-call` require typed provider references and
a reported call site. Cross-function jumps remain `candidate` unless independent
instruction evidence establishes a tail call. `provider-untyped` preserves a
callee relationship when there is no corresponding typed call reference; its
call-site cell stays empty. `unresolved` records a reported call site without a
known target. A static edge does not prove execution, execution order, playback
order, or a connection between two data structures.

Ghidra labels the setter's final `b` as an unconditional call. A reviewed
instruction-backed note reclassifies that edge as `tail-call` in the comparison
table while preserving the native response. Other direct-call rows retain
Ghidra's classification; the single reviewed tail call is not a whole-program
tail-call count.

`analyzed` means the requested provider operations completed with reported
coverage; it does not prove that Ghidra included every compiler-emitted block.
An early inspection of [PR 35](https://github.com/gwhizoftv/finalerev/pull/35)
found cleanup/unwind call sites `0x10026edac`, `0x10026edb4`, `0x100271450`,
and `0x100271458` in its LLVM output that are absent here. Ghidra's setter
instruction window ends at `0x100271444`. The independent REA tables preserve
this gap for later comparison, including investigation of function boundaries.

Class facts keep their original evidence and **slot** markers. An observed
field extent is not an exact size; `unknown_return_t` is not a known `void`
return; packed draft headers do not establish the original ABI. Shared-address
template aliases remain aliases, not separate machine-code bodies. Neither a
vtable slot nor a parameter type creates a call edge.

## Reproduction

Use the pinned toolchain described in [TOOLING.md](../../TOOLING.md). From the
repository root, choose a **new** directory in the existing evidence store:

```sh
scripts/finale-env.sh sh
capture="$FINALEREV_WORK/evidence/issue-34/capture-new"
inventory="$FINALEREV_WORK/evidence/issue-34/inventory.json"
PYTHONDONTWRITEBYTECODE=1 python3 scripts/rea_call_graph.py inventory "$inventory"
node scripts/rea-call-graph.mjs "$capture" "$inventory" --jobs 4
PYTHONDONTWRITEBYTECODE=1 python3 scripts/rea_call_graph.py render "$capture"
PYTHONDONTWRITEBYTECODE=1 python3 scripts/rea_call_graph.py check
```

The capture verifies the binary hash before opening it and explicitly selects
Ghidra. It queries the union of the shared function inventory and REA's inventory,
including disconnected functions. Each address receives one callee query and
one outgoing typed-reference query; only the focused examples use native
`get_call_graph`. Successful requests can be reused after interruption with
`--resume`; the identity and inventory hashes must still match. Resume starts
a fresh temporary Ghidra session and appends to the original response log.

REA's default 10 MB MCP response budget was too small for `list_procedures` on
this executable. The collector uses the supported 64 MiB transport setting on
both ends. If REA still returns a retained-evidence reference, the collector
uses `export_evidence_bundle`, preserves the original error response, and records
the recovered evidence's hash and location. It never truncates an inventory.
Raw captures, retained evidence, and export bundles stay outside Git; their
hashes are recorded in the manifest. REA's temporary Ghidra project is not the
saved project, and this capture does not update that saved project.

One reference record for `FinaleTestBuildSymbolListTest::run` alone is about
96 MB because Ghidra repeats its non-contiguous body ranges across references.
The bundle reader streams records instead of loading the entire export into
one Node string. The checked-in capture includes the initial transport failures,
recovery, and resumes; historical failures remain in `coverage.json` even when
the final function query succeeded.

Ghidra completed default auto-analysis but emitted register-analysis warnings
and Objective-C analyzer exceptions, preserved in the raw failure diagnostics.
Its automatic language/compiler selection was
`AARCH64:LE:64:AppleSilicon:swift`; this capture leaves that default unchanged.
Completion does not mean every analyzer succeeded. Tuning or repairing the
provider's analysis is outside this issue.

Rendering reads captured evidence and the baseline documentation without
opening the binary or running REA. It never rewrites `notes.json`; each note
must still match the binary, baseline, function address, symbol alias, and
captured evidence IDs. For a new capture whose evidence IDs change, review
the notes and deliberately update their evidence references. Class facts
continue to use [the shared annotation table](../../classes/annotations.tsv).

The focused hermetic tests are `python3 scripts/test_rea_call_graph.py`.
`scripts/check.sh` includes these and the generated artifact integrity check
alongside the repository's existing required checks. Native static analysis
does not establish complete dynamic dispatch, runtime callbacks, or actual
playback behavior; unresolved and partial results remain visible for later work.
