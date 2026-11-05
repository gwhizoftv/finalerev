# Stage 5B Plan Review — Issue 69

Reviewed plans:
- `muse`: `7fc07254a8a1ac930d12f2d0df15a9df034b5afd` at `.plans/issue-69/plan.md`
- `antigravity`: `1526f96609228f4ea55e5891d1bde8b8ab32339e` at `.plans/issue-69/plan.md`
- `codex`: `d6d58757a7085cf2d58cc33badc2983309b24da7` at `.plans/issue-69/plan.md`
- `claude`: `93818f17d98c93c03c85dec275a5841c44ad7028` at `.plans/issue-69/plan.md`

## Findings

### Plan from `muse` (`7fc07254a8a1ac930d12f2d0df15a9df034b5afd` at `.plans/issue-69/plan.md`)

1. **Missing `docs/SOURCE-TREE.md` from the changed-file list**
   - **Plan claim or section**: `## Exact File List to be changed or deleted` (lines 40–42) lists `docs/source-tree/design.json` and instructs running `python3 scripts/source_tree.py --write` so the generated map rows flip from `proposed` to `existing`, while omitting `docs/SOURCE-TREE.md` from the changed-file list (`## Exact file list to be created`, line 51, mentions only bare `SOURCE-TREE.md` without the `docs/` path prefix).
   - **Rule that must hold**: Every repository file modified during implementation must be listed by its exact repository-relative path in `## Exact File List to be changed or deleted`, and `scripts/source_tree.py` requires `docs/SOURCE-TREE.md`'s generated section to match `docs/source-tree/design.json`.
   - **Concrete failure**: Running `python3 scripts/source_tree.py --write` rewrites `docs/SOURCE-TREE.md`, which is not in `muse`'s approved file map (`docs/SOURCE-TREE.md` is absent from the plan's approved paths); committing `docs/SOURCE-TREE.md` fails the coordinator's scope check, whereas omitting it fails `python3 scripts/source_tree.py` (`SOURCE-TREE.md generated section is stale; run --write`).
   - **Smallest correction**: Add `docs/SOURCE-TREE.md` to `## Exact File List to be changed or deleted`.

2. **Incomplete simple-tuplet inspection and missing simple-tuplet duration redistribution**
   - **Plan claim or section**: `## Exact File List to be changed or deleted` (lines 12–15, 21) and `## Reuse and Scope` (lines 125–128) add only `incident` to `ScoreView::Tuplet` in `app/document/ScoreView.h` and `app/document/import/ScoreView.cpp` and expose only a tuplet-ratio dialog without simple-tuplet duration redistribution.
   - **Rule that must hold**: Issue 69 requires exposing both supported simple-tuplet duration redistribution (executed as dependent `NoteEntry::changeDuration` commands inside a single `UndoHistory::begin` transaction group over its private candidate `snapshot()`) and `NoteEntry::changeTupletRatio`, and the UI must be able to read a simple tuplet's symbolic/reference counts and durations—including command-supported ratios such as `3:3` that `ScoreView.cpp` line 290 currently filters out—without parsing raw XML in AppKit.
   - **Concrete failure**: Adding only `incident` to `ScoreView::Tuplet` leaves the UI without the tuplet's current `symbolicCount`, `symbolicDuration`, `referenceCount`, and `referenceDuration` (and `ScoreView.cpp` line 290 drops tuplets outside `{{3,2},{2,3},{5,4},{6,4},{7,4}}` such as `3:3`), while any single-entry `changeDuration` on a tuplet member fails `Model::validateTiming` because no grouped duration-redistribution action exists.
   - **Smallest correction**: Expose complete simple-tuplet ratio and member metadata from the document/view layer (retaining command-supported voice-1 simple tuplets) and execute simple-tuplet member duration redistribution inside a single `UndoHistory::begin` transaction group.

