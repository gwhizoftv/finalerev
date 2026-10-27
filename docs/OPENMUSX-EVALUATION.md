# Openmusx evaluation — issue 46

The fixed sources build as an isolated macOS consumer, and all 641 historical
corpus rows extract, load into musxdom, and produce parseable MSS and MusicXML.
The evidence supports using musxdom as an **import and interpretation source for
an application-owned model**. It does not establish a general editable musxdom
model, a model-to-EnigmaXML writer, or safe arbitrary `.musx` edits.

The bounded retained-source save experiment succeeds for pitch/undo and a
part-only width change, including Finale 27 native Save As. This is a source
preservation technique, not musxdom serialization. Existing finalized tuplet
handles are const; the timing experiment rebuilds the model from changed source.
Import warnings, unsupported fields, cache contracts, distribution provenance
and Windows validation remain adoption work.

## Evidence and scope

Executed on 2026-10-26. [The machine index](openmusx-evaluation/evidence.json)
contains every original row, output identities, stage counts, all eight historical
regression rows, hashes, receipt-ledger paths and native-save results. Private
artifacts are under:

```text
$FINALEREV_WORK/issue-46/codex-run-364neyt1
$FINALEREV_WORK/issue-46/codex-run-g0cnz2zv
$FINALEREV_TOOLS/openmusx-issue-46/codex-3872539d
```

The original run contains `run.json`, build logs, CMake trace/file API/compile
commands, per-row XML and exports, all diagnostics, mutation models, complete
raw differences, screenshots and AX observations. The revision run contains a
fresh build and new native-save comparisons; `reused-evidence.json` binds its
unchanged corpus, mutation and attended observations to product commit
`db535127402c323584d822a17049d5bb7e655d8b` and the original harness hashes.
It links to the original large artifacts without modifying them. The tools directory contains original
archives, detached source checkouts, complete file hashes and provisioning logs.
No scores, fonts, screenshots or private document titles are committed.

The corpus remains the exact issue-10 manifest, SHA-256
`4ca2b2a6f7cbf4d8bf22ab2b50c87f7a20da71f95f304b77a78a36054093efe4`:
641 original rows, 378 distinct contents. Every original and copied input hash
matched before and after evaluation. Duplicates are separate rows. This is not a
new filesystem sample, and export syntax success does not prove musical fidelity.

The selected plan is `03444e53909ffa22582a2b968544abb8d8f1b577`.
The current harness hashes identify the revised build/verifier; `reusedEvidence`
identifies the earlier harness that produced the retained corpus and GUI inputs.
The compact index hashes external `command-receipts.json` and
`reused-command-receipts.json` ledgers rather than embedding thousands of receipts;
every corpus row and its detailed result hash remains committed. The
implementation-ready signal pins its eventual product commit. The earlier
planning revision in `run.json` is the starting checkout, not a claim that the
uncommitted evaluator existed in that revision.

## Fixed sources and dependency closure

[dependencies.json](../tools/openmusx-evaluation/dependencies.json) supplies the
full lock, archive checksums, options, conditional dependencies and legacy
fixture provenance. No application build target or permanent submodule changes.

| Source | Exact commit |
| --- | --- |
| denigma | `d76250e70c67a70a356182837f7e22b81b4f8deb` |
| musxdom (`musx` FetchContent name) | `cfbc896e3375dda487266a43001b9a0a2c370bde` |
| finale-mus-reader | `f4b1a33c668ca76cb9b3bd58cbbf9f5ff3eba167` |
| mnxdom | `e21521f6802d4f801bac75e5a7c2daef714bf846` |
| smufl-mapping | `0d40955ab3d7acf7b171026d7fc15befd6d5b830` |
| mx | `0d3dba28a188c3273c24d52f1b15f7b63bcca765` |
| json-schema-validator | `c780404a84dd9ba978ba26bc58d17cb43fa7bc80` |

Archive inputs are pugixml 1.15, nlohmann/json 3.12.0, zlib 1.3.1 and FreeType
2.14.1. Additional closure includes minizip, reader's blast/default data,
mnxdom's W3C schema snapshot and mx's vendored XML/test support. MNX/schema
dependencies are necessary because Denigma configures all format libraries even
when the evaluator's selected outputs are MSS and MusicXML. Optional FreeType
HarfBuzz/Brotli/bzip2/libpng support and upstream test frameworks are disabled.

