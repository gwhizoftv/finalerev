# Stage 5B visual selection and note entry

Fluidic's macOS score view supports pointer selection, caret placement,
keyboard navigation and bounded note entry directly on the laid-out page.
Hit-testing, insertion anchors and highlight geometry are portable C++;
AppKit owns windows, events, the inspector, sheets and menus. The C++ command
layer in [EDITING.md](EDITING.md) stays the only place that changes music.

## Selection model

`editing::Selection` holds one value: empty, an `EntryHandle`, a `NoteHandle`
or a `MusicalRange` with part, layer and voice masks. It resolves against an
immutable `DocumentSnapshot`, so stale handles fail instead of retargeting.
`stepEntry`, `stepStaff`, `stepChord`, `extendEndpoint` and `select` move or
reshape the value; `UndoHistory` snapshots and restores it across undo/redo.
Deleting the selected note or entry clears the value.

Layer masks let a range span layers while voice stays 1: only score voice 1
is editable, and part-scoped note editing stays unavailable. Navigation stops
at score limits and moves the caret with the selection.

## Hit testing and insertion anchors

Layout publishes `DisplayList::hits` (note/entry ink and pick rectangles with
their source) and `InsertionAnchor` records (one before each supported event,
one at each exact frame end, and onset-zero anchors for empty layers). Anchors
carry no music and are never drawn.

`layout::hitTest(list, snapshot, expectedKey, part, point, activeLayer)` maps
a page-local EVPU point to one result: a bound note, a bound entry, or a
measure with an insertion boundary. Note ink wins over entry picks; shared
pick edges belong to the region starting there. A stale layout key or a handle
that no longer resolves is an error, never a guess. Gap preimages resolve to
the first anchor at or right of the click in the same staff, measure and
layer.

`caretGeometry` and `selectionGeometry` project the same anchors and entries
to caret lines and highlight boxes, so the overlay, the inspector and the
commands agree on the target.

## Pointer and keyboard routes

`MusView` forwards page-local EVPU points; `MusicWindowController` owns the
single route from gesture to command. Click selects a note or entry, or places
the caret at an insertion boundary; Shift-click and drag extend an anchored
range; double-click selects one cell; Option-click cycles chord members. Arrow
keys step entries, staves and chord notes, with Shift for measures and ranges.
Return inserts a note and R a rest at the caret; Delete removes the selected
note and Shift-Delete its entry; Command-A ranges the part; Escape clears;
Undo/Redo restore music and selection.

Every route that changes music commits one command through `UndoHistory::execute`
and publishes once; failed commands publish nothing and keep redo. Routes that
change only the selection refresh overlays, the inspector, status text and
accessibility values without touching history.

## Inspector, sheets and menus

The inspector shows the active entry, note, tuplet or part-width state and
supplies pitch, duration, dots, accidental, staff, measure and layer drafts
for Apply Pitch, Apply Duration and insertion. Layer changes clear foreign
selections and retarget the caret; draft controls never write music directly.

Tuplet and part-width edits open modal sheets bound to the member handles or
width cell captured at open. The sheets validate counts and ranges, apply
through one command and close; a source-revision change between open and Apply
closes the sheet with a stale-handle status and changes nothing. Cancel
changes nothing and preserves redo. Net-zero Apply closes without a command.

Menus mirror the same routes and disable themselves without valid targets:
note operations need a note, entry operations an entry or note, insertion a
caret, Save As/Undo/Redo follow document state. Cut, Copy and Paste stay
disabled: there is no cross-document payload in this stage.

## Limitations

Only complete, non-overlapping, voice-1 simple tuplets and existing explicit
linked-part widths are editable; legacy MUS, voice-2 content, part-scoped
note edits, unproved relationships and unsupported attachments reject with
catalog status text. Inserting before an entry ripples later onsets inside
the measure. Full-measure insertion refuses at execution without recording
history. Overlays follow the published list: reading them requires waiting
for republication after a music change.