3. **Insertion boundary rules cannot append to a partially filled measure**
   - **Plan claim or section**: `## Reuse and Scope` (lines 120–123) states: `"Insertion uses existing boundaries only: a hit entry supplies InsertionPoint{context, onset, before} (onset from the snapshot entry query); empty-measure insertion uses the measure context onset with a null before."`
   - **Rule that must hold**: `NoteEntry::insertNote` and `NoteEntry::insertRest` (`app/editing/NoteEntry.cpp`, lines 136–139) require that when `before` is `std::nullopt` in a non-empty frame, `InsertionPoint::onset` must equal `endTime(all->back())` (the frame's end onset), not `0`.
   - **Concrete failure**: In a partially filled measure (for example, after inserting one quarter note at onset `0` into an empty 4/4 measure), there is no entry after the first note (`before == std::nullopt`) and the frame is no longer empty; only hitting an existing entry can only insert *before* that entry, and passing the measure onset (`0`) with a null `before` fails `NoteEntry` validation (`Insertion is not at a frame boundary`), making it impossible to append subsequent notes in the measure.
   - **Smallest correction**: Resolve the end-of-frame insertion boundary (`before = std::nullopt`, `onset = endTime(all->back())`) in addition to before-entry and empty-frame boundaries.

4. **Unchecked linked-part measure-width override availability**
   - **Plan claim or section**: `## Reuse and Scope` (lines 128–130) states: `"PartMeasureHandle comes from the selected measure region plus the active part"`.
   - **Rule that must hold**: `NoteEntry::changePartMeasureWidth` (`app/editing/NoteEntry.cpp`, lines 117–118) requires an existing explicit `<width>` child on the part's `measSpec` record (`Part has no explicit width override`), whereas `ScoreView::Measure::width` is populated even when the part inherits the score's measure width.
   - **Concrete failure**: Enabling the part-width action purely from a selected measure region and active part allows invoking the dialog on linked-part measures that have no explicit override, which then fails on apply.
   - **Smallest correction**: Expose whether a linked-part measure has an explicit width override from the document/view layer and gate the control accordingly.

5. **Scope, reuse, new files, and test focus evaluation (`muse`)**:
   - Stays within the issue boundary, reuses existing `NoteEntry`, `UndoHistory`, and `Selection` APIs, justifies the two new `app/layout/HitTesting.{h,cpp}` files, and proposes focused tests in existing test files (`tests/MusicDocumentTests.cpp` and `tests/MacEditingTests.mm`), subject to the four findings above.

---

### Plan from `claude` (`93818f17d98c93c03c85dec275a5841c44ad7028` at `.plans/issue-69/plan.md`)

1. **Omits supported simple-tuplet duration redistribution**
   - **Plan claim or section**: `## Reuse and Scope` -> `### New editing/ScoreInteraction` (lines 208, 231–234, 278–288) and `### macOS routes` (lines 322, 331–334) define only standalone `applyDuration(WrittenDuration)`, `cycleDots()`, and `changeTuplet(const ScoreView&, TupletRatio)`, and list only `"Delete a range"` and `"Transpose a chord or range"` under `#### Group operations`.
   - **Rule that must hold**: Issue 69 requires exposing supported simple-tuplet duration redistribution in the score view and routing dependent commands through a single `UndoHistory::begin` transaction group over its private candidate `snapshot()`, because `Model::validateTiming` rejects any standalone `NoteEntry::changeDuration` on a tuplet member whose resulting span no longer sums to `symbolicCount * symbolicDuration`.
   - **Concrete failure**: Selecting a note or rest inside a simple tuplet and invoking `applyDuration` or `cycleDots` dispatches a single `NoteEntry::changeDuration` command that fails `Model::validateTiming`, and `Notes ▸ Tuplet Ratio…` only calls `changeTupletRatio`, leaving no UI or `ScoreInteraction` route to redistribute durations across a simple tuplet's members.
   - **Smallest correction**: Support member duration redistribution in the tuplet editing workflow by executing the dependent `NoteEntry::changeDuration` (and optional `changeTupletRatio`) commands in a single `UndoHistory::begin` transaction group over `tx.snapshot()`.

2. **`ScoreView.cpp` ratio filter drops command-supported tuplets such as `3:3` from `ScoreView::StaffMeasure::tuplets`**
   - **Plan claim or section**: `## Exact File List to be changed or deleted` (lines 20–23) states for `app/document/import/ScoreView.cpp`: `"fill those fields from the same details::TupletDef (getInci(), displayNumber, referenceNumber, displayDuration, referenceDuration) in the existing tuplet loop at lines 282–306. No other projection behavior changes"`, while `## Tests` (line 432) claims `"changeTuplet to 3:3 matches the existing direct-command result"`.
   - **Rule that must hold**: `NoteEntry::changeTupletRatio` accepts any `symbolicCount` and `referenceCount` in `1..32` (including `3:3`), whereas `ScoreView.cpp` lines 288–290 currently skips (`continue;`) any tuplet whose `(displayNumber, referenceNumber)` is not in `{{3,2},{2,3},{5,4},{6,4},{7,4}}`.
   - **Concrete failure**: With `"No other projection behavior changes"` in `ScoreView.cpp`, any tuplet with a ratio outside those five display ratios—including a tuplet immediately after `changeTuplet` changes its ratio to `3:3`—is omitted from `ScoreView::StaffMeasure::tuplets`, so `ScoreInteraction::tuplet(const ScoreView&)` returns `std::nullopt` and the tuplet can no longer be inspected or edited.
   - **Smallest correction**: Retain valid voice-1 simple tuplets with command-supported ratios (`1..32`) for inspection (while still omitting unsupported display labels) or expose a read-only tuplet query on `DocumentSnapshot`.

3. **Unjustified new `app/editing/ScoreInteraction.{h,cpp}` files and out-of-scope bulk range deletion/transposition**
   - **Plan claim or section**: `## Exact file list to be created` (lines 100–101) adds two uncatalogued files (`app/editing/ScoreInteraction.h` and `app/editing/ScoreInteraction.cpp` in `finalerev-editing`), and `## Reuse and Scope` (lines 228–229, 284–288, 324–327) makes `⌫` (`deleteEntries`) delete all entries in a selected `MusicalRange` and `↑`/`↓` (`transpose`) transpose all notes in a selected `MusicalRange`.
   - **Rule that must hold**: `docs/source-tree/design.json` catalogues only `app/layout/HitTesting.{h,cpp}` as the proposed Stage 5B files while `Selection.{h,cpp}` and `NoteEntry.{h,cpp}` already exist in `finalerev-editing`, and Issue 69 scopes mutations to the existing single-target `NoteEntry` operations without bulk range deletion or bulk range transposition.
   - **Concrete failure**: Pressing `↑`/`↓` or `⌫` when a multi-measure or multi-staff `MusicalRange` is selected attempts bulk mutation across every measure/staff in the range, failing whenever any member entry belongs to a tuplet (on `deleteEntry`) or hits a pitch boundary, and hijacking `↑`/`↓` into bulk transposition when a range is active.
   - **Smallest correction**: Place portable navigation helpers in existing `app/editing/Selection.{h,cpp}` rather than creating `ScoreInteraction.{h,cpp}`, and keep `deleteEntry` / `changePitch` scoped to a single selected entry or note.

4. **Scope, reuse, new files, and test focus evaluation (`claude`)**:
   - Reuses existing `NoteEntry`, `UndoHistory`, `Selection`, and test suites (`layout-core`, `editing-core`, `mac-editing`), but adds two uncatalogued `app/editing/ScoreInteraction.{h,cpp}` files, expands scope into bulk range deletion/transposition, and misses grouped simple-tuplet duration redistribution.

---

### Plan from `antigravity` (`1526f96609228f4ea55e5891d1bde8b8ab32339e` at `.plans/issue-69/plan.md`)

1. **Written-pitch calculation from vertical EVPU position misuses `Clef::position`**
   - **Plan claim or section**: `## Reuse and Scope` -> `### Detailed Architecture of Stage 5B Changes` (line 88) states that `HitTesting` maps EVPU `y` relative to `StaffMeasure` top and staff scale against the active `ScoreView::Clef` using `(middleC - position + stepOffset)`.
   - **Rule that must hold**: In `app/layout/NotationLayout.cpp` (line 264) and `app/document/import/ScoreView.cpp` (lines 31–38), a note with `staffPosition` is drawn at `y = staffY - staffPosition * 12 * scale` (`staffPosition = std::lround((staffY - y) / (12.0 * scale))`), and `Clef::middleC` already gives the staff position of middle C (`-10` for treble clef, `2` for bass clef), so `diatonicFromMiddleC` is `staffPosition - clef.middleC`.
   - **Concrete failure**: Subtracting `clef.position` (`-6` for treble clef) in `middleC - position + stepOffset` offsets every computed pitch by 6 diatonic steps, causing pointer pitch selection in `HitTesting` to produce the wrong `WrittenPitch`.
   - **Smallest correction**: Compute `staffPosition = std::lround((staffY - y) / (12.0 * scale))` and `diatonicFromMiddleC = staffPosition - clef.middleC`.

2. **Mismatched `DisplayList` type names and `ScoreView.cpp` display-ratio filter on `ScoreView::Tuplet`**
   - **Plan claim or section**: `## Reuse and Scope` (lines 69, 80–84) references `PageDisplay`, `HitTarget`, `HitKind`, `RegionSpan`, `RegionKind`, `PrimitiveSource`, and `RegionKind::StaffMeasure`, and lines 63–66 propose exposing tuplet ratio fields on `ScoreView::Tuplet` without addressing `ScoreView.cpp` line 290's ratio filter.
   - **Rule that must hold**: `app/layout/DisplayList.h` defines `Page`, `HitRegion`, `Region`, `Source`, `SourceKind`, and `SourceKind::Measure`, and simple-tuplet inspection must retain ratios outside the five Stage 5A display ratios (such as `3:3`).
   - **Concrete failure**: Referencing the nonexistent `PageDisplay` / `RegionKind::StaffMeasure` names will fail to compile against `app/layout/DisplayList.h`, and leaving `ScoreView.cpp`'s `ratios{{3,2},{2,3},{5,4},{6,4},{7,4}}` filter unchanged drops tuplets whose ratio is changed to `3:3`.
   - **Smallest correction**: Use `Page`, `HitRegion`, `Region`, `Source`, and `SourceKind::Measure` from `DisplayList.h` and retain command-supported simple tuplets for inspection.

3. **Scope, reuse, new files, and test focus evaluation (`antigravity`)**:
   - Stays within the issue, creates only the two catalogued `app/layout/HitTesting.{h,cpp}` files, reuses existing `NoteEntry`, `UndoHistory`, and `Selection` APIs, and extends only the existing `tests/MusicDocumentTests.cpp` and `tests/MacEditingTests.mm` suites, subject to the two findings above.

---

### Plan from `codex` (`d6d58757a7085cf2d58cc33badc2983309b24da7` at `.plans/issue-69/plan.md`)

1. **Creates new `docs/INTERACTION.md` and `docs/editing/interaction-evidence.json` files alongside existing `docs/EDITING.md` and `docs/editing/evidence.json`**
   - **Plan claim or section**: `## Exact file list to be created` (lines 58–59) creates `docs/INTERACTION.md` and `docs/editing/interaction-evidence.json` in addition to modifying `docs/EDITING.md` (`## Exact File List to be changed or deleted`, line 42).
   - **Rule that must hold**: Issue 69 specifies `"Document the interaction specification in the existing editing/layout/startup/localization docs as appropriate"`, and `AGENTS.md` requires justifying every new file and preferring existing files (`docs/EDITING.md` and `docs/editing/evidence.json`) when they already serve that purpose.
   - **Concrete failure**: Splitting the Stage 5B interaction specification and evidence across new `docs/INTERACTION.md` and `docs/editing/interaction-evidence.json` files duplicates documentation/evidence locations that already exist in `docs/EDITING.md` and `docs/editing/evidence.json`.
   - **Smallest correction**: Keep the interaction specification in `docs/EDITING.md` and Stage 5B evidence in `docs/editing/evidence.json` (or ensure `docs/EDITING.md` links clearly to both if the plan is selected as written).

2. **Scope, reuse, new files, and test focus evaluation (`codex`)**:
   - Stays squarely within the issue boundary and reuses `MusicDocument`, `DocumentSnapshot`, `NoteEntry`, `UndoHistory`, `Selection`, `PageLayout`, `DisplayList`, `MusView`, `MusicWindowController`, `ApplicationMenus`, `Localization`, and existing test suites (`layout-core`, `editing-core`, `document-export`, and `mac-editing`).
   - Correctly identifies and solves the non-rendered simple-tuplet (`3:3`) inspection gap via `DocumentSnapshot::tuplets(context)`, the explicit part-measure width override check via `DocumentSnapshot::explicitPartMeasureWidth(part, measure)`, the exact onset-column insertion anchor geometry in `NotationLayout.cpp` / `DisplayList.h` (including empty layers 1–4 and frame-end boundaries), single-transaction simple-tuplet duration redistribution + ratio editing over `transaction.snapshot()`, and complete `scripts/source_tree.py --write` output coverage.

## Conclusion

- **`codex` (`d6d58757a7085cf2d58cc33badc2983309b24da7`)** is the most complete and mechanically sound plan: its file map covers every required code and generated source-tree path, its `DocumentSnapshot::tuplets` and `explicitPartMeasureWidth` queries cleanly avoid raw XML parsing in AppKit while preserving non-rendered `3:3` simple tuplets, its `DisplayList` insertion anchors handle before-entry, frame-end, and empty-layer boundaries across layers 1–4, and its tuplet inspector executes dependent duration-redistribution and ratio commands in one `UndoHistory::begin` transaction group over `transaction.snapshot()`.
- **`antigravity` (`1526f96609228f4ea55e5891d1bde8b8ab32339e`)** has a sound minimal file map and covers grouped tuplet redistribution, but needs the corrected `staffPosition - clef.middleC` pitch formula, exact `DisplayList.h` struct names, and `3:3` tuplet inspection retention.
- **`claude` (`93818f17d98c93c03c85dec275a5841c44ad7028`)** omits simple-tuplet duration redistribution, drops `3:3` tuplets in `ScoreView.cpp`, and adds uncatalogued `app/editing/ScoreInteraction.{h,cpp}` files with out-of-scope bulk range deletion/transposition.
- **`muse` (`7fc07254a8a1ac930d12f2d0df15a9df034b5afd`)** omits `docs/SOURCE-TREE.md` from its changed-file list, omits simple-tuplet ratio fields and duration redistribution, and cannot append notes to a partially filled measure.
