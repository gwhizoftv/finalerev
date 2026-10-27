# Issue 56: evidence-backed application source-tree design

Baseline: `5c427ff9723f53d405ea332565aab15b18a03656`. This is a design,
inventory and validation change. The proposed application files below are
catalog entries, not files to create in the application during this issue.
The authority is issue 56's frozen requirements and the current dependency
lock, not the example tree or earlier issue descriptions.

## Exact File List to be changed or deleted

| File | Change |
| --- | --- |
| `README.md` | Link the source-tree design and its coverage report from the research/navigation section. Preserve the description of current application behavior. |
| `scripts/check.sh` | Add the focused source-tree validator and its hermetic regression tests to the existing local check entry point; retain every existing check. No CI matrix, GUI automation or corpus expansion. |

No deletions. Do not modify application sources, CMake files, dependency pins,
upstream repositories, generated Finale research, existing product tests,
workflows, hooks, or historical evaluation evidence.

## Exact file list to be created

| File | Purpose and justification |
| --- | --- |
| `docs/SOURCE-TREE.md` | Authored architecture, target-boundary table/diagram, ownership rules, naming rationale, alternatives, platform decisions and staged migration. A single entry page keeps this design distinct from the factual source-file research and current startup documentation. |
| `docs/source-tree/inventory.json` | Versioned factual inventory of Finale records, all six pinned Git trees, and the current application files. Keeps the coverage denominator separate from the mapping. |
| `docs/source-tree/design.json` | Authored file-level proposed application catalog, target graph, dependency-consumer relationships and current-to-proposed migration records. Structured entries allow mechanical path and boundary checks. |
| `docs/source-tree/crosswalk.json` | Explicit per-source dispositions and relationship edges with reasons/evidence/confidence. Separate from inventory so missing classification is detectable. |
| `docs/source-tree/TREE.md` | Deterministically rendered complete proposed application tree and detailed per-file catalog, with links to evidence and the six retained dependency inventories. |
| `docs/source-tree/COVERAGE.md` | Deterministically rendered totals, per-repository/category/disposition breakdowns, every deferred/excluded/unknown source ID and reason, and ambiguity/provenance limits. |
| `scripts/source_tree.py` | One standard-library CLI for inventory capture, validation and deterministic rendering. Existing generators validate Finale research or dependency provisioning, but none joins those records to a proposed app tree. Do not add a generic schema framework or dependency. |
| `scripts/test_source_tree.py` | Focused coverage/reference/path regression tests for this new crosswalk contract. Existing tests cover provisioning safety and research structure, not architecture mappings; reuse their unittest/import/temp-directory patterns rather than mixing unrelated checks into them. |

The plan artifact itself is `.plans/issue-56/plan.md`; later coordination
artifacts follow their actions and are not product deliverables.

## Reuse and Scope

### Evidence inspected and inventory boundaries

The baseline already contains PR 55's `MusicDocument` and `MusxImport` names.
`app/core/MusicDocument.{h,cpp}` owns an immutable session, original bytes,
decoded XML where available, diagnostics and a hidden model.
`app/integration/MusxImport.{h,cpp}` implements MUSX/FTMX extraction through
Denigma and legacy MUS import through `finale_mus_reader::Reader`, both using
musxdom. Preserve issue 51's required legacy import in the proposed design.
`app/macos/FinaleAppDelegate.mm` currently contains the application delegate,
`ScoreWindow`, menus, welcome UI and `main`; the future map separates these
responsibilities without claiming that the split exists now.

Inspection of `docs/SOURCE-FILES.md` with
`source_files.table_rows(..., source_files.INDEX_HEADER)` finds **635 range
records: 634 named records and the unnamed tail**. Numbered page references,
not basenames alone, identify these records. Continuation pages are evidence
for the same record, not additional original source files. Account separately
for `unplaced-data.md` and its continuations, ownership ambiguity, and the
limits on range attribution. This denominator covers the available research,
not every source file in the original Finale application.

