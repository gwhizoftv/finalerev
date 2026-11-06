# Editing, persistence and Stage 5B interaction

Fluidic now has a production C++ editing API, musical selection, per-document
undo/redo, native `.fluidic` persistence and bounded preservation copies for
Finale. [Stage 5A](LAYOUT.md) displays current snapshots in the native score view.
[Stage 5B](INTERACTION.md) adds visual selection, caret placement, keyboard
navigation and bounded note entry in the macOS score view; printing/PDF (5C)
and playback remain later stages.
Music edits, undo and redo invalidate the selected part; navigation and
selection-only changes never create history.

The macOS adapter exposes Save, Save As, Undo and Redo. It automatically saves
changed named native documents after a two-second debounce. Before the first
Save, it writes recovery copies under
`~/Library/Application Support/Fluidic/Recovery/`. Recovery retains the unsaved
state and is offered at the next launch. It does not overwrite the imported score.
Save removes the owned recovery copy after successful native publication.
Close and Quit offer Save/Cancel/Discard for an unsaved document; cancelling Quit
keeps all document windows available. The score window adds pointer/keyboard
editing routes, an inspector, tuplet and part-width sheets and editing menus;
[INTERACTION.md](INTERACTION.md) owns that contract.

## Ownership and API

`MusicDocument::open/create` returns a shared session. Published musxdom models
are immutable. Queries return owned `EntryView`/`NoteView` values, including
contextual written pitch, rational timing and supported effective note-alteration
values. `DocumentSnapshot` owns one revision and exposes no mutable pool.
Document tokens distinguish sessions; entry IDs identify native entries; note
handles also contain an incarnation so reusing a native chord slot cannot retarget
an old handle. Closing the editing session invalidates its handles and subscribers.

`editing::UndoHistory::attach` acquires one exclusive lease. `execute` validates
and commits one command; `begin` returns a move-only transaction for a group.
Its `snapshot()` exposes the private candidate to factories for dependent steps.
Commit validates the final frame timing and publishes once. Failure, cancellation
and a net-zero group publish no music and preserve the redo branch. Undo/redo
restore immutable states and selection snapshots; history keeps 100 committed
actions. There is no public arbitrary XML mutation or caller-supplied entry ID.

The editing lease, observer registration/removal, selection and save operations
belong to the session's creating thread. Mutations during an observer callback,
foreign-thread mutation and saves during a transaction reject. Import,
reconstruction and export serialize access to musxdom's global logger and restore
its callback after each request. Observer failures cannot reverse publication.

`NoteEntry` factories return `Result<unique_ptr<EditCommand>>`. Their public
document and snapshot overloads produce the same commands. `EditError` contains
a stable code, catalog text ID and internal diagnostic; UI messages use English,
Spanish or Italian catalog text. Internal diagnostics are not used as UI prose.

```cpp
auto document = finalerev::MusicDocument::create("Sketch");
auto history = finalerev::editing::UndoHistory::attach(document);
if (!history) return; // present history.error().message()
finalerev::MusicalContext context{0, 1, 1, 1, 1};
auto command = finalerev::editing::NoteEntry::insertNote(
    *document, {context, {0, 1}, {}}, {0, 0}, {1024, 0}); // written C4 quarter
if (!command) return;
auto outcome = (*history)->execute(std::move(*command));
// Check outcome before updating UI. The subscription observes committed changes.
```

`Selection` accepts entry/note handles or an anchored staff/measure rectangle
with part, layer and voice masks. Extension uses that part's musical staff order,
including sparse/reordered IDs, and rejects staves absent from the part.
Selection-only changes do not create musical history.
Deleting a selected note/entry clears it; undo restores the selection and identity.
Changed-record keys and affected musical contexts reach observers. Shared music
invalidates linked parts containing the staff, while a part-width change reports
only that part's layout. Notification and timing checks follow changed native
entry/frame/gfhold records to affected contexts. Retained measure overrides for
absent parts do not create contexts or prevent an otherwise valid edit.

## Read-only inspection for editing UI

`MusxImport::tuplets` and `MusicDocument` snapshot queries expose the values
the inspector and sheets need without touching music: simple-tuplet spans in
frame order with member entry handles, native incident and symbolic/reference
counts and durations; an existing explicit linked-part measure width; private
transaction candidates for dependent duration/ratio steps; and per-entry
effective durations for redistribution checks. Eligibility matches the command
layer (simple, non-overlapping, voice-1 spans; bounded ratios), and unsupported
scopes fail instead of returning partial spans.

`DisplayList::InsertionAnchor` records mark every legal insertion boundary
(before each supported event, the exact frame end, onset zero for empty layers)
for the controller's gap clicks. `layout::hitTest` resolves a point to a note,
an entry or a measure insertion; `caretGeometry` and `selectionGeometry`
project the same anchors and entries to the overlay. See
[INTERACTION.md](INTERACTION.md) and [LAYOUT.md](LAYOUT.md).

## Supported commands

