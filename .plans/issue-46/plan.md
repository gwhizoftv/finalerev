# Issue 46: isolated openmusx evaluation

Authority: issue #46 and coordinator action `7df623c8-b5de-4fb4-b23e-bd03bc0ea04a`.
Baseline: `bc2e33d36e63b0af85702bf5eecf5397184266cc`.
This plan delivers an executed evaluation and recommendation, not permanent
dependency integration or a production editor. A demonstrated limitation is a
valid result; an unavailable input or unexecuted gate remains outstanding.

## Exact File List to be changed or deleted

- `THIRD-PARTY-NOTICES.md`: retain all historical notices and add the notices
  applicable to the evaluation's actual source/header/reference reuse. Identify
  external components evaluated but not adopted or redistributed. Link the new
  evaluation dependency inventory, including the licensed legacy fixture.

No deletions. Do not change the root CMake project/presets, normal check script,
product hooks, archived Swift sources or historical reports. In particular,
`docs/THIRD-PARTY.md` remains the analyzed Finale-binary inventory.

## Exact file list to be created

| Exact path | Purpose and reason for a new file |
| --- | --- |
| `tools/openmusx-evaluation/CMakeLists.txt` | Separate opt-in consumer project; verifies provisioned sources, binds existing upstream targets, emits actual target/source evidence and registers evaluation smoke tests. Root application builds must not acquire these dependencies. |
| `tools/openmusx-evaluation/dependencies.json` | Machine-readable source lock and inventory: URLs, full Git pins/archive checksums, vendored components, licenses/notices, options, fixture provenance and declared patches. Existing historical pins describe a different baseline. |
| `tools/openmusx-evaluation/probe.cpp` | Small C++ consumer for independent extraction, direct model inspection, legacy import, MSS/MusicXML export, codec reuse and bounded mutation/reconstruction experiments. Existing Swift projections cannot establish current musxdom behavior. Include minimal synthetic CTest cases and any compile-time API-barrier reproducer here; no new test framework. |
| `tools/openmusx-evaluation/offline.sb` | Explicit macOS sandbox profile denying all network access to the build/test process tree. Required to prove enforcement beyond FetchContent cache flags. |
| `scripts/openmusx-evaluation.py` | Opt-in provisioning, source verification, logged offline execution, corpus accounting, retained-source edits/archive preservation, oracle comparison and evidence indexing. Keep one driver with subcommands rather than a new framework. |
| `scripts/test_openmusx_evaluation.py` | Standard-library tests for the new lock, accounting and bounded preservation behavior. No existing test module owns these behaviors; import existing fixture comparison helpers instead of copying them. Synthetic XML/archive inputs live in this test file and temporary directories. |
| `docs/openmusx-evaluation/evidence.json` | Compact reviewable index and per-file stage results, including all 641 manifest row IDs, failures and unavailable stages. Reference external raw evidence by path and hash; omit score contents, owner titles and private source paths from Git. |
| `docs/OPENMUSX-EVALUATION.md` | Required report, command reference, build dependency/license inventory, executed results, limitations, architecture choice and next-issue scope. |

These are the complete implementation paths. This plan itself is coordination
evidence at `.plans/issue-46/plan.md`. Generated CMake caches, lock-resolution
receipts, score copies, XML, raw results/logs, screenshots and dependency sources
go outside Git under `$FINALEREV_WORK/issue-46/` and
`$FINALEREV_TOOLS/openmusx-issue-46/`. Use unique run directories and refuse to
overwrite evidence. No upstream patch is proposed. If execution demonstrates
that a patch or another repository file is necessary, request a plan amendment
before adding it; do not hide a patch in the provisioner.

## Reuse and Scope

### Evidence inspected during planning