The following tracked-entry counts were read with `git ls-tree -r` at the
lock's exact commits in the provisioned dependency clones. HEAD matched each
pin. Counts include Gitlinks, which are retained boundary records rather than
recursively expanded third-party repositories.

| Lock ID / project | Commit | Tracked entries |
| --- | --- | ---: |
| `denigma` / Denigma | `d76250e70c67a70a356182837f7e22b81b4f8deb` | 511 |
| `musx` / musxdom | `cfbc896e3375dda487266a43001b9a0a2c370bde` | 768 |
| `finale_mus_reader` | `f4b1a33c668ca76cb9b3bd58cbbf9f5ff3eba167` | 1,877 |
| `mnxdom` | `e21521f6802d4f801bac75e5a7c2daef714bf846` | 197 |
| `smufl_mapping` / smufl-mapping | `0d40955ab3d7acf7b171026d7fc15befd6d5b830` | 141 |
| `mx` | `0d3dba28a188c3273c24d52f1b15f7b63bcca765` | 4,762 |
| Total | Six independently retained repositories | **8,256** |

The two Gitlinks are musxdom's and mnxdom's
`docs/doxygen-awesome-css`; retain their recorded revisions. Classify tracked
symlinks by mode and preserve their identity. Include dotfiles, repository
configuration, licenses, tests, generated files and data rather than filtering
the inventory to source extensions. Category and provenance are separate:
for example a public header may also be generated or vendored. Each entry
gets a primary role plus relevant provenance flags and explicit disposition.

Use `docs/CLASSES.md`, relevant class pages, `docs/SCORE-STRUCTURE.md`,
`docs/ENIGMAXML-FIELDS.md`, `docs/THIRD-PARTY.md`, `docs/GLOSSARY.md`,
`docs/SETUP.md`, `docs/ROADMAP.md` and `docs/APP-STARTUP.md` to evaluate
responsibilities. Check underlying per-file owners/symbols before assigning
families. For example, range 306 `ScoreCanvas.cpp` is primarily
`humanplayback::ScoreCanvas`, not evidence for an application drawing canvas;
range 362 `PageLayoutTool.cpp` also contains Speedy entry drawing functions;
`edraw::EPageMgr` has evidence across seven ranges. Preserve these ambiguities
and many-to-many relationships rather than equating filenames with behavior.

### Selected architecture to describe

Retain `app/` and adopt responsibility roots `document/`, `score/`, `editing/`,
`layout/`, `render/`, `playback/`, `macos/` and `windows/`. No generic
`src`, `core`, `shared`, `utils`, access-label or shared-UI bucket is proposed.
The existing `app/core` and `app/integration` paths remain factual migration
inputs, not proposed destinations. Keep format adapters with their document
consumer. Preserve `MusxImport` for the existing combined adapter rather than
inventing a behavior change or silently dropping legacy MUS support.

The design catalog must expand every brace below to individual paths, with
individual responsibility/provenance/status fields. These are selected
design candidates to substantiate in the implementation's evidence review;
explicitly deferred capabilities receive disposition records rather than
empty product files or invented equivalent implementations.

