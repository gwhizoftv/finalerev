# Plan: issue 56 — complete source-tree map from Finale research and six imported repositories

Baseline: `5c427ff9723f53d405ea332565aab15b18a03656` (includes PR #55 renames and
PR #54 / issue #51 `.mus` import work). Dependency lock: `cmake/dependencies.json`
at that baseline. This issue delivers design, inventories, crosswalks and their
validation. No file under `app/`, `tests/`, `cmake/` or `.github/` changes, and
no proposed source file or directory is created.

## Exact File List to be changed or deleted

| Path | Change |
| --- | --- |
| `scripts/check.sh` | Add one hermetic step: `PYTHONDONTWRITEBYTECODE=1 python3 scripts/source_tree.py --structure-only \|\| fail "source-tree map checks"`. Extend the existing relative-link loop from `docs/*.md` to also cover `docs/source-tree/*.md`. No other check changes. |
| `.gitattributes` | Mark the generated outputs `docs/source-tree/*.tsv` and `docs/source-tree/CROSSWALK.md` as `linguist-generated=true`, and name `scripts/source_tree.py --write` in the existing header comment. |
| `README.md` | Add one line to the existing research/reference list linking `docs/SOURCE-TREE.md` ("proposed application source tree, platform UI boundaries and crosswalk"). |
| `docs/APP-STARTUP.md` | In `### Finale source naming`, add one sentence that links `SOURCE-TREE.md` as the complete proposed map and current-to-proposed path table. The existing table stays as it is because it describes current files. |

No files are deleted.

## Exact file list to be created

| Path | Kind | Purpose |
| --- | --- | --- |
| `docs/SOURCE-TREE.md` | Hand-written prose plus a generated section below a marker | The human-readable design. It holds the evidence labels (observed / proposed / inferred / unknown), chosen names and boundaries with rationale, the adjustments made to the issue's initial proposal, and the macOS and Windows UI library maps. It also holds a dependency-direction diagram (Mermaid) with a table, the transitive-library boundary and the staged migration outline. The generated section holds the full navigable tree, the file-level catalog, the build-target table, coverage totals, every `unknown`/`deferred`/`excluded` Finale entry and the current-to-proposed path map. |
| `docs/source-tree/design.json` | Hand-authored structured catalog (the design's single source) | `targets`, `files` (one row per existing or proposed app source/header/build file), `currentFiles` (current-to-proposed map), `finaleRules` and `finaleOverrides`, `dependencyRules` (ordered per repository), `migration` stages, and enumerations. |
| `docs/source-tree/finale-crosswalk.tsv` | Generated | One row per recovered Finale source-file record (see Tests for the exact population). |
| `docs/source-tree/dependency-inventory.tsv` | Generated | One row per tracked path, gitlinks included, of each of the six repositories at its pinned commit. |
| `docs/source-tree/CROSSWALK.md` | Generated | The human-readable crosswalk. A Finale table lists every record with a link to its `docs/source-files/` page, disposition, app targets or dependency reuse, confidence and reason. A per-repository table lists every dependency rule with its path count, category, disposition, consumer and provenance or licence note. |
| `scripts/source_tree.py` | New analysis/validation helper | Has `--write`, a default full check and a hermetic `--structure-only` mode (see Reuse and Scope). |

## Reuse and Scope

**Existing helpers and data reused (none modified):**

- `scripts/source_files.py`: `table_rows`, `INDEX_HEADER`, `committed()` and
  `require` (re-exported from `test_score_structure`). They parse the committed
  `docs/SOURCE-FILES.md` index (635 ranges) and its "Validation against the debug
  map" table (9 debug-map units). The new script imports these helpers and does
  not reparse Markdown differently. Its page-name convention
  (`NNN-<name>.md`) supplies the stable Finale reference.
- `cmake/dependencies.json`: the six repositories are exactly the `sources`
  entries that carry an `upstream` key (denigma, musx, finale_mus_reader, mnxdom,
  smufl_mapping, mx). The commits, licences and `vendored`/
  `conditionalNotProvisioned` records are read from this file and never copied by
  hand. Transitive entries (pugixml, nlohmann_json, zlib/minizip, freetype,
  json_schema_validator) are recorded as consumer dependencies only.
- `scripts/app-dependencies.py` conventions: the default provisioned-source root
  is `$FINALEREV_TOOLS/app-dependencies` (default
  `~/.local/share/finalerev/tools/app-dependencies`), with `src/<id>`. Only
  `--write` and the full check read it. For each repository they check
  `git -C src/<id> rev-parse HEAD` against the lock and read
  `git -C src/<id> ls-tree -r -z --full-tree <lock commit>`. The tree comes from
  the pinned commit object, so working-tree edits cannot alter the inventory.
- Existing generator/check idiom: `source_files.py`, `call_graph.py` and
  `markup_fields.py` each have `--write`, a full check and a `--structure-only`
  mode that `check.sh` runs, a `<!-- … generated by … --write. -->` marker and
  an in-module `check_regressions` that mutates committed text and requires a
  specific failure. `source_tree.py` follows that pattern, so it adds no new test
  framework or CI job.
- Existing research is evidence and is not regenerated: `docs/SOURCE-FILES.md` and
  its pages, `docs/CLASSES.md` and its namespace folders (edb, edraw, egraf,
  eedit, ftool, edlg, fcdlg, eplay, emidi, humanplayback, escrb, scoremerger,
  freg, piechaud, UsageTracking, EngineInterface), `docs/SCORE-STRUCTURE.md`,
  `docs/THIRD-PARTY.md` (component origins), the `SETUP.md` portable-core,
  playback and model-ownership tables, the `ROADMAP.md` milestones and the
  `APP-STARTUP.md` naming table from PR #55.
- Existing app code is mapped but not touched: `app/core/MusicDocument.{h,cpp}`,
  `app/integration/MusxImport.{h,cpp}` (which also opens `.mus` through
  `finale_mus_reader::Reader`, per #51), `app/macos/FinaleAppDelegate.mm`,
  `app/macos/Info.plist.in`, `app/CMakeLists.txt` and
  `tests/MusicDocumentTests.cpp`.

**Justification of new files:**

- `design.json` is required because the issue asks for a machine-readable
  catalog and crosswalk. Holding the design decisions as data lets the
  validator check references, and it keeps the many generated rows reviewable
  as a short list of rules and overrides.
- The two TSVs are the machine-readable crosswalks. They are tab-separated like
  `docs/call-graphs/*.tsv`, with one row per source identifier and no prose per
  row (the reason is held by the rule or override that a `rule` column names),
  so the larger file stays compact.
- `CROSSWALK.md` keeps the 644-row Finale table and the per-rule dependency
  tables out of the design page. It stays below `source_files.PAGE_LIMIT`.
- `SOURCE-TREE.md` is the requested human-readable architecture.
- `scripts/source_tree.py` is required because the issue's coverage validation
  (missing entries, invalid references, duplicate IDs, inconsistent target
  paths) cannot be done by hand for about 8,900 identifiers. No existing script
  owns these artifacts. Extending `source_files.py` would mix design validation
  into the binary-research generator.

**Identifier and enumeration contract (implemented in `design.json` and checked):**

- Finale IDs: `finale:range:NNN:<recovered name>` for named ranges,
  `finale:range:635:after-last-initializer` for the unnamed tail and
  `finale:debug-map:<unit>` for the nine debug-map units. A debug-map row also
  records its `containedIn` range ID, resolved through the table's "Next static
  initializer" column. The embedded path
  `FinaleLib/Source/CppUnitLiteFramework/TestRegistry.cpp` is recorded as
  evidence on range 545. The design does not treat it as an original directory
  tree.
- Dependency IDs: `<lock id>@<first 12 hex of lock commit>:<path>`. Columns are
  `id`, `repo`, `path`, `kind` (blob/symlink/gitlink), `category`, `disposition`,
  `use` and `rule`. Categories are `library-source`, `public-header`, `build`,
  `test`, `test-data`, `tool`, `generated`, `vendored`, `data`, `example`,
  `documentation`, `license`, `ci`, `editor-config`, `agent-config`, `submodule`
  and `stray-artifact`. Dispositions are `dependency-api` (an entry point an app
  target calls, now or as proposed), `dependency-implementation` (retained
  behind that API), `dependency-support` (retained upstream with no app role)
  and `not-provisioned` (gitlink submodules, e.g. `docs/doxygen-awesome-css` in
  musx and mnxdom). `use` is `current`, `proposed`, `transitive` or `none`.
  Every literal upstream path, including mx `src/private/` and smufl_mapping
  `src/detail/`, is attributed to its repository and is never proposed as an app
  folder.
- Finale dispositions: `mapped` (informs one or more catalog files),
  `dependency-reuse` (an existing dependency covers the responsibility; cites
  dependency IDs or rule paths), `research-support` (informs tests or research
  only), `deferred` (owning subsystem named, no file proposed yet),
  `excluded` (third-party component, telemetry, proprietary service or test
  framework) and `unknown`. Every disposition other than `mapped` must have a
  reason. Confidence is `high`, `medium` or `low`. Rows whose range has mixed
  origins or several main owners, plus the unnamed tail, are flagged
  `ambiguous`, with the evidence copied from the index.
- Catalog file fields: `path`, `target`, `status` (existing/proposed),
  `responsibility`, `finaleRefs`, `dependencyRefs`,
  `implementation` (`reuse`/`adapter`/`app`/`build`), `entryPoints`, `dependsOn`,
  `platform` (portable/macos/windows), `confidence` and `questions`. Proposed
  Windows names carry an `openDecision` field.

## Design to be recorded (evaluated starting point; refined during implementation, with departures explained in SOURCE-TREE.md)

The issue's initial proposal is mostly kept. The portable functionality is
split into four responsibility-named libraries. `core/` and `integration/`
disappear in the proposed tree. There is no `score/` or `render/` library.

```text
app/
├── CMakeLists.txt                 existing; later adds the subdirectories below
├── document/   finalerev-document  portable: session, open-document registry, import/export/save adapters
│   ├── MusicDocument.{h,cpp}            ← app/core (simple move)
│   ├── MusicDocumentManager.{h,cpp}     proposed (Finale 030-MusicDocumentManager.cpp)
│   ├── import/MusxImport.{h,cpp}        ← app/integration (simple move; also .mus via finale_mus_reader)
│   ├── export/…                         proposed adapters over denigma::formats::{musicxml,mnx,mss,svg}
│   └── save/…                           proposed EnigmaXML/MUSX writer; open question per SETUP §2.2
├── editing/    finalerev-editing   portable: commands, selection, undo/redo (edb Undo*, eedit, ftool logic)
├── layout/     finalerev-layout    portable: spacing, pagination, geometry, hit regions, glyph metrics,
│                                   positioned-glyph display list; FontMetrics interface (edraw, egraf portable parts)
├── playback/   finalerev-playback  portable: tempo traversal, performance-event timeline, playback settings,
│                                   PlaybackBackend interface (eplay, emidi, humanplayback)
├── macos/      finalerev-macos-ui (Objective-C++ library) + FinaleRev bundle (entry point only)
│                                   FinaleAppDelegate, FCMacDocumentController, MusicWindowController,
│                                   launch/welcome UI, menus, dialogs, CoreGraphics/CoreText drawing,
│                                   AU playback host (AVAudioEngine), printing; Info.plist.in
└── windows/    finalerev-windows-ui (C++ library) + FinaleRev.exe (entry point only)
                                    proposed only; UI framework (Win32+Direct2D/DirectWrite vs WinUI 3) is
                                    an explicit open decision; no Windows filename is presented as recovered
```

- **Dependency direction (enforced by the validator from `targets[].dependsOn`):**
  the platform UI libraries depend on editing, layout and playback, which depend
  on document. No portable target depends on a platform target or on AppKit,
  Foundation, AVFAudio or the Windows SDK. Neither UI library depends on the
  other, and the graph must be acyclic. Platform services follow the
  dependency-inversion rule: each interface lives with the portable subsystem
  that consumes it (`layout/FontMetrics`, `playback/PlaybackBackend`), so no
  `shared/` or `platform/` bucket exists.
- **Upstream models stay identifiable:** `musx::dom::Document` stays the loaded
  DOM, held privately by `finalerev::MusicDocument`. Editing and layout use musx
  Staff/Measure/Entry types directly and add no name-only wrappers. mx and
  mnxdom are reached only through Denigma's converters (`use=transitive`)
  unless a catalog file cites them directly. smufl_mapping is consumed by
  layout's glyph selection, its actual consumer. FreeType, pugixml,
  nlohmann_json, zlib/minizip and json-schema-validator are recorded as
  dependencies of their consumers and are not inventoried recursively. The
  boundary is stated explicitly.
- **Finale classification (ordered `finaleRules`, then per-ID
  `finaleOverrides`; the first match wins and an unmatched record fails the
  check):**
  - JUCE, Boost, ICU, LAME, TinyXML, zlib, MiniZip, CppUnitLite and compiler-rt
    origin-only ranges → `excluded` as third-party.
  - The UsageTracking/XPC debug-map units and telemetry ranges → `excluded`.
  - Plogue/EngineInterface → `excluded`. The proprietary host is replaced by the
    AU host decision in ROADMAP.
  - `*Markup.cpp` → `dependency-reuse`: the read path is musx `factory/` and
    `dom/`. The writer side is `deferred` to `document/save/`.
  - edb records → `dependency-reuse` (musx dom). edb undo classes → `editing/`.
  - edraw and egraf portable parts → `layout/`. egraf `Mac*` and drawing-surface
    code → `macos/`.
  - eplay, emidi, humanplayback, Mixer and ScoreManager → `playback/` (model)
    and `macos/` (AU host and controls).
  - ftool → `editing/` (logic) plus platform tool UI.
  - edlg, fcdlg and `*DLG*` → platform dialogs, `deferred` per dialog family
    unless a roadmap milestone needs it.
  - Objective-C `.mm` controllers → `macos/`.
  - Finale `*Test` classes → `research-support`.

  Records that no rule can place with evidence are kept as `unknown` with a
  reason. Matching names are never treated as equivalent behaviour.
- **Dependency classification (ordered per-repository `dependencyRules` with
  glob prefixes; every path must match, and no catch-all rule is allowed):**
  - Public entry points are `dependency-api`:
    `include/finale_mus_reader/reader.h`; denigma `include/denigma/**`; musx
    `src/musx/musx.h`, `dom/` and `factory/`; mnxdom `src/*.h`; mx
    `src/include/mx/api/**`; smufl_mapping `src/smufl_mapping.h`.
  - Implementation folders are `dependency-implementation`.
  - Vendored code (mx `src/private/pugixml` and `cpul`, finale_mus_reader
    `third_party/blast`, musx `third_party/rapidxml`, mnxdom
    `third_party/w3c-mnx`) cites its lock `vendored` record.
  - Generated sources (smufl_mapping `src/detail`, mx `gen/`) cite their
    generator.
  - Tests, data, docs, CI, editor and agent configuration are
    `dependency-support`. The stray mnxdom `src/Testing/Temporary/CTestCostData.txt`
    is a `stray-artifact`.
  - Licence files (`LICENSE`, `OFL.txt`, `NOTICE.md` and vendored notices) are
    listed per repository next to the lock licence.
- **Migration outline (recorded, not executed):**
  1. Move `core/` and `integration/` to `document/` and `document/import/`, and
     rename the `finalerev-core` target to `finalerev-document`.
  2. Extract `main.mm`, `FCMacDocumentController.mm`, `MusicWindowController.mm`
     and the launch dialog out of `FinaleAppDelegate.mm` into
     `finalerev-macos-ui`.
  3. New implementation of editing/undo with save fixtures, gated by the SETUP
     §2.2 writer proof.
  4. New implementation of the layout display list, plus macOS drawing.
  5. New implementation of the playback timeline, plus the AU host.
  6. Dependency reuse of Denigma exporters for export.
  7. The Windows UI library, after its framework decision.

  Each stage is labelled as a simple move, component extraction, new
  implementation or dependency reuse.

## Tests

No existing test file covers these artifacts. Following the
`source_files.py`/`check_regressions` idiom, the focused tests live in
`scripts/source_tree.py` and run in its `--structure-only` mode, which
`scripts/check.sh` invokes. Before the change that step fails because the script
and artifacts do not exist. Afterwards it passes. The hermetic mode reads only
committed files and `cmake/dependencies.json`. It needs no network, provisioned
sources, binary or GUI.

The hermetic checks must pass on the committed artifacts:

1. **Missing inventory entries:** the Finale crosswalk IDs equal exactly the 635
   index ranges plus the 9 debug-map units derived through `table_rows`. Every
   lock entry with `upstream` has inventory rows. The per-repository row counts
   equal the counts recorded in the generated coverage section.
2. **Invalid mapping references:** every Finale `mapped` row names catalog
   paths that exist in `design.json`. Every catalog `finaleRefs` value is a
   crosswalk ID. Every `dependencyRefs` value, rule and `use`/consumer target
   resolves. Every enumeration value is allowed, and non-`mapped` rows have a
   reason.
3. **Duplicate source identifiers:** Finale IDs, dependency IDs, catalog paths
   and target names are each unique. The dependency ID's revision prefix
   matches the lock commit for its repository, which detects a pin change made
   without `--write`.
4. **Inconsistent target paths:** each catalog file's path lies under its
   target's folder, and its `platform` matches its target. Proposed app paths
   use no forbidden folder segment (`private`, `public`, `internal`, `detail`,
   `core`, `shared`, `utils`, `src`). Every `existing` catalog path exists on
   disk, and no `proposed` path exists. Every file under `app/` and `tests/`
   appears exactly once in `currentFiles`. The target graph is acyclic, and no
   portable target depends on a platform target or another platform's UI.
5. **Freshness:** re-applying `finaleRules`/`finaleOverrides` and
   `dependencyRules` to the committed IDs and paths reproduces the committed TSV
   columns. Regenerated Markdown sections equal the committed text.

`check_regressions` applies one mutation per guarantee above. It drops one
Finale row, duplicates one dependency row, points one mapped row at a
nonexistent app path, moves one catalog file outside its target folder, adds a
proposed `app/core/` path and adds a target cycle. Each mutation must fail with
its specific message prefix, as `source_files.check_regressions` does.

The full mode (default, no flag; requires provisioned sources) additionally
checks that each repository's `HEAD` equals the lock commit and that the
inventory paths and kinds equal `git ls-tree -r -z --full-tree <commit>` exactly.
At plan time these counts were denigma 511, musx 768, finale_mus_reader 1,877,
mnxdom 197, smufl_mapping 141 and mx 4,762, for 8,256 in total. The exact
numbers are recorded by `--write`.

Commands the implementer will run:

- `python3 scripts/source_tree.py --write`
- `python3 scripts/source_tree.py`
- `python3 scripts/source_tree.py --structure-only`

The commit hook owns `sh scripts/check.sh`; the implementer will not duplicate
it immediately before committing. No CI, CTest, product test matrix, corpus
run, benchmark or GUI automation is added, and `.github/workflows/core.yml` is
unchanged.

## Alternatives Rejected

- **Hand-authoring all ~8,900 crosswalk rows:** this cannot be reviewed and
  drifts silently from the pins. Ordered rules plus explicit overrides keep the
  decisions small and auditable, and the generator records every row.
- **One proposed app file per recovered Finale file:** recovered ranges can
  hold several files (for example the `TENTRY` functions inside
  `GFHoldMarkup.cpp`). Many responsibilities are already supplied by musx or
  Denigma. This mapping would invent files and duplicate dependencies.
- **Keeping `app/core/` and `app/integration/` or adding `shared/`/`utils/`:**
  these are catch-all names that the issue forbids, and they hide ownership.
  Placing the import adapter with its only consumer (`document/import/`) fits
  the issue's evaluation criterion.
- **A portable `score/` library wrapping musx::dom:** it would be a redundant
  name-only wrapper. It is reconsidered only if the SETUP §2.2 proof rejects
  extending musxdom for editing, and the page records this as an open
  question.
- **A portable `render/` library:** SETUP assigns drawing to the platform
  adapters and the positioned-glyph and geometry contract to layout. A separate
  portable rendering layer would have no distinct responsibility.
- **An `interchange/` library for mx and mnxdom:** Denigma's
  `formats::{musicxml,mnx,mss,svg}` already convert the loaded document.
  Provisioning a dependency does not justify a subsystem. Export adapters live
  with document.
- **One cross-platform UI toolkit (Qt, JUCE or wxWidgets) for both platforms:**
  the issue requires separate native UI libraries. JUCE's licence in the
  analysed binary is unknown. This is recorded as a rejected option, separately
  from the Windows framework decision, which stays open.
- **Mirroring or submoduling dependency trees under `app/`:** this breaks
  repository, pin and licence boundaries. Inventories reference upstream paths
  in place.
- **Extending `source_files.py` or adding a separate `test_source_tree.py`:**
  the first mixes the design validator into the binary-research generator. The
  second adds a file where the established in-module regression idiom is
  sufficient.
- **Executing the `core/` → `document/` move now:** the issue reserves source
  moves for follow-up issues.

## Risks and Mitigations

- **Name-based rules misclassify ranges:** rules match recovered filename
  patterns, main-owner namespaces and origins from the index. Mixed-origin and
  multi-owner ranges are flagged `ambiguous`, and confidence is recorded.
  Overrides are explicit per ID. A record no rule can place stays `unknown`
  with a reason, and the design page states that matching names do not
  establish equivalent behaviour.
- **TSV size (~8,256 rows):** rows hold no per-row prose; reasons live with the
  rule. The files are marked `linguist-generated`. Paths containing a tab or
  newline fail the check rather than being escaped silently. NUL-separated
  `ls-tree -z` output handles spaces and Unicode in denigma test data.
- **Reviewers without provisioned sources:** the hermetic mode validates
  everything except equality with the pinned trees, and it detects pin drift
  through the ID revision prefix. The full mode and `--write` name the
  `--tools` root they need and fail clearly if a repository is missing or its
  HEAD differs.
- **SOURCE-FILES regeneration renumbers ranges:** the IDs include both the
  number and the recovered name. The hermetic set-equality check fails, which
  forces `--write` and a review of the affected rows.
- **Unsupported Windows or Finale claims:** Windows file names and framework
  choices carry `openDecision` and `confidence: low`. Every Finale reference
  cites its research page. The page separates observed facts, proposals,
  inferences and unknowns under explicit labels.
- **Scope creep into product code:** the validator fails if any `proposed` path
  exists on disk. No `app/`, `tests/`, CMake or CI file is in the change list.
- **Check cost:** the hermetic mode parses committed text only, comparable to
  the existing `--structure-only` steps.

## Conclusion

Add one hand-authored design catalog (`docs/source-tree/design.json`), a design
page (`docs/SOURCE-TREE.md`) and a generated crosswalk (two TSVs plus
`CROSSWALK.md`). One generator/validator, `scripts/source_tree.py`, reuses the
`source_files.py` parsers, the dependency lock and the existing
`--write`/`--structure-only` idiom. The design keeps `app/` as the root and
replaces `core/` and `integration/` with responsibility-named portable libraries
(`document/` with `import/`, `export/` and `save/`, plus `editing/`, `layout/`
and `playback/`). It also defines separate `macos/` and `windows/` UI libraries,
each with its own entry-point executable. Every recovered Finale record (635
ranges and 9 debug-map units) and every tracked path in the six pinned
repositories receives an explicit, validated disposition. Application code,
dependencies and CI are not changed. `check.sh` gains one hermetic step.
