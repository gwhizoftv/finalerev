# Issue 69 plan: Stage 5B visual selection, note entry and editing in the score view

Baseline: `a4ad8b571d9f0491894faf8e7f82e9efcec8177c`. This plan connects the Stage 5A
`DisplayList`/`MusView` geometry to the Stage 4 `Selection`, `NoteEntry` and
`UndoHistory` APIs. It adds no second score model, no UI-owned musical mutation
and no new dependency.

## Exact File List to be changed or deleted

Product code:

1. `app/layout/CMakeLists.txt`: add `HitTesting.cpp` to `finalerev-layout`.
2. `app/editing/CMakeLists.txt`: add `ScoreInteraction.cpp` to `finalerev-editing`.
3. `app/document/ScoreView.h`: add read-only `ScoreView::Tuplet` fields
   `std::int16_t incident{}`, `unsigned symbolicCount{}, referenceCount{}` and
   `std::uint32_t symbolicEdu{}, referenceEdu{}`. These are the explicit core
   extension that issue 69 requires. `NoteEntry::changeTupletRatio` needs a
   `TupletHandle::incident` and the current ratio, and the projection does not
   expose them today.
4. `app/document/import/ScoreView.cpp`: fill those fields from the same
   `details::TupletDef` (`getInci()`, `displayNumber`, `referenceNumber`,
   `displayDuration`, `referenceDuration`) in the existing tuplet loop at
   lines 282–306. No other projection behavior changes.
5. `app/localization/Localization.h`: add the new `TextId`s listed under Reuse
   and Scope.
6. `app/localization/resources/root.txt`, `app/localization/resources/es.txt`,
   `app/localization/resources/it.txt`: add every new key in all three
   languages. Pitch names use an ICU `select` argument, giving C D E F G A B in
   English and Do Re Mi Fa Sol La Si in Spanish and Italian.
7. `app/macos/MusView.h`, `app/macos/MusView.mm`:
   - Delegate page/view transforms to the portable `layout::pageOrigin` and
     `layout::locate`.
   - Add a weak `id<FCScoreInput> input` delegate. `mouseDown:` sends it a
     `HitTarget`, modifiers and click count. `keyDown:` sends it the event and
     falls back to `super` when the event is not handled.
   - Add `setOverlay:` and draw a view-only selection and caret overlay after
     the score pages. Hide it when the overlay key does not match the displayed
     list.
   - Set `accessibilityValue` and post the value-changed notification.
   - Add `scrollPageRectToVisible:`.
   - `ScoreDrawing` and print paths are untouched.
8. `app/macos/MusicWindowController.h`, `app/macos/MusicWindowController.mm`:
   - Own `std::unique_ptr<editing::ScoreInteraction>` (created after `_history`,
     destroyed before it in `windowWillClose:`), and cache the
     `shared_ptr<const ScoreView>` already produced in `requestLayout` for reuse
     when its token/revision/part are current.
   - Implement `FCScoreInput` and the Notes-menu actions.
   - Add duration and layer `NSPopUpButton`s to the existing control strip and
     an edit-status label.
   - Recompute the overlay and accessibility value on document notifications.
   - Extend `validateMenuItem:` for the new actions.
   - Expose `- (NSString*)editStatus` and `- (finalerev::editing::ScoreInteraction*)interaction` for the opt-in AppKit test.
9. `app/macos/ApplicationMenus.mm`: add a localized Notes menu (nil-target
   actions). Bare-key shortcuts are not menu key equivalents, so text controls
   keep ordinary typing. Only modifier shortcuts (⌥⌘1–4 for layers) are menu
   equivalents.

Tests:

10. `tests/MusicDocumentTests.cpp`: extend `layoutTests()` (CTest `layout-core`)
    and `editing()` (CTest `editing-core`). See Tests.
11. `tests/MacEditingTests.mm`: extend the opt-in `mac-editing` AppKit test.

Documentation and design data:

12. `docs/EDITING.md`: update the intro (lines 5–8). Add a "Score view
    interaction" section covering gestures, the shortcut table, focus and
    selection rules, insertion and caret behavior, the error presentation, the
    accessibility boundary, the Finale comparison and intentional differences,
    and the validation commands.