| Proposed files under `app/` | Responsibility and evidence basis |
| --- | --- |
| `document/MusicDocument.{h,cpp}`, `document/MusicDocumentManager.{h,cpp}` | Session lifetime and portable document coordination. Reuse the current session and range 63; adapt only the document-list responsibility of range 30/class research, leaving active native views in platform controllers. |
| `document/import/MusxImport.{h,cpp}` | Relocate the present adapter in a future issue; reuse `Loaded`, hidden `Model`, `import`, `create`, `finish`, parser validation and scoped logger capture. Denigma container extraction and the legacy Reader retain their existing identity and implementation ownership. |
| `document/export/MusicXmlExport.{h,cpp}`, `document/export/MnxExport.{h,cpp}` | Proposed document interchange adapters, backed by the pinned Denigma conversion interfaces. MNX/MusicXML remain distinct interchange models; this does not add MNX editing or a second application score model. Future work, not existing export support. |
| `document/DocumentSave.{h,cpp}` | Deferred native persistence boundary informed by file/write research and source-retention requirements. Writer contract and lossless round-trip remain unresolved; no claim that the import libraries implement native saving. |
| `score/ScoreAccess.{h,cpp}`, `score/PartSelection.{h,cpp}`, `score/InstrumentAssignments.{h,cpp}` | Narrow model access and app operations over musxdom, part/score identity and musical instrument assignments. Reuse upstream Staff/Measure/Entry/Note/Part concepts; do not duplicate them as app record classes. ScoreAccess is a proposed access/lifetime boundary for actual consumers, not a renamed shadow DOM. |
| `editing/Selection.{h,cpp}`, `editing/EditCommand.h`, `editing/UndoHistory.{h,cpp}`, `editing/NoteEntry.{h,cpp}`, `editing/ScoreEdits.{h,cpp}`, `editing/TextEdits.{h,cpp}`, `editing/PageLayoutEdits.{h,cpp}` | Selection, commands/undo, note entry and score/text/page-format edits. Use score-structure tool families, edb undo evidence and the archived prototype as behavioral research. Group related operations; enumerate their member responsibilities in the catalog instead of making one file per recovered routine. Mutation feasibility remains a gate. |
| `layout/ScoreLayout.{h,cpp}`, `layout/MusicSpacing.{h,cpp}`, `layout/SystemLayout.{h,cpp}`, `layout/PageLayout.{h,cpp}`, `layout/NotationLayout.{h,cpp}`, `layout/TextLayout.{h,cpp}`, `layout/HitTesting.{h,cpp}` | Portable engraving, pagination, symbol/text placement and hit regions. Map EPageMgr, FitSystems, spacing, staff, beam/tie/tuplet, accidental, lyric, expression, chord, smart-shape and page research to specific responsibility rows. Layout produces derived geometry, not persistent note ownership. |
| `render/DisplayList.h`, `render/FontMetrics.h`, `render/MusicGlyphs.{h,cpp}` | Platform-free positioned drawing commands, metric-provider contract and SMuFL/legacy glyph mapping. Reuse `smufl_mapping` at its documented entry point. Keep metric-provider/OS drawing implementations in each platform. |
| `playback/PerformanceEvents.h`, `playback/PerformanceBuilder.{h,cpp}`, `playback/PlaybackConfiguration.{h,cpp}`, `playback/PlaybackTransport.{h,cpp}`, `playback/AudioBackend.h`, `playback/MidiBackend.h` | Musical timing/events, repeats/expressions/overrides, routing, opaque plugin-state retention and backend contracts. Use playback/route/HP research as evidence of responsibilities, not reusable proprietary algorithms. Source presets are not assumed to be AU state. |
| `macos/Main.mm`, `macos/FinaleAppDelegate.{h,mm}`, `macos/FCMacDocumentController.{h,mm}`, `macos/MusicWindowController.{h,mm}`, `macos/FinaleLaunchDialog.{h,mm}` | Separate entry, lifecycle, native document coordination, score windows and welcome UI; extract current behavior in a later stage using ranges 48/20/13/471 as qualified naming evidence. |
| `macos/ApplicationMenus.{h,mm}`, `macos/DocumentDialogs.{h,mm}`, `macos/ScoreView.{h,mm}`, `macos/NotationDialogs.{h,mm}`, `macos/PlaybackControls.{h,mm}` | Native command dispatch, open/save/error UI, input/display, notation settings and playback controls. Actual score edits and layout stay portable. Document accessibility and keyboard responsibilities with the view/command owners. |
| `macos/FontServices.{h,mm}`, `macos/PrintServices.{h,mm}`, `macos/FileServices.{h,mm}`, `macos/AudioUnitBackend.{h,mm}`, `macos/CoreMidiBackend.{h,mm}`, `macos/Info.plist.in` | Native metrics, printing, file/bookmark services, selected AU hosting direction, proposed MIDI backend and existing bundle metadata. NotePerformer host compatibility remains an explicit open question. |
| `windows/Main.cpp`, `windows/WindowsApplication.{h,cpp}`, `windows/DocumentController.{h,cpp}`, `windows/MusicWindow.{h,cpp}`, `windows/WelcomeWindow.{h,cpp}` | Proposed Windows entry, lifecycle, documents and windows. All Windows names are design proposals; the Mac binary does not establish them. |
| `windows/ApplicationMenus.{h,cpp}`, `windows/DocumentDialogs.{h,cpp}`, `windows/ScoreView.{h,cpp}`, `windows/NotationDialogs.{h,cpp}`, `windows/PlaybackControls.{h,cpp}` | Windows equivalents of UI responsibilities, consuming the same portable command/document contracts. Framework details remain open. |
| `windows/FontServices.{h,cpp}`, `windows/PrintServices.{h,cpp}`, `windows/FileServices.{h,cpp}`, `windows/AudioBackend.{h,cpp}`, `windows/MidiBackend.{h,cpp}` | Proposed Windows platform adapters; do not assert selection of DirectWrite, WASAPI, plugin format or UI framework as fact. |
| `CMakeLists.txt`, `macos/CMakeLists.txt`, `windows/CMakeLists.txt` | Proposed declarative target membership and entry-point wiring; root file is an existing file to modify only in a later implementation issue. Platform CMake files are future files, not this issue's edits. |

