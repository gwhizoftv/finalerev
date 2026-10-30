# Issue 66 implementation comparison

Bound pins:

- Claude: `4eed34ab0a1abaa290c8d14aa69cca4b6b34f543`
- Codex: `e17238157a46fec2640561679b4cd66b107578ec`

Both were read from the coordinator worktrees.

## Comparison

### What I ran

I built the Codex pin in a scratch Debug directory, outside the bound
worktree. Its `document-core`, `document-export` and `editing-core` tests all
passed (3/3, about 5.6 s).

The Codex gate (`--editing-gate`) is tied to the issue-12 fixture. On Denigma's
`tuplet_dotted_reference.musx` and `zwei_gesange.musx` it passed the
control/pitch/undo/redo cases. It then stopped with "Gate found no editable
insertion frame".

I then wrote one probe and linked it against each pin's built libraries. On
each score it does three things:

- changes one pitch, then undoes it;
- inserts an eighth note into empty layers 2–4;
- deletes one existing entry.

The scores are the Denigma inputs under the pinned dependency tree. Results are
Debug, Apple clang, arm64:

| Score | Claude `4eed34ab` | Codex `e1723815` |
| --- | --- | --- |
| `tuplet_dotted_reference` (1 staff, 6 entries) | Pitch 25 ms, undo 14 ms. Insert 53 ms. Tuplet-entry delete is refused with a localized reason. | Pitch 37 ms, undo 9 ms. All 3 inserts refused ("Unsupported voice, incomplete tuplet or overflowing measure"). Delete is refused. |
| `voiced_parts` (1 staff, 45 entries) | Pitch 33 ms. Insert 80 ms. Delete applied. | Pitch 71 ms. Insert 81 ms. Delete applied. |
| `zwei_gesange` (4 staves, 718 entries) | Pitch 737 ms, undo 719 ms. Insert 2219 ms. Delete applied. | Pitch 2335 ms, undo 896 ms. **All 39 insert attempts and the delete refused** ("Unknown others record has unbounded entry ownership"). |
| `large_orchestra` (47 staves, 161 entries) | Pitch 770 ms, undo 755 ms. Insert 2488 ms. Delete applied. | **Every edit fails at commit** ("Absent musical context", about 3.5 s each). All 40 inserts refused, as on `zwei_gesange`. |

I did not run Finale, MSVC or the issue-12 fixture for either pin. Results
other implementers report are cited as reported, not re-verified.

The Codex evidence file (`docs/editing/evidence.json`) hashes 38 product
files. All 38 match the files at `e1723815`, so its recorded results apply to
the pinned code. Those recorded results are:

- local `document-core`, `document-export` and `editing-core` passing;
- 13 gate cases on the controlled issue-12 fixture, with a raw ZIP and record
  audit;
- Finale reopen-and-save of the production pitch, insertion/chord, deletion,
  tuplet and part-width copies, with differences recorded per case;
- a GitHub Actions run, 41113988009, that passed on macOS and MSVC at
  `ffda3bf6`.

The Claude evidence records:

- local test passes only;
- Denigma gate scores with app reopen;
- Finale, MSVC and the issue-12 fixture marked `not-run`.

### Findings: Codex `e17238157a46fec2640561679b4cd66b107578ec`

**C1. Edits fail on scores with orphan part records**

- **Where:** `app/document/DocumentEdit.cpp:207-210` and `:218-221`.
  `app/document/import/MusxImport.cpp:173-177` throws the error.
- **Rule:** building the change notification after a successful edit must not
  reject that edit. Change notification may only enumerate parts that exist.
- **Failure:**
  - `changesBetween` adds a part ID from every `measSpec` whose `part` is not 0.
    It does this without checking that a `partDef` exists for that ID.
  - It then calls `Model::entries` for every staff, measure, layer and voice of
    that part.
  - `Model::entries` throws "Absent musical context" when `PartDefinition` is
    missing.
  - Denigma's `large_orchestra.musx` contains 31 `<measSpec part="1">` records
    and no `partDef` with ID 1.
  - So every `UndoHistory::commit` on that score fails after building the
    candidate, as does every undo and redo, which go through the same
    `changesBetween` call.
  - I confirmed the throw under lldb: `changesBetween` at line 221 with
    context `{part=1, staff=1, measure=1}`, called from `UndoHistory::commit`.
  - The user gets a non-localized Dependency error, and no edit on the score is
    possible.
