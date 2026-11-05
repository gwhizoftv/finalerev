# Issue 69 — Stage 5B score interaction

Protocol version: 1. Planning action: `f57cca8b-8691-45ff-8ffb-ee6135f7e320`.
Issue session: `issue-69:a4ad8b571d9f0491894faf8e7f82e9efcec8177c`.
Baseline: `a4ad8b571d9f0491894faf8e7f82e9efcec8177c`.

Authority is the coordinator's captured issue 69 in
`coord-runtime/issue-69/github-issue.json`, the current action, and the existing
Stage 4/5A contracts. This plan makes the production editing commands usable from
the AppKit score window, including native persistence. It does not replace layout,
relax editing validation, or adopt archived Swift code.

## Exact File List to be changed or deleted

The following is the complete implementation change map. No files are deleted.
Generated paths are included even when regeneration leaves some byte-identical.

| Existing path | Change |
| --- | --- |
| `app/document/MusicDocument.h` | Declare owned, read-only tuplet inspection values and snapshot queries for simple tuplets and an existing explicit part-measure width. |
| `app/document/MusicDocument.cpp` | Apply the existing snapshot lifetime/token checks, bind returned entry handles, and expose explicit-width presence without returning mutable model objects. |
| `app/document/import/MusxImport.h` | Declare the internal contextual tuplet query used by the snapshot facade. |
| `app/document/import/MusxImport.cpp` | Extract simple-tuplet membership, incident and four ratio fields from the existing musxdom frame, under the existing logger lock. |
| `app/editing/Selection.h` | Declare portable navigation and an owned selected-context query for range highlighting. |
| `app/editing/Selection.cpp` | Implement navigation, range extension with explicit masks, and context enumeration in part staff/measure order using existing selection validation. |
| `app/layout/DisplayList.h` | Add immutable insertion-boundary geometry carrying context, rational onset and an optional before-entry handle. |
| `app/layout/NotationLayout.cpp` | Emit insertion anchors from the same staff transforms and onset columns used to draw supported music, including empty layers. |
| `app/layout/PageLayout.cpp` | Include insertion metadata in bounded construction and clear it with all other output on failure/cancellation. |
| `app/layout/CMakeLists.txt` | Compile the new HitTesting implementation into the existing portable layout target. |
| `app/macos/MusView.h` | Declare a weak interaction delegate, input actions and disposable overlay presentation. |
| `app/macos/MusView.mm` | Convert events through existing page/view transforms, route pointer/keyboard intentions, draw selection/caret overlays and expose current-context accessibility feedback. |
| `app/macos/MusicWindowController.h` | Declare the production interaction selectors and narrow read-only state needed by the view and attended tests. |
| `app/macos/MusicWindowController.mm` | Own control drafts/caret, translate all edit actions to existing factories/history, implement inspectors, and refresh controls/overlays from document notifications. |
| `app/macos/ApplicationMenus.mm` | Add localized responder-chain score-editing and navigation menu items with documented shortcuts. |
| `app/localization/Localization.h` | Add IDs for the implemented controls, context descriptions, action names, validation feedback and accessibility labels. |
| `app/localization/resources/root.txt` | Supply every new English message. |
| `app/localization/resources/es.txt` | Supply corresponding Spanish messages. |
| `app/localization/resources/it.txt` | Supply corresponding Italian messages. |
| `tests/MusicDocumentTests.cpp` | Extend existing layout/editing/export cases with interaction geometry, navigation, inspection and UI-result persistence checks; factor only fixture setup needed by these cases. |
| `tests/MacEditingTests.mm` | Extend the existing attended test executable to exercise real pointer, keyboard, controls, menus and native reopening; add an opt-in interaction evidence mode. |
| `README.md` | Replace the future-interactive-entry description with the delivered controls and link their specification. |
| `docs/EDITING.md` | Document the new read-only queries, UI integration and retained support/selection/history/persistence boundaries. |
| `docs/LAYOUT.md` | Document hit ranking, insertion geometry, stale-key rejection and overlay separation from the shared drawing/printing output. |
| `docs/APP-STARTUP.md` | Record the interaction acceptance commands and distinguish focused local, attended, CI and coordinator checks. |
| `docs/LOCALIZATION.md` | Record score-interaction accessibility/catalog coverage and Spanish/Italian verification. |
| `docs/source-tree/design.json` | Mark HitTesting implemented, add its current-file entries, and update responsibilities for changed APIs, view/controller and tests. |
| `docs/SOURCE-TREE.md` | Regenerate the catalog from the authored design. |
| `docs/source-tree/CROSSWALK.md` | Regenerate through the existing source-tree tool. |
| `docs/source-tree/finale-crosswalk.tsv` | Regenerate through the existing source-tree tool. |
| `docs/source-tree/dependency-inventory.tsv` | Regenerate through the existing source-tree tool; dependency pins remain unchanged. |