Evaluate Win32/native C++ versus WinUI 3/C++-WinRT explicitly: native C++ fits
the current CMake/toolchain but requires more UI plumbing; WinUI adds generated
types/resources and packaging requirements. Keep the framework decision open
until a separate Windows prototype; label the Windows file map framework-neutral
proposed responsibilities and record that framework-specific resources will be
resolved by that follow-up. Do not silently adopt Qt or posit portable UI widgets.

Document a proposed acyclic target graph with explicit source membership:

- `finalerev-score`: portable model operations, private musxdom implementation
  dependency; public access contracts expose no upstream DOM or platform headers.
- `finalerev-render`: portable draw/metric contracts and glyph mapping; private
  `smufl_mapping` dependency.
- `finalerev-editing` and `finalerev-playback` consume score contracts;
  `finalerev-layout` consumes score and render contracts.
- `finalerev-document`: session/manager/import/export/persistence boundaries;
  consumes score, editing and playback contracts where it owns their lifetime;
  private format/reader dependencies. None of those lower components consumes
  document or a platform controller. Layout outputs are disposable view data.
- Separate top-level `finalerev-macos-ui` and `finalerev-windows-ui` libraries
  consume document, editing, layout, render and playback. Native services live
  in the corresponding platform library and implement portable interfaces.
  `Main.mm`/`Main.cpp` belong to separate executable entry targets, not libraries.
  Neither UI library depends on the other. AppKit/Objective-C++ are Mac-only;
  SDK/framework types cannot appear in portable headers.

Every target edge records visibility and whether it is existing, proposed or
conditional. The current `finalerev-core` and direct AppKit executable are
documented as current facts, not described as already split into this graph.
The session owns the authoritative model and source retention; view/controller
references cannot outlive it. Musical records are not owned by pages or native
windows. Undo/configuration share document lifetime; performance and geometry
are derived. Describe these invariants without pretending mutation, serialization
or real-time scheduling contracts are already implemented.

### Dependency reuse and supporting-source dispositions