- **Smallest test:** in `editing-core`, open a fixture whose XML adds an
  orphan `<measSpec cmper="1" part="9" shared="true"/>`. Then
  `execute(changePitch(...))` must return `Applied`.

**C2. One unregistered record disables all inserts and deletes**

- **Where:** `app/editing/NoteEntry.cpp:41` calls
  `validateStructuralClosure`, which throws at
  `app/document/DocumentEdit.cpp:102-103`.
- **Rule:** a reference-safety check for a structural edit must be scoped to
  records that can name entries. Otherwise the editor must say which record
  blocks the edit. A static name list of unrelated, non-entry records must not
  disable structural editing of the whole score.
- **Failure:**
  - `validateStructuralClosure` rejects the edit if *any* `others` record name
    is missing from `knownOtherRecord`.
  - Denigma's `zwei_gesange.musx` has one such record: `drumLayoutPmmRef`, a
    drum-layout preference that owns no entries. I checked by calling
    `knownOtherRecord` on all 72 record names in the score.
  - As a result, all 39 insert attempts and the delete on this
    representative score are refused with "Unknown others record has unbounded
    entry ownership". `large_orchestra.musx` is refused the same way.
  - The detail string does not name the record, so a user or maintainer cannot
    tell why.
  - The Codex gate passes only because the issue-12 fixture has no such record.
- **Smallest test:** run `--editing-gate` on `zwei_gesange.musx`. It currently
  exits with "Gate found no editable insertion frame".

**C3. Change notification scans every possible context on every commit**

- **Where:** `app/document/DocumentEdit.cpp:218-225`.
- **Rule:** the cost of change notification must be bounded by the records that
  changed, not by parts × staves × measures × 4 layers × 2 voices × 2 states.
- **Failure:**
  - Every commit, undo and redo calls `Model::entries` twice for every
    context, whatever was edited.
  - On `zwei_gesange` this makes a pitch commit take 2335 ms, against 737 ms
    for the same edit on the Claude pin.
  - On `large_orchestra` (35 `partDef` records, 1457 staff×measure contexts per
    part), one layer-1/voice-1 pass costs about 3.5 s. The full scan is 16
    times that, so roughly 55 s per edit in Debug once C1 is fixed. This is an
    estimate from the measured pass, not a measurement of a complete commit.
  - This is hit by every edit through the window history, so the editor
    becomes unusable on large scores.
- **Fix sketch** (a timing assertion would be flaky):
  - Build the context set from the changed record keys `changesBetween`
    already computes (entries → frames → gfhold staff/measure, plus `measSpec`
    part).
  - Then compare only those contexts.

**C4. Scope: auto-save and recovery go beyond the selected plan**

- **Where:** `app/macos/MusicWindowController.mm:144-185` and
  `docs/EDITING.md` lines 8-17.
- **Rule:** behavior must stay within the selected plan, or rest on an
  approved amendment.
- **What happened:**
  - The approved amendment adds only the path `app/macos/FinaleAppDelegate.mm`.
    Its stated reason (completing the close/Quit lifecycle) is implemented
    correctly in `FinaleAppDelegate.mm:41-53`.
  - The two-second auto-save of named documents and the recovery packages in
    `~/Library/Application Support/Fluidic/Recovery` are new user-visible
    behavior.
  - They are justified only by an owner confirmation quoted in the amendment
    explanation.
- **Effect:** this is not a defect if the owner confirms the requirement.
  Otherwise auto-save silently rewrites the user's named `.fluidic` file
  without an explicit Save.
- **What is needed:** the owner should confirm this requirement before
  acceptance.

### Findings: Claude `4eed34ab0a1abaa290c8d14aa69cca4b6b34f543`