The consumer uses `FETCHCONTENT_SOURCE_DIR_*` for every provisioned source.
Denigma's `*_LOCAL_PATH` implementation prefixes its own source directory even
for absolute paths, so the reviewed absolute-path plan sketch was corrected in
the approved consumer file. A `musxdom` override alone would miss Denigma's
actual `musx` declaration. Reader reuses the existing `musx` target; its divergent
standalone fallback was not populated. `resolved-targets.txt`, file API replies
and compile/link commands show one model archive and the intended source roots.
The linker reports duplicate references to the same static archive, not a second
model build. mx uses the shared pinned pugixml target; its unused vendored copy
also identifies version 1.15.

Musxdom's global pugixml option remains OFF. The probe enables the adapter locally
at include time, matching Denigma's own reader header. The header-only codec is
reused through an explicit private Denigma source include; that source-layout
coupling is a limitation, not an exported writer API.
The fixed-pin evaluation deliberately reuses this primitive instead of adding a
second codec. The revision's renamed-codec negative case verifies that moving
the private header fails at source verification with its exact path before
upstream compilation. A future pin would require re-evaluation of this coupling.

## Build and offline proof

Native arm64 Debug, C++23, Apple Clang 21.0.0 (`clang-2100.1.1.101`), macOS
26.4.1 (25E253), Xcode SDK 26.5, CMake 4.4.4 and Ninja 1.13.2.

- Fresh configure, 320-step build and all three CTest cases passed. CTest covers
  synthetic model loading, licensed `F2000-empty.mus` import, and controlled
  direct EnigmaXML/model/MSS/MusicXML paths. Build time was about 306 seconds.
- Configure, build and CTest ran inside
  [offline.sb](../tools/openmusx-evaluation/offline.sb), denying `network*` to
  children. Immediately preceding it, direct-IP TCP to `1.1.1.1:443` succeeded
  outside the profile and failed with `EPERM` inside, both directly and through
  a subprocess. FetchContent disconnected flags are additional safeguards.
- Fresh missing-source and modified-source configure negatives failed at the
  named musx source guard before upstream configuration. They used separate
  external source-root copies. No provisioning fallback runs from offline-build.
- Post-configure source verification permits two observed upstream writes only:
  mx's generated `src/private/mxtest/file/PathRoot.h`, whose hash is recorded;
  and zlib's `zconf.h` to `zconf.h.included` rename, whose bytes must match the
  original receipt. The first end-of-run verification correctly rejected the
  previously undocumented zlib rename. After adding this exact check, the
  unchanged successful build/test receipts were finalized with `record_build`.
  No upstream source patch was made and no cached build is presented as fresh.
- Eight focused Python regression tests passed. Required `verify-tools.sh`
  passed with access to its external report directory; the earlier sandboxed
  attempt could not write its doctor reports. Product commit/push hook checks
  are separate from these opt-in experiments.

The original build above remains historical evidence, including its verifier
correction. Revision round 1 completed the final `offline-build --negative-sources`
command in the fresh `codex-run-g0cnz2zv` directory: 320 build steps in 211 seconds,
all three CTests passed, and missing-source, modified-source and renamed-codec
configurations failed at the intended source guards. Direct-IP connectivity
succeeded outside the sandbox and was denied with `EPERM` in the sandbox and
its child process. `build-harness.json` captures
the driver, tests, consumer, probe and sandbox hashes before starting; finalization
confirmed those files stayed unchanged. This closes the cross-revision
receipt-finalization gap rather than relabeling the original build as a new run.

Musx/reader link CoreFoundation for platform string conversion. MSS's text
metrics use CoreText and FreeType on macOS; upstream Windows paths use Win32
conversion and DirectWrite. This run does not validate those Windows paths.
Denigma sets the C++23 consumer baseline even though individual libraries can
support older standards. PCH, SDK and actual link options remain in the logs.

## Corpus outcomes and historical comparison

