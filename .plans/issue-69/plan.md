# Issue 69 plan — Stage 5B visual selection, note entry and editing in the score view

Goal: make Stage 4 production editing usable through the Stage 5A score view —
pointer/keyboard selection, note entry and bounded edits, one reversible
transaction per gesture, undo/redo parity, `.fluidic` round-trip with identity
preserved — without a replacement layout engine or new UI-owned musical
mutations.

## Exact File List to be changed or deleted

- `app/layout/CMakeLists.txt` — add `HitTesting.cpp` to `finalerev-layout`.
- `app/document/ScoreView.h` — add the native tuplet incident to
  `ScoreView::Tuplet` so a selected tuplet can build an `editing::TupletHandle`.
- `app/document/import/ScoreView.cpp` — populate `Tuplet::incident` from the
  frame tuplet record that already yields `first`/`last`.
- `app/macos/MusView.h`, `app/macos/MusView.mm` — pointer/keyboard hit dispatch
  to the owning controller, selection and insertion-caret overlay drawing, no
  musical mutation.
- `app/macos/MusicWindowController.h`, `app/macos/MusicWindowController.mm` —
  gesture/menu/keyboard translation into `NoteEntry` factories and
  `UndoHistory` calls, tuplet-ratio and part-width dialogs, menu validation,
  focus handling, notification-driven refresh including selection-only redraw.
- `app/macos/ApplicationMenus.mm` — note/entry menu items with documented key
  equivalents (insert note/rest, chord-note add, delete, pitch/duration
  controls, tuplet ratio, part width); cut/copy/paste/select-all stay
  first-responder routed and remain unavailable for music (clipboard is out of
  scope).
- `app/localization/Localization.h` — new `TextId`s for selection state,
  insertion controls, edit diagnostics, accessibility labels and shortcuts.
- `app/localization/resources/root.txt`, `app/localization/resources/es.txt`,
  `app/localization/resources/it.txt` — English entries plus Spanish and
  Italian translations for every new ID (catalog-only rule).
- `tests/MusicDocumentTests.cpp` — portable hit-testing and command-path cases
  inside the existing `editing()` and `layoutTests()` bodies.
- `tests/MacEditingTests.mm` — attended/opt-in AppKit route checks.
- `docs/EDITING.md` — the issue's interaction specification: gestures,
  shortcuts, focus/selection rules, insertion behavior, error handling, the
  score-accessibility boundary, and controlled-Finale comparisons with
  intentional differences.
- `docs/source-tree/design.json` — register the two new layout files, then run
  `python3 scripts/source_tree.py --write` so the generated map rows flip from
  proposed to existing through the existing workflow.

No files are deleted.

## Exact file list to be created

- `app/layout/HitTesting.h` — portable hit-testing API over an immutable
  `DisplayList`: point-to-target resolution, staff/measure endpoint resolution
  for range selection, and the deterministic tie-break rules. Required by the
  `SOURCE-TREE.md` file map (`app/layout/HitTesting.h`, proposed) and by
  SETUP.md (hit testing belongs in portable C++; Windows reuses it later).
- `app/layout/HitTesting.cpp` — the implementation. A separate file so the
  MSVC headless configuration compiles it with `finalerev-layout` and no
  AppKit dependency.

No new macOS files: gesture state stays with the per-window
`MusicWindowController` (already the document/history/subscription owner), and
no new dependencies: ICU, musxdom and AppKit coverage already exist.

## Reuse and Scope

Reuse, with the exact surface the implementation calls:

- `editing::NoteEntry` factories (`NoteEntry.h`): `insertNote`, `insertRest`,
  `addChordNote`, `deleteNote`, `deleteEntry`, `changePitch`,
  `changeDuration`, `changeTupletRatio`, `changePartMeasureWidth`. Every
  gesture builds one of these against the current `DocumentSnapshot`; no
  UI-owned mutation, no `EditTransaction` access outside `UndoHistory`.