13. `docs/LAYOUT.md`: update line 7 and lines 60–63 to describe the implemented
    `HitTesting` contract, overlap/boundary rules and the view-only overlay.
14. `docs/editing/evidence.json`: add a `stage5b` section with local AppKit
    results, Spanish/Italian UI verification, Finale comparisons, source pins,
    fixture/font provenance, commands and limitations. Local, CI and
    coordinator results stay separate.
15. `README.md` (lines 29–32), `docs/ROADMAP.md` (5B row, line 100) and
    `docs/APP-STARTUP.md` (lines 20–21): replace "Interactive note entry is
    Stage 5B / future work" with the implemented boundary.
16. `docs/source-tree/design.json`:
    - Change `app/layout/HitTesting.h/.cpp` from `proposed` to `existing`.
    - Add file entries and `currentFiles` rows for
      `app/editing/ScoreInteraction.h/.cpp`.
    - Update the responsibilities of `MusView`, `MusicWindowController`,
      `ApplicationMenus`, and the editing and layout `CMakeLists.txt`.
17. `docs/SOURCE-TREE.md`: edit the authored prose at line 231 and regenerate
    the section below the generator marker with
    `python3 scripts/source_tree.py --write`.
18. `docs/source-tree/CROSSWALK.md` and `docs/source-tree/finale-crosswalk.tsv`:
    change only as regenerated by that same `--write`. HitTesting already cites
    `finale:range:318:eregion.cpp`, and its status change may re-render rows.
    Neither file is edited by hand.

Nothing is deleted.

## Exact file list to be created

1. `app/layout/HitTesting.h`
2. `app/layout/HitTesting.cpp`
3. `app/editing/ScoreInteraction.h`
4. `app/editing/ScoreInteraction.cpp`
5. `.plans/issue-69/plan.md` (this coordination artifact)

## Reuse and Scope

### Reused as-is

- `finalerev::layout::DisplayList`, `HitRegion`/`Region`/`Source`/`LayoutKey`
  and `canPublish`. `Source::editableNote` is the only source of note
  identities, and legacy notes keep `editableNote` empty.
- `MusicDocument`, `DocumentSnapshot`, `ScoreView` and
  `EntryHandle`/`NoteHandle`/`DocumentToken`/`MusicalContext`/`Rational`/`WrittenPitch`/`WrittenDuration`,
  `EditError`/`editError` and `DocumentChange`.
- `editing::Selection` remains the selection authority, through
  `select`/`extend`/`clear`/`contains` and
  `MusicalRange`/`MusicalEndpoint`.
- `editing::UndoHistory::execute` handles single gestures.
  `UndoHistory::begin`/`Transaction::snapshot`/`execute`/`commit` handle
  dependent multi-command gestures, so private candidates are published once.
  Undo/redo and selection restoration are unchanged.
- All nine `NoteEntry` factories are reused unchanged: `insertNote`,
  `insertRest`, `addChordNote`, `deleteNote`, `deleteEntry`, `changePitch`,
  `changeDuration`, `changeTupletRatio` and `changePartMeasureWidth`. The
  last-note-to-rest rule, within-measure ripple, part-scope rejection and
  validation stay in those factories.
- The existing `FCMusicUndoManager`/`windowWillReturnUndoManager:` split
  between ordinary text Undo and music Undo, `validateMenuItem:` labels,
  `requestLayout` generation guards, save/autosave/recovery/close paths and
  `FCText`.
- Existing test helpers: `TestMetrics`, `goodLayout`, `glyphs`, `take`,
  `applied`, `Scratch`, the sparse staff-order and tuplet/part fixtures in
  `editing()`, the denigma `inputs` MUSX fixtures passed to `layout-core`,
  and `waitLayout`/`pumpEvents` in `MacEditingTests.mm`.
- `saving::saveDocument` and `MusicDocument::open` cover native reopening.
  Exports are already verified after edit/undo/redo by `currentExports`
  (`document-export`). UI edits use the same commands, so no export code
  changes.

### New `layout/HitTesting` (portable, `finalerev-layout`)

SOURCE-TREE.md already plans this file as `proposed`. It depends only on
`DisplayList.h`/`MusicDocument.h`, so dependency direction is preserved
(layout does not link editing). API:

```cpp
namespace finalerev::layout {
// View-only page stacking used by MusView (16 pt top gutter, 24 pt gap,
// centered with 16 pt minimum, zoom/4 points per EVPU). Not a layout input.
Point pageOrigin(const DisplayList&, std::size_t page, double zoom, double viewWidth);
struct PagePoint { std::size_t page{}; Point evpu; };
std::optional<PagePoint> locate(const DisplayList&, Point view, double zoom, double viewWidth);
enum class TargetKind { None, Note, Entry, Measure };
struct HitTarget {
    LayoutKey key; TargetKind kind{TargetKind::None}; std::size_t page{};
    MusicalContext context; std::optional<EntryHandle> entry; std::optional<NoteHandle> note;
    bool editable{};               // false for legacy/ambiguous notes
    int staffPosition{};           // Measure: rounded staff position under the point
    std::optional<EntryId> before; // Measure: next entry to the right in context/layer
};
HitTarget hitTest(const DisplayList&, PagePoint, unsigned activeLayer);
bool current(const LayoutKey&, const DocumentSnapshot&, std::uint16_t part);
struct Overlay { LayoutKey key; std::vector<std::pair<std::size_t,Rect>> selected; std::optional<std::pair<std::size_t,Rect>> caret; };
Overlay overlay(const DisplayList&, const std::vector<EntryHandle>&, const std::vector<NoteHandle>&,
    const std::vector<MusicalContext>& measures, std::optional<std::pair<MusicalContext,std::optional<EntryId>>> caret);
}
```

Hit-testing rules:

- **Candidate priority.** A `Note` source whose ink contains the point wins
  over a `Note` whose pick rectangle contains it. Next come `Entry`/`Beam`
  sources (rest, stem, dot, flag or beam map to the owning entry), then the
  `Measure` region under the point, then nothing.
- **Ties within a priority.** The smallest squared distance to the ink center
  wins. After that, the active layer comes first, then the lower layer, then
  the lower `NoteId`, then the lower `slot`. This makes overlapping chord
  members and layers deterministic.
- **Measure boundaries.** Each region covers the half-open interval
  `[x,right)`. The last region on a system also includes its right edge.
- **Staff position.** For a measure hit, the staff position is
  `round((bounds.y - y) / (bounds.height/8))`.
- **Identity.** Primitive indices, vector positions and pitch are never used as
  identity. An `EntryHandle` is built as `{key.document, source.context,
  source.entry}`, and a `NoteHandle` comes from `editableNote` only.
- **Stale geometry.** Callers act only when `current(key, snapshot, part)`
  holds. After that, `Selection` validation rejects deleted handles with
  `StaleHandle`.

### New `editing/ScoreInteraction` (portable, `finalerev-editing`)

This class owns the caret and the current duration and layer, which are
view-only state. It translates navigation and editing gestures into
`Selection` calls and `NoteEntry` commands through `UndoHistory`. It is
needed because the issue and SETUP.md require portable selection/navigation
logic with tests on macOS and Windows. Placing it in Objective-C++ would make
that logic untestable there, and no existing type owns an insertion caret or
the gesture-to-command mapping. It consumes `ScoreView` only (no layout
dependency).

Lifetime: the window controller constructs it with `(shared_ptr<MusicDocument>,
UndoHistory&)` and destroys it before the history. Its methods are called
only on the document owner thread.