## Exact file list to be created

| New path | Necessity |
| --- | --- |
| `app/layout/HitTesting.h` | The existing source-tree design already assigns portable hit testing this component. Declare value-only hit, insertion and geometry queries, independent of AppKit. |
| `app/layout/HitTesting.cpp` | Implement and test deterministic geometric selection once for current macOS and eventual other native adapters. |
| `docs/INTERACTION.md` | Provide a discoverable user specification for actual gestures, shortcuts, controls, error behavior and intentional Finale differences; the existing editing guide primarily documents core contracts. |
| `docs/editing/interaction-evidence.json` | Keep issue-69 source/fixture/font pins, commands, results, screenshots/log references and outstanding acceptance gaps separate from the historical issue-66 evidence. Contains no private score contents. |

This action itself creates only `.plans/issue-69/plan.md`, the coordinator-required
plan artifact. Implementation must remain within the above map; an additional
necessary file requires the published amendment workflow before submission.

## Reuse and Scope

### Production authority and ownership

Reuse `MusicDocument::open/create`, `DocumentSnapshot::{entries,entry,note,scoreView}`,
`DocumentToken`, `EntryHandle`, `NoteHandle` including incarnation, `EntryView`,
`WrittenPitch`, `WrittenDuration`, `Rational`, `DocumentCapabilities`, `EditError`
and `Subscription`. The controller retains its one existing document/history;
`UndoHistory::selection()` remains the only authoritative musical selection.
Control drafts and the insertion caret are disposable per-window state, never a
second score, a serialized selection, or a mutation of the immutable snapshot.

Reuse `NoteEntry::{insertNote,insertRest,addChordNote,deleteNote,deleteEntry,
changePitch,changeDuration,changeTupletRatio,changePartMeasureWidth}` unchanged as
the exclusive musical command factories. Reuse `UndoHistory::{execute,begin,
undo,redo}`, `Transaction::{snapshot,execute,commit,cancel}` and their existing
selection restoration, validation, allocator and redo policy. No new mutable
music API, command implementation, dependency or dependency pin is needed.

Read-only inspection is the explicit core extension. Add a `TupletView` value
containing context, start/member entry handles, native incident and the symbolic
and reference counts/durations; expose `DocumentSnapshot::tuplets(context)`.
Use `Model`'s `GFrameHoldContext`, `createEntryFrame`, `tupletInfo`, entry identities
and duration conversion, as already used in `Model::entries`, `validateTiming`
and score projection. Return only complete, nonnested, nonoverlapping voice-1
spans, with a typed unsupported result for an unsafe requested context. Membership
comes from the resolved frame, not entry-number arithmetic or rendered labels.
The adapter acquires `musxLogMutex` once and does not call another locking query
while holding it. Snapshot wrappers apply existing closed-session checks and bind
document tokens. Retained snapshots continue to describe their own revision.

The inspection query must retain command-supported ratios such as 3:3 even when
Stage 5A omits their tuplet label; rendering coverage must not determine editing
identity. No new tuplet drawing support is implied. Add
`DocumentSnapshot::explicitPartMeasureWidth(part, measure)` returning an optional
integer within `Result`: absence is different from an inherited score width.
Reuse `XmlPatch::record/child/integer` on that snapshot's current preservation
projection to identify an explicit part field, with valid part/measure checks.
This stays in the document core; AppKit never parses XML or guesses incident zero.
Factories still perform final command eligibility checks at dispatch time.

### Portable hit testing and insertion geometry

