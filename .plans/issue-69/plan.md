# Stage 5B Implementation Plan: Visual Selection, Note Entry, and Editing in the Score View

## Exact File List to be changed or deleted

- `app/document/ScoreView.h`
- `app/document/import/ScoreView.cpp`
- `app/editing/Selection.h`
- `app/editing/Selection.cpp`
- `app/editing/NoteEntry.h`
- `app/editing/NoteEntry.cpp`
- `app/layout/CMakeLists.txt`
- `app/localization/Localization.h`
- `app/localization/resources/root.txt`
- `app/localization/resources/es.txt`
- `app/localization/resources/it.txt`
- `app/macos/ApplicationMenus.h`
- `app/macos/ApplicationMenus.mm`
- `app/macos/ScoreDrawing.h`
- `app/macos/ScoreDrawing.mm`
- `app/macos/MusView.h`
- `app/macos/MusView.mm`
- `app/macos/MusicWindowController.h`
- `app/macos/MusicWindowController.mm`
- `tests/MusicDocumentTests.cpp`
- `tests/MacEditingTests.mm`
- `docs/source-tree/design.json`
- `docs/SOURCE-TREE.md`
- `docs/EDITING.md`
- `docs/LAYOUT.md`
- `docs/LOCALIZATION.md`
- `docs/APP-STARTUP.md`
- `docs/ROADMAP.md`
- `docs/SETUP.md`

## Exact file list to be created

- `app/layout/HitTesting.h`
- `app/layout/HitTesting.cpp`

## Reuse and Scope

### Existing Functions, Types, Helpers, Tests, and Fixtures Reused

1. **Document Snapshot & Score View (`finalerev-document`)**:
   - Reuses `finalerev::DocumentSnapshot`, `finalerev::ScoreView`, `ScoreView::Part`, `ScoreView::Staff`, `ScoreView::Measure`, `ScoreView::Layer`, `ScoreView::Entry`, `ScoreView::Note`, `ScoreView::Tuplet`, `ScoreView::Clef`, `EntryHandle`, `NoteHandle`, `TupletHandle`, `MusicalEndpoint`, `MusicalRange`, `WrittenPitch`, `WrittenDuration`, and `Rational`.
   - `ScoreView.h` and `ScoreView.cpp` are extended minimally to expose already-parsed simple-tuplet ratio fields (`symbolicCount`, `symbolicDuration`, `referenceCount`, `referenceDuration`, `incident`) on `ScoreView::Tuplet` and part-specific measure-width override state on `ScoreView::Measure` so `HitTesting` and `MusicWindowController` can inspect tuplet and part-width context directly from `DocumentSnapshot::scoreView()` without raw XML parsing in the UI layer.

2. **Display List & Page Geometry (`finalerev-layout`)**:
   - Reuses `finalerev::layout::DisplayList`, `PageDisplay`, `HitTarget`, `HitKind`, `RegionSpan`, `RegionKind`, `PrimitiveSource`, `Rect`, `Point`, `PageLayout`, and `LayoutResult` from `app/layout/DisplayList.h` and `app/layout/PageLayout.h`.
   - Respects the `docs/source-tree/design.json` target dependency boundary: `finalerev-layout` depends only on `finalerev-document` (and internal `smufl_mapping`), never on `finalerev-editing` or AppKit.

3. **Selection, Command Factories, and Undo History (`finalerev-editing`)**:
   - Reuses `finalerev::editing::Selection`, `InsertionPoint`, `NoteEntry` (`insertNote`, `insertRest`, `addChordNote`, `deleteNote`, `deleteEntry`, `changePitch`, `changeDuration`, `changeTupletRatio`, `changePartMeasureWidth`), `UndoHistory` (`execute`, `begin`, `commit`, `undo`, `redo`, `selection`, `subscribe`, `clearSelection`), `EditResult`, `EditError`, `ChangeSummary`, and `TransactionGroup`.
   - Adds small navigation/context helpers in `Selection.{h,cpp}` and `NoteEntry.{h,cpp}` to step between entries/notes/layers/measures in `ScoreView` order and to perform bounded simple-tuplet duration redistribution inside a single `UndoHistory::begin` transaction group over the group's private candidate `snapshot()` so intermediate steps never publish partially invalid states and undo/redo restores in one step.