- Read issue #46, `docs/PROCESS.md` (W1–W4 and GUI ownership procedure),
  `docs/PROCESS-RESULTS.md`, the portable-core/source-preservation sections of
  `docs/SETUP.md`, and the linked-part/library regressions in
  `docs/MAESTRO-analysis.md`. Use `docs/ENIGMAXML-FIELDS.md`,
  `docs/SCORE-STRUCTURE.md` and `docs/SCORE-MEMORY-GRAPH.md` as mapping references
  during execution. Maestro's observed losses are regression targets, not
  evidence assigning fault to musxdom.
- Verified the existing `issue-10/corpus/manifest.tsv` SHA-256 is
  `4ca2b2a6f7cbf4d8bf22ab2b50c87f7a20da71f95f304b77a78a36054093efe4`.
  All 641 listed copies were present and their hashes matched in this planning
  read; there are 378 distinct hashes. Recheck during execution and at its end.
  This check establishes input availability, not current-pin import success.
- Inspected the pinned upstream CMake files, conversion headers,
  `DocumentFactory`, `MusxInstance`, entry/tuplet APIs and reader fixture license
  provenance. Denigma's project version is 4.0.0 at the issue pin; historical
  results must continue to say **denigma 3.1.0** with their original pins.
- The host has `/usr/bin/sandbox-exec`, CMake 4.4.4, Ninja 1.13.2 and SDK 26.5.
  Availability is not a successful offline build. Record actual compiler,
  SDK/deployment target, architecture, Python/zlib, Git and CMake/Ninja versions
  again in the execution receipt.

### Existing code and fixtures to reuse

Use `scripts/finale-env.sh` for external work/tool roots and
`scripts/verify-tools.sh` for the existing Finale/tool identity checks. Import
`sha`, `write_json`, `external`, `canonical`, `fields` and `differences` from
`scripts/finale-fixtures.py` via `importlib`; reuse its exclusive-write,
ordered-QName comparison and source-pin invariants. Its `containers` function
is a supplementary payload check, not complete ZIP-metadata verification.
Reuse `validate_pair`/`strip_layout` only for their exact issue-12 recipes;
do not apply their allowances to arbitrary corpus files or the new part case.
`scripts/test_finale_fixtures.py` already tests those historical rules and need
not be extended just to mirror new code.

Reuse `createSession`, `assertDocument`, `inventory`, `claim`, `observe`,
`screenshot`, `event` and `closeOwned` in `scripts/finale-gui.mjs` for Finale
ownership and cleanup; its existing fake-UI tests remain applicable. Follow
the current Computer Use API when executing the attended procedure.

Keep `MusxArchive`'s original-byte/entry-order ownership and CRC/size checks,
`ScoreDatCodec.recode`/`decodeScoreDat`, `MusxFile`, and
`archive/swift/tools/fixture-decode.swift` as independent codec/reference
checks. Do not modify the archive or make the evaluator depend on a second
semantic Swift model. The C++ probe calls upstream
`musx::encoder::ScoreFileEncoder::recodeBuffer` from the exact Denigma checkout;
Python's existing gzip/zlib facilities handle compression. No new codec
implementation or application serializer is needed. Inspect/reuse applicable
procedures under `$FINALEREV_WORK/issue-10/procedure/` without overwriting them.

Use the existing issue-12 controlled pairs, including
`$FINALEREV_WORK/issue-12/run-thki2svz/`:

| Fixture | SHA-256 observed during planning |
| --- | --- |
| `I12-tutorial-baseline.musx` | `6414cb4aaf02fcd76e690db4828f08f60990a7c3bb807f3778cdab5f5df48e3b` |
| `I12-pitch-edited.musx` | `f79b2e7e35a720aab95931a2cf351a9b0bb782ebdd14f64bd3f8f920ab7a2e9f` |
| `I12-tuplet-edited.musx` | `b97e60a585ffbb7f1e649d482dbbb0ba676aad65b0d2ec9ef9c9c96984aff5e7` |