Reuse `PageLayout::build`, `DisplayList::{key,hits,regions,primitives}`, `Source`,
`SourceKind`, `LayoutKey/canPublish`, `Point/Rect`, `MeasureLayout::columns` and the
existing staff/measure transforms. New HitTesting queries accept the displayed
immutable list, the current snapshot, the controller's expected full layout key,
page-local physical-EVPU point and active layer/voice. They return copied handles,
contexts or an insertion boundary, never pointers into the display vectors.
Empty-space misses are distinct from stale/invalid/closed failures.

Require the complete key to match, including token, revision, part, generation,
coverage, options and resolved fonts; also compare token/revision with the live
snapshot. Refuse failed/cancelled lists, nonfinite points and off-page/gutter
coordinates. Validate entry/note handles against the snapshot before returning
them. Legacy slot locators, source pitch and primitive order never become editable
identity. Diagnostics, text, default measure-rest symbols with entry zero, ties
and beams do not fabricate entry or note targets. Unsupported geometry may yield
a staff/measure context and localized explanation, but cannot enable mutation.

Choose among hits deterministically: restrict to the active layer/voice; prefer
actual notehead/rest ink to padded picks, then a note target to an entry stem/flag,
then distance to the relevant ink center, then the stable entry/note identity.
Only notehead primitives supply chord-member target centers; accidental/ledger
geometry must not make a neighboring chord member inaccessible. Deduplicate
multiple primitives for the same handle. Repeated Option-click cycles the stable
candidate list at the same point; changing point, layer, context or key resets
that cycle. Ordinary click selects a notehead's individual note; clicking its
stem/rest or choosing Select Entry selects the containing entry. These rules and
the active layer control resolve coincident notes without relying on draw order.

For background measure selection, shared horizontal edges belong to the following
measure (the final outer edge belongs to the last measure); staff regions use
part/system order to break exact ties. Points in page gutters never snap to
another page. Staff transforms are already composed into physical page geometry;
zoom is not applied inside HitTesting.

Add insertion anchors during `drawMeasure` using the same onset columns and
`staffY`/effective scale as drawing: before supported entries, at the current
frame end, and onset zero in a supported empty layer. Emit layers 1–4/voice 1,
including an empty layer when other layers contain music. Carry rational onset,
optional before-entry handle, page, staff bounds and caret x. Do not interpolate
an arbitrary time from pixel distance. For append, derive the exact boundary
from the final effective duration; keep its caret inside the measure even when
the frame fills it (the subsequent command may reject overflow). Suppress unsafe
or withheld entry targets, count metadata against bounded layout work, and clear
anchors on failed/cancelled construction. Fresh snapshot validation confirms the
before-entry/onset or frame-end relationship before a command is built.

HitTesting also provides portable entry/note highlight rectangles, measure-region
lookup for enumerated selected contexts, and caret geometry. The controller asks
`Selection` for range contexts using its existing part membership, staff order and
layer/voice masks, then passes those contexts to layout. These are disposable
query results, not another selection authority. This keeps both editing and layout
dependent on document, without adding a dependency between those libraries.

### Interaction specification to implement

Use a compact, accessible inspector in the existing window, with Auto Layout and
scrolling for narrow windows. Context controls list human-readable staff names,
measure positions, layer 1–4, voice 1 and legal onset boundaries; voice 2 is
identified as unsupported for editing. Display part/score context prominently.
Native IDs remain internal. Pitch controls provide letter, octave and alteration
(-2 through +2); duration controls provide the existing base values 16–8192 EDU
with musical names and 0–3 dots. Defaults for New are staff 1/measure 1/layer 1/
voice 1/onset zero/C4/quarter/no dots. No click inserts music until an insert
action is explicitly invoked.

