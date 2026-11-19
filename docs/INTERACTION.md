# Score interaction (Stage 5B)

The macOS score window exposes the bounded production operations described in
[EDITING.md](EDITING.md). Open a supported score or use New, then choose the
staff, measure, layer, insertion boundary, pitch and duration in the right-hand
inspector. The inspector scrolls independently from the score. Staff and measure
choices use musical order and names; native record IDs are not user inputs.
The displayed part is selected in the top strip. Voice 1 is the supported editing
voice. Layers 1–4 are selectable; pitch alteration ranges from -2 to +2.

## Gestures and shortcuts

These keys apply while the **score** has keyboard focus. Clicking the score gives
it focus; ordinary text controls retain their own editing and Undo shortcuts.
All musical operations also have labeled buttons and Edit menu actions.

| Input | Result |
| --- | --- |
| Click a notehead | Select that individual chord member. |
| Click a stem or rest; Select Entry | Select the containing entry. |
| Option-click repeatedly at the same point | Cycle deterministic coincident targets in the active layer. |
| Click a staff-measure background | Select that cell and place a caret at the nearest legal boundary. |
| Shift-click or drag | Extend a staff/measure rectangle from the anchor, in either direction. |
| Left / Right | Previous / next entry, crossing measures; empty measures remain reachable. |
| Up / Down | Adjacent staff in the active part's order, nearest onset. |
| Shift + arrow | Extend the anchored staff/measure selection without widening its masks; reveal the moved focus across systems/pages. |
| Option-Up / Option-Down | Cycle individual chord members. |
| Escape | Cancel a sheet, or clear the score selection and caret. |
| Command-A | Select the current part's staff/measure rectangle in the active layer. |
| Return | Insert the chosen note at the caret. |
| R | Insert the chosen rest at the caret. |
| Shift-Return | Add the chosen pitch to the selected entry. |
| Delete | Delete the selected note, or the selected entry when selection is an entry. |
| Shift-Delete | Delete the selected entry, including a selected note's parent. |
| Command-Z / Shift-Command-Z | Undo / Redo in the owning window. |

Apply Pitch changes one selected note's written letter, octave and alteration.
Apply Duration changes the selected entry's base duration and 0–3 dots. Values
range from double whole (8192 EDU) through 256th (16 EDU); the existing layout
coverage can withhold engraving for unsupported durations. Rejection is reported
in the inspector and through the score's accessibility help; it does not claim a
successful edit. A range has no implicit bulk musical mutation.

Insertion occurs only on an explicit action. Its boundary is before an existing
entry, at the frame end, or at zero in an empty layer. It never interpolates a
rhythm from a pixel location. The core's within-measure ripple and overflow rules
remain authoritative. Successful insertion advances the disposable caret without
replacing the history's musical selection snapshot; failure and no-op do not.
If a background click has no valid insertion boundary, it clears the caret and
reports the reason. Insertion stays disabled until a valid boundary is chosen;
the click does not fall back to the first slot or retain a previous caret.
Deleting the last chord note converts the same entry to a floating rest.

Keyboard entry, deletion and navigation use the current document snapshot even
while layout is pending. Pointer targeting and overlays wait for matching fresh
geometry; a pending navigation reveals its focus when that geometry arrives.
Draft pitch, octave, alteration, duration and dots persist across edits while the
same target remains selected. Selecting a different target loads its values.
Delete on an empty selection or range asks for a selection instead of reporting
that the score is read-only.

## Tuplets and linked parts

Select a member and choose **Edit Tuplet…** to edit every member's duration/dots
and the symbolic/reference counts and unit durations. Apply constructs dependent
commands against successive private candidate snapshots and commits once.
Cancel discards values only; no transaction is held across UI events. Invalid
final spans reject the entire group. A draft also rejects Apply if the document
revision changed while it was open. Inspection retains complete simple ratios
such as 3:3 even when Stage 5A omits their displayed tuplet label.

**Part Width…** is available only for a measure with an existing explicit linked
part width override. It edits EVPU width without changing the score or other
parts. Inherited widths are not promoted to overrides. Part pitch changes, voice-2
music edits and legacy MUS mutations remain unavailable. A changed part or layer
clears incompatible targets and drafts rather than remapping old identities.

## Targeting, history and accessibility

Hit testing uses physical page EVPU after the view's zoom/scroll conversion.
Actual notehead/rest ink wins over padded picks; note targets precede entry
stems at the same rank, followed by center distance and stable native identity.
Accidentals and ledger lines cannot substitute for a chord-member notehead.
Layers filter candidates. A shared measure edge belongs to the following measure;
exact staff ties retain layout order. Page gutters never snap to another page.

Every hit checks the complete layout key and live snapshot token/revision.
Note incarnations prevent a deleted/reused slot from targeting a different note.
Selection and insertion overlays are drawn after the shared score painter and
never enter printing or export primitives. Selection, navigation and draft
changes do not add musical history or dirty the document. Delete/Undo/Redo follow
the existing selection restoration policy.

Controls have localized accessible labels. The score exposes the current staff,
measure, layer, voice and selected pitch/rest/duration as readable context. This
slice does not provide per-symbol VoiceOver exploration of the entire score.
English, Spanish and Italian use the same control layout and ICU catalogs.

## Validation and intentional Finale differences

[interaction-evidence.json](editing/interaction-evidence.json) records the actual
source/dependency/font pins, local checks, attended checks and remaining gaps.
The existing `layout-core`, `editing-core`, `document-core` and `document-export`
groups cover the portable additions; no new CI group is needed. The opt-in
`mac-editing` executable exercises production events and controls in a logged-in
desktop. The evidence command uses production NSResponder events and NSControl actions
without claiming global application activation/menu focus; that remains the
separate attended `mac-editing` check. It also uses an external controlled
Finale-authored input; private score contents remain outside Git.

Fluidic uses explicit inspector actions instead of Finale's full tool/shortcut
system. It retains the existing within-measure ripple rule, disallows arbitrary
part-only note edits, and preserves Stage 5A engraving/unsupported-notation
limits. Comparisons concern supported musical results and Undo, not pixel parity,
automatic Finale spacing, clipboard behavior, playback or full tool equivalence.
Native Save/Save As, recovery, close/quit and current-state exports retain their
Stage 4 contracts. Native reopening preserves entry/note IDs and allocation state,
while creating a new session token and session-local incarnations.