| Operation | Boundary |
| --- | --- |
| Insert note/rest; delete entry | Score voice 1, independently addressed layers 1–4, contiguous non-mirror frames; insertion at an existing boundary with rhythmic ripple inside the measure. Creates missing frame/gfhold records and removes empty owned frame references. |
| Add/delete chord note | At most 12 newly created pitched slots, IDs 1–12. Existing IDs are retained. ID 31 is a rest identity. Removing the last pitched note creates a floating rest with the same entry/duration. |
| Change written pitch | C0–B9, alteration −2…2, ordinary 12-EDO keys and unambiguous key-signature/chromatic staff transposition. Conversion and reconstruction use musxdom; ties, cross-staff, percussion, tablature and unsupported contexts reject. Chord order changes preserve IDs. |
| Change written duration | Power-of-two base from 16 through 8192 EDU, 0–3 dots; final effective timing must fit the measure. |
| Simple tuplet | Complete, nonnested, nonoverlapping span. A group may redistribute symbolic durations while preserving the span; four-field symbolic/reference ratios can change. Intermediate candidates are private. Structural edits inside tuplets reject. |
| Part width | Existing explicit linked-part `measSpec/width`, 0–32767 EVPU. The score, other parts, shared attribute and unrelated fields remain unchanged. Part-scoped note editing rejects. |
| Note alterations | Copy effective values; retain complete source records keyed by part/entry/incident/note. Delete supported attachments with their owner and restore them on undo. |

Unknown entry/note fields with unbounded reference scope block structural edits.
Documented percussion-map and MIDI-file library records, staff-size and
shape-note settings, system baselines and smart-shape break geometry are retained
without treating them as entry owners. Unknown extensions still reject, with the
blocking record named in the diagnostic.
Unknown detail ownership, unsupported incoming attachments, shared frames, voice-2
launches and other unproved relationships reject. Scalar changes may preserve
unrelated unknown bytes. This is a deliberately bounded editor, not a promise to
edit every Finale feature. The exact original bytes/XML stay with the session.
Legacy binary MUS remains read-only with its actual imported model and existing
exports; ambiguous legacy note identities cannot produce editing handles.

## Identity and saved state

Fresh entries receive monotonically increasing positive signed 32-bit IDs. Import
scans all raw entries, including entries outside visible frames. A reservation is
consumed even if a group fails, is cancelled or is undone. Redo restores recorded
IDs instead of allocating again. `INT32_MAX` can be allocated once; further
creation reports exhaustion. Note incarnations are session-local and also never
rebound to an unrelated note.

`isDirty()` compares normalized effective music with the last verified native save.
`needsSave()` additionally includes an advanced allocator, a never-saved New
document and recovery state. Thus undoing an insertion can restore clean music
while the allocator still needs saving. A save receipt is private, verified and
bound to document token, revision, music and counter; a stale receipt cannot clean
a newer state. MUSX copies and exports never mark a document saved.

## Native format and publication

Version 1 `.fluidic` is a bounded ZIP32 package with exactly these members:

| Member | Meaning |
| --- | --- |
| `manifest.json` | `format: "org.finalerev.document"`, integer `version: 1`, UTF-8 title, `sourceKind: "new"` or `"musx"`, `highestAllocatedEntry`, `recovery`; MUSX-backed packages also retain protected `sourcePath`. |
| `source.xml` | Exact baseline EnigmaXML. |
| `current.xml` | Current preservation projection, validated against the bounded edit schema and reconstructed through musxdom. |
| `source.bin` | Exact original MUSX/FTMX container; required only for MUSX-backed documents. Its decoded score must equal `source.xml`. |

Unknown members/manifest fields, unsupported versions, missing or malformed
counters, corrupt members and unsupported projection changes reject. A valid
stale-low counter rises to the retained maximum, emits a diagnostic and remains
unsaved until persisted. Repeated saves retain the original baseline once; they
do not embed an earlier native package recursively. Raw Finale import can reveal
only retained IDs; historical allocations absent from that file are unknowable.

Save uses an exclusively created sibling temporary file, checked write/flush/close,
read-back validation and atomic publication. Existing destinations require explicit
overwrite. Cancellation or a failure before publication preserves their bytes and
the prior saved marker; cleanup failures identify the residual path. On POSIX,
no-replace publication uses link/unlink and overwrite uses rename; Windows uses
`MoveFileExW`. A failure unlinking the temporary name after a successful no-replace
link can leave the new destination present while the operation reports failure.
Flush/close is not a guarantee against hardware failure or power loss.

Native save, autosave and copy operations reject paths resolving to the original
import, including after native reopening. Recovery files do not select a normal
save destination or acknowledge saved state. Autosave failure remains visible;
named-save failure also attempts a recovery copy.

## Finale interoperability and exports

`saving::writeMusxCopy` is an explicit API for supported imported containers.
New has native persistence but no verified Finale template. `.fluidic` is not a
Finale-readable format. The compatibility boundary requires single-disk ZIP32,
stored/deflated members, conventional `score.dat`, consistent local/central headers
and CRCs, bounded expansion, and no encryption, data descriptors, ZIP64, duplicate
names, unexplained gaps or unsupported gzip header variants. Unsafe compact XML
does not gain Finale compatibility through the no-op path.