| Gesture or control | Result |
| --- | --- |
| Click notehead; click rest/stem; Select Entry menu | Select individual note; select entry; promote selected note to parent entry. |
| Click empty staff-measure area | Select a one-cell range and place the caret at the nearest legal active-layer boundary; ties prefer the earlier boundary. |
| Shift-click or pointer drag to another staff/measure | Extend an anchored rectangle in either direction, using the active layer/voice masks and part's staff order; drag is selection only. |
| Left/Right | Navigate previous/next entry in the active staff/layer/voice, crossing measures/systems/pages; empty measures remain reachable as one-cell ranges. Stop at score limits. |
| Up/Down | Navigate adjacent staff in the active part's musical order, retaining measure and choosing the nearest onset; an empty target becomes a range/caret. These keys do not change pitch. |
| Shift with an arrow | Extend the anchored staff/measure range by one measure or staff; preserve anchor and masks through direction reversal. |
| Option-Up/Option-Down; Option-click | Cycle chord members; cycle coincident hit candidates. Note identity survives pitch reordering. |
| Escape; Command-A while score has focus | Cancel a draft/drag first, otherwise clear selection/caret; select the full current part's staff/measure rectangle with current masks. |
| Return; R while score has focus | Insert the chosen note; insert the chosen rest at the caret, using `insertNote` or `insertRest`. Buttons and menus expose the same actions. |
| Shift-Return; Add Chord Note button/menu | Add the chosen pitch to the selected entry using `addChordNote`. |
| Delete; Shift-Delete | Delete the selected note or selected entry respectively. Delete on an entry deletes that entry; a range has no implicit bulk deletion. Menus explicitly distinguish Delete Note and Delete Entry. |
| Apply Pitch; Apply Duration buttons/menu | Dispatch `changePitch` for one selected note or `changeDuration` for one selected entry, using the displayed draft values. |
| Edit Tuplet button/menu | For a selected member, show the resolved simple span, member durations/dots and the four ratio fields in an Apply/Cancel sheet. |
| Part Width button/menu | For one selected measure in a linked part with an explicit override, edit its width in EVPU through `changePartMeasureWidth`. |
| Command-Z; Shift-Command-Z | Existing per-document Undo/Redo, preserving ordinary text Undo/Redo when a text editor has focus. |

Implement navigation in `Selection.cpp` using current snapshot/part staff order
and existing entry queries. Compare rational onsets numerically with bounded
arithmetic, not `Rational`'s structural comparison or raw staff IDs. If extension
starts from an entry/note, convert its context to the anchor and explicitly carry
the selected layer/voice masks (the existing default masks must not silently widen
it). Empty initial selection uses the inspector context. Navigation scrolls the
fresh selected region into view. No navigation or control-draft change edits music.

Changing part clears incompatible selection/caret and any uncommitted draft before
requesting new layout; returning does not remap old handles into the new part.
Changing layer/voice resets the caret to a legal boundary in that context and
clears incompatible selection, preventing an invisible stale edit target.
Pitched-note changes in parts and all legacy MUS mutations remain unavailable.
Unsupported operations show useful catalog messages on attempted dispatch; an
empty/ambiguous range never silently chooses an arbitrary entry.

After successful insertion keep the preexisting musical selection policy and
advance the caret to the new boundary. Do not add a post-commit selection change
that would disagree with the selection snapshots stored by history. Resolve the
next caret from the committed context/onset; never guess the allocated ID. A
failed or no-change operation does not advance it or claim success. Deleting the
last chord note uses the existing same-entry floating-rest rule. Deletion clears
the invalid selection; undo restores it and its incarnation; redo re-clears it.

### Dispatch, notifications and lifetime

`MusView` uses `convertPoint:fromView:nil` and its existing `pagePoint`/`viewPoint`
pair after locating the actual paper rectangle. The clip-view offset is already
handled by AppKit coordinate conversion; do not subtract scrolling twice or
apply backing scale to points. The weak delegate identifies the owning controller.
Keep keyboard interpretation scoped to the score first responder; unhandled keys
go to AppKit. Menus use nil targets/responder dispatch, never a global document.
Retain `FCMusicUndoManager`, `_textUndo` and `windowWillReturnUndoManager:`; inspector
text fields use normal field editors, including Cut/Copy/Paste/Select All/Undo.

Single-operation actions build one factory command against the latest snapshot
and call the existing `executeCommand:` path. The tuplet sheet holds only values
and captured token/revision/handles while open. Cancel changes no music/history
and preserves redo. Apply rejects a changed source revision, begins one history
transaction, builds each changed-duration command from `transaction.snapshot()`
after the preceding child, optionally builds the ratio command against the latest
candidate, and commits once. Failure cancels the whole candidate. No transaction
remains open across the AppKit event loop or modal editing; previews are draft
values and overlays, not published trial edits. Keep the allocation reservation
semantics on a failed executed insert: unchanged music/history does not imply a
rewound high-water mark or unchanged `needsSave()`.