- `editing::UndoHistory` (`UndoHistory.h`): `attach` (already owned by the
  window controller), `execute` for single-command gestures,
  `begin`/`commit`/`cancel` plus the private `snapshot()` for dependent
  multi-command gestures published once; `undo`/`redo`, `canUndo`/`canRedo`,
  `undoLabel`/`redoLabel` drive the existing `FCMusicUndoManager` titles and
  `validateMenuItem:` states; `selection()` is the single selection authority;
  `markSaved` stays on the existing save path.
- `editing::Selection` (`Selection.h`, `Selection.cpp`): `select` overloads,
  `extend`, `clear`, `contains`. Selection-only changes create no history and
  do not dirty the score (already guaranteed); undo restores selection and
  identity (already guaranteed).
- `MusicDocument` / `DocumentSnapshot` (`MusicDocument.h`): `snapshot()`,
  `entry`/`note`/`entries` validation queries, `scoreView(part)`,
  `subscribe` with `DocumentChange::{selection,history,saveState}` flags,
  `needsSave`/`isDirty`, per-session tokens, `capabilities()`.
- Layout (`DisplayList.h`, `PageLayout.h`): `HitRegion::{page,source,ink,pick}`
  (pick already padded 6 EVPU), `Region` staff/measure geometry,
  `Source::{kind,context,entry,note,slot,editableNote}`,
  `LayoutKey`/`canPublish` staleness checks, `MusView::pagePoint`/`viewPoint`
  inverse transforms, zoom 0.25–4. No `DisplayList` format change is needed:
  entry/note targets, measure regions and `editableNote` already exist.
- macOS shell (`MusicWindowController.mm`, `MusView.mm`,
  `FCMacDocumentController.mm`, `ApplicationMenus.mm`): per-window
  document/history isolation, serial layout queue with generation guard,
  main-thread `canPublish` completion, save/autosave/recovery/close decisions,
  existing undo/redo/text-undo routing. Cut/copy/paste/select-all menu items
  already exist; only their music behavior is specified (unavailable).
- Localization (`Localization.h`, `FCText`): catalog-only strings; new IDs get
  `root`/`es`/`it` entries; the `document-core` test enforces UTF-8, ICU
  patterns and placeholder parity.
- Tests/fixtures: `editing()` and `layoutTests()` in
  `tests/MusicDocumentTests.cpp`, the `--editing-gate` round-trip harness
  pattern for save/reopen evidence, controlled synthetic MUSX fixtures (never
  private scores).

API ownership, lifetimes and error handling:

- `HitTesting` is stateless free functions over `const DisplayList&`; it holds
  no document, snapshot or layout state. Results carry a `LayoutKey` copy.
- The controller dispatches on the session owner thread only: it checks the
  result key against the currently displayed list key and the snapshot
  token/revision, then validates every handle with `snapshot.entry/note`
  before constructing a command. Mismatch (stale geometry, closed session)
  ignores the gesture and schedules a relayout; music is never touched.
- Deterministic resolution order, fixed here: note-level hits beat entry-level
  hits; unpadded ink containment beats padded-pick containment; then smallest
  pick area, part staff order, entry onset, `NoteId`. Shared measure-boundary
  points resolve to the later measure's start; chord-second/overlap ties
  resolve by the same order. Overlapping layers filter by the active
  layer/voice mask; anything outside the mask is not a target.
- Insertion uses existing boundaries only: a hit entry supplies
  `InsertionPoint{context, onset, before}` (onset from the snapshot entry
  query); empty-measure insertion uses the measure context onset with a null
  `before`. `NoteEntry` validation remains the authority and its `EditError`
  is surfaced; the UI never pre-computes musical validity.
- `TupletHandle` needs `{document, part, start, incident}`: `start` comes from
  the selected `ScoreView::Tuplet`, `incident` from the new field; a tuplet
  without a usable incident offers no ratio control and reports the existing
  unsupported diagnostic. `PartMeasureHandle` comes from the selected measure
  region plus the active part; part-scoped note edits stay rejected per
  EDITING.md.
- Errors reuse `EditErrorCode::{StaleHandle, Invalid, Unsupported, Busy}` with
  new catalog IDs for UI prose; internal `detail` strings are never displayed.
  A gesture that fails validation publishes nothing, preserves redo, and
  leaves the previous selection. Preview/cancel paths use `Transaction::cancel`
  and publish nothing.