Record all six boundaries in the full map even when today's imports do not
reach them. Denigma's public `formats/enigmaxml.h`, `formats/musicxml.h`,
`formats/mnx.h`, classification and IO interfaces inform document adapters;
its CLI/WASM/tests are retained upstream, not new app components. Musxdom's
`dom/Document.h`, `factory/DocumentFactory.h`, DOM records and XML adapters
remain upstream. The reader's `include/finale_mus_reader/reader.h`, internal
container/record/import/default layers, generated embedded defaults and blast
stay in that dependency. MNX `Document`, `Score`, `Part`, `Layout`, schema and
semantic validation remain MNX-specific. `mx::api` is the supported MusicXML
boundary; its generated `mx::core`, generator, schemas and test data retain
their paths/provenance. Preserve smufl-mapping's `src/detail` generated headers,
`source_json`, generators, NOTICE and OFL metadata alongside its MIT code.

Record pugixml, nlohmann/json, zlib/minizip, FreeType and schema validation as
dependencies of their actual pinned consumers, distinguishing configured,
conditional and disabled dependencies. Derive edges from the pinned CMake
files, headers and lock, not just the six-project table. Note musxdom's
conditional Apple implementation linkage without leaking it into Windows or
portable public interfaces. Do not recursively invent architectural maps for
transitive projects; identify vendored content/Gitlinks and their boundary.

Finale tests, telemetry/licensing, obsolete Carbon infrastructure, historical
JUCE/Plogue implementation references, uncertain helpers and unsupported
features require individual supporting/deferred/excluded/unknown dispositions
with reasons. No default unclassified bucket, automatic claim of replacement,
or blanket rule that every `Markup` file gets a new app parser. Markup/model
overlap should point to relevant upstream model/reader implementations with
the remaining behavior uncertainty stated. Investigate every named record's
page metadata and relevant owners; manually review family assignments and
exceptions. Inventory coverage does not establish behavioral parity.

### Artifact contract and validator

Use ordinary versioned JSON, UTF-8 and normalized repository-relative POSIX
paths. Keep absolute checkout paths out of committed data.

1. Inventory records preserve exact path/spelling, source kind, role,
   provenance flags and references. Finale IDs include the analysis slice SHA
   and numbered research page; dependency IDs include lock ID, exact revision
   and path. Preserve Git mode/object ID, repository URL, root tree ID and
   per-repository counts. Current app IDs include the issue baseline and path.
   Supplemental evidence IDs resolve class/score/roadmap pages and anchors.
2. Each design file has full path, owner, target, platform, concrete
   responsibility, current/proposed status, implementation mode (reuse,
   adapter, extraction, new or unresolved), source references, public entry
   points/dependencies, confidence and unresolved questions. Existing status
   requires a real current path. Each app target and dependency-consumer edge
   has explicit IDs, visibility and a rationale.
3. Crosswalk contains exactly one disposition record for each inventoried
   source ID, with an array of typed edges to app files, retained dependency
   paths or supporting evidence. Arrays permit one-to-many; repeated targets
   permit many-to-one. Deferred/excluded/unknown dispositions require nonblank
   reasons and retained evidence references; they cannot conceal missing data.
   Every dependency path retains its repository/path identity even if it also
   informs an application adapter. Proposed app files must have evidence or
   an explicit proposal rationale referencing an established requirement.
4. Implement `source_tree.py inventory --dependencies PATH` to capture exact
   pinned trees and research records, and `render` to write only TREE/COVERAGE.
   Inventory capture must not overwrite authored dispositions or design data.
   Reuse `source_files.table_rows`, `INDEX_HEADER`, `TAIL`, `part_name`,
   `PAGE_HEADER` and existing research reference conventions. Reuse dependency
   `lock_data`, `read_json` and provisioning verification through the existing
   `app-dependencies.py` module rather than duplicating lock semantics.
   `tree_files` is a receipt hash helper, not a tracked-path inventory: use
   `git ls-tree -r -z <pin>` in each dependency clone for tracked identity.