| Stage | Passed / original rows | Meaning |
| --- | ---: | --- |
| EnigmaXML extraction | 641 / 641 | Actual XML output retained |
| XML parsing | 641 / 641 | Expected Finale root |
| Direct DocumentFactory load | 641 / 641 | Constructed model; diagnostics retained |
| Direct MSS | 641 / 641 | MuseScore root and Style present |
| Direct MusicXML | 641 / 641 | score-partwise root, unique declared/actual part IDs agree |
| Current CLI extraction + MSS | 641 / 641 | Actual `.enigmaxml` and parsed MSS artifacts |

The converter options select the score, yielding one MSS and one MusicXML
artifact per input. This is not all-linked-parts export validation. Linked-part
model identities and saves are separately tested below. Each stage has its own
process, timeout, streams, exit status and partial artifacts. Failed prerequisites
are recorded as not-run rather than removed from the denominator.

All eight denigma 3.1.0 failures now pass the current CLI and direct library
paths: Tutorial 7c in four system support families, and Show Choir/Pit Orchestra
in system and user Finale 27 roots. The index maps exact row IDs/hashes to
unchanged historical `decode-results.json` outcomes. MusicXML is a new, separate
current-pin result; it is not retrospectively attributed to 3.1.0.

An initial harness trial used `.xml` as the explicit CLI output suffix; Denigma
rejected it as an unsupported format. The built help identifies `.enigmaxml`.
Only the CLI stage was replayed with that suffix; `cli-corrected.*`, initial
results and complete initial streams are all retained. Those harness errors are
not counted as library import regressions.

Successful loading still emits substantive diagnostics: across the direct
stages, 520 messages concern the unknown `smsMarker` playback enum, 30 concern
unmodeled `textBlock/useRightPos`, and five concern enclosure `sides=9`.
Repeated messages include repeated stages and duplicate corpus rows. Debug
record-name logs are also retained; their count is not a warning count.
No `--all-fonts-available` override was used. Actual platform font resolution
and diagnostics were retained, not suppressed. A successful host export does
not establish font availability on a fresh machine.

## Model coverage and mutations

The controlled source has 341 entries. All source entry/note IDs, prev/next
links, raw durations and pitch fields agree with the inspected model. The
generated pitch model's entries equal the accepted issue-12 pitch fixture.
Pool/source IDs and `GFrameHoldContext` frame/layer membership are recorded in
the detailed JSON, rather than inferred from counts alone.

| Source feature | Evaluation finding |
| --- | --- |
| Entry/note identity, order, pitch, raw duration | Modeled and checked against source |
| Staff/measure/layer/frame membership and tuplet rational timing | Modeled; controlled frame sequence and subsequent offsets checked |
| Score and linked-part measure widths | Modeled/resolved by full part and measure identity |
| Explicit shared/override source spelling | Partly modeled; original attributes and record order remain authoritative source bytes |
| `mappings/mapGroup` | Retained source only in this probe; changing its version bound did not change measured model fields |
| `textBlock/useRightPos` | Unmodeled diagnostic, e.g. `row-0010`, hash `19b1724c2fbc35539b02b9b4412b426873c054594a7e3100d8f5d53bcefea0dc` |
| Synthetic unknown record/attribute | Loads; measured fields unchanged; retained bytes preserved independently; no general model unknown-data/writer API established |
| Opaque presets | Real hash-selected `presets/1.preset` and `presets/10001.preset` retained exactly |
| Graphics | No real graphic fixture in this corpus; synthetic opaque-member tests only |

`Entry::notes` contains mutable nested note pointers even when the Entry handle
is const. Setting entry 129/note 1 `harmLev -3 -> -2` and undoing it worked through
that public path. This does not establish a general cache-invalidation contract.
The normal `MusxInstance<TupletDef>` is `shared_ptr<const TupletDef>`: compiling
assignment to `referenceNumber` fails specifically because `operator->` returns
a const value. The same probe compiles and runs without that negative macro.
No `const_cast`, internal pointer escape or upstream patch was used.
This public-note experiment was already executed in the selected implementation;
the const assertion applies to the stated finalized tuplet handle, not to every
object reachable from the model.