```cpp
namespace finalerev::editing {
enum class Direction { Backward, Forward };
struct Caret { MusicalContext context; std::optional<EntryHandle> before; int reference{}; };
struct TupletEdit { TupletHandle handle; TupletRatio ratio; };
class ScoreInteraction {
public:
    ScoreInteraction(std::shared_ptr<MusicDocument>, UndoHistory&);
    // View state only: never creates history, revision or save-state changes.
    const std::optional<Caret>& caret() const; WrittenDuration duration() const; unsigned layer() const;
    Result<void> setDuration(WrittenDuration); Result<void> setLayer(unsigned);
    Result<void> place(const ScoreView&, MusicalContext, std::optional<EntryId> before, int staffPosition);
    Result<void> selectEntry(EntryHandle, bool extend); Result<void> selectNote(NoteHandle, bool extend);
    Result<void> selectMeasure(const ScoreView&, MusicalContext, bool extend);
    Result<void> step(const ScoreView&, Direction, bool extend);       // entries; extend = by measure
    Result<void> stepStaff(const ScoreView&, Direction, bool extend);  // part staff order
    Result<void> stepChord(const ScoreView&, Direction);
    Result<void> selectAll(const ScoreView&); void clear();
    void refresh(const ScoreView&); // prune/recompute caret after notifications
    // Edits: one UndoHistory transaction per gesture.
    Result<ChangeOutcome> insertPitch(const ScoreView&, std::optional<int> letter); // 0..6 = C..B; nullopt = reference
    Result<ChangeOutcome> insertRest(const ScoreView&);
    Result<ChangeOutcome> addChordPitch(const ScoreView&, std::optional<int> letter);
    Result<ChangeOutcome> deleteNote();                          // chord member; last note -> rest (core rule)
    Result<ChangeOutcome> deleteEntries(const ScoreView&);       // entry or range; one group
    Result<ChangeOutcome> transpose(const ScoreView&, int diatonicSteps);
    Result<ChangeOutcome> alter(int delta);
    Result<ChangeOutcome> applyDuration(WrittenDuration);
    Result<ChangeOutcome> cycleDots();
    Result<std::optional<TupletEdit>> tuplet(const ScoreView&) const;
    Result<ChangeOutcome> changeTuplet(const ScoreView&, TupletRatio);
    Result<ChangeOutcome> changePartWidth(const ScoreView&, std::int32_t);
    std::string describe(const ScoreView&) const; // localized context for status/accessibility
};
}
```

#### Caret

- The caret stores its context and its `before` entry, not an onset. The onset
  is recomputed from the current snapshot at use time, so ripple and undo
  cannot leave it stale.
- After an insertion the caret keeps the same `before`, which places it after
  the new entry.
- When the caret sits at the end of a full measure, it advances to the next
  measure in `ScoreView` order.
- If the `before` entry disappears, the caret falls back to the frame end.
- If the caret's context leaves the view, the caret is cleared.

#### Pitch

- A letter key chooses the octave nearest the caret's reference pitch. That
  reference is the last entered pitch in the staff, or the clicked staff
  position, or the middle line. A staff position converts to a pitch with
  `staffPosition - clef.middleC`.
- The alteration comes from `StaffMeasure::keyAlterations`.
- Transposition steps diatonically. Each new pitch takes the key-signature
  alteration for its step.

#### Prechecks with useful localized errors

- **Part view.** Note edits return `EditPartScope`. Part width is allowed only
  in a part view.
- **Legacy, read-only documents.** When `capabilities().editing` is false, the
  existing `LegacyReadOnly` text is shown.
- **Measure full.** `EditMeasureFull` is returned when the frame end plus the
  duration exceeds the measure, computed from `ScoreView` rationals before any
  factory runs.
- **No target.** `EditNoTarget`.
- **Non-editable target.** `EditNotEditable`.
- **Voice 2.** Not offered. The core supports voice 1 only.
- **All other rejections.** These keep the factory's `EditError` and are shown
  through `EditFailure`.

#### Group operations

Group operations run through `begin`/`commit`. Each later factory receives
`tx.snapshot()`, and any failure cancels the whole group. This publishes no
music and keeps the redo branch.

| Group operation | Commands |
| --- | --- |
| Delete a range | `deleteEntry` for each entry, in reverse onset order |
| Transpose a chord or range | `changePitch` for each note |

### macOS routes

These are recorded in EDITING.md.

**Pointer**

| Gesture | Effect |
| --- | --- |
| Click a note | Select the note |
| Click a rest, stem, dot, flag or beam | Select the entry |
| Click empty measure space | Place the caret and clear the selection |
| Double-click empty measure space | Select a one-measure range |
| Shift-click | Extend the selection toward the clicked endpoint, in either direction |

**Navigation keys**

| Key | Effect |
| --- | --- |
| ←/→ | Previous/next entry in the active layer. Crosses measure, system and page boundaries, and the view scrolls to keep the target visible |
| ⇧←/⇧→ | Extend the range by one measure |
| ⌥↑/⌥↓ | Move to the adjacent staff in part order |
| ⇧⌥↑/⇧⌥↓ | Extend the range by one staff |
| Tab/⇧Tab | Next/previous chord member |
| Esc | Clear the selection |
| ⌘A | Select All |