4. **macOS Score View, Drawing, Menus, and Window Controller (`finalerev-macos`)**:
   - Reuses `MusView` (`pagePointAtViewPoint:pageIndex:`, `pageDisplayFrameForIndex:`, `scrollToPageIndex:`, zoom/scroll state, accessibility children), `ScoreDrawing` (`drawPage:fromDisplayList:inRect:scale:`), `MusicWindowController` (`_history`, `_textUndo`, `executeEdit:`, `showEditError:`, `applyDocumentChange:`, `rebuildLayout`), and `ApplicationMenus` (`ApplicationMenuTarget` responder protocol).
   - Extends `ScoreDrawing` with screen-only selection highlight and insertion caret overlay drawing invoked by `MusView::drawRect:` after `ScoreDrawing::drawPage:...` so `ScorePrinting` (`PDF` / print output) never renders selection or caret overlays.
   - Extends `MusicWindowController::applyDocumentChange:` so `change.selection`-only notifications update selection state and trigger `[MusView setNeedsDisplay:YES]` without rebuilding `PageLayout`, while `change.pitch || change.timing || change.layout` rebuild layout and keep the active selection/caret visible.
   - Preserves `_textUndo` routing when an editable `NSTextView` / field editor is the window's first responder so ordinary text Undo/Redo never invokes `UndoHistory`.

5. **Localization (`finalerev-localization`)**:
   - Reuses `finalerev::localization::TextId`, `text()`, and `format()` in `app/localization/Localization.h` and ICU resource bundles `app/localization/resources/{root,es,it}.txt`.

6. **Tests and Fixtures**:
   - Reuses `tests/MusicDocumentTests.cpp` (`--suite layout-core` and `--suite editing-core`), `tests/MacEditingTests.mm` (`mac-editing`), and existing fixtures (`tests/fixtures/minimal.musx`, `tests/fixtures/tuplets_64ths.musx`, `MusicDocument::createNewScore`).

### Justification for New Files

- `app/layout/HitTesting.h` and `app/layout/HitTesting.cpp`:
  - Already catalogued as `proposed` in `docs/source-tree/design.json` under target `finalerev-layout` with responsibility `"Map pointer coordinates and rectangles to document handles and musical ranges"`.
  - Isolates portable, AppKit-free EVPU coordinate and rectangle hit testing, deterministic tie-breaking, insertion-point pitch/onset calculation, and selection highlight geometry computation over `DocumentSnapshot` and `DisplayList` so both `MusicDocumentTests` (`layout-core`) and `MusView` (`mac-editing`) share one deterministic implementation.

### Detailed Architecture of Stage 5B Changes

1. **Portable Hit Testing (`app/layout/HitTesting.{h,cpp}`)**:
   - Rejects stale display lists immediately when `!list.valid() || list.key.document != snapshot.token() || list.key.revision != snapshot.revision()`.
   - Maps a page index and EVPU `Point` (or EVPU `Rect` marquee) against `PageDisplay::hits` and `PageDisplay::regions` and verifies every candidate handle against `DocumentSnapshot` (`snapshot.note(handle)`, `snapshot.entry(handle)`). Legacy entries/notes (`!source.editableNote` or zero handles) are non-editable and never yield invalid handles.
   - Deterministic tie-breaking for point hits:
     1. Exact `HitTarget::ink` containment beats padded `HitTarget::pick` containment.
     2. Among note/rest hits (`Notehead`, `Accidental`, `Dot`, `Rest`, `Stem`, `Flag`, `Tie`), prefers entries on the caller's active/focused layer (`1..4`) when overlapping layers exist at the same point, then smaller squared Euclidean distance to the `ink` box center, then `Notehead` over `Accidental`/`Dot` over `Stem`/`Flag`, then higher `chordSlot` / `NoteId` in deterministic order.
     3. When a point misses note/rest targets but falls inside a `RegionKind::StaffMeasure` (or `Measure` / `System`), resolves the staff/measure `MusicalEndpoint` and computes a candidate `InsertionPoint`:
        - **Onset & `before` handle**: inspects laid-out entry horizontal positions (`HitTarget` entry x-anchors within the `StaffMeasure` span for the active layer in voice 1). Clicking before an existing entry's horizontal midpoint selects that entry as `before` with `onset = entry.start`; clicking after all entries in the frame (or in an empty frame) sets `before = {}` and `onset = frameEndEdu` (`0` when empty).
        - **Written pitch (`WrittenPitch`)**: maps EVPU `y` relative to `StaffMeasure` top and staff scale (`staffStepEvpu = 12.0 * staffScale`) against the active `ScoreView::Clef` at that onset (`middleC - position + stepOffset`), clamping to valid range `C0..B9` with the active accidental (`-2..+2`).
   - Provides geometry lookup helpers (`selectionHighlights`) that resolve the current `Selection` (`NoteHandle`, `EntryHandle`, `MusicalRange`) or `InsertionPoint` back to page-space EVPU rectangles/caret lines from the current `DisplayList` for `ScoreDrawing` / `MusView`.