5. `check --dependencies PATH` independently rereads the current lock,
   provisioned source verification, all six pinned trees, research index and
   baseline/current app file membership, and compares exact expected IDs and
   metadata to the stored inventories. Then validate schema/enum values,
   unique IDs, complete dispositions, references and local evidence anchors,
   canonical safe paths, case-folding collisions, target membership and edges,
   no cycles or platform leakage in the proposed graph, current-to-proposed
   migration coverage, and deterministic render freshness. Reject missing
   repositories or pins with actionable errors; do not fetch or count missing
   external evidence as success. A hermetic `check --structure-only` can check
   repository-held consistency, but must identify that it has not independently
   verified external Git inventories. Full inventory checking is required for
   acceptance, so deleting an entry from both inventory and crosswalk fails.
6. Coverage report includes denominators, mapped/supporting/deferred/excluded/
   unknown totals, named versus unnamed research, ambiguity counts, each
   dependency's roles/provenance and retained boundaries, and full ID/reason
   lists for unresolved dispositions. Generate exact values, not hand-edited
   success percentages. TREE and COVERAGE share the validated catalog and
   contain navigable links, with no claim of product functionality.

### Migration outline and existing reuse

Provide an exhaustive current-to-proposed table for the seven current `app/`
files: the four document/import sources, the AppKit translation unit, plist
and app CMake file. The four source relocations are later moves; delegate/main/
window/controller separation is a later extraction; separate targets and
Windows UI are later implementation; upstream source reuse entails no copying.
Keep each source's one-to-many extraction destinations explicit.

Sequence follow-ups: documentation approval; portable document/import moves
and include updates; platform entry/UI target extraction; model mutation/undo
and persistence feasibility; portable notation/geometry and platform rendering;
playback/AU compatibility; Windows framework prototype and implementations.
An unresolved feature remains labelled deferred instead of implying the whole
tree is already implementable. Preserve existing headless
`tests/MusicDocumentTests.cpp` fixtures and `MusicDocument::open/create` behavior
through those later changes; this issue does not extend their product scope.

## Tests

Use the existing Python unittest patterns and in-memory miniature catalogs,
temporary directories and small temporary Git repositories. No new fixture
files, binary analysis, external corpus or network access in unit tests.
Add only the following focused cases in `scripts/test_source_tree.py`:

1. Valid fixture: duplicate basenames across revisions/repositories, a named
   range, unnamed tail, continuation evidence, Gitlink, generated/vendored
   source and many-to-many mappings round-trip to deterministic reports.
2. Inventory omissions: removing a research record, removing a dependency
   entry from both inventory and crosswalk, dropping a repository, and changing
   a pin each fail against independent expected inputs. Use subtests.
3. Invalid mapping: duplicate source ID, missing/extra disposition, unknown
   source/target/evidence ID or anchor, and an unknown disposition with blank
   reason each fail. Support identical filenames with distinct IDs.
4. Inconsistent design: duplicate/case-colliding or unsafe app path, wrong
   target membership/platform edge, dependency cycle, missing migration row,
   or a stale rendered artifact each fail. Assert meaningful error context.

These tests exercise the issue's coverage guarantees, not a mirror of helper
implementation. The new check is required to detect the current absence of
the deliverables and the deliberate corruptions above; after implementation,
the valid committed artifacts pass.

Focused implementation commands (new CLI commands are specified here, not
claimed to exist at planning time):

```sh
PYTHONDONTWRITEBYTECODE=1 python3 -m unittest discover -s scripts -p 'test_source_tree.py'
PYTHONDONTWRITEBYTECODE=1 python3 scripts/source_tree.py check --structure-only
PYTHONDONTWRITEBYTECODE=1 python3 scripts/source_tree.py check --dependencies /Users/MGW/.local/share/finalerev/tools/app-dependencies
```