**Editing keys**

| Key | Effect |
| --- | --- |
| A–G | Insert a note at the caret |
| ⇧A–G | Add a chord member |
| R | Insert a rest |
| 1–8 | Choose a duration, 64th through double whole. With an entry selected, change its duration |
| . | Cycle dots, 0–3 |
| ↑/↓ | Move pitch by one step |
| ⇧↑/⇧↓ | Move pitch by one octave |
| + / − | Raise/lower the accidental |
| ⌫ | Delete a chord note. When the note is the last one, the core turns the entry into a rest. With an entry or range selected, delete the entries |
| ⇧⌫ | Delete the entry containing the selected note |
| ⌥⌘1–4 | Choose the layer |

**Notes menu and dialogs.** Notes ▸ Tuplet Ratio… opens a sheet prefilled from
`ScoreView::Tuplet`, with counts and duration popups. Notes ▸ Part Measure
Width… opens a sheet prefilled from `ScoreView::Measure::width`. Cancelling
either sheet issues no command.

**Focus and Undo.** The window strip popups provide control routes for
duration and layer. Keys reach `MusView` only when it is first responder.
Ordinary text Undo stays on `_textUndo`.

**Errors.** Errors go to the edit-status label, a beep and an accessibility
announcement. Edits do not open modal alerts. The UI never reports success
unless the outcome is `Applied`. `NoChange` creates no history.

### New `TextId`s (with root/es/it entries)

- **Menus:** `MenuNotes`, `MenuInsertNote`, `MenuInsertRest`,
  `MenuAddChordNote`, `MenuDeleteNote`, `MenuDeleteEntry`, `MenuPitchUp`,
  `MenuPitchDown`, `MenuOctaveUp`, `MenuOctaveDown`, `MenuRaiseAccidental`,
  `MenuLowerAccidental`, `MenuDuration`, `MenuDots`, `MenuLayer`,
  `MenuLayerNumber`, `MenuTuplet`, `MenuPartWidth`, `MenuClearSelection`.
- **Durations:** `DurationName` (ICU `select` over the eight durations).
- **Tuplet dialog:** `TupletTitle`, `TupletSymbolic`, `TupletReference`.
- **Part width dialog:** `PartWidthTitle`, `PartWidthValue`.
- **Status and accessibility:** `ScoreContext`, `ScoreCaret`,
  `ScoreSelectionNote`, `ScoreSelectionRest`, `ScoreSelectionRange`,
  `ScoreNoSelection`, `PitchName`, `ViewDuration`, `ViewLayer`.
- **Diagnostics:** `EditNoTarget`, `EditNotEditable`, `EditPartScope`,
  `EditMeasureFull`.

### Out of scope

- Finale tool/keyboard parity.
- Pointer drag/rubber-band selection.
- Pointer-only pitch entry. A click sets the reference pitch, and letters
  enter the note.
- Clipboard, MIDI, playback, Windows UI and print changes.
- Voice 2 and part-only note edits.
- Export or MUSX-copy UI.

The 5A "Busy state removes stale music" publication contract is unchanged.

## Tests

The new cases join existing groups that the CI filter
`^(document-core|document-export|editing-core|layout-core|native-toolchain)$`
already runs on macOS and MSVC. No new CTest group is added, so
`.github/workflows/core.yml` is unchanged. Each case below fails at baseline:
the API does not exist, or the `ScoreView` field is absent.

### `tests/MusicDocumentTests.cpp` → `layoutTests()` (`layout-core`)

1. **Zoom independence.** For the edited note in `first`, `locate` +
   `hitTest` at zoom 0.25/1/4 and two view widths return the same
   `NoteHandle`. `pageOrigin` inverts `locate`.
2. **Overlaps.** Two chord members a second apart, and two layers at one
   onset, built through `NoteEntry`, give deterministic choices:
   - the closest center wins;
   - on a tie, the active layer and then the lower `NoteId` win;
   - a rest hit gives an `EntryHandle`;
   - an empty measure hit gives `Measure` with the expected `staffPosition`
     and `before`;
   - a point exactly on a shared measure boundary picks the right-hand
     measure.
