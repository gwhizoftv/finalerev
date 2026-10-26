# Finale's live score memory graph

This is the runtime companion to [SCORE-STRUCTURE.md](SCORE-STRUCTURE.md),
investigated for [issue 20](https://github.com/gwhizoftv/finalerev/issues/20)
on **2026-10-25 PDT / 2026-10-26 UTC**. The structure guide used was commit
`9ef011bbe962210b1fa15d1da8cba6cfb7cb4d8e`, file SHA-256
`42f8e59f497ad5471306ae52855ba2a4d676d8d9f5f683a25eb9c43f60e73d45`.
Its names remain symbol evidence; the stronger conclusions below have separate
instruction, capture and operation evidence. The [glossary](GLOSSARY.md)
defines the Finale abbreviations and the platform and toolchain terms used here.

The main results are an embedded page-table vector, an integer-keyed tree map
on the entry-record load/save path, and a controlled Scroll View comparison:
the page vector becomes empty while retaining its allocation, with unchanged
saved score XML. A single pitch edit and Undo were also captured and compared.
No live entry address has yet been matched to a particular persistent entry ID.

**XML is the serialized comparison surface here, not an asserted live score
representation.** `MusxFile.enigmaXML` is our reader's inspection tree. Finale's
examined runtime paths use native C++ records and containers. The existing
[load-path investigation](PROCESS-RESULTS.md#targeted-static-analysis) concerns
decoding/parsing on file access; neither that work nor this experiment establishes
that Finale keeps its working score as an XML DOM. See the existing
[Crosswalk to the .musx model](SCORE-STRUCTURE.md#crosswalk-to-the-musx-model)
for the broader vocabulary and current Swift boundary.

## Evidence and interpretation

The executable was `/Applications/Finalecopy.app/Contents/MacOS/Finale`,
**27.4.1.146**, running **arm64**, on **macOS 26.4.1 (25E253)**. SIP was enabled
before and after every full capture. The universal executable SHA-256 is
`49a550b033deb1d7d32920db66264a96c12ce65f873aea2ac8ec90eec9df4dc9`; the matching
arm64 analysis slice is
`ae22f1b3604de365256a2e932a3309a06216421ac7975906facc48da952aec8c`.
Static instructions came from the persistent **Ghidra 12.1.4** project described
in [TOOLING.md](TOOLING.md#persistent-ghidra-project), opened with `-readOnly
-noanalysis`. No executable, app bundle or security configuration was modified.

Use these statuses independently: **observed** means a tool reported an
allocation/reference or saved value; **statically corroborated** means matching
instructions support the interpretation; **behaviorally corroborated** means a
controlled operation supports it; **hypothesis** is an explanation still needing
a discriminating observation; **unknown** means no mapping was established.
An edge can have more than one status. None automatically establishes ownership.

All evidence is local under `$FINALEREV_WORK/evidence/issue-20/`, default
`~/.local/share/finalerev/work/evidence/issue-20/`. Paths below are relative to
that directory. `I` abbreviates `initial-20261026`; `R` abbreviates
`fixture-n5rbz1fw/capture-uxo9hriz`; `E` abbreviates `investigation-20261026`.
The manifests contain full paths, timestamps, commands, exit statuses, hashes
and byte counts. Raw graphs, XML, scores and process reports stay outside Git.
The instruction and reference extracts in this document are the reviewed subset.

| Evidence | SHA-256 |
| --- | --- |
| `I/preservation-manifest.json` | `25a2f0cbb7d6feea4a2b32a95e305bcd70d8308025a5c04f16049ddc14d27fda` |
| `I/finalerev-memory-16swr5_w/score-loaded.memgraph` | `ad7034d0931c95aae60a776bbba7875af4c6e2295ba47e902bba25a2ad146860` |
| `R/manifest.json` | `d08e540ee8f1ecfcb0bba897fdaa81dacaca15190c13414ef5966b9f0f0b3f05` |
| `R/score-loaded.memgraph` | `97f3aefd1dc0d52f10d10974585afb5c395aa1a2f213fcc6bf5e8006c5dac396` |
| `fixture-n5rbz1fw/closed-s9glw0sn/manifest.json` | `ce97f5e8d7e7eba50fc7b5f6f4f7d5f392d84cf7d948604c769b5d7f49e68d19` |
| `E/artifact-manifest.json` (591 retained artifacts) | `dc24c946b7f8d3d1d621abac8b9dba3899af82213be49f6affd231fd63b517c9` |
| `E/comparison/result.json` | `bf723c525692dca68f843a4b33375d14bd3fa04a13114156a289d9b52f155ea2` |
| `E/runtime-summary.json` | `a8c07fd9563c480e848e41ab3a1dc349c4723659c56704f26332d9e4515600b8` |
| `E/experiment.json` | `f4f674a717a2c3f01a1ba2191b7575ffba6414fa745a596fdb83161055e8dfa0` |
| `E/static/source-file-map.json` | `15bf553f847c1088c120629606cf31a6492e8e98f89f1ee112882e184fff4e6c` |

Issue 19 preserved the original temporary captures before this investigation.
All **32** preserved artifacts were rechecked against its manifest; none was
missing or changed (`E/preservation-verification.json`). Do not create a second
evidence store. The new manifest pins the static extraction scripts/logs,
per-function instructions, comparison procedures, all four captures and their
manifests, reviewed GUI evidence and cleanup. Open/Save panel inventories were
excluded from the retained GUI evidence.

### Completed access and lifecycle observations

The original LLDB attempt **failed**. The preserved kernel denial says
debugserver “may not get the task control port” because Finale is hardened,
lacks `get-task-allow`, and debugserver “is not a declared read-only debugger”.
See `I/finalerev-attach-h6ze6kcy/{lldb-attach.txt,denial-excerpt.txt}`. This was
an observed denial, not a predicted restriction; attachment was not retried.

`sample`, `vmmap -summary`, `heap -noContent`, `leaks -outputGraph`, and offline
`leaks -debug=layout`/`-traceTree` succeeded in both the original investigation
and the new baseline. Those successes do not demonstrate debugger control or a
usable entry-scalar read. A `.memgraph` is an allocation/reference snapshot, not a full
raw-memory dump or an automatically importable Ghidra program.

The fresh Tutorial 2a capture began **05:59:27 UTC**, with just the disposable
score open; its close control began **06:00:55 UTC**. The stock source and copy
both had SHA-256
`43c09864c68e45a6f740fcb06eb8518d8379e3203631c80b5b3376f3b36dbd8c` and remained
unchanged. These counts repeat the original open/close result:

| Heap label | Open: original and repeat | After closing: original and repeat |
| --- | ---: | ---: |
| `edraw::EPageMgr` | 1 | 0 |
| `edraw::Page_Object` | 1 | 0 |
| `edb::MeasSpecListMgr` | 1 | 0 |
| `edraw::ENTREPORT` | 49 | 0 |
| `edraw::NOTEREPORT` | 216 | 0 |

These are **identified allocation counts**, not counts of C++ elements, pages,
entries or musical notes. The controls associate these allocations with the
document lifecycle, without establishing every object's owner or lifetime.

## Page / Object and page table

Every capture resolved the PID and object addresses afresh. This session reused
the existing Finale process, so it is a repeat capture, not an independent
launch/ASLR trial. `sample` and `vmmap` agreed on runtime base `0x100570000`;
`otool -l` gave preferred `__TEXT` base `0x100000000`, hence slide `0x570000`.
For a verified address inside this image, add/subtract that slide. Never apply
it to a heap allocation. These addresses describe these captures only.

The original `EPageMgr` was `0x115165f90`; the fresh one was `0x136c2c110`.
Both were labeled 656-byte allocations. The global at static `0x102959850`
became runtime `0x102ec9850`, and both graphs reported it referencing the
manager. The repeated page-buffer address was `0x6000021c61c0`, replacing the
original `0x600002147720`.

The first +480 lead is now **statically corroborated as a container buffer
start**, rather than a field that owns one separately allocated page object:

| Static function | Exact instruction evidence | Established interpretation |
| --- | --- | --- |
| `edraw::EPageMgr::GetEPageMgr()` `0x1007ee824` | `0x1007ee824 adrp x8,0x102959000`; `0x1007ee828 ldr x0,[x8,#0x850]` | Returns the `pCurEPage` global's value, matching the scanned global reference and ASLR calculation. |
| `EPageMgr` constructor C2 `0x1007f0bac` | `0x1007f0bc0 mov x19,x0`; `0x1007f0c40 add x0,x19,#0x1d8`; `0x1007f0c44 bl 0x100938660` | Calls `Page_Table` construction on an embedded region at manager +472. C1 at `0x100938660` branches to C2 at `0x1009385f8`. |
| `edraw::Page_Table` C2 `0x1009385f8` | `0x100938614 str x20,[x0]` installs the `FinVector<Page_Object>` vtable address; `0x100938624 stur q0,[x19,#0x8]`, `0x100938628 stur q0,[x19,#0x18]` initialize storage | The page table begins with the vector representation; its +8 corresponds to manager +480. No original member name is recovered. |
| `FinVector<edraw::Page_Object>::AddItem(...)` `0x100938d4c` | `0x100938d68 ldr x9,[x21,#0x8]!`; `0x100938d6c ldp x8,x10,[x21,#0x8]`; `0x100938d8c cmp x8,x10`; `0x100938dd8 add x8,x8,#0x48`; `0x100938ddc str x8,[x0,#0x10]` | Table +8/+16/+24 are begin/end/capacity-end. Appending advances end by **72 bytes**. The full-capacity branch calls `std::__1::__split_buffer<Page_Object>` and the vector's buffer-swap routine. |
| `EPageMgr::GetPageRange(short&,short&) const` `0x1007f0ae0` | `0x1007f0af4 ldp x9,x10,[x0,#0x1e0]`; `0x1007f0af8 sub x8,x10,x9`; `0x1007f0b30 mov w10,#0x48` | Consumes the same begin/end pair and indexes page elements at a 72-byte stride. |
| `EPageMgr` destructor D2 `0x1007f0e2c` | `0x1007f0ed8 add x8,x19,#0x1d8`; `0x1007f0ef4 add x0,x19,#0x1e0`; `0x1007f0ef8 bl 0x100251f78` | Tears down the embedded vector storage. The callee has a `__vector_base<Page_Object>` destructor alias. This supports storage ownership on this path, not ownership of every scanned target. |

Instructions are in `E/static/output/`, `target/` and `page-table/`, named by
function address. In particular, `target/100938d4c.asm.txt` has SHA-256
`4b4b36737f9b38fa27ff00571caad8889ec0af89b6f8652e1eb734261c3de244`.
Ghidra's decompiler selected an unrelated `FCTreeControlItemToInsert` alias
for the shared destructor at `0x100251f78`. `nm` retains aliases for that type,
`Tuplet_Object` and `Page_Object` at the **same address**. Instructions and the
caller/type-specific symbols take precedence over an arbitrary decompiler label.

In both Tutorial captures, end minus begin was **144 bytes**, consistent with
two active 72-byte elements inside one identified allocation. The end/capacity
addresses coincided with another allocation labeled `CG::DisplayListEntryPath`.
Those scanned edges are one-past boundaries, not evidence that the page table
contains or owns that unrelated object. In the one-page fixture below, an
80-byte allocation contains a 72-byte active span: allocator size is not `sizeof`.

`PageSpec` is a persistent formatting-record family. This investigation does
not equate it with `Page_Object`, the page table's drawing element. References
between the manager, `MusicGlobalsRec`, shared `egraf::DISPLIST` storage,
`IMTRACKER` and other drawing objects remain observed separately from their
unrecovered field/ownership semantics.

```mermaid
flowchart TD
  G["pCurEPage: module global"] -->|"observed + statically corroborated"| M["EPageMgr"]
  M -->|"statically corroborated: embedded at +0x1d8"| T["Page_Table / FinVector of Page_Object"]
  T -->|"observed + static: begin/end/capacity at +8/+16/+24"| B["Contiguous page drawing buffer; stride 72"]
  V["Page View → Scroll View"] -->|"behaviorally corroborated: end becomes begin; capacity retained"| T
  M -.->|"observed scanned references; meanings incomplete"| D["DISPLIST / IMTRACKER / drawing objects"]
  P["Serialized PageSpec records"] -.->|"unknown record-to-object identity mapping"| B
  L["EntryRecordList"] -->|"statically corroborated: integer-keyed ordered tree"| F["FinEntry values"]
  F -->|"statically corroborated: counted six-byte payload copy"| H["HENTRY working representation"]
  F -.->|"unknown live identity / projection mapping"| R["ENTREPORT / NOTEREPORT drawing allocations"]
```

## Measure / Measure record

The historical `MeasSpecListMgr` was a 64-byte allocation at `0x600000b17100`.
Its graph reported `OtherTagRecord` references at +7048/+7064 and a
`DetailTagRecord` reference at +1952, with outgoing references at +40/+48/+56.
These remain scanned references, not named fields or recovered `MSPEC` records.

In the minimal fixture it was `0x600000a7c340`, still 64 allocated bytes, with
two incoming references from `OtherTagRecord` +7048/+7064 and an outgoing
+40 reference to a 144-byte unlabeled allocation. The historical DetailTagRecord
edge and +48/+56 targets were **not** reproduced there. This variation is
recorded in `E/{baseline,pitch,undo,view}/extra-inspection/measure-manager-layout.txt`;
absence of a scanned edge does not establish a null field or absent record.

The saved score has `others/measSpec cmper="1"` and a separate linked-part
record `cmper="1" part="1" shared="true"`. No scalar in that runtime allocation
was shown to be `cmper=1`; do not use the manager's address as a measure ID.

## Note, stem, flag, and beam / Entry and note

### What kind of in-memory entry database?

The examined entry-store path is a **custom native record layer backed by an
ordered C++ tree map keyed by an integer**, with `edb::FinEntry` values.
This conclusion goes beyond the name `EntryRecordList`:

| Function / instruction address | What the instructions establish |
| --- | --- |
| `edb::eDocList::LoadEntry(int,HENTRY&) const`, `0x10026e378` | Selects a current-document record, then `0x10026e3c0 add x0,x8,#0x100` and `0x10026e3c4 b 0x10026ed1c` dispatch to its embedded entry-list path. This is static routing, not identification of the active heap document. |
| `EntryRecordList::LoadEntry(int,FinEntry&) const`, `0x10026ecbc` | Loads a tree root at list +0x10; `0x10026ecd0 ldr w10,[x9,#0x20]` reads a node key, compares it with the requested integer, and `0x10026ece0 ldr x9,[x9,w10,UXTW #3]` follows one of two child links. On an exact match, `0x10026ed04 add x1,x8,#0x28` selects the value and calls `FinEntry::operator=`. |
| `EntryRecordList::CreateEntry(int,FinEntry const&)`, `0x10026ea2c`; `SaveEntry(int,FinEntry const&)`, `0x10026ef4c` | Pass list +8 to the unique-key insertion helper at `0x10026fcd4`, then assign the `FinEntry` at node +0x28. Its mangled type names `std::__1::__tree`, `__value_type<int,edb::FinEntry>`, `__map_value_compare` and `less<int>`. These are map operations, not traversal of the musical next-entry chain. |
| `EntryRecordList::LoadEntry(int,HENTRY&)`, `0x10026ed1c` | Loads a temporary `FinEntry`, then calls `HENTRY::ConvertFinEntry(int,FinEntry const&)` at `0x10026ed68`. |
| `HENTRY::ConvertFinEntry`, `0x10026edb8` | Stores the requested integer at HENTRY +0; copies scalar fields; reads a count at FinEntry +0x20 and a buffer pointer at +0x10; copies consecutive **six-byte** payload elements into HENTRY +0x18 (`0x10026ee08`–`0x10026ee34`). The inverse `FinEntry(HENTRY const&)` path allocates/copies that counted buffer. This is evidence for distinct storage/working representations, not a recovered pitch-field layout. |
| `EntryRecordList::SaveEntry(HENTRY const&,UndoTransactionList&)`, `0x10026ee68` | Constructs a `FinEntry`, uses the integer-keyed tree, compares values and calls `UndoTransactionList::LogEditEntry` before updating on the accepted path. The call chain supports record-aware undo, without identifying the live transaction for this edit. |

The load extract `E/static/target/10026ecbc.asm.txt` is pinned at
`16e5527783ba3246edd2fc25bffe8afd8e879ff9a7a34c042a91817d10e1ae10`.
All offsets above belong to this build and these code paths. They are not a
complete class definition, storage-engine survey, concurrency model, or proof
of how every other record family is indexed.

There **is also musical linked sequencing**, evidenced independently in the
saved XML: entries 125, 126 and 127 have `prev/next` keys forming one chain.
This does not make the database one linked list of notes and accidentals.
The tree supplies lookup by entry ID; frame/entry links express sequence;
notes are contained within entries. `harmLev`/`harmAlt` and display-related
flags describe note properties in the serialized model. Which exact native
bytes represent those fields, and the layout of `TENTRY` versus `HENTRY` and
`ENOTE`, remain unverified. Stem/flag/beam data are not newly mapped here.

### Single pitch edit, Undo, and Scroll View

The native-authored fixture has **one staff, one measure, one pitched quarter
note (C5), a quarter rest and a half rest**. It was made from a disposable
stock default, SHA-256
`5f7260e83511625e78ccd61a2090af64dfb3a6593e501e74bff5f5f283132e81`.
The stock file was never edited. Setup and the pitch experiment were separated
by saving, closing and reopening the new baseline.

The native seed retained 127 serialized entries, including unused cached data.
Save As, close/reopen and a no-op save produced the baseline with seven entries:
the three active entries plus cached 1–4 associated with staff 32767. The full
seed/baseline comparison records 1,414 changed XML nodes, with `score.dat` the
only changed ZIP payload. This is an observed **setup normalization interval**,
not a universal normalization rule or an effect attributed to a single step.
No cached records are silently ignored in the later comparisons.

The active score-scope path is:

```text
details/gfhold (cmper1=1, cmper2=1; no part attribute)
  frame1=32
    → others/frameSpec (cmper=32, inci=0; no part attribute)
      startEntry=125, endEntry=127
        → entries/entry entnum=125 (prev=0, next=126)
          note id=1: harmLev=7, harmAlt=0
        → entry 126 (prev=125, next=127): quarter rest
        → entry 127 (prev=126, next=0): half rest
```

This path is established by XML and the existing reader's active model. It is
not a mapping from those keys to addresses in the process. Linked-part
`pageSpec`/`measSpec` records were retained and compared, not merged with the
score-scope records.

All four captures occurred **after native Save/Save As**, in the same document
session, with the observed URL and sole open document checked. Thus results
include any native-save effects; they do not isolate an unsaved instruction's
instantaneous allocations. Capture start times are UTC:

| State | Time | Saved XML / container result | Runtime result |
| --- | --- | --- | --- |
| Baseline, Page View | 06:06:52 | Entry 125/note 1 `harmLev=7`; three active entries | EPageMgr `0x114778db0`; page buffer `0x600003189f90`, active span 72, capacity span 72, allocation 80 bytes |
| Up diatonic second, Page View | 06:08:40 | `harmLev 7 → 8`; `sorted` appended to rests 126/127; every other ordered XML node unchanged. Only `score.dat` ZIP payload differs. | Same page addresses/spans and selected drawing allocation counts; UndoTransaction total bytes 22,592 → 22,896, count still 15 |
| Undo Diatonic Transposition, Page View | 06:09:47 | Complete ordered XML equals baseline, including removal of the two flags. Every ZIP payload equals baseline. | Same page addresses/spans/counts; UndoTransaction bytes remain 22,896, consistent with retained history but not proof of its internal ownership |
| Page View → Scroll View | 06:11:03 | Complete XML and every ZIP payload equal the Undo copy | Same page allocation, but **end = begin**; active span 0, capacity still 72. Unpaginated measure visibly displayed; control changes from “Page” to “Measure”. |

Across those states, heap labels reported one EPageMgr, one Page_Object
allocation, one MeasSpecListMgr, one ENTREPORT allocation and **three NOTEREPORT
allocations despite only one pitched note**. Counts alone cannot identify
notes or edits. Scroll View leaves the now-unused page buffer allocated; its
heap class label does not mean an active page element still exists there.
`E/runtime-summary.json` retains these counts, byte totals and exact graph lines.

The manager's relevant source offsets show the distinction directly:

```text
Page View:   +480 → buffer; +488 → buffer+72; +496 → buffer+72
Scroll View: +480 → buffer; +488 → buffer;    +496 → buffer+72
```

This behavior corroborates the static vector interpretation and separates
transient drawing state from persistent page formatting and musical records.
It establishes no general rule that every layout operation leaves XML unchanged.
The GUI was restored to Page View, the disposable score closed without saving,
and the Window menu verified empty; the final 06:12:23 control found none of
the five selected allocation labels. Both stock hashes and both binary hashes
were rechecked unchanged.

### Missing live identity observation

Offline `heap -noContent -addresses
'edb::(EntryRecordList|FinEntry)|GFHOLD|FRAMESPEC|TENTRY|HENTRY|ENOTE' GRAPH`
returned **no individually identified allocations** in all four graphs
(`E/*/extra-inspection/entry-storage-addresses.txt`, exit 0). That does not
establish their absence: the static path embeds the list and values, while
non-polymorphic/pooled/array storage may lack standalone labels. Layout reports
expose scanned references, not the integer tree key, note ID or harmonic-level
scalar needed to match this operation. No pitch-field mapping is claimed.

The bounded follow-up is a **read-only RGP Lua probe on this copied fixture**:
enumerate staff 1 / measure 1 / layer 1 and report native entry number, note
identity, pitch values and score/part scope before the same edit and after Undo;
compare against `(125, 1, 7 → 8 → 7)`. This can establish native-ID/XML agreement
without claiming a heap-address mapping. A separate supported read-only
observation of the current document's tree-node key and six-byte payload would
still be needed to establish a native byte offset. RGP Lua was not installed or
run for this issue; debugger control, injection and security changes remain out
of scope. This exact gap and follow-up are recorded on issue 20.

## Correlation table

Evidence abbreviations are defined above. “Unknown” in the XML column means
the runtime edge has no established persistent-key correspondence, even where
the vocabulary matches the existing crosswalk.

| SCORE-STRUCTURE section/type | Runtime allocation/type evidence | Source offset → target | Static symbol/function/address | EnigmaXML segment, element, key/scope | Fixture/action | Evidence artifact | Status | Unresolved question |
| --- | --- | --- | --- | --- | --- | --- | --- | --- |
| Page / EPageMgr | Heap label, 656 allocated bytes | Global → manager | `pCurEPage` `0x102959850`; getter `0x1007ee824` | Unknown | Tutorial open/close, repeat | `I/finalerev-memory-16swr5_w/page-manager-layout.txt`; `R/object-layout.txt`; `E/static/output/1007ee824.asm.txt` | Observed; statically corroborated | All owners and cache lifetimes? |
| Page / Object and page table | Page_Object-labeled buffer, 144 bytes Tutorial; 80 minimal | Manager +472 embeds table; +480/+488/+496 → begin/end/capacity | Constructor `0x1007f0bac`; `AddItem` `0x100938d4c`; destructor `0x1007f0e2c` | Persistent `others/pageSpec cmper=1`, separate `part=1`; identity mapping unknown | Tutorial repeat; minimal Page → Scroll | `R/object-layout.txt`; `E/*/capture/object-layout.txt`; static extracts | Observed; statically and behaviorally corroborated | Mapping between page numbers, PageSpec and buffer elements? |
| Measure / MSPEC, MeasSpecListMgr | Heap-labeled manager, 64 allocated bytes | OtherTagRecord +7048/+7064 → manager; manager +40 → unlabeled allocation | `MeasSpecListMgr::CreateMeasSpec` `0x10028ddd4`, `SaveMeasSpec` `0x10028d7f8`; no field semantics claimed | `others/measSpec cmper=1`, score and `part=1` distinct; runtime key unknown | Minimal baseline/edit/Undo/view | `E/*/extra-inspection/measure-manager-layout.txt`; `E/static/symbols-demangled.txt` | Observed; key mapping unknown | What is stored at +40/+48/+56, and why do scanned edges differ? |
| Entry and note / EntryRecordList, FinEntry, HENTRY | No standalone labels; static embedding and value-copy path | List +0x10 → tree root; node +0x20 key / +0x28 value; FinEntry +0x10 → payload | Load `0x10026ecbc`, Create `0x10026ea2c`, Convert `0x10026edb8` | `entries/entry entnum=125`, `note id=1`, no part attribute; live identity unknown | Single pitch/Undo | `E/static/target/*.asm.txt`; `E/comparison/result.json` | Statically corroborated storage; behaviorally corroborated XML edit; live identity unknown | Native key and note scalar in this particular heap? |
| Entry and note / ENTREPORT, NOTEREPORT | 1 / 3 allocations in minimal score | Report-to-entry and note offsets unknown | Drawing families in pinned structure guide; no scalar-field claim | No serialization mapping for reports established | Pitch/Undo counts unchanged | `E/runtime-summary.json` | Observed; projection mapping unknown | What does each report allocation contain, including rests? |
| Staff / GFHOLD, FRAMESPEC; system placement | No standalone GFHOLD/FRAMESPEC labels | Native reference offsets unknown | Named families in pinned guide | `details/gfhold (1,1)` frame1=32 → `others/frameSpec (32,0)` → entries 125–127; score scope | Minimal saved states | `E/comparison/{baseline,pitch,undo,view}.xml` and model logs | XML/model observed; runtime mapping unknown | Staff identity versus displayed staff/system occurrences? |
| Tools / editing and undo | UndoTransaction 15 allocations; byte total changes after edit | Live transaction/entry edge unknown | `SaveEntry(HENTRY,UndoTransactionList)` `0x10026ee68` calls `LogEditEntry` | No tool-state serialization mapping claimed | Transpose, Undo, Scroll | `E/runtime-summary.json`; `E/static/target/10026ee68.asm.txt`; GUI events | Static record-aware undo; observed allocation change; ownership hypothesis only | Which transaction captures this entry, and when is redo history released? |

## What can be recovered about the original C++ organization?

**Class and namespace membership is stronger than source-file placement.**
Mangled symbols associate `GetEPageMgr`, `GetPageRange`, constructors and
destructors with `edraw::EPageMgr`; load/create/save with
`edb::EntryRecordList`; and conversion with global `HENTRY`. The broader
`edraw`, `edb`, `egraf` and `ftool` families suggest drawing, database, graphics
and interaction responsibilities. Membership is symbol evidence; complete
architectural boundaries are not proven by those names.

The instructions additionally establish embedded container locations, calls
between classes, value conversion, destruction paths and concrete template
instantiations (`FinVector<Page_Object>`, libc++ vector and entry tree types).
Vtable/typeinfo symbols identify polymorphic families. They do not recover all
base classes, original access modifiers, member names, headers or source-level
declarations. In particular, a container at offset zero does not by itself
distinguish inheritance from composition.

There is a **limited genuine source-file map** in the Mach-O debug-map/STABS
records, obtained with `nm -ap` (preserve symbol-table order). Nine source-unit
groups survive, all under the build's `FinaleRepo/TelerikAnalysis/` subtree and
linked from `libEventLoggerLib.a`. Examples:

| Recorded source/object | Functions associated by SO/OSO/FUN records |
| --- | --- |
| `XPCServiceInterface/XPCEvent.cpp` / `XPCEvent.o` | `XPCEvent::XPCEvent()` `0x10013a760`, destructor variants `0x10013a798`/`0x10013a7c4`, `GetEventObject()` `0x10013a7c8`, and four Add methods |
| `EventLoggerLib/UsageTracking/EventTrackingSuppressor.cpp` / matching `.o` | Constructor `0x10013a840`, `AcquireRefCountedUsageTrackingPref()` `0x10013a8b0`, plus three other recorded functions |
| `EventLoggerLib/UsageTracking/EventManager.cpp` / matching `.o` | Constructor `0x10013b7dc`, `PublishEvent(...)` `0x10013b830`, and other methods/template instantiations |

The other recorded units are `UsageTrackingException.cpp`, `UsageTrackingPref.cpp`,
`XPCKeyDefines.cpp`, `XPCServiceInterface.cpp`, `MacXPCEventPublisher.cpp` and
`Event.cpp`. Full associations are in `E/static/source-file-map.json`, with
original `nm-stabs.txt`. A template emitted in a unit need not have been authored
in its `.cpp`; headers can instantiate it there.

**No such source-unit association was found for EPageMgr, Page_Table or the
entry-database functions.** `otool -l` showed no embedded DWARF debug sections;
`dwarfdump --debug-info` produced no compilation units. Original `.o` files or a
matching dSYM were not available in this workspace. Thus nearby function
addresses cannot be promoted to “these functions were in one file”, and no
original score-engine source tree or line numbers are recovered. Shared-address
function aliases also prevent treating every named symbol as a separate body.

## Reproduce the bounded experiments

Use the [existing capture procedure](TOOLING.md#repeatable-capture) and the
matching persistent Ghidra program. Keep the currently open user documents
untouched, inventory windows, and verify the full disposable document URL.
The following commands are already implemented by `finale-memory.py`:

```bash
eval "$(scripts/finale-env.sh --exports)"
run="$(python3 -B scripts/finale-memory.py prepare)"
# Open the printed directory's .musx in /Applications/Finalecopy.app.
python3 -B scripts/finale-memory.py capture "$run" \
  --state 'Tutorial copy; page 1, layer 1; no edits; only this score open'
# Close only that copy without saving, then repeat the selected heap query
# with a freshly verified process PID. Do not copy the PID from this document.
python3 -B scripts/finale-memory.py inspect /path/to/new/score-loaded.memgraph
```

The helper records `sample PID 1 10 -file ...`, `vmmap -summary PID`,
`heap -noContent PID`, selected `heap -addresses`, and
`leaks -quiet -noContent -outputGraph GRAPH PID`, with bounded timeouts, actual
exit statuses, executable/architecture verification, hashes and ASLR evidence.
For another selected object, resolve its address from **that saved graph** and
use `inspect GRAPH --address ADDRESS`. A closed control uses the selected heap
query directly: the default full capture inspector expects one EPageMgr.

For the minimal operation sequence, use a new copy of the stock default:

1. Tools → Simple Entry → Quarter note, `c` at the initial caret. Escape fills
   the remaining beat space with rests. Edit → Select Region, staff 1, absolute
   measures `#2` through `#31`; Delete Measure Stack. Save this disposable seed.
2. Save As a separate baseline, close, reopen, then save without editing.
   Decode both seed and baseline. Verify one measure, staff 1, three active
   entries and the actual entry/note keys; never assume a fresh run gets 125.
3. Capture baseline. Select All; Utilities → Transpose: Up, Diatonically,
   Second, Plus 0, Preserve Original Notes off. Check the single pitch visually,
   Save As a separate pitch copy, then capture. Verify the Undo menu names
   Diatonic Transposition.
4. Undo once, verify the restored pitch, Save As a separate Undo copy and
   capture. Switch View → Scroll View, verify unpaginated display, Save As a
   separate view copy and capture. Restore Page View and close only the owned
   document without saving; verify the empty document inventory and heap control.
5. Decode all copies with `archive/swift/tools/fixture-decode.swift`, compiled
   against `archive/swift/Sources/MusxKit/*.swift` (archived in issue #40).
   It constructs `MusxFile` and its XML
   inspection tree and uses the existing codec/model. Compare ordered trees
   using `canonical`/`differences` and ZIP payloads using `containers` from
   `scripts/finale-fixtures.py`; ignore only attribute order and indentation,
   not keys, unknown records, significant text or child order.

The executed capture adapter, exact state strings, comparison assertions and
versions of reused procedures are retained under `E/procedure/`; `experiment.json`
records the native setup and save timing. Each state has `fixture.json`, an
immutable input snapshot, and a capture manifest verifying the on-disk score
stayed unchanged during capture. No application writer was added.

To reproduce the static checks, open `/Finale-arm64` in the persistent project,
confirm its SHA-256, navigate to the function addresses above and inspect
instructions and references to `0x102959850`. The executed scripts are
`E/static/{MemoryGraphEvidence,TargetEvidence}.java`; the latter accepts an
output directory followed by static function addresses. For example, with a
new output directory and the GUI project closed:

```bash
evidence="$FINALEREV_WORK/evidence/issue-20/investigation-20261026"
"$GHIDRA_INSTALL_DIR/support/analyzeHeadless" \
  "$HOME/Library/Application Support/finalerev/ghidra" Finale-27.4.1-arm64 \
  -process Finale-arm64 -noanalysis -readOnly -scriptPath "$evidence/static" \
  -postScript TargetEvidence.java /path/to/new-output \
  1007ee824 1007f0bac 1009385f8 100938d4c 1007f0e2c \
  10026ecbc 10026ea2c 10026edb8
nm -ap "$FINALE_ANALYSIS_EXECUTABLE" > /path/to/new-nm-stabs.txt
otool -l "$FINALE_ANALYSIS_EXECUTABLE" > /path/to/new-load-commands.txt
xcrun dwarfdump --debug-info "$FINALE_ANALYSIS_EXECUTABLE"
```

Check the post-script's completion message and expected output files as well
as the headless exit status. The archived scripts extract evidence and do not
modify the program or claim recovered source types. A host without the local
artifacts can inspect the listed functions directly; the proprietary captures
are deliberately not distributed with this document.

## Validation and remaining boundaries

Performed: five new full read-only captures (Tutorial plus four minimal states),
two close controls, offline reference/identity queries, targeted Ghidra analysis,
source debug-map inspection, revalidation of the 32 preserved artifacts, current
Swift decoder compilation, and exact XML/model/container comparisons. The
comparison assertions passed: the pitch delta is exactly the note change and
two flags; Undo and Scroll View preserve all baseline ZIP payload bytes.
These are bounded observations on this host/build, not general layout rules.

The existing `python3 scripts/test_score_structure.py --structure-only` check,
relative Markdown link checks, staged whitespace checks and verification of
the 591 manifest hashes also passed. No broad product suite was run.

Remaining questions are live native-ID/scalar observation; measure-manager
storage; staff/system occurrence mapping; GFHOLD/FRAMESPEC runtime links;
TENTRY/HENTRY/ENOTE relationships beyond the examined copy path; stem/flag/beam
fields; report identity; and tool/undo ownership. The investigation supports
keeping persistent records, calculated drawing state and editing history
separate. It does not justify copying Finale's class hierarchy, enabling a
writer, or changing the current app/parser/model.