Timing starts from accepted issue-12 tuplet entry 352/incidence 0, 3:2 eighths.
The bounded `refNum 2 -> 3` source edit reconstructs a 3:3 model. Entries 352–354
change actual duration from 1/12 to 1/8 whole notes and elapsed positions from
1/8, 5/24, 7/24 to 1/8, 1/4, 3/8. The whole frame's membership, subsequent
offsets, unchanged raw entries and exact inverse/reconstructed undo were checked.
There is no claimed in-place tuplet cache refresh: public mutation is unavailable
on the tested finalized handle. Factory begin/finish is construction/finalization,
not a writer or a documented general invalidation mechanism.

## Preservation and Finale oracle

The bounded writer retains the original archive/XML, selects one literal integer
span by QName ancestry and full record identity, and checks its old value.
Ambiguous identities, nested scalar content and unsupported ZIP layouts reject.
It copies untouched local records/compressed data and central metadata verbatim,
replaces only score.dat, and updates required CRC/size/offset fields. It preserves
gzip header bytes and cross-checks ZIP payloads with Python's zipfile. It is
limited to the observed ZIP32 layouts without descriptors/encryption/multidisk;
it is not a general ZIP or score serializer.

Both the current Denigma extractor and independently compiled archived Swift
decoder produced exact expected XML for all six generated cases. Full XML
comparisons include all libraries, linked-part measSpec, layerAtts, gfhold,
unknown bytes and record order; there is no generic layout-removal step.
Maestro's issue-45 library/part loss is a regression reference, not a defect
attributed to musxdom.

| Case | Generated save | Finale 27 native Save As |
| --- | --- | --- |
| No-op | Entire original archive copied byte-for-byte | Only modification day 25 -> 26 |
| Decode/re-encode | Distinct codec path; complete XML unchanged | Same date-only difference |
| Pitch | Only entry 129/note 1 harmLev -3 -> -2 | Higher first voice note observed; intended XML plus same date-only difference |
| Undo | Exact original XML and archive restored | Original note observed; same date-only difference |
| Part 1 width | Only measure 1/part 1 width 116 -> 132; shared=true retained; score 136 and part 2 168 unchanged | All widths retained; native layout adjustment described below |
| Tuplet timing | Only refNum 2 -> 3; reconstructed timing and inverse checked | No GUI acceptance claim for this sixth case |

The five attended cases opened in `/Applications/Finalecopy.app`, were captured
before/after, saved to new names and closed using the existing ownership guard.
No warning/repair dialog was observed. No preexisting document was closed and the
app was not quit. Initial zero-window capture required opening the first
disposable copy through Finder's explicit Finalecopy Open With entry. CUA could
write screenshots/AX evidence only to its permitted temporary directory; those
artifacts were copied unchanged into the private run.

The strict raw comparator intentionally reports **not-proven** until native
differences are explained; the separate `oracle-reviewed.json` records the exact
bounded review. Four native saves have the identical single modified-day change
found in the unchanged-save control. The part save has 344 raw differences:
date plus part layout records initialized when viewing Voice and Piano. A second
unchanged control repeats those views before saving. After applying width
116 -> 132 to that control, the sole residual is Voice system 1
`staffSystemSpec/horzPercent 11109 -> 11018`. This is an observed horizontal-layout
adjustment accompanying the increased width; the complete remaining XML agrees.
The visible width shift is small at the captured scale; numeric width and
score/other-part controls are independently verified. All raw XML and container
differences remain available, including metadata, payload and entry-order changes.
These specific allowances are not a reusable layout-loss exemption.

Revision round 1 also compares complete container inventories before deciding
the raw verdict: names/order, archive and entry comments, local/central extra
fields, metadata, and decoded/compressed payload hashes. Only the intentional
`score.dat` content and its derived CRC/sizes are owned by the separate full XML
comparison. An unchanged XML document with a changed opaque payload, metadata,
compression, missing entry or reordered entries cannot pass automatically.
Rechecking the five existing native outputs finds exactly four container
differences per case: the ZIP timestamps of `mimetype`, `META-INF/container.xml`,
`NotationMetadata.xml` and `score.dat` change to that case's observed Save As time.
All non-score payloads, compressed bytes and other recorded metadata agree.
The unchanged native-save control exhibits the same timestamp rewrite.
The manual review records these exact per-case differences and binds each
verdict to input/native hashes, complete XML/container comparison hashes, and
the observations hash. Raw results remain `not-proven`; reviewed bounded results
are separate and do not turn arbitrary native differences into a pass.