**L1. Quit discards unsaved edits without asking**

- **Where:** `app/macos/MusicWindowController.mm:177` (`windowShouldClose:`).
  `app/macos/FinaleAppDelegate.mm` has no `applicationShouldTerminate:`.
- **Rule:** every way of ending a session with unsaved changes must ask the
  Save/Cancel/Discard question. That includes Quit, not only closing a window.
- **Failure:** edit a document, then press Cmd-Q. AppKit terminates without
  calling `windowShouldClose:` on custom `NSWindowController`s, so the edits
  are lost without a prompt.
- **Fix:** the amendment-approved path does this; Codex's
  `FinaleAppDelegate.mm:41-53` is a working model.

**L2. No auto-save or recovery**

- **Where:** `app/macos/MusicWindowController.mm`.
- **Rule:** if the owner's confirmation quoted in the approved amendment is
  binding, a crash or forced quit must not lose more than the debounce
  interval of work.
- **Failure:** the Claude pin has no auto-save or recovery path, so a crash
  loses every unsaved edit.

**L3. Acceptance evidence is incomplete**

- **Where:** `docs/editing/evidence.json:21-22` and its gate entries.
- **Rule:** the plan's mandatory gate requires:
  - the controlled issue-12 fixture;
  - Finale reopen and comparison;
  - an MSVC result.
- **Failure:** all three are recorded as `not-run`. The coordinator cannot
  accept Finale compatibility, or Windows behavior, from this pin's evidence.

**L4. Insert commit latency**

- **Where:** whole-candidate rebuild plus publish checks,
  `app/document/DocumentEdit.cpp`.
- **What was measured:** inserting into an empty layer takes 2219 ms on
  `zwei_gesange` and 2488 ms on `large_orchestra` (Debug). That is about three
  times the cost of a pitch commit.
- **Effect:** not a correctness failure, but noticeable in interactive entry.
  No Release latency is recorded for either pin.

### Scope, reuse and test focus

- **Files:** both pins change the same planned file set. Codex adds the
  amendment-approved `FinaleAppDelegate.mm`; Claude does not use it. Neither
  adds unplanned files.
- **Reuse:** both extend `tests/MusicDocumentTests.cpp` and the existing
  CTest/CI wiring, and both reuse the existing import, export and
  localization machinery. Codex keeps the musxdom known-type list next to
  import (`knownOtherRecord`/`knownMusicField`). Claude scans entry-reference
  fields lexically.
- **Size:** Codex's core is smaller:
  - `XmlPatch.cpp`: 189 lines against 473;
  - `DocumentEdit.cpp`: 281 lines against 714;
  - `NoteEntry.cpp`: 314 lines against 580.

  The Codex code is denser and less commented. The Claude core is larger but
  handles more real-score records:
  - duplicate-key texts;
  - orphan part records;
  - unregistered `others` records.
- **Coverage:** both test files are focused on the plan's cases. Neither has a
  regression for a multi-part score with orphan `measSpec` records, or for a
  score with an unregistered `others` record. Those cases cause C1 and C2.

### Recommendation

The Claude pin edits a wider range of real scores and commits faster. The Codex
pin's verified evidence is much stronger: Finale reopen comparisons, the
issue-12 controlled gate, and a passing macOS/MSVC CI run whose file hashes
match the pin. Codex also closes the Quit data-loss gap (L1) and has the
owner-confirmed auto-save.

The Codex defects (C1–C3) are local to `changesBetween` and the structural
closure check. They can be fixed and regression-tested without changing its
architecture. The Claude gaps (L1–L3) need new platform behavior and attended
Finale and CI evidence.

I therefore recommend accepting Codex `e17238157a46fec2640561679b4cd66b107578ec`
only after a revision that does three things:

1. Fixes C1 and C2, with the tests above.
2. Bounds C3's notification scan to the changed contexts.
3. Has the owner confirm C4's auto-save scope.

I do not recommend accepting it as pinned: C1 makes `large_orchestra.musx`
uneditable, and C2 makes insert and delete unavailable on `zwei_gesange.musx`.