The actual existing full project command is `sh scripts/check.sh`, confirmed
in the issue session's checks configuration and README. Integrate the focused
tests and full artifact validation there using the existing dependency-root
default/`FINALEREV_TOOLS` convention; do not hardcode the local path above.
Keep `.github/workflows/core.yml` unchanged. The session currently uses local
verification, and only README/SETUP are documentation-allowlisted, so the new
script/data files must not be presumed exempt from product-classified checks.
Let hooks perform their configured mandatory checks; do not manually duplicate
them immediately before commit. Follow later action verification results and
coordinator final-check requirements. This planning submission validates only
its headings, exact file map, evidence and format; no product suite is claimed.

## Alternatives Rejected

- A naming-policy document or four-file move does not cover the full research,
  six dependency inventories or two UI libraries required by the issue.
- One app file per recovered name mistakes inferred ranges for source
  boundaries and copies third-party/model responsibilities. Use explicit
  many-to-many mappings and retained dependency implementations instead.
- Flattening all sources into `app/`, using `src/private` because mx does, or
  creating generic integration/shared-UI buckets loses ownership and obscures
  actual consumer responsibilities. Literal upstream paths remain untouched.
- Selecting a Windows toolkit, creating native placeholder files, or adding
  generic wrappers for every score record exceeds evidence and this issue's
  implementation scope. Make framework uncertainty explicit in the design.
- A classification based only on filenames would misplace `ScoreCanvas` and
  mixed ranges; inspecting owners and class references is required.
- A self-consistency check of inventory versus crosswalk alone can pass when
  both omit the same source. Mandatory independent pinned-tree/index checks
  establish the actual denominator. Receipt files include untracked/configured
  outputs and cannot substitute for Git tracked-entry inventories.
- New JSON/schema dependencies, a generalized architecture framework,
  regenerated binary research and expanded CI/corpus matrices add no needed
  capability to this focused documentation task.

## Risks and Mitigations

- **False historical certainty:** preserve the binary slice/research references,
  bounds, multi-owner caveats and separate fact/proposal/inference/confidence
  fields. No original Finale directory hierarchy or Windows implementation is
  reconstructed by this work.
- **Nominal coverage without useful analysis:** review every named record and
  dependency path classification; require concrete responsibilities, typed
  edges and reasons. Render all unresolved entries so blanket defaults cannot
  disappear behind a percentage. Map meaningful research families across the
  full score/edit/layout/text/playback/UI/import scope, not just startup.
- **Library overlap and provenance loss:** preserve repository/revision/path,
  public API boundaries, generated origins and license/notice paths; keep
  transitive and vendored sources distinct. Do not promise imported libraries
  provide an editor, engraving engine or lossless native writer.
- **Unnecessary architecture:** every future file needs an owner, real consumer
  and evidence/requirement rationale. Group operations by responsibility;
  explain new abstractions and defer unsupported features explicitly.
- **Platform/model coupling:** validate the proposed directed graph and target
  membership, document lifetime and public/private visibility, and separate
  native controllers/drawing from geometry and musical semantics. This is
  design validation, not proof of future source compilation or thread safety.
- **Inventory drift and report divergence:** pin exact Git trees and compare
  against the live lock/research; render both human reports deterministically.
  Retain Gitlinks without falsely claiming transitive recursive coverage.
- **Large artifacts:** keep normalized JSON as the authoritative catalogs,
  group the rendered tree/catalog by subsystem, and use per-source IDs/links
  plus concise rows for the retained upstream inventories. Avoid copied source
  code and giant duplicated source listings in prose.
- **Validation environment:** full coverage requires the provisioned pins;
  fail clearly if unavailable. Keep unit tests hermetic and distinguish partial
  structural checks from independent inventory validation.

## Conclusion

Deliver a complete proposed application tree, file-level catalog, separate
platform UI targets, exact six-repository inventories and full research
crosswalk, with independently checked coverage and a staged migration map.
Limit this issue's edits to the listed documentation, structured artifacts
and focused validation. Application behavior, source placement, dependency
pins and the lean product CI scope stay as they are until follow-up work.