Scope boundary: no Windows UI, no printing/PDF changes, no clipboard, MIDI,
playback, new engraving features, or layout repagination. Screen zoom stays a
view-only transform, never a layout input.

## Tests

Portable, in `tests/MusicDocumentTests.cpp` (extend the existing
`editing()` and `layoutTests()` bodies so they run under the current
`editing-core` and `layout-core` CTest names — no new CTest group, no
`.github/workflows/core.yml` change):

- Hit-testing: zoom-independent coordinate mapping, overlap/chord-member order,
  layer/voice masks, range direction in both orders, sparse/reordered staff
  order, score/part scope, and stale/deleted targets rejected.
- Command path: one failing-before/passing-after case per newly exposed
  operation (insert note/rest, add/remove chord note, delete entry,
  pitch/accidental, duration/dots, tuplet ratio, part width), transaction
  commit/cancel behavior, net-zero publishes nothing, failure preserves redo,
  selection-only actions do not dirty, failed commands create no history.
- Round-trip acceptance `Open/New → draw → select → edit → undo → redo →
  save .fluidic → close/reopen` comparing musical XML and identities, reusing
  the `--editing-gate` save/reopen pattern for evidence; original Finale input
  bytes unchanged; unsupported legacy/part edits stay blocked.

AppKit, opt-in only in `tests/MacEditingTests.mm` (behind the existing
`FINALEREV_APPKIT_EDITING_TESTS`, not CI): pointer, keyboard and menu routes,
ordinary text undo inside dialog fields, multiple-window isolation, invalid
operations with localized UI, and Spanish/Italian UI verification via
`-AppleLanguages '(es)'` / `'(it)'`.

Validation: `cmake --preset debug`, `cmake --build --preset debug --parallel 2`,
`ctest --preset debug --no-tests=error`,
`python3 scripts/app-dependencies.py verify`, plus the documented MSVC headless
build for the portable additions. `sh scripts/check.sh` runs only under
hook/coordinator ownership — never duplicated manually before committing.

## Alternatives Rejected

- New `ScoreEditor` controller class: splits document/history/selection
  ownership away from `MusicWindowController`, which already owns all three
  per window; rejected in favor of extending it.
- Publishing onset/column maps in `DisplayList`: unnecessary because insertion
  is defined at existing entry boundaries (null-`before` for empty measures),
  derivable from hits plus snapshot queries; rejected to keep the layout
  format stable for the 5C print consumer.
- New CTest group for hit-testing: the CI filter pins exact test names, so a
  new group would be silently skipped; rejected in favor of extending
  `editing-core`/`layout-core`.
- Implementing cut/copy/paste or Windows input now: explicitly out of scope in
  the issue; the portable `HitTesting` keeps that future work unblocked.

## Risks and Mitigations

- Tuplet incident unavailable from some imported records: mitigate by
  omitting the ratio control with the existing unsupported diagnostic instead
  of guessing identity; covered by a dedicated test.
- Keyboard shortcut conflicts with text editing: mitigate with the existing
  first-responder routing (`MusView` handles keys only with score focus;
  editable text keeps the ordinary `NSUndoManager` path) plus a focus test.
- Ambiguous picks (chord seconds, padded overlaps, boundaries): mitigate with
  the fixed resolution order above, locked by overlap tests.
- Selection overlay drifting from layout: mitigate by keying the overlay on
  the full `LayoutKey` and redrawing selection-only changes without relayout
  (revision unchanged ⇒ no rebuild, overlay refresh only).
- Spanish/Italian quality: first translations need native-speaker review
  before release (LOCALIZATION.md rule); CI validates format, not prose.
- Accidental scope growth into engraving/clipboard/playback: the file lists
  above are exhaustive; anything else needs a plan amendment, not silent
  expansion.

## Conclusion

Two new portable files implement hit-testing per the existing source-tree map;
thin AppKit extensions wire the already-published hit regions, handles,
factories, history and save paths into documented gestures; extended
`editing-core`/`layout-core` cases plus opt-in AppKit checks prove each
requirement; and the interaction specification lands in `docs/EDITING.md` with
trilingual UI. This is the smallest change that delivers Stage 5B on the real
document stack.