Verify the associated source manifests and final verification reports against
the published issue-12 hashes. Also inspect the second accepted issue-12 run
and issue-13 tuplet/context evidence. Use new copies for every experiment.

### A. Provision and prove the isolated build

The source lock must preserve these fixed inputs, using these resolved URLs:

| URL | Full commit |
| --- | --- |
| `https://github.com/openmusx/denigma.git` | `d76250e70c67a70a356182837f7e22b81b4f8deb` |
| `https://github.com/openmusx/musxdom.git` | `cfbc896e3375dda487266a43001b9a0a2c370bde` |
| `https://github.com/openmusx/finale-mus-reader.git` | `f4b1a33c668ca76cb9b3bd58cbbf9f5ff3eba167` |
| `https://github.com/rpatters1/mnxdom.git` | `e21521f6802d4f801bac75e5a7c2daef714bf846` |
| `https://github.com/openmusx/smufl-mapping.git` | `0d40955ab3d7acf7b171026d7fc15befd6d5b830` |
| `https://github.com/webern/mx` | `0d3dba28a188c3273c24d52f1b15f7b63bcca765` |

1. `provision` is the only network-enabled driver subcommand. Fetch detached,
   exact revisions into the external tool root and verify resolved origins,
   commits and source contents. Do not update the historical denigma-v3.1
   installation. Inventory recursively before declaring the source set complete.
   Already identified additional sources are pugixml 1.15, nlohmann/json 3.12.0,
   zlib 1.3.1 including contrib/minizip, FreeType 2.14.1, and
   `https://github.com/pboettch/json-schema-validator` at
   `c780404a84dd9ba978ba26bc58d17cb43fa7bc80`. Record release URLs and SHA-256s,
   not version labels alone. Verify upstream-declared hashes; pugixml's reader
   declaration supplies the hash omitted by Denigma's declaration. Inventory
   reader-vendored blast/default data, mx-vendored pugixml/test headers,
   mnxdom's W3C schema/examples snapshot, any gitlinks/submodules, code-generation
   inputs and selected-target runtime resources. Record disabled optional
   dependencies separately; no hidden downloads for disabled tests/docs.
2. `dependencies.json` records each source's license/notice file and checksum,
   redistribution obligations, direct/transitive/vendored role and selected
   build options. Do not infer fixture rights from a general code license.
   The identified reader smoke input is
   `tests/evidence/F2000/F2000-empty.mus`, SHA-256
   `1b80f1797e36762e76d981e8aa6f1103bb23db82726a7ac20b3743867ab2215a`.
   The pinned `tests/evidence/README.md` explicitly licenses author-created
   release-prefixed fixtures under MIT; `F2000/provenance.txt` identifies this
   file's author-created origin. Retain that provenance and the reader's
   copyright 2026 Robert Patterson MIT notice. Keep the fixture outside Git.
3. Configure the consumer with `LANGUAGES C CXX`, C++23, Debug on the host
   architecture, `denigma_BUILD_CLI=ON` for the comparable MSS command,
   `denigma_BUILD_TESTING=OFF`, `denigma_BUILD_WASM=OFF`,
   `denigma_BUILD_DOCS=OFF`, `denigma_BUILD_GAP_REPORT=ON`,
   `musx_BUILD_TESTING=OFF`, `mnxdom_BUILD_TESTING=OFF`,
   `smufl_mapping_BUILD_TESTING=OFF`, reader tests/instrumentation OFF and
   `MUSX_USE_PUGIXML=ON` with the other XML backends OFF. Record the actual
   effective unknown/integrity/node-name definitions, including Denigma's
   Debug choice. Use one consistent baseline configuration for all consumers;
   any later diagnostic configuration gets a separate build and result label.