## Reproduce and interpret failures

Initialize `scripts/finale-env.sh` as documented in [SETUP.md](SETUP.md). Use a
new tools directory and unique run; provisioning is the only network phase:

```sh
eval "$(scripts/finale-env.sh --exports)"
python3 scripts/openmusx-evaluation.py provision --network --tools "$FINALEREV_TOOLS/openmusx-issue-46-new"
RUN="$(python3 scripts/openmusx-evaluation.py prepare --work "$FINALEREV_WORK" --tools "$FINALEREV_TOOLS/openmusx-issue-46-new" --corpus "$FINALEREV_WORK/issue-10/corpus/manifest.tsv" --fixtures "$FINALEREV_WORK/issue-12/run-thki2svz")"
PYTHONDONTWRITEBYTECODE=1 python3 -m unittest discover -s scripts -p 'test_openmusx_evaluation.py'
python3 scripts/openmusx-evaluation.py offline-build --run "$RUN" --negative-sources
python3 scripts/openmusx-evaluation.py corpus --run "$RUN"
python3 scripts/openmusx-evaluation.py mutations --run "$RUN"
python3 scripts/openmusx-evaluation.py semantics --run "$RUN"
scripts/verify-tools.sh
```

Run the attended native-save cases using `scripts/finale-gui.mjs`, record actual
`oracle-observations.json` with Save As paths, screenshots, AX states and controls,
then run `verify-oracle --run "$RUN"`. Missing observations stay blocked; no GUI
result is fabricated by the driver. Inspect every raw difference and run an
identical unchanged control before recording a bounded review. The one-off
`corpus-cli` recovery subcommand has been removed; its original receipts remain
available, and `corpus` uses the correct suffix. The index and validation commands are:

```sh
python3 scripts/openmusx-evaluation.py index --run "$RUN" --output /path/to/new-evidence.json
python3 scripts/openmusx-evaluation.py check-evidence /path/to/new-evidence.json
```

Existing evidence is never silently overwritten by the normal commands. A
failed configure, missing source or offline canary must be investigated and
retained; do not change pins or call provision as an offline fallback.
Index validation requires all six stages and all four status categories,
reconciles every count with the 641 rows, rejects unknown/negative statuses or
counts, and rejects `/Users/` and `/Volumes/` paths in any committed field.
The ten focused tests include equal-XML container corruption and missing-stage,
unknown-status, wrong-count and host-path regressions in the existing test file.

## Decision and next bounded issue

1. **Editable musxdom plus preservation/writer:** defer. Raw public pitch access
   works, but mutation consistency, tuplets, derived caches and a general writer
   are unproven. Retaining bytes cannot repair cross-record invariants after
   insertion/deletion, entry-link/frame changes, voices, shared-part changes,
   layout recalculation or library-reference edits.
2. **Import/interpretation into an application-owned model:** preferred next
   experiment. Keep source bytes and explicit diagnostics, define a small
   supported semantic subset, and reject unsupported editing operations. Parsing
   success must not silently erase playback or other unmodeled information.
3. **Defer all adoption:** appropriate for shipping integration now, while the
   subset and portability/provenance questions are resolved. No production
   integration is included here.

The next coord issue should preserve issue 44's independent headless C++ core
milestone: identical small identity/timing/import tests on Apple Clang and MSVC,
with explicit unsupported-field handling and an application-owned edit/undo
contract before adding features. Keep pinned checkouts/cache while evaluating;
they resolved every actual source without modifying the application graph.
Submodules would not eliminate archive/schema closure, generated source writes
or independent licensing/provenance review. Permanent integration should follow
that evidence, not precede it. See [third-party notices](../THIRD-PARTY-NOTICES.md)
for the MakeMusic/Bravura data distinctions and external dependency notices.
