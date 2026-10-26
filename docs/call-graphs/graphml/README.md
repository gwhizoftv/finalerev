# Finale's static call graph (LLVM disassembly, GraphML)

[Component origins](../../THIRD-PARTY.md) are recorded separately in [origins.tsv](../origins.tsv), keyed by binary SHA-256 and address. The shared functions.tsv and edges.tsv columns are unchanged.

The static call graph of Finale's main executable, made for
[issue 33](https://github.com/gwhizoftv/finalerev/issues/33). Its edges come
only from Apple's LLVM disassembly of the pinned binary; nothing is taken from
REA or from the companion REA graph ([issue 34](https://github.com/gwhizoftv/finalerev/issues/34)).
Its nodes carry the function, class and source-file facts already documented
in [SOURCE-FILES.md](../../SOURCE-FILES.md) and [CLASSES.md](../../CLASSES.md),
at documentation baseline `f799e14a80c0b26f578e554945c9aebe1392ec53`.

## Files

| File | Contents |
| --- | --- |
| `finale.graphml.gz` | The graph: a directed GraphML multigraph, gzipped (`gunzip -k finale.graphml.gz` gives `finale.graphml`). |
| `functions.tsv` | Shared comparison table: one row per function and import stub. |
| `edges.tsv` | Shared comparison table: one row per call site. |
| `class-records.json` | Class facts the nodes refer to by class name: page, size and its evidence, observed field extent, bases, vtable slots, fields, statics and hand-written annotations. |
| `call-annotations.tsv` | Curated call facts. This is the one hand-edited file here, and regeneration keeps it. |
| `examples/` | Focused views as Graphviz `.dot` sources and rendered `.svg` images. |
| `manifest.json` | Binary and tool versions, commands, generation time, counts, coverage, output hashes, evidence-store files and validation results. |

## Identity

- **A node is a code address in the binary** whose SHA-256 is
  `ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c`,
  written as its preferred (unslid) address, such as `0x10026ed1c`. The node
  keeps every symbol alias at that address, because identical code is folded
  into one copy with several names.
- **An import is identified by its stub** in `__TEXT,__stubs`, such as
  `0x100b2736c` for `std::mutex::unlock`, with the imported symbol as its alias
  (`__ZNSt3__15mutex6unlockEv`). A graph built by another tool may identify
  imports by symbol name instead, so a comparison should match imports through
  the `aliases` column.
- **An edge is one call-site instruction,** and its GraphML `id` is that
  instruction's address. Two calls from the same caller to the same callee
  are two edges. Self-calls and cycles are kept.
- **A computed transfer that could not be resolved** points at the node
  `unresolved-target`, which is not a function. Its `edges.tsv` row has an
  empty `callee_address`. No destination is invented.

## Edge kinds

| Kind | Instruction | Meaning |
| --- | --- | --- |
| `direct-call` | `bl` to a function start or an import stub | A call. |
| `tail-call` | Unconditional `b` to another function's start or an import stub, or `br` through a resolved register | A transfer that leaves the function and does not return to it. |
| `resolved-indirect-call` | `blr` whose register holds a traced constant (`adrp`/`add`, `adr`) or a pointer loaded from data, including an import's GOT slot | A call whose target is known. |
| `candidate` | A conditional branch to another function; any branch into the middle of a function; a branch between a function and its own cold part | A transfer between functions that is not proven to be a call. |
| `unresolved` | `blr` or `br` whose register is not traced | A computed call or jump with unknown target. The evidence says where the register came from, for example a load through another loaded pointer, as a virtual call does. |
| `provider-untyped` | (not used) | Reserved for the REA graph, whose provider does not type its relationships. |

A `br` preceded by an `adr` in the same instruction window is a jump table
inside its function. It is counted in the manifest and is not an edge.

## GraphML attributes

Data elements equal to their key's `<default>` are left out, so most edges are
a single empty `<edge>` element.

| Key | For | Meaning |
| --- | --- | --- |
| `address` | node | Preferred address. |
| `node_kind` | node | `function` (default), `cold-part`, `import-stub` or `unresolved-target`. |
| `aliases` | node | JSON array of demangled names. C++ parameter types and `const` are part of each name. |
| `function_type`, `linkage`, `size` | node | As on the source-file pages. A size is the distance to the next function start. |
| `cold_part_of` | node | For a cold part, its parent function's address. |
| `source_range`, `source_file`, `source_page` | node | The source-file range that holds the function and its page. |
| `classes` | node | JSON array of owning classes or namespaces; each is a key in `class-records.json`. |
| `returns`, `returns_evidence` | node | A return type only where the binary records one (a template's name or an Objective-C encoding). Otherwise both are absent: `unknown_return_t` in the draft headers is a placeholder, not `void`. |
| `objc_signature` | node | For Objective-C methods: return and argument types from the runtime encoding, with selector labels. |
| `analysis_status` | node | `analyzed` (default), `failed`, `import-stub`, or `not a function`. |
| `import_symbol` | node | For a stub, the imported symbol. |
| `annotations` | node, edge | JSON array of rows from `call-annotations.tsv`. |
| `kind`, `evidence` | edge | Edge kind (default `direct-call`) and the instruction-level evidence (default `bl to function start`). |

The graph element records the binary's SHA-256, the documentation baseline
and the address space.

## Facts and their limits

- **Class sizes** in `class-records.json` keep their evidence kind: `exact`,
  `allocation`, `at most` or `layout`. An `observed_field_extent` only shows
  how far accesses reach; it is not a size.
- **The draft headers' packed layouts and placeholder types** are not ABI
  declarations. Field types and names are slots unless annotated.
- **Vtable slots, parameter types and class membership** are facts about a
  function. None of them is an edge: only an instruction makes an edge.
- **Hand-written class facts** come from
  [`docs/classes/annotations.tsv`](../../classes/annotations.tsv), and
  call-specific ones from `call-annotations.tsv`. The checks reject a call
  annotation whose subject is no longer a function or call site in this graph.

## Reproduce and check

```bash
# Regenerate everything from the pinned binary; also writes raw evidence to
# $FINALEREV_WORK/evidence/issue-33/ and validates the GraphML.
scripts/finale-env.sh python3 scripts/call_graph.py --write

# Hermetic: read the committed outputs back (run by scripts/check.sh).
python3 scripts/call_graph.py --structure-only

# Full: regenerate in memory and compare with the committed outputs.
scripts/finale-env.sh python3 scripts/call_graph.py
```

`--write` needs Graphviz (`dot`) for the SVG views, `xmllint` and the pinned
GraphML schema in the evidence store, and `networkx` in
`$FINALEREV_TOOLS/callgraph-venv` for the readback test. The schema comes from
JGraphT at commit `e35872f77d6372356ffcf59430e1a36c3a8e7466`, because
graphml.graphdrawing.org served an out-of-service page when this was built.

<!-- Everything below this line is generated by scripts/call_graph.py --write. -->

## Summary

| Property | Value |
| --- | --- |
| Functions in the inventory | 50,177, all analyzed; 0 failed |
| Import stubs | 915 |
| Edges (call sites) | 372,098: direct-call 305,997, resolved-indirect-call 220, tail-call 12,952, candidate 31,320, unresolved 21,609 |
| Distinct resolved caller/callee pairs | 182,271; 40,933 pairs have more than one call site |
| Self-call sites | 290 |
| Jump-table `br` inside functions (not edges) | 1,167 |
| Call annotations | 6 rows in [call-annotations.tsv](call-annotations.tsv) |
| Schema validation | `xmllint` exit 0: $FINALEREV_WORK/evidence/issue-33/finale.graphml validates |
| networkx 3.4.2 readback | 51,093 nodes, 372,098 edges; 2 parallel edges setPlaybackLatency → refreshMarkers; 2 aliases at the target |

## Spot checks

Previously observed sites from the issue, checked against this extraction. A site that does not match is reported, not adjusted.

| Check | Caller | Callee | Call site | Expected kind | Result | Observed |
| --- | --- | --- | --- | --- | --- | --- |
| LoadEntry(int, HENTRY&) calls the FinEntry overload | `0x10026ed1c` | `0x10026ecbc` | any | direct-call | verified | 0x10026ed50 direct-call to 0x10026ecbc (bl to function start) |
| LoadEntry(int, HENTRY&) calls HENTRY::ConvertFinEntry | `0x10026ed1c` | `0x10026edb8` | any | direct-call | verified | 0x10026ed68 direct-call to 0x10026edb8 (bl to function start) |
| setPlaybackLatency calls refreshMarkers, first site | `0x1002713f4` | `0x10027145c` | `0x100271424` | direct-call | verified | 0x100271424 direct-call to 0x10027145c (bl to function start) |
| setPlaybackLatency calls refreshMarkers, second site | `0x1002713f4` | `0x10027145c` | `0x100271430` | direct-call | verified | 0x100271430 direct-call to 0x10027145c (bl to function start) |
| setPlaybackLatency locks its mutex through an import stub | `0x1002713f4` | an import | `0x100271414` | direct-call | verified | 0x100271414 direct-call to 0x100b27360 (bl to import stub __ZNSt3__15mutex4lockEv) |
| setPlaybackLatency tail-transfers to the mutex unlock import | `0x1002713f4` | an import | `0x100271444` | tail-call | verified | 0x100271444 tail-call to 0x100b2736c (b to import stub __ZNSt3__15mutex6unlockEv) |

## Focused examples

### Entry load and save

Rendered: [examples/entry-load-and-save.svg](examples/entry-load-and-save.svg) · Graphviz source: [examples/entry-load-and-save.dot](examples/entry-load-and-save.dot). Solid arrows are direct calls; dashed arrows are tail calls and candidates; stadium shapes are imports.

```mermaid
flowchart LR
  n0["edb::FinEntry::operator=(edb::FinEntry const&)<br/>0x10026de10"]
  n1["edb::eDocList::LoadEntry(int, HENTRY&) const<br/>0x10026e378"]
  n2["edb::EntryRecordList::LoadEntry(int, edb::FinEntry&) const<br/>0x10026ecbc"]
  n3["edb::EntryRecordList::LoadEntry(int, HENTRY&) const<br/>0x10026ed1c"]
  n4["HENTRY::ConvertFinEntry(int, edb::FinEntry const&)<br/>0x10026edb8"]
  n5(["import __Unwind_Resume<br/>0x100b26ee0"])
  n6(["import __ZdaPv<br/>0x100b2748c"])
  n7(["import _bzero<br/>0x100b27648"])
  n1 -.->|"0x10026e3c4 tail-call"| n3
  n2 -->|"0x10026ed0c direct-call"| n0
  n3 -->|"0x10026ed50 direct-call"| n2
  n3 -->|"0x10026ed68 direct-call"| n4
  n3 -->|"0x10026ed7c direct-call"| n6
  n3 -->|"0x10026edac direct-call"| n6
  n3 -->|"0x10026edb4 direct-call"| n5
  n4 -->|"0x10026ee5c direct-call"| n7
```

| Call site | Caller | Callee | Kind | Evidence |
| --- | --- | --- | --- | --- |
| `0x10026e3c4` | edb::eDocList::LoadEntry(int, HENTRY&) const | edb::EntryRecordList::LoadEntry(int, HENTRY&) const | tail-call | b to function start |
| `0x10026ed0c` | edb::EntryRecordList::LoadEntry(int, edb::FinEntry&) const | edb::FinEntry::operator=(edb::FinEntry const&) | direct-call | bl to function start |
| `0x10026ed50` | edb::EntryRecordList::LoadEntry(int, HENTRY&) const | edb::EntryRecordList::LoadEntry(int, edb::FinEntry&) const | direct-call | bl to function start |
| `0x10026ed68` | edb::EntryRecordList::LoadEntry(int, HENTRY&) const | HENTRY::ConvertFinEntry(int, edb::FinEntry const&) | direct-call | bl to function start |
| `0x10026ed7c` | edb::EntryRecordList::LoadEntry(int, HENTRY&) const | import __ZdaPv | direct-call | bl to import stub __ZdaPv |
| `0x10026edac` | edb::EntryRecordList::LoadEntry(int, HENTRY&) const | import __ZdaPv | direct-call | bl to import stub __ZdaPv |
| `0x10026edb4` | edb::EntryRecordList::LoadEntry(int, HENTRY&) const | import __Unwind_Resume | direct-call | bl to import stub __Unwind_Resume |
| `0x10026ee5c` | HENTRY::ConvertFinEntry(int, edb::FinEntry const&) | import _bzero | direct-call | bl to import stub _bzero |

### MIDIQUEUE

Rendered: [examples/midiqueue.svg](examples/midiqueue.svg) · Graphviz source: [examples/midiqueue.dot](examples/midiqueue.dot). Solid arrows are direct calls; dashed arrows are tail calls and candidates; stadium shapes are imports.

```mermaid
flowchart LR
  n0["SetPlaybackLatency(float)<br/>0x1000d2fd8"]
  n1["emidi::MIDIQUEUE::setPlaybackLatency(double)<br/>0x1002713f4"]
  n2["void emidi::MIDIQUEUE::refreshMarkers‹std::map‹int, emidi::… (+1 alias)<br/>0x10027145c"]
  n3["emidi::MIDIQUEUE::addMeasureMarkerFromPacket(emidi::MIDIPAC…<br/>0x1002715c8"]
  n4["emidi::MIDIQUEUE::addTempoChangeFromPacket(emidi::MIDIPACKE…<br/>0x100271688"]
  n5["std::map‹int, emidi::MIDIPACKET, std::less‹int›, std::alloc… (+1 alias)<br/>0x10027199c"]
  n6["std::__tree‹ProcessObserver*, std::less‹ProcessObserver*›, … (+8 aliases)<br/>0x100271ae4"]
  n7(["import __Unwind_Resume<br/>0x100b26ee0"])
  n8(["import __ZNSt3__15mutex4lockEv<br/>0x100b27360"])
  n9(["import __ZNSt3__15mutex6unlockEv<br/>0x100b2736c"])
  n0 -->|"0x1000d3008 direct-call"| n1
  n0 -->|"0x1000d3014 direct-call"| n1
  n0 -->|"0x1000d3020 direct-call"| n1
  n0 -->|"0x1000d302c direct-call"| n1
  n0 -->|"0x1000d3038 direct-call"| n1
  n0 -.->|"0x1000d3050 tail-call"| n1
  n1 -->|"0x100271414 direct-call"| n8
  n1 -->|"0x100271424 direct-call"| n2
  n1 -->|"0x100271430 direct-call"| n2
  n1 -.->|"0x100271444 tail-call"| n9
  n1 -->|"0x100271450 direct-call"| n9
  n1 -->|"0x100271458 direct-call"| n7
  n2 -->|"0x10027146c direct-call"| n5
  n2 -->|"0x100271484 direct-call"| n6
  n3 -->|"0x100271654 direct-call"| n2
  n4 -->|"0x1002716ec direct-call"| n2
```

| Call site | Caller | Callee | Kind | Evidence |
| --- | --- | --- | --- | --- |
| `0x1000d3008` | SetPlaybackLatency(float) | emidi::MIDIQUEUE::setPlaybackLatency(double) | direct-call | bl to function start |
| `0x1000d3014` | SetPlaybackLatency(float) | emidi::MIDIQUEUE::setPlaybackLatency(double) | direct-call | bl to function start |
| `0x1000d3020` | SetPlaybackLatency(float) | emidi::MIDIQUEUE::setPlaybackLatency(double) | direct-call | bl to function start |
| `0x1000d302c` | SetPlaybackLatency(float) | emidi::MIDIQUEUE::setPlaybackLatency(double) | direct-call | bl to function start |
| `0x1000d3038` | SetPlaybackLatency(float) | emidi::MIDIQUEUE::setPlaybackLatency(double) | direct-call | bl to function start |
| `0x1000d3050` | SetPlaybackLatency(float) | emidi::MIDIQUEUE::setPlaybackLatency(double) | tail-call | b to function start |
| `0x100271414` | emidi::MIDIQUEUE::setPlaybackLatency(double) | import __ZNSt3__15mutex4lockEv | direct-call | bl to import stub __ZNSt3__15mutex4lockEv |
| `0x100271424` | emidi::MIDIQUEUE::setPlaybackLatency(double) | void emidi::MIDIQUEUE::refreshMarkers<std::map<int, emidi::… (+1 alias) | direct-call | bl to function start |
| `0x100271430` | emidi::MIDIQUEUE::setPlaybackLatency(double) | void emidi::MIDIQUEUE::refreshMarkers<std::map<int, emidi::… (+1 alias) | direct-call | bl to function start |
| `0x100271444` | emidi::MIDIQUEUE::setPlaybackLatency(double) | import __ZNSt3__15mutex6unlockEv | tail-call | b to import stub __ZNSt3__15mutex6unlockEv |
| `0x100271450` | emidi::MIDIQUEUE::setPlaybackLatency(double) | import __ZNSt3__15mutex6unlockEv | direct-call | bl to import stub __ZNSt3__15mutex6unlockEv |
| `0x100271458` | emidi::MIDIQUEUE::setPlaybackLatency(double) | import __Unwind_Resume | direct-call | bl to import stub __Unwind_Resume |
| `0x10027146c` | void emidi::MIDIQUEUE::refreshMarkers<std::map<int, emidi::… (+1 alias) | std::map<int, emidi::MIDIPACKET, std::less<int>, std::alloc… (+1 alias) | direct-call | bl to function start |
| `0x100271484` | void emidi::MIDIQUEUE::refreshMarkers<std::map<int, emidi::… (+1 alias) | std::__tree<ProcessObserver*, std::less<ProcessObserver*>, … (+8 aliases) | direct-call | bl to function start |
| `0x100271654` | emidi::MIDIQUEUE::addMeasureMarkerFromPacket(emidi::MIDIPAC… | void emidi::MIDIQUEUE::refreshMarkers<std::map<int, emidi::… (+1 alias) | direct-call | bl to function start |
| `0x1002716ec` | emidi::MIDIQUEUE::addTempoChangeFromPacket(emidi::MIDIPACKE… | void emidi::MIDIQUEUE::refreshMarkers<std::map<int, emidi::… (+1 alias) | direct-call | bl to function start |

Annotations:

- `0x1002713f4` stores its argument: the double argument is stored at this+0xa0; the member name and the latency units are unknown (str d8, [x20, #0xa0] at 0x100271418, where d8 = d0 (0x100271404) and x20 = this (0x100271408))
- `0x1002713f4` mutex member: a std::mutex at this+0x48; the member name is unknown (add x19, x0, #0x48 at 0x10027140c is passed to std::mutex::lock at 0x100271414 and to std::mutex::unlock at 0x100271444)
- `0x100271414` locks: the mutex at this+0x48 (mov x0, x19 at 0x100271410, where x19 = this+0x48)
- `0x100271424` second argument: this+0xa8, a std::map by the parameter type; which of the two folded aliases applies is unknown (add x1, x20, #0xa8 at 0x10027141c)
- `0x100271430` second argument: this+0x88, a std::map by the parameter type; which of the two folded aliases applies is unknown (add x1, x20, #0x88 at 0x100271428)
- `0x100271444` unlocks by tail transfer: the mutex at this+0x48 (mov x0, x19 at 0x100271434, then b to the std::mutex::unlock import stub)