The writer preserves untouched raw members, their metadata, archive comment and
unchanged XML bytes. It changes only score payload data and required size, CRC and
offset fields. A musical no-op returns the original archive byte-for-byte after
capability validation, even when native allocator state has advanced. Native
save can retain compact XML for this application without promising Finale output.

MusicXML/MNX/MSS/SVG exports use the current snapshot, preserved ancillary members
and the original source kind after native reopening. A failure produces no stale
fallback. MSS styles and Shape Designer SVG resources can legitimately remain
unchanged by pitch edits. The minimal New template still has the documented
converter limitations from Stage 3. The File menu's Export UI remains future work.

## Validation and evidence

`tests/MusicDocumentTests.cpp --editing` is the focused portable regression group
registered as `editing-core`. It covers identity exhaustion/reuse, history and
private groups, selection scope/order, pitch/transposition, frame/chord/attachment
edits, exact tuplet timing, part notifications, native reopen/allocator validation,
unknown-data preservation, cancellation and injected filesystem failures.
`editingInteraction` extends it with navigation, inspection and UI-result
persistence: endpoint extension and chord/layer cycling, inspector-equivalent
dependent duration/ratio groups with undo, cancel, invalid, stale and net-zero
cases, full-measure refusal at execution and overfull-free reopening.
`hitTesting` extends `layout-core` with ink/pick/gap probes, anchor resolution,
stale-key rejection and highlight geometry.
`document-export` additionally verifies current MusicXML/MNX pitches after
edit/undo/redo/native reopening and unchanged style/shape resources. Existing
document/localization and concurrent import/export tests remain active.

```sh
cmake --build --preset debug --target finalerev-document-tests --parallel 2
ctest --test-dir build/debug -R '^(document-core|document-export|editing-core|layout-core)$' --output-on-failure
# Opt-in local test: run in an interactive terminal in the logged-in desktop.
# Opens disposable windows and changes focus.
cmake --preset debug -DFINALEREV_APPKIT_EDITING_TESTS=ON
cmake --build --preset debug --target finalerev-mac-editing-tests --parallel 2
ctest --test-dir build/debug -R '^mac-editing$' --output-on-failure
# Attended/headless interaction evidence on the controlled fixture:
build/debug/app/macos/finalerev-mac-editing-tests --interaction-evidence INPUT.musx NEW_OUTPUT_DIRECTORY [PART]
```

The local gate uses the production test executable:
`finalerev-document-tests --editing-gate INPUT.musx NEW_OUTPUT_DIRECTORY`.
It generates 13 native/MUSX cases and current MusicXML/MNX outputs. All application
roundtrips passed on the controlled 32-measure, three-staff fixture. The raw ZIP
audit compares every unchanged member/local header and central metadata (allowing
only relocated offsets), and inventories unchanged lexical records. Source score
hashes remain unchanged. `docs/editing/evidence.json` gives paths, hashes, exact
commands, Finale comparisons and separate local/CI/coordinator status.

The controlled tuplet starts at entry 352 after an eighth-note entry 351.
Redistribution changes 352/354 from 512/512 to 768/256 EDU. MusicXML and MNX agree
on effective durations 1/8, 1/12, 1/24 and retain entry 355 at 3/8 of the measure.
Changing the ratio to 3:3 moves 355 to 1/2. The smaller regression fixture has no
leading eighth: its corresponding following onsets are 1/4 and 3/8.

Finale reopened and saved the production pitch, insertion/chord, deletion,
tuplet and part-width copies. Native re-saves retain the edited musical records;
observed differences are recorded per case, including modification date and
record ordering/whitespace. Revision-round independent Finale comparisons cover
pitch/undo/redo, C4 insertion, E4 chord addition/deletion, the 3:3 tuplet ratio and
part width, alongside the earlier deletion and tuplet-duration controls. The
insertion/chord comparator uses staff 1, full measure 2, layer 2 at onset zero:
Finale's pickup insertion creates a legacy spacer and cannot establish the same
onset as the original gate's pickup case. The full-measure cases match note IDs,
pitches and duration; Finale chooses frame 90 where the writer chooses frame 50.
Those additional production copies also opened and saved in Finale. All raw
record differences, including spacing, widths, beam/sorted flags and system/part
layout, remain inventoried. Mistargeted diagnostic attempts are excluded.

Ordinary CI remains Debug macOS/MSVC with the small document/export/editing/toolchain
filter. The opt-in AppKit test and attended Finale comparisons are local acceptance,
not CI coverage. Local Apple Clang results do not establish MSVC execution;
coordinator-owned checks are reported only when their actual results exist.
The [revision CI run](https://github.com/gwhizoftv/finalerev/actions/runs/41164277055)
passed at `4035244e944dba5b209df53a603154101b34f29f`: four macOS tests and three
Windows/MSVC tests, plus clean builds and dependency verification on both hosts.
The evidence index retains historical base results separately from the revision,
including run/job identifiers, decoded log hashes and the tested source hashes.