3. **Scope and staleness.**
   - A part-view list yields a `context.part == part` target.
   - Legacy notes give `editable == false` and no handle. This reuses
     `legacyList`.
   - After an edit, `current(oldKey, snapshot, part)` is false.
   - After a delete, `Selection::select` on the old handle returns
     `StaleHandle`.
4. **Portable end-to-end.** New document → layout → measure hit → `place` →
   `insertPitch` → relayout → note hit → `selectNote` → `transpose` → undo →
   redo → `saving::saveDocument` → `MusicDocument::open`. The test compares
   entry IDs, note IDs, pitches and durations, checks that a hit on the
   reopened layout returns the same entry ID, and checks that the allocation
   counter is unchanged.
5. **MUSX source unchanged.** The same flow on one denigma `inputs` MUSX
   fixture leaves `read(input)` and `originalBytes()` unchanged.

### `tests/MusicDocumentTests.cpp` → `editing()` (`editing-core`)

6. **Selection-only actions.** `place`, `step`, `stepStaff`, `stepChord`,
   `selectMeasure`, `selectAll` and `clear` leave `revision()`, `isDirty()`,
   `needsSave()`, `canUndo()` and `undoLabel()` unchanged.
7. **Ranges and staff order.** Range extension works backward and forward,
   with staff order on the existing sparse/reordered fixture. Page/system
   crossing is exercised through `step` across measures.
8. **Insertion, deletion and dots.**
   - `insertPitch` at a full measure returns `EditMeasureFull`, adds no
     history and keeps the redo branch.
   - `deleteNote` on a chord member keeps the entry; on the last note it
     produces a rest with the same entry ID.
   - `deleteEntries` on a two-entry range gives exactly one undo item, and
     undo restores both entries and the selection.
   - `cycleDots` at three dots wraps to zero through `changeDuration`.
9. **Part scope, tuplets and part width.**
   - In a part context, note edits return `EditPartScope` with no history.
   - `changePartWidth` on the existing tuplet/part fixture applies, and its
     `DocumentChange.contexts` name only that part.
   - `tuplet()` returns the projected `incident`/ratio.
   - `changeTuplet` to 3:3 matches the existing direct-command result.
   - A failing group, such as a `deleteEntry` inside a tuplet, publishes
     nothing.

### `tests/MacEditingTests.mm` (opt-in `mac-editing`, local and attended)

10. **Pointer, keyboard and menu routes.**
    - A synthesized mouseDown on a note's view point selects it, and the
      overlay key equals the displayed list.
    - `keyDown:` events for `C`, `4`, `.`, `↑`, `⌫` and `⇧⌫` produce the
      expected commands and undo labels.
    - ⌥⌘2 routes through `NSApp.mainMenu performKeyEquivalent:`.
    - Notes-menu `sendAction:` paths work.
    - Typing digits and letters into a focused text field leaves music
      unchanged, and ordinary text Undo still works. This extends the existing
      text Undo case.
11. **Windows, errors and localization.**
    - Two windows: an edit in B never changes A.
    - Closing B releases its interaction before its history.
    - An invalid operation sets the status text, adds no history and does not
      change the document.
    - With `setLanguage(Spanish/Italian)`, the Notes menu titles and
      accessibility labels equal the catalog text.
12. **End-to-end in the app.** Open/New → draw → select → edit → undo → redo
    → Save As `.fluidic` → close → reopen in a new controller. The test
    compares musical contents, IDs and the displayed glyph positions of the
    edited note.

### Commands

The implementer runs these:

```sh
cmake --preset debug
cmake --build --preset debug --parallel 2
ctest --preset debug --no-tests=error
ctest --test-dir build/debug -R '^(document-core|document-export|editing-core|layout-core)$' --output-on-failure
python3 scripts/app-dependencies.py verify
python3 scripts/source_tree.py --write && python3 scripts/source_tree.py
cmake --preset debug -DFINALEREV_APPKIT_EDITING_TESTS=ON
cmake --build --preset debug --target finalerev-mac-editing-tests --parallel 2
ctest --test-dir build/debug -R '^mac-editing$' --output-on-failure
```