2. **Selection & Keyboard Navigation (`Selection`, `MusView`, `MusicWindowController`)**:
   - Single selection authority in `UndoHistory::selection()`.
   - Pointer gestures in `MusView`:
     - Click on notehead/accidental/dot selects that `NoteHandle` (`selectNote`), updates the active staff/measure/layer/insertion context, and synchronizes toolbar controls to the selected note's pitch/accidental/duration.
     - Click on rest/stem/beam/flag selects that `EntryHandle` (`selectEntry`).
     - Click on empty staff/measure interior sets the active insertion point (`InsertionPoint`) and selects the staff/measure `MusicalEndpoint` (`selectRange({endpoint, endpoint})`) so the user has an unambiguous insertion caret and range anchor without mutating the score.
     - Shift-click on any note, entry, or staff/measure resolves its `MusicalEndpoint` (`{staff, measure}`) and calls `Selection::extend(endpoint)` (handling both forward and reverse staff/measure order in the current `ScoreView::Part`).
   - Keyboard navigation in `MusView`:
     - `Left` / `Right`: steps to the previous/next entry in the active staff and layer across measure, system, and page boundaries; if no entry exists in that measure, moves the insertion caret to the adjacent measure.
     - `Shift+Left` / `Shift+Right`: extends the `MusicalRange` across measures (`Selection::extend`).
     - `Shift+Up` / `Shift+Down`: extends the `MusicalRange` to the previous/next staff in the current `ScoreView::Part`'s musical staff order.
     - `Option+Up` / `Option+Down`: cycles selection between chord notes (`NoteHandle`) within a multi-note chord entry, or steps the insertion caret pitch when no entry is selected.
     - `Escape`: clears selection (`UndoHistory::clearSelection()`).