Document subscriptions remain the refresh authority. Selection-only notifications
rebuild overlays/inspector values and menu state without requesting musical layout,
scheduling saves, or mutating selection from inside a callback. Music/undo/redo
notifications invalidate stale hit metadata immediately, use existing generation
cancellation, and install overlays only after the new full key publishes. Keep the
matching read-only score projection with its display job for context lookups. Store
the resolved font fingerprint in the expected published key. Recompute the caret
from valid boundaries after publication or clear it when its target disappears.
Save-state notifications retain valid geometry. Preserve existing weak-owner
completion checks, invalidate interaction delegates/drafts on close, and dispose
subscriptions before releasing history/session. Sheet completion must check its
captured session and must never retarget the new key window.

Use `EditError::message`, `FCText`, ICU whole-message arguments and all three
catalogs for errors, context summaries, action labels and accessibility. Do not
display internal `detail` as replacement UI prose. Each control has an accessible
label and keyboard traversal; the score exposes current staff/measure/layer/voice,
selected pitch/rest/duration and operation failure as readable context. Document
that full per-symbol VoiceOver score exploration is still outside this slice.

Keep `saveToURL`, `saveDocument[As]`, autosave/recovery, close/quit decisions,
`DocumentSave`, `currentMusx` and `ScoreExport` unchanged. Interaction overlays are
drawn by MusView after `ScoreDrawing`, never added as printable musical primitives.
Existing exports must consume current edited/undone/redone state, fail explicitly
when unsupported, and preserve original input bytes. No export dialog is added.

## Tests

This planning action runs artifact validation only. The commands below are the
implementation/acceptance plan, not claims of executed product tests.

Reuse the existing `tests/MusicDocumentTests.cpp` executable, `Scratch`, `container`,
`take`, `applied`, `TestMetrics`, `glyphs`, `goodLayout`, New-generated chord/layer
fixtures, sparse/reordered score/part fixtures, the simple-tuplet/explicit-width
fixture in `editing()`, and `currentExports()`/`editingGate()` preservation checks.
Factor small local fixture builders only where needed within this existing file;
do not create a second fixture library or duplicate the full Stage 4 suite.

Add focused cases to existing groups:

1. `layout-core`: empty-layer anchors, note/rest/chord hits, coincident layers and
   displaced seconds, repeated candidate cycling, barline/page-edge ties and
   off-page misses. Assert entry/note incarnation identity after chord reordering;
   default rests and legacy ambiguous notes never produce editable handles.
   Use physical points under varied page/system/staff scale and the same point
   reached through different native zoom/scroll transformations. Check stale
   token/revision/part/generation/font/options keys, deleted/reused note slots,
   nonfinite inputs and failed/cancelled outputs. Test entry/note/range/caret
   geometry against production layout with deterministic metrics.
2. `editing-core`: navigation and selected-context enumeration on sparse,
   reordered staves and parts, both range directions/reversal, layer masks, empty
   measures and score bounds. Assert music, allocator, dirty/save state and history
   are unchanged by selection. Test new tuplet inspection (including nonzero
   incident and 3:3 after change), explicit width absent/present versus inherited,
   foreign/deleted/closed contexts, and preserved returned snapshot values.
3. Extend the existing simple-tuplet test with inspector-equivalent dependent
   duration/ratio commands from private candidate snapshots. Check one publication
   and one Undo, Cancel, invalid final duration, factory failure partway through,
   and net-zero Apply with redo retained. Existing command tests already cover
   basic operation semantics; add assertions only for the new dispatch/inspection
   behavior and persistence identities, not copies of each old test.
4. `document-export`: extend `currentExports` only as needed to verify UI-equivalent
   edit/undo/redo/native reopen results through current MusicXML/MNX and the existing
   preservation helpers; retain explicit unsupported-export failures. Reopening
   preserves native entry/note IDs and allocation state, while deliberately creating
   a new document token and session-local incarnations. Old-session handles must
   not validate in the reopened document.