Other checks have separate owners:

- `sh scripts/check.sh` runs as the hooks and coordinator require. It is not
  duplicated by hand.
- MSVC headless execution is CI or coordinator evidence and is reported only
  if those results exist.
- Attended Finale comparisons record the actual commands and results in
  `docs/editing/evidence.json`. They cover insert note/rest, chord add/delete,
  pitch and accidental, duration and dots, delete entry, tuplet ratio, part
  width, and undo/redo on the controlled fixture already cited there. No
  private score contents are committed.

## Alternatives Rejected

- **All interaction logic in `MusicWindowController.mm`.** This would leave
  the logic untestable on Windows, contrary to SETUP.md's rule that selection
  and hit testing belong in portable C++.
- **Hit testing in `finalerev-editing`, or linking layout to editing.** This
  inverts the dependency direction in SOURCE-TREE.md. HitTesting takes only
  document-level handle types.
- **A new `interaction-core` CTest group with a CI filter edit.** Extending
  `layout-core` and `editing-core` gives the same macOS/MSVC coverage with no
  workflow change.
- **Bare-key menu key equivalents.** NSMenu would intercept typing in text
  fields and dialogs. Instead `MusView.keyDown:` handles bare keys, and the
  menu carries only modifier equivalents.
- **Selecting the newly inserted entry by changing `UndoHistory::commit`.**
  This would change the Stage 4 selection-restoration contract. The caret
  provides the "where next" feedback instead.
- **Guessing tuplet incident 0 or parsing XML in the UI.** This could target
  the wrong `tupletDef`. The projection now carries the real incident and
  ratio.
- **Keeping the stale display list visible during relayout.** This
  contradicts the 5A contract. Keyboard edits use `ScoreView`, not geometry,
  so they keep working while layout is busy.
- **A separate `docs/SCORE-EDITING.md`.** EDITING.md already owns the editing
  contract, and docs/editing/evidence.json already owns its evidence.
- **Pointer drag selection, pointer pitch entry and modal error alerts.**
  These are outside the required routes or harm keyboard entry.

## Risks and Mitigations

- **Relayout per edit blanks the view briefly on large scores.**
  - Keyboard actions do not wait for geometry, and the overlay hides while its
    key is stale.
  - Edit-to-publish latency on the controlled fixture is recorded in the
    evidence.
  - Changing the busy contract is left to a later issue.
- **Repeated `ScoreView` extraction per keystroke.** The controller reuses the
  projection cached by `requestLayout` when token, revision and part match.
- **Stale geometry or handles after undo, close or window switching.**
  - Clicks act only on `current(key, …)` lists.
  - `Selection` validates every handle.
  - `refresh()` prunes the caret after notifications.
  - Each window owns its interaction and history.
  - Teardown order: generation, subscription, interaction, then history.
- **Group failures discarding redo or allocating IDs.** Groups use the
  existing `begin`/`commit`, whose failure, cancel and net-zero paths already
  keep the redo branch and consume reservations as documented. Tests 8 and 9
  assert this.
- **Keyboard and locale differences.** Letter keys use
  `charactersIgnoringModifiers`. Solfège names appear in the es/it status and
  accessibility text, and EDITING.md documents that A–G are letter names on
  every layout.
- **Accessibility gaps.** The score view exposes the current musical context
  as its value and announces errors. Individual notes are not accessibility
  elements; EDITING.md records this boundary.
- **Source-tree regeneration churn.** Run `--write`, then run the default
  check. Only the generator changes the CROSSWALK/TSV files.
- **Finale input mutation.** Tests 5 and 12 compare the original bytes. The
  existing native save already rejects the import path.

## Conclusion

Implement portable `layout/HitTesting` and `editing/ScoreInteraction` over the
existing DisplayList, Selection, NoteEntry and UndoHistory contracts. Add only
the read-only tuplet incident and ratio to `ScoreView`. Connect them to
`MusView`, `MusicWindowController` and a localized Notes menu, with no
UI-owned mutation. Tests extend the CI-filtered `layout-core` and
`editing-core` groups plus the opt-in AppKit test. The interaction
specification, Finale comparisons and remaining limits are documented in
EDITING.md and its evidence index.