3. **Usable Note Entry & Bounded Editing Controls (`MusicWindowController`, `MusView`, `ApplicationMenus`)**:
   - Adds a compact, localized editing bar in `MusicWindowController` and matching menu items in `ApplicationMenus` (`Edit` / `Note` menu items validated via `validateMenuItem:`):
     - **Context & Palette Controls**:
       - Layer selector (`1–4`, voice 1).
       - Duration selector (`128th` 64 EDU through `Maxima` 8192 EDU, with keyboard shortcuts `1`–`7` for 64th..whole and `0` for breve/4096) and augmentation dots selector (`0–3`, shortcut `.`).
       - Pitch step (`C..B`, octave `0..9`) and accidental selector (`bb`, `b`, natural, `#`, `x`; shortcuts `-` / `=` or accidental actions), plus diatonic pitch stepping (`Up` / `Down` arrows for selected note or insertion caret, `Shift`/`Option` octave or accidental modifiers as documented).
     - **Note & Entry Actions**:
       - Insert Note (`Return` / `N` or toolbar button) -> `NoteEntry::insertNote(InsertionPoint, pitch, duration)`. Advances the insertion caret to the entry after the inserted note so consecutive notes can be entered fluidly.
       - Insert Rest (`R` or toolbar button) -> `NoteEntry::insertRest(InsertionPoint, duration)`.
       - Add Chord Note (`Shift+Return` or toolbar button) -> `NoteEntry::addChordNote(EntryHandle, pitch)`.
       - Delete (`Delete` / `Backspace` or menu/toolbar button):
         - When a `NoteHandle` is selected on a multi-note chord, or via explicit "Delete Chord Note" (`Shift+Delete`), executes `NoteEntry::deleteNote(NoteHandle)` (which converts a single-note entry to a rest of the same duration).
         - When an `EntryHandle` is selected (or "Delete Entry" is invoked), executes `NoteEntry::deleteEntry(EntryHandle)`.
       - Pitch / Accidental & Duration edits on selected `NoteHandle` / `EntryHandle`:
         - Changing duration or dots while an entry/note is selected executes `NoteEntry::changeDuration(EntryHandle, duration)`.
         - Stepping pitch (`Up` / `Down`) or changing accidental while a `NoteHandle` is selected executes `NoteEntry::changePitch(NoteHandle, pitch)`.
     - **Supported Simple-Tuplet Editing**:
       - Toolbar/menu action for changing simple-tuplet ratio (`NoteEntry::changeTupletRatio(TupletHandle, symbolicCount, symbolicDuration, referenceCount, referenceDuration)`) when the selected entry belongs to a supported voice-1 simple tuplet.
       - Toolbar/menu action for supported simple-tuplet duration redistribution across a 2-entry simple tuplet in a single `UndoHistory::begin` transaction group (`NoteEntry::changeDuration` + `NoteEntry::changeTupletRatio` or paired `NoteEntry::changeDuration` steps validated against the group's private candidate `snapshot()`), publishing once on `commit()`.
     - **Linked-Part Measure Width Editing**:
       - Toolbar/menu control to adjust or reset the selected measure's width in a linked part (`NoteEntry::changePartMeasureWidth(partId, measure, widthEvpu)`), enabled when a non-score linked part (`partId != 0`) and measure are active.

## Tests

All new test cases join existing test files (`tests/MusicDocumentTests.cpp` and `tests/MacEditingTests.mm`) and run via `./scripts/check.sh`:

1. **`tests/MusicDocumentTests.cpp` (`--suite layout-core` and `--suite editing-core`)**:
   - **HitTesting accuracy & stale display-list rejection**:
     - Verifies point hit testing on laid-out noteheads, accidentals, dots, rests, stems, and staff/measure regions maps to the exact `NoteHandle`, `EntryHandle`, and `MusicalEndpoint` in `DocumentSnapshot`.
     - Verifies stale `DisplayList` (mismatched `DocumentToken` or `DocumentRevision`) returns empty hits.
     - Verifies legacy read-only scores (`!editableNote`) do not produce editable `NoteHandle`/`EntryHandle` targets.
   - **Overlapping layer & chord tie-breaking**:
     - Verifies deterministic tie-breaking when two layers overlap in the same staff/measure (active layer wins) and when chord notes share horizontal bounds (`ink` containment and center distance select the right `NoteHandle`).
   - **InsertionPoint calculation**:
     - Verifies mapping EVPU `(x, y)` inside an empty or populated `StaffMeasure` to `InsertionPoint` (`before` handle, `onset` EDU, and `WrittenPitch` across treble/bass clefs and staff scales).
   - **Selection & navigation helpers**:
     - Verifies forward and reverse `Selection::extend` across measures and staves in part staff order, entry/chord navigation across measure/system/page boundaries, and grouped simple-tuplet redistribution atomic rollback on failure.

2. **`tests/MacEditingTests.mm` (`mac-editing`)**:
   - **Pointer selection & Shift-click range extension in `MusView`**:
     - Synthesizes mouse clicks on noteheads, rests, and empty staff measures in `MusView` across zoom/scroll states; verifies `UndoHistory::selection()` updates (`NoteHandle`, `EntryHandle`, `MusicalRange`), `isDirty()` remains `false`, `canUndo()` remains `false`, and `PageLayout` is not recomputed on selection-only changes.
     - Verifies Shift-click extends `MusicalRange` in both forward and reverse directions and `Escape` clears selection.
   - **Visual selection & caret overlay isolation**:
     - Verifies `MusView` draws selection/caret overlays on screen while `ScorePrinting` PDF output remains identical whether a selection/caret is active or cleared.
   - **Keyboard & menu/toolbar note entry and editing**:
     - Verifies inserting notes and rests at a clicked insertion point, adding chord notes, deleting a chord note (including last-note-to-rest conversion), deleting an entry, changing pitch/accidental (`Up`/`Down` and accidental controls), changing duration/dots, editing simple-tuplet ratio/redistribution (single undo step), and editing linked-part measure width through `MusView`, `ApplicationMenus`, and `MusicWindowController`.
   - **Unsupported / invalid edit rejection & text Undo preservation**:
     - Verifies part-view note edits, legacy MUS edits, overfull measure insertions, and out-of-range pitches are disabled or rejected with localized error presentation, leaving `revision()`, `isDirty()`, `canUndo()`, and `canRedo()` unchanged.
     - Verifies that when an editable text control has first-responder focus in the window, `Undo`/`Redo` routes to `_textUndo` rather than `UndoHistory`.
   - **Localization & end-to-end persistence**:
     - Verifies every new `TextId` in English, Spanish (`es`), and Italian (`it`).
     - Verifies the full user flow: New/Open score -> draw -> click to select/insert -> edit notes -> Undo -> Redo -> Save `.fluidic` -> close -> reopen and confirm layout and handles match.

## Alternatives Rejected

1. **Storing selection or insertion state separately in `MusView` or `MusicWindowController` alongside `UndoHistory::selection()`**:
   - *Rejected*: Violates the single-authority requirement and causes drift when `UndoHistory` prunes deleted handles or restores prior selection on `undo()` / `redo()`. `UndoHistory::selection()` remains the sole selection authority, with `MusView` / `MusicWindowController` reading from it and updating it via `UndoHistory` selection methods.
2. **Putting `HitTesting` in `finalerev-macos` (`MusView.mm`) or making `finalerev-layout` depend on `finalerev-editing`**:
   - *Rejected*: `docs/source-tree/design.json` already defines `app/layout/HitTesting.{h,cpp}` in `finalerev-layout`, which is a portable C++ target depending only on `finalerev-document`. Keeping `HitTesting` in `finalerev-layout` over `DocumentSnapshot` + `DisplayList` preserves the architectural boundary and allows fast headless unit testing in `layout-core`.
3. **Rebuilding `PageLayout` on selection-only notifications**:
   - *Rejected*: Selection changes do not alter score geometry. Re-running `PageLayout` on every click or arrow key wastes work and resets layout state; instead, `change.selection`-only notifications only refresh UI controls and call `[MusView setNeedsDisplay:YES]`.
4. **Drawing selection highlights inside `ScoreDrawing::drawPage:...` unconditionally**:
   - *Rejected*: `ScorePrinting` calls `ScoreDrawing::drawPage:...` to generate PDF/print output. Selection highlights and the insertion caret must be drawn through a dedicated screen-only overlay helper called by `MusView::drawRect:` so printed output never includes UI selection chrome.

## Risks and Mitigations

1. **Risk: Stale `DisplayList` or handle use-after-edit during rapid keyboard/mouse input**:
   - *Mitigation*: `HitTesting` checks `list.key == {snapshot.token(), snapshot.revision()}` before inspecting any hit target, and verifies every resolved `EntryHandle`/`NoteHandle` against `snapshot`. `MusicWindowController` rebuilds `_layout` synchronously whenever `change.pitch || change.timing || change.layout` fires before processing subsequent view hits.
2. **Risk: Partial multi-step simple-tuplet duration redistribution leaving intermediate history or invalid timing**:
   - *Mitigation*: Execute simple-tuplet redistribution inside a single `UndoHistory::begin(label)` transaction group, reading updated entry/tuplet handles from the group's private candidate `snapshot()` and calling `commit()` only if all steps succeed; any failed step lets `TransactionGroup` roll back automatically without publishing a snapshot or clearing the redo stack.
3. **Risk: Keyboard shortcuts in `MusView` intercepting text input when a text field / field editor has focus**:
   - *Mitigation*: Note-entry single-key shortcuts (`N`, `R`, `0`–`7`, `.`, arrow keys, `Delete`, `Escape`) are handled in `MusView::keyDown:` (only when `MusView` is the window's first responder) or menu actions validated via `validateMenuItem:`, and `MusicWindowController` preserves `_textUndo` whenever `[window.firstResponder isKindOfClass:[NSTextView class]]`.
4. **Risk: Source-tree guard or localization key mismatch failing `./scripts/check.sh`**:
   - *Mitigation*: Update `docs/source-tree/design.json` and regenerate `docs/SOURCE-TREE.md` via `python3 scripts/source_tree.py --write`, and add every new `TextId` simultaneously to `Localization.h`, `root.txt`, `es.txt`, and `it.txt` with coverage in `MacEditingTests.mm`.

## Conclusion

This plan delivers Stage 5B visual selection, hit testing, keyboard/pointer navigation, and interactive note entry and editing in the macOS score view on top of the Stage 4 editing model and Stage 5A layout/display list. It creates only the two planned `app/layout/HitTesting.{h,cpp}` files, routes all mutations through `NoteEntry` and `UndoHistory`, preserves printed output and ordinary text Undo/Redo, localizes all user-facing strings in English, Spanish, and Italian, and verifies all requirements in `MusicDocumentTests.cpp` and `MacEditingTests.mm`.