These portable cases run in existing `layout-core`, `editing-core` and
`document-export`, already selected by `.github/workflows/core.yml` on macOS/MSVC.
No new CTest group is planned, so no filter change is necessary. Registration
without execution is not acceptance. Focused development commands:

```sh
cmake --preset debug
cmake --build --preset debug --target finalerev-document-tests --parallel 2
ctest --test-dir build/debug --output-on-failure --no-tests=error -R '^(layout-core|editing-core|document-export)$'
python3 scripts/source_tree.py --write
python3 scripts/source_tree.py --structure-only
python3 scripts/app-dependencies.py verify
```

Update design/currentFiles and stage new application paths before the source-tree
validator that compares `git ls-files`; regenerate its four outputs using pinned,
provisioned dependencies. No installed dependency sources are edited. The full
documented validation is `cmake --preset debug`,
`cmake --build --preset debug --parallel 2`,
`ctest --preset debug --no-tests=error`, and
`python3 scripts/app-dependencies.py verify`. The issue's recorded required checks
are `project-check` and `project-check-including-layout-core`, both executing
`sh scripts/check.sh`. Respect hook/coordinator ownership: cite their actual logs
and do not manually duplicate their complete suite immediately before committing.

MSVC validation follows the existing documented headless configuration (after
provisioning the pinned sources at the named path):

```powershell
cmake -S . -B build/windows -G "Visual Studio 18 2026" -A x64 -DFINALEREV_DEPENDENCIES=C:/finalerev-tools/app-dependencies -DBUILD_TESTING=ON
cmake --build build/windows --config Debug --parallel 2
ctest --test-dir build/windows -C Debug --output-on-failure --no-tests=error
python scripts/app-dependencies.py verify --tools C:/finalerev-tools/app-dependencies
```

Extend `tests/MacEditingTests.mm` with its existing `pumpEvents`, `waitLayout`,
window setup, menu `performKeyEquivalent`, `sendAction`, field-editor tests and
temporary recovery/save directories. Exercise real mouse events and keyboard/menu
routes, not just direct core commands: pointer selection/range drag at 25%, 100%
and 400% zoom with scrolling; every newly exposed operation; overlapping chord
members/layers; page/system navigation; tuplet Apply/Cancel/failure; explicit
linked-part width; disabled/rejected legacy, voice-2 and part-note actions. Count
notifications and assert history/redo and target identity, including two windows,
closing during queued layout and a stale open inspector. Repeat ordinary text
Undo/Redo and Select All using the actual inspector's field editor. Use existing
Stage 4 fixture construction/export-gate outputs in an external test directory
for attended imported tuplet/part scenarios rather than committing scores.

```sh
cmake --preset debug -DFINALEREV_APPKIT_EDITING_TESTS=ON
cmake --build --preset debug --target finalerev-mac-editing-tests --parallel 2
ctest --test-dir build/debug -R '^mac-editing$' --output-on-failure --no-tests=error
```

This remains opt-in in an attended logged-in desktop and requires the installed
Bravura face. Add `--interaction-evidence INPUT.musx NEW_OUTPUT_DIRECTORY` to this
same executable. Its recorded sequence uses Open and New windows, waits for draw,
selects/edits through production controls, undoes/redoes, invokes native Save,
closes, reopens and compares musical values, native identities, allocator and
visible target geometry. Save As cancellation, recovery/autosave, close/quit
decisions and untouched original input hashes remain checked. Evidence-mode
screenshots/logs/derived scores go only to the supplied external directory.

Run the delivered evidence mode with the controlled Finale-authored fixture
already referenced in `docs/editing/evidence.json`; record its actual path/hash,
new implementation pin, dependency lock, exact font fingerprints and commands.
Compare insertion/chord/deletion, written pitch/accidental/duration/dots,
simple-tuplet redistribution/ratio, part width and undo results against controlled
Finale examples. Reuse the existing full-measure layer-2 comparison context rather
than the known pickup/spacer mismatch. Record intentional differences: Fluidic's
explicit controls, within-measure insertion ripple, no arbitrary part-note edits,
and existing Stage 5A layout/unsupported-notation limits. Do not infer UI parity
from API tests or hide incomplete Finale comparisons.

