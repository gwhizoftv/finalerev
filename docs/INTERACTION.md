# Stage 5B score interaction

The macOS score window lets you select, enter and edit music directly. Every
musical change uses the existing [Stage 4](EDITING.md) commands and per-window
Undo/Redo. Selecting, navigating, scrolling and zooming never change the music,
create history or mark the score as needing a save. This page describes what the
interface actually does and where it stops.

## The window

Above the score, two rows of controls make up the note-entry inspector. They
scroll horizontally when the window is narrow.

- **Context row.** Staff (by name, in the part's staff order), measure number
  with a stepper, layer 1–4 and voice. Voice 2 is listed but cannot be chosen
  for editing. The insertion point lists every legal boundary in the current
  staff, measure and layer: before each existing entry, plus the end of the
  layer. Boundaries are shown as fractions of a whole note. Native record IDs
  are never shown.
- **Draft row.** Pitch letter, accidental (double flat to double sharp),
  octave, duration (64th to double whole) and dots (0–3), then the action
  buttons. Choosing a draft value changes nothing in the score until an action
  uses it.

The status line under the score explains every rejected action. The **Notes**
menu offers the same actions as the buttons, plus navigation.

A new window starts with the score view focused, so the keys below work
immediately. Tab moves to the inspector controls and back.

## Pointer

| Gesture | Result |
| --- | --- |
| Click a notehead | Selects that individual note. In a chord, the notehead nearest the pointer wins. |
| Click a rest, stem, flag or dot | Selects the whole entry. |
| Click empty space in a measure | Selects that staff/measure cell and places the insertion point at the nearest legal boundary in the active layer. On a tie, the earlier boundary wins. |
| Shift-click | Extends the selection to the clicked staff/measure, in either direction. With nothing selected, the range starts from the insertion point's cell. |
| Drag | Selects the rectangle of staff/measure cells. Dragging never moves music. |
| Option-click repeatedly at one spot | Cycles through overlapping targets in ranked order. |

Only the active layer is clickable. Choose another layer in the inspector to
reach its music.

A point exactly on a barline belongs to the following measure; the final
barline belongs to the last measure. Clicks in the gray gutter between pages
do nothing.

The ranking that decides between overlapping targets is:

1. Notehead, rest and stem ink before the padded click area or other note
   symbols such as accidentals, dots and ledger lines.
2. A note before its entry.
3. The shortest distance to the note's own notehead.
4. Entry and note identity.

Because the distance is measured to each note's own notehead, a neighbouring
accidental cannot make a chord member unreachable.

Clicks act only on a displayed layout that matches the current revision. While
a new layout is being built after an edit, clicks on the score do nothing.
Keyboard actions keep working, because they use the score itself rather than
its drawing.

## Keyboard (score view focused)

| Key | Result |
| --- | --- |
| ← / → | Previous/next entry in the active staff and layer, crossing measures, systems and pages. An empty measure is selected as a cell. The selection stops at the start or end of the score. |
| ↑ / ↓ | Moves to the staff above or below in the part's order, keeping the measure and choosing the entry nearest in time. These keys never change pitch. |
| Shift-arrows | Extends the selected range by one measure or one staff. The anchor and the layer/voice scope are preserved when you reverse direction. |
| Option-↑ / Option-↓ | Cycles up or down through the notes of the selected chord. |
| Esc | Clears the selection; a second press clears the insertion point. |
| ⌘A | Selects every staff and measure of the current score or part. |
| Return | Inserts the draft note at the insertion point. |
| Shift-Return | Adds the draft pitch to the selected chord. |
| R | Inserts a rest of the draft duration at the insertion point. |
| Delete | Deletes the selected note. Deleting the last note of an entry leaves a rest of the same duration and identity, as in Stage 4. With an entry selected, deletes the entry. |
| Shift-Delete | Deletes the whole selected entry, even when one of its notes is selected. |
| A–G | Sets the draft pitch letter. These keys use letter names in every language. |
| 1–8 | Sets the draft duration: 1 = 64th, 2 = 32nd, 3 = 16th, 4 = eighth, 5 = quarter, 6 = half, 7 = whole, 8 = double whole. |
| . | Cycles the draft dots from 0 to 3. |
| + / − | Raises or lowers the draft accidental. |
| ⌘Z / ⇧⌘Z | Undo/Redo for this window's score. |

A range has no implicit bulk deletion; Delete with a range selected explains
this instead.

These shortcuts apply only while the score view is focused. In a text field or
dialog, typing, Return and ordinary text Undo behave normally. Every action
also has a Notes-menu item and most have an inspector button. Menus and
buttons always target the frontmost score window.

## Insertion and editing

The insertion point always means a legal boundary: before a specific entry, or
the exact end of the layer. Its time position is recomputed from the current
score for every action, so undo or other edits cannot leave it pointing at a
stale position.

| Action | Effect |
| --- | --- |
| Insert Note / Insert Rest | The insertion point moves past the inserted entry, so repeated Return enters notes left to right. Inserting before an entry moves the later entries in that measure. Music that would overflow the measure is rejected. |
| Add Chord Note | Adds the draft pitch to the selected entry. |
| Apply Pitch | Changes the selected note to the draft pitch and accidental. When a selected entry has a single note, that note is used. |
| Apply Duration | Changes the written duration of the selected entry. |
| Delete Note / Delete Entry | Deletes the chord member or the whole entry. |
| Select Entry | Moves the selection from a note to its entry. |
| Edit Tuplet… | Opens a sheet showing the selected entry's simple tuplet. You can change each member's duration and dots, and the ratio (number shown and its duration, "in the time of" and its duration). |
| Part Measure Width… | Available in a linked part for a measure that has its own explicit width. Edits that width in EVPU, from 0 to 32767. |

Selecting a note or entry copies its pitch, duration and layer into the drafts,
so the next action starts from that value.

The tuplet sheet works on simple tuplets, including ratios such as 3:3 that the
score view does not label. Apply publishes all of the sheet's changes together
as one undoable step. If the members do not fill the tuplet span, the step is
rejected and nothing changes. Cancel changes nothing.

The tuplet and part-width sheets are bound to their own window and to the score
revision at the time they opened. If the score changed while a sheet was open,
Apply reports that nothing was applied. A failed, cancelled or unchanged
action creates no history and keeps the Redo branch.

## Errors and support boundary

Every rejected action shows a localized reason in the status line, beeps, and
is announced to VoiceOver. The interface never reports success for a rejected
command. Reasons include:

- no insertion point or no selection;
- note editing in a linked part (parts allow only measure widths);
- a read-only legacy MUS file;
- a selection outside a supported simple tuplet;
- a part measure without an explicit width;
- a score that changed under an open sheet;
- every [Stage 4 support limit](EDITING.md#supported-commands).

Voice 2, part-only note edits, clipboard, MIDI input, playback, Windows UI and
full Finale tool or keyboard parity are outside this stage.

## Accessibility

Every inspector control, button and the status line has a label in every
language. The score view's accessibility value states the current score or
part, staff, measure, layer, voice and selection, for example "Score, Staff 1,
measure 2, layer 1, voice 1. Selected note: E 4". It updates on every selection
or edit. Its help text summarizes the main keys.

Individual symbols are not separate VoiceOver elements, so a screen-reader user
cannot yet explore the score symbol by symbol. Navigation happens through the
keys above and the spoken context. This is the remaining score-accessibility
boundary.

## Finale comparison

The interface issues exactly the Stage 4 commands. Their musical results
(pitch, insertion and chord addition, deletion, tuplet duration and ratio, part
width, undo and redo) were compared with Finale on the controlled fixture in
[the Stage 4 evidence](editing/evidence.json).

[Interaction evidence](editing/interaction-evidence.json) records the Stage 5B
runs of these same operations through the window. A new attended Finale UI
session for this stage was not run. Intentional differences:

- Fluidic uses explicit draft controls with an insertion point, rather than
  Finale's Simple or Speedy Entry tools.
- Inserting before an entry moves later entries only within that measure.
- Linked parts allow only explicit measure-width edits.
- Stage 5A layout and notation-coverage limits still apply to what is drawn.

## Validation

Portable checks run in the existing CI-selected groups. `layout-core` covers
insertion boundaries, hit ranking and cycling, layers, edges, stale keys,
part/legacy scope and reopened targets. `editing-core` covers navigation,
ranges, chord cycling, tuplet and explicit-width inspection, and grouped
Apply/Cancel.

```sh
cmake --build --preset debug --target finalerev-document-tests --parallel 2
ctest --test-dir build/debug -R '^(layout-core|editing-core|document-export)$' --output-on-failure --no-tests=error
# Opt-in, in a logged-in desktop session: opens disposable windows.
cmake --preset debug -DFINALEREV_APPKIT_EDITING_TESTS=ON
cmake --build --preset debug --target finalerev-mac-editing-tests --parallel 2
ctest --test-dir build/debug -R '^mac-editing$' --output-on-failure --no-tests=error
# Attended evidence: pointer/menu edits, undo/redo, tuplet Apply, native reopen,
# unchanged input bytes, and English/Spanish/Italian window captures.
build/debug/app/macos/finalerev-mac-editing-tests --interaction-evidence INPUT.musx NEW_OUTPUT_DIRECTORY
```

To check Spanish or Italian by hand, launch the app with
`open -n build/debug/Fluidic.app --args -AppleLanguages '(es)'` (or `'(it)'`).