4. Verify all locked source directories and content before `add_subdirectory`/
   FetchContent. Generate a local preload file from the verified lock for
   **every** FetchContent name. Bind `FETCHCONTENT_SOURCE_DIR_MUSX` (not
   `MUSXDOM`), and matching paths for Denigma, reader, mnxdom, smufl_mapping,
   mx and archive/transitive sources. Respect Denigma's `CACHE ... FORCE` pins;
   setting an alternative tag cache value is not an override. Set
   `MNXDOM_LOCAL_PATH` to the verified absolute path so the nested
   `GitRefUtils.cmake` path does not attempt remote ref resolution. Check
   mnxdom's local schema/examples paths explicitly.
5. Let Denigma create `musx` before adding the reader. The reader's `if(TARGET
   musx)` branch consumes it; its standalone fallback instead declares
   `musxdom` at `4f29939c68e2855e0494b059efa15761899374da`, which is not this
   issue's model pin. Never enter that fallback in the consumer. If a reader-only
   diagnostic is needed, supply the same target first or its explicit local
   source option, in a separate build, never a second model in one process.
6. Link the probe to `musx`, `finale_mus_reader::finale_mus_reader`,
   `denigma::enigmaxml`, `denigma::musicxml`, `denigma::mss` and the existing
   pugixml/JSON targets it uses. Reuse `DocumentFactory::create`,
   `Reader::create`/`read`, `MusxToEnigmaXmlConverter`,
   `EnigmaXmlToMusicXmlMultiOutputConverter` and
   `EnigmaXmlToMssXmlMultiOutputConverter`; preserve `ConversionResult`, log
   callback and model logger diagnostics. Do not substitute a CLI-only smoke
   test for library consumption.
7. Emit canonical source paths, Git/tree hashes and target `SOURCE_DIR`, source
   lists, link interfaces, compile definitions and CMake file-API/compile-command
   evidence. Check there is one actual `musx` target/archive and that reader,
   Denigma and probe reach it with compatible ABI/XML settings. Record selected
   pugixml and mx's vendored version, PCH flags, and actual SDK/framework links.
   Compare source inventories before/after configure: mx writes
   `src/private/mxtest/file/PathRoot.h`; identify that generated file and hash
   instead of silently treating all source-tree changes as clean.
8. After provisioning, allocate a fresh, empty build directory with no reused
   CMake cache or `_deps` contents. Run source verification, configure, selected
   target builds and CTest under `sandbox-exec -f .../offline.sb`; its profile
   denies `network*` to the whole child process tree. Retain the profile hash,
   command, timestamps, statuses, CMake trace and build logs. Use an unsandboxed
   reachable endpoint control immediately before the run and a sandboxed direct
   IP TCP-connect negative control, including a subprocess, that must fail with
   a policy denial (not merely DNS failure or timeout). If the OS cannot enforce
   the profile, report the offline gate as blocked; do not replace it with an
   environment flag. Set disconnected FetchContent flags as defense in depth,
   and audit trace/download/update/git-ref commands and generated rules too.
9. Run real fresh-configure negative cases using separate external source-root
   copies/manifests with (a) a required source missing and (b) a wrong commit or
   changed source byte. Expect a named dependency/hash error before upstream
   configure and no download attempt. Preserve original provisioned sources.
   Reject absent archives, mismatched checksums and unresolved nested sources
   similarly. `offline-build` must not call `provision` on failure.

### B. Account for imports and semantics

Create one result row for each original manifest row, including duplicate
hashes and missing/mismatched inputs. Assert the denominator remains 641 and
the original manifest/hash is unchanged; list exact discrepancies privately
and publish stable row IDs. Verify original and copied hashes before/after
execution without changing originals. Do not replace the corpus with a new
filesystem scan or silently deduplicate it.

Record separate statuses and artifacts for extraction, XML parsing, direct
`DocumentFactory::create` load, model diagnostics, MSS and MusicXML exports.
Use separate child invocations and timeouts so a crash or export failure cannot
erase extraction results or prevent later files from running. Always retain
partial outputs, stderr/stdout and exit/signal/timeout; dependency-blocked stages
say `not-run` with a reason. Success requires actual output plus format parsing
and expected document/part identities, not just exit zero.

Run the current CLI's equivalent of historical
`denigma export INPUT --enigmaxml OUTPUT --mss OUTPUT` (verify the built help),
and the independent library MSS path, recording exact options. Compare all
eight historical rows explicitly: Tutorial 7c in the four system support
families, and Show Choir/Pit Orchestra in system and user Finale 27 roots.
Join to old `decode-results.json`/logs by manifest identity/hash, preserving
denigma 3.1.0 outcomes. MusicXML is a separate current-pin result, not a
historical capability. Record font/resource resolution and unavailable fonts
rather than suppressing warnings or assuming all fonts exist.

For controlled fixtures compare the original XML records to model values and
identities: entry/note IDs, prev/next order, staff/measure/part, layer and
`gfhold`/`frameSpec` membership, tuplets, part sharing and explicit overrides.
Reuse `Entry::getEntryNumber`, `Note::getNoteId`, document pools,
`GFrameHoldContext::createEntryFrame`, `TupletDef::calcRatio` and
`EntryInfoPtr` duration/elapsed-position calculations. Build a field matrix
labeling modeled, partly modeled, retained only in source, or unsupported,
with examples and source identity references. Counts alone cannot pass it.

Probe an unknown record, unknown attribute and known but unmodeled source
field using small synthetic documents/variants; observe model diagnostics,
accessibility and retention independently. Keep synthetic unknown-record
preservation tests separate from Finale acceptance. Include source-library
records, all linked-part `measSpec` records, `layerAtts` and `gfhold` in the
regression comparisons identified by the Maestro analysis. Test available
opaque presets on a hash-selected corpus copy and a synthetic opaque entry;
the lack of graphics in the selected corpus is a stated coverage limitation.

### C. Retained source, bounded change set, and mutation proof

The original archive/XML owns preservation. The model is an interpretation
with explicitly tested mutation capabilities. A small change set contains
record/part/note identity, expected old value, replacement and inverse, tied to
the source hash. It is not a second complete score model.

- No-op save copies the original archive bytes to a new path, then independently
  verifies entire archive/XML equality, entry order, payloads and metadata.
  Also execute a distinct W2-style decode/re-encode path so byte-copy identity
  does not masquerade as exercising the codec. Label both retained-source
  saves; neither is a musxdom serialization round trip.
- Apply supported changes to uniquely identified lexical XML value spans;
  use namespace/record keys and byte offsets from parsing, reject ambiguous
  identities, unexpected old values and overlapping edits. Never reserialize
  the whole XML tree or globally replace a number. Compare untouched byte
  regions exactly, including unknown content, whitespace and record order.
- Limit archive writing to the verified fixture ZIP layouts: copy untouched
  local entry records/compressed data verbatim; replace only `score.dat`, update
  its CRC/sizes and central-directory offsets, preserving all other metadata,
  extra fields, comments, entry order and opaque bytes. Reject unsupported
  ZIP64/encryption/multidisk/layout cases explicitly. Cross-check with Python's
  `zipfile` and the archived decoder; do not grow a general ZIP implementation.
  Preserve gzip header properties where applicable and record unavoidable
  changed compressed bytes separately from decoded XML equality.
- Pitch/undo: on the pinned Tutorial baseline, target entry 129, note ID 1,
  `harmLev -3 -> -2`, retaining `harmAlt`, duration and all other records. Undo
  restores exact original XML; with an empty change set restore the original
  archive bytes. Compare modeled pitch before/after/undo with the accepted
  issue-12 pair. Reject a no-op presented as a successful pitch edit.
- Part-only override: on that baseline change only
  `others/measSpec[@cmper='1'][@part='1']/width` from 116 to 132 EVPU, retaining
  `shared='true'`. The score width is 136 and part 2 width is 168 in the inspected
  fixture. Assert both stay unchanged, including their resolved model values,
  and retain all other part records. Demonstrate the visible width change in
  part 1 and unchanged score/part 2 in Finale. If layout recomputation removes
  it, report that failure; do not silently broaden the edit to system records.
- Timing: start from the accepted `I12-tuplet-edited.musx`, inspect the exact
  tuplet keyed by entry 352 and incidence, and change its ratio from the
  existing 3:2 eighth tuple to 3:3 in a new copy. Verify all preconditions,
  unchanged entry IDs/raw durations, actual rational durations and subsequent
  offsets for entries 352–354 and the rest of the frame. Capture cached
  `EntryFrame`/`EntryInfo` values before mutation, after any supported mutation,
  after recalculation/reconstruction, and after undo. Compare against a fresh
  `DocumentFactory::create` of independently patched source as the oracle for
  recomputation, not against expected counts alone.
- Normal `MusxInstance<T>` is `shared_ptr<const T>` at this pin; factory
  `begin`/`finish` is construction/finalization, not an XML writer or a promised
  general cache invalidator. Attempt only supported public mutation APIs.
  Where the public handle blocks modification, retain a minimal compiler
  reproducer with its expected const-access diagnostic and a successful
  read-only control using the same compiler/headers. Reconstruct from retained
  source for the evaluation save proof, and explicitly report that the edit
  did not mutate an existing finalized model. Do not use `const_cast`, internal
  pointer escapes or unrecorded upstream changes to claim editable-model
  support. A required model rebuild or stale cache is a measured limitation.

No insertion/deletion, general serializer, UI/playback engine or attempt to fix
every upstream export failure. Document unsafe structural edits and cross-record
dependencies (entry links/frames, tuplets/voices, shared-part data, layout caches,
library references) which retaining bytes alone cannot solve.

### D. Finale oracle and report

Run no-op/re-encode, pitch, undo and part-only saves on new uniquely named copies
in Finale 27 at `/Applications/Finalecopy.app`. Reuse the documented preflight,
exact URL claims, preexisting-window inventory and owned-document cleanup.
Capture before/after screenshots and AX state, warnings/repairs, visible target
and control-part results, and a new Finale Save As output for each. Never edit
the historical run or corpus originals; do not quit the app or close unowned
windows. Unknown modals/permission failures stop that case and remain blockers.

Decode the complete before, generated and Finale-resaved documents through the
new extractor and the archived reference decoder. Retain raw XML, every ordered
QName/attribute/text/child-order difference and all container/payload differences
before any normalization. Compare resaved output against the intended complete
change set, not just selected fields. Permit only observed, separately explained
per-fixture native-save changes, checked against an unchanged-save control;
record exactly which changes remain unexplained. Successful open/parse or absent
warnings does not pass acceptance. Synthetic unknown records never imply Finale
acceptance of invented records.

Index each command with source/harness revisions, options, toolchain, input and
output SHA-256s, exit status, timing, diagnostics and external evidence paths.
Link machine outcomes to actual oracle observations, not prefilled assertions.
Publish all 641 compact stage rows plus explicit historical regression rows and
build/mutation/save summaries in `evidence.json`; retain detailed logs privately.
Verify the index's hashes/coverage before writing the report.

The report separately evaluates (a) editable musxdom plus preservation/writer,
(b) import/interpretation into an application-owned model, and (c) defer/reject.
Choose based on executed evidence, list required changes and outstanding gates,
and scope the next coord issue. Compare submodules with pinned checkouts/cache
using observed source-resolution/build behavior; do not create permanent
repositories, mirrors, forks or submodules. Document CoreFoundation usage in
musx/reader, CoreText/FreeType in MSS, Windows text-conversion/DirectWrite paths,
C++ standard/SDK constraints and any portability blockers. Preserve #44's next
functional-core milestone: independent headless C++ tests on Apple Clang and
MSVC before feature expansion; this macOS run is not Windows validation.

## Tests

### Focused regression coverage

Add the few necessary parameterized cases in
`scripts/test_openmusx_evaluation.py`, using `unittest`, temporary external
directories and inline synthetic data:

1. Lock verification rejects missing/wrong-revision/modified/incorrect-checksum
   sources and never invokes provisioning from an offline command. Exercise the
   real CMake source guard as an integration negative test too.
2. Corpus accounting keeps duplicate copies and failed/missing rows, separates
   extraction/model/export statuses, and preserves crash/timeout diagnostics.
   A deliberately missing row or false aggregate pass must fail validation.
3. No-op and pitch/inverse preserve lexical XML/unknown attributes and opaque
   archive payloads/metadata; ambiguous IDs or wrong expected values reject.
   Deliberately dropped library/part records and changed unknown bytes fail.
4. Identical measure IDs in score and multiple parts resolve by full identity;
   changing part 1 leaves score/part 2 unchanged. A mutation applied to every
   matching measure ID fails this control.
5. Oracle comparison retains complete differences and rejects a no-op pitch,
   unexplained notation loss, absent observations or missing output artifacts;
   use the existing ordered-tree helper without generic layout normalization.

The separate CTest consumer cases exercise actual pinned libraries: EnigmaXML
extraction/direct load, licensed legacy import, MSS and MusicXML conversions,
identity/part inspection and the timing reconstruction/API limitation. Use
semantic assertions on small controlled inputs. Expected negative compile
tests must assert the intended API diagnostic, not accept arbitrary build
failures. No new cases are added to the normal offline suite that require
network, external scores, current dependencies or GUI access.

### Execution commands and ownership

These are the planned CLI contracts to implement in the files above, not claims
that they already exist or have passed. Each command writes exact subprocess
argv/logs and nonzero failures to a unique external run. From the repository
root, initialize the existing environment once:

```sh
eval "$(scripts/finale-env.sh --exports)"
python3 scripts/openmusx-evaluation.py provision --network --lock tools/openmusx-evaluation/dependencies.json --tools "$FINALEREV_TOOLS/openmusx-issue-46"
RUN="$(python3 scripts/openmusx-evaluation.py prepare --work "$FINALEREV_WORK" --tools "$FINALEREV_TOOLS/openmusx-issue-46" --corpus "$FINALEREV_WORK/issue-10/corpus/manifest.tsv" --fixtures "$FINALEREV_WORK/issue-12/run-thki2svz")"
PYTHONDONTWRITEBYTECODE=1 python3 -m unittest discover -s scripts -p 'test_openmusx_evaluation.py'
python3 scripts/openmusx-evaluation.py offline-build --run "$RUN" --negative-sources
python3 scripts/openmusx-evaluation.py corpus --run "$RUN"
python3 scripts/openmusx-evaluation.py mutations --run "$RUN"
scripts/verify-tools.sh
```

`prepare` prints only the unique run path to stdout and prepares the verified
local CMake preload/smoke inputs. `offline-build` performs the network controls
described above, then logs and executes these real build commands (the build
directory must not previously exist):

```sh
/usr/bin/sandbox-exec -f tools/openmusx-evaluation/offline.sb cmake -S tools/openmusx-evaluation -B "$RUN/build" -G Ninja -C "$RUN/provisioned.cmake" -DCMAKE_BUILD_TYPE=Debug -DCMAKE_EXPORT_COMPILE_COMMANDS=ON --trace-expand --trace-format=json-v1 --trace-redirect="$RUN/cmake-trace.jsonl"
/usr/bin/sandbox-exec -f tools/openmusx-evaluation/offline.sb cmake --build "$RUN/build" --target openmusx-evaluation-probe denigma --parallel 2
/usr/bin/sandbox-exec -f tools/openmusx-evaluation/offline.sb ctest --test-dir "$RUN/build" --output-on-failure --no-tests=error
```

Run the attended Finale cases described above with `scripts/finale-gui.mjs`,
then validate the actual recorded outputs:

```sh
python3 scripts/openmusx-evaluation.py verify-oracle --run "$RUN"
python3 scripts/openmusx-evaluation.py index --run "$RUN" --output docs/openmusx-evaluation/evidence.json
python3 scripts/openmusx-evaluation.py check-evidence docs/openmusx-evaluation/evidence.json
```

Use the existing `scripts/finale-env.sh sh scripts/check.sh` as the repository
product check when required by the active verification profile. The product
commit hook owns its mandatory invocation; do not duplicate it immediately
before committing. If later actions put the issue in coordinator verification
mode, cite coordinator-owned results and execute only focused experiments
needed for this evaluation. Do not edit product hooks to achieve a pass.

For this plan publication, run only heading/nonempty-body/path-map and pin
validation plus coordination artifact hooks. No product suite, dependency build
or Finale experiment is claimed from the planning action.

## Alternatives Rejected

- Permanent integration, forks or submodules now: outside the issue, and the
  result may recommend against editable-model adoption.
- Six Git checkouts plus `FETCHCONTENT_FULLY_DISCONNECTED`: misses archive and
  nested sources and does not demonstrate network enforcement or source identity.
- A `musxdom` override for Denigma, tag-cache overrides, or independently adding
  the reader first: can select the wrong revision or construct conflicting
  model targets. Use the actual `musx` dependency and target evidence.
- Factory `finish` as a writer, model-to-XML regeneration, compact serialization
  or template replacement: unsupported and risks the already observed loss of
  notation, linked-part overrides and source libraries.
- A new comprehensive editor, general XML/ZIP writer or broad upstream patch
  set: obscures the evaluation. Keep only fixed-identity scalar changes and
  measured API barriers; propose larger work separately.
- Deduplicating the corpus, equating extraction with model/export success or
  accepting unexecuted tests: loses the explicit denominator and acceptance
  evidence. Preserve all stage failures and outstanding gates.
- Reusing issue-12 layout allowances on every document: can hide data loss.
  Keep raw comparisons and narrowly justified fixture-specific allowances.

## Risks and Mitigations

- **Offline enforcement or external permissions unavailable:** prove the
  network denial mechanism first; record exact failures and keep the gate open.
  Scoped network provisioning and external evidence writes are distinct from
  the offline proof. Do not weaken sandbox controls to claim success.
- **Incomplete dependency closure or unexpected upstream writes:** inspect
  transitive build scripts, trace actual configure/build commands, verify locked
  source contents and record generated files. Missing/mismatched-source tests
  must fail closed. Preserve downloaded archives and their checksums.
- **Const APIs, cached derived state or part inheritance invalidate editing:**
  compare pre/post/undo and fresh reconstruction using stable identities and
  rational timing, retain API reproducers, and allow a negative adoption verdict.
- **Native save silently changes notation:** verify full decoded output after
  Finale re-save, retain original raw differences and check score/other-part
  controls and all source libraries. Do not declare success from opening alone.
- **Corpus/GUI/license constraints:** reverify the historical manifest and input
  pins, keep scores private, use the explicitly licensed legacy fixture, and
  obey exact document ownership/cleanup. Missing evidence remains an outstanding
  blocker, not a passing result or a reason to rewrite history.
- **Host-specific behavior:** record fonts, SDK/frameworks, platform encodings
  and all flags; distinguish macOS evidence from unexecuted Windows tests.
  Keep the portable-core/MSVC milestone explicit in the recommendation.

## Conclusion

Implement the isolated harness and the smallest preservation/mutation probes,
execute the macOS build/import/save gates, and publish reproducible evidence
with a bounded recommendation. Acceptance depends on honest stage accounting,
full preservation comparisons and clearly reported limitations. The plan does
not preselect musxdom as the authoritative editable model and does not authorize
permanent application integration.