Build and inspect newly created controls in English, Spanish and Italian, including
the long localized labels, selection status, disabled explanations, inspector
errors and field-editor focus. Use process-only `-AppleLanguages '(es)'` and
`'(it)'` launches, plus catalog coverage in existing `document-core`; record actual
attended results and remaining score-accessibility limitations. Evidence must
separately label local portable, native attended, Windows/CI and coordinator
results. Missing execution remains an acceptance gap, never a claimed pass.

## Alternatives Rejected

- Native-only hit testing/navigation would duplicate musical ordering and make
  Windows coverage impossible. Keep geometry and selection decisions in existing
  portable components, with AppKit limited to coordinate conversion/input/drawing.
- A new score model, XML editing in the controller, mutation of snapshots or a
  replacement layout engine would bypass proven preservation/identity contracts.
  Reuse document queries, layout metadata and the existing factory/history path.
- Inferring tuplets from label text/start entry alone or inventing incident zero
  fails hidden/non-rendered ratios and nonzero incidents. Small read-only core
  inspection APIs provide actual frame membership and exact command locators.
- Live musical preview while a sheet is open would hold transactions across event
  processing and risk autosave/redo inconsistencies. Keep value drafts and commit
  once on Apply; reuse private candidates for dependent commands.
- General tool-framework abstractions, new dependencies, new test executables,
  full Finale shortcut parity, bulk range mutation and drag-to-repitch are outside
  the smallest implementation of the requested operations. Explicit controls and
  the documented navigation bindings satisfy this slice.
- Broad GUI/corpus/visual jobs in routine CI would expand the established small
  matrix. Extend its already-selected portable groups and keep attended acceptance
  opt-in with pinned evidence.

## Risks and Mitigations

- **Wrong target after asynchronous work:** use current full-key checks, live
  snapshot handle/incarnation validation, weak window ownership, immediate stale
  target removal and captured revision checks on inspector Apply. Test close,
  window switching, part switching and note-slot reuse.
- **Subtle rhythm/identity regressions:** retain the factories' support boundary,
  exact rational boundary checks, monotonic allocation and private transactions.
  Test full/empty layers, tuplet redistribution, failure/cancellation with redo,
  deletion restoration and native reopening. A failed insertion may reserve an ID;
  the existing save-state semantics remain authoritative.
- **Selection/history mismatch:** do not mutate musical selection during observer
  callbacks or automatically select inserted notes after history captured its
  snapshots. Keep caret progression independent and rebuild overlays from the
  restored authoritative selection.
- **Empty or unsupported notation looks editable:** validate emitted anchors and
  actual command eligibility; distinguish an empty measure from withheld notation.
  Show localized rejection, preserve partial-layout diagnostics and never claim an
  unsupported tuplet engraving feature merely because its command is supported.
- **Performance on dense scores:** inspect only the clicked page and active context,
  deduplicate candidates once, bound metadata using existing layout limits, and
  build overlays from copied selection/context values rather than per-primitive
  reparsing of the model. No persistent spatial index is added without evidence.
- **Focus/localization failures:** use responder dispatch, separate text undo,
  accessible labeled controls and Auto Layout; verify actual Spanish/Italian
  windows and multiple-document targeting in the attended suite.
- **Evidence or environment gaps:** keep private fixture bytes external; record
  commands/pins/hashes and incomplete checks explicitly. Installed fonts, desktop
  access, Finale comparisons and real MSVC results are acceptance prerequisites,
  not assumptions established by this plan.
- **Scope drift:** the exact map includes generated documentation and the necessary
  read-only API extensions. Any further product file requires the coordinator's
  explicit plan-amendment process; do not rewrite this plan during implementation.

## Conclusion

Implement portable HitTesting and insertion metadata, extend existing Selection
navigation and snapshot inspection, and connect the current AppKit score window
to the unchanged NoteEntry/UndoHistory command pipeline. Then validate the actual
gestures, localization, save/reopen identities and controlled Finale comparisons
through the existing test/evidence workflow. This delivers Stage 5B within the
Stage 4 support boundary and preserves Stage 5A layout plus existing printing.
Only this implementation plan is being published by the current action.
