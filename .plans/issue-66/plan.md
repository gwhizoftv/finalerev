# Issue 66 — production editing, history, selection and persistence

Action: `f0e5b1f9-7b1d-4662-963b-b295655b1ab2`. Issue session:
`issue-66:4ff247e2fc44832950929750435136324367a9c9`.
Baseline: `4ff247e2fc44832950929750435136324367a9c9`.
This is a proposed implementation, not evidence that the writer gate has passed.

## Exact File List to be changed or deleted

No deletions. These are the complete existing-file changes:

| Path | Change |
| --- | --- |
| `app/CMakeLists.txt` | Add the editing subsystem after document and before the platform adapter. |
| `app/document/CMakeLists.txt` | Compile the document transaction and preservation/save implementation; use the already provisioned zlib/minizip and JSON targets; retain existing tests and fault-injection separation. |
| `app/document/MusicDocument.h` | Controlled mutable session ownership, immutable original-input access, value-only musical queries/handles, capabilities, change/save state and notifications. |
| `app/document/MusicDocument.cpp` | Own published working state, allocator, saved-state identity, editor lease and subscriptions; open native saves without losing the preserved source; enforce lifecycle. |
| `app/document/import/MusxImport.h` | Internal model definition and parse/rebuild interfaces; share diagnostic capture and baseline format information. |
| `app/document/import/MusxImport.cpp` | Reuse parsing/finalization and summary building for candidates; preserve import behavior and logger synchronization; replace the unconditional read-only notice with accurate capabilities. |
| `app/document/export/ScoreExport.h` | Document that exports consume a current, consistent snapshot and can reject unsupported edited states. Existing format distinctions and options remain. |
| `app/document/export/ScoreExport.cpp` | Replace original-input-only conversion with verified current XML/container routing, including native-save reopen; reuse diagnostic synchronization and existing publication behavior. |
| `app/localization/Localization.h` | TextIds for command descriptions, Undo/Redo, Save/Save As, save/close dialogs, capabilities and editing/save errors. |
| `app/localization/resources/root.txt` | English entries for all new TextIds. |
| `app/localization/resources/es.txt` | Spanish entries with matching ICU placeholders. |
| `app/localization/resources/it.txt` | Italian entries with matching ICU placeholders. |
| `app/macos/CMakeLists.txt` | Link editing and add the opt-in native adapter test executable. |
| `app/macos/ApplicationMenus.mm` | Responder-chain Undo/Redo and Save/Save As commands, localized labels and keyboard shortcuts. |
| `app/macos/MusicWindowController.h` | Accept the controlled mutable document; declare document editing/save responder operations. |
| `app/macos/MusicWindowController.mm` | Own one history/selection session, observe document changes, refresh summary/edited state, dispatch Undo/Redo, save dialogs and safe close; preserve text responder behavior. |
| `app/macos/FCMacDocumentController.mm` | Pass mutable sessions and recognize the native working format in Open. |
| `app/macos/Info.plist.in` | Register the native `.fluidic` working document as editable; retain Finale import types. |
| `tests/MusicDocumentTests.cpp` | Extend existing helpers and executable with focused `--editing` and opt-in gate/fixture modes; test commands, writer, current exports, identities and existing localization contracts. |
| `.github/workflows/core.yml` | Add `editing-core` to the explicit CTest regex; retain the small two-platform Debug matrix. |
| `docs/SETUP.md` | Replace §2.2's archived Swift ownership table with the production contracts below, writer files, format limits and mandatory gate; retain historical results as history. |
| `docs/APP-STARTUP.md` | Update session/capabilities, native save/open, CI filter and executed validation evidence; distinguish required checks from completed ones. |
| `docs/source-tree/design.json` | Describe the actual document/editing/save boundaries, exact new files, target dependencies and Stage 4 status. |
| `docs/SOURCE-TREE.md` | Update authored architectural prose and regenerate the map. Remove the obsolete decision that there is no save directory. |
| `docs/source-tree/finale-crosswalk.tsv` | Regenerated from the revised design using the existing generator. |
| `docs/source-tree/dependency-inventory.tsv` | Regenerated dependency-use/consumer mapping; pins are unchanged. |
| `docs/source-tree/CROSSWALK.md` | Regenerated crosswalk. |

`AGENTS.md`, hooks, archived Swift, research/evaluation results, dependency sources
and dependency pins are not implementation targets. If the gate proves an
additional file or dependency change necessary, stop and request the exact
amendment through the coordinator; this plan is not permission to expand it.

## Exact file list to be created

| Path | Reason it is necessary |
| --- | --- |
| `app/editing/CMakeLists.txt` | Required portable `finalerev-editing` library and `editing-core` CTest registration. |
| `app/editing/EditCommand.h` | Required command contract, error/result/description types, and protected transaction operations. Concrete commands remain private to NoteEntry.cpp. |
| `app/editing/UndoHistory.h` | Required per-document history/session API and scoped transaction interface. |
| `app/editing/UndoHistory.cpp` | Execution, rollback, branching, saved-state queries and command lifetime. |
| `app/editing/Selection.h` | Required identity/range selection API and value snapshots. |
| `app/editing/Selection.cpp` | Membership, extension and deterministic deletion/restoration policy. |
| `app/editing/NoteEntry.h` | Required note/rest/chord/pitch/duration command factories with explicit musical context. |
| `app/editing/NoteEntry.cpp` | Production validation and command construction, including the bounded tuplet and part-only commands used by the gate. |
| `app/document/DocumentEdit.h` | Internal, capability-controlled candidate transaction and owned record/state snapshot contracts shared by document and editing; prevents a document-to-editing library cycle. |
| `app/document/DocumentEdit.cpp` | Native-reference validation, allocation/restoration and atomic candidate publication. |
| `app/document/save/XmlPatch.h` | Internal source-span and native-record identity representation, without a second semantic score model. |
| `app/document/save/XmlPatch.cpp` | Lossless lexical indexing and checked scalar/record insertion, removal and replacement. |
| `app/document/save/MusxArchive.h` | Internal validated archive and score-payload replacement interfaces. |
| `app/document/save/MusxArchive.cpp` | Bounded ZIP32 copying, codec handling and unchanged-member preservation. |
| `app/document/save/DocumentSave.h` | Public native-save and verified MUSX-copy contracts, save receipts and typed failures. |
| `app/document/save/DocumentSave.cpp` | Native package read/write, allocator persistence, temporary-file publication, cancellation and save-state acknowledgment. |
| `tests/MacEditingTests.mm` | A small opt-in test of the actual AppKit responder/menu adapter and two-document lifecycle; no duplicate musical implementation. |
| `docs/EDITING.md` | User/developer support matrix, native format specification, operation semantics, acceptance procedure and results. Keeps detailed evidence out of the startup guide. |
| `docs/editing/evidence.json` | Compact provenance/hash/command/result index for gate outputs and controlled Finale comparisons; contains no private scores or screenshots. |

The plan artifact itself is `.plans/issue-66/plan.md`. No additional test framework,
score-model package, GUI canvas, general serialization framework or dependency
is proposed. Generated build-directory files and private acceptance artifacts
are not additional tracked source files.

## Reuse and Scope

### Observed baseline and selected mutation boundary

Inspection covered MusicDocument, MusxImport, ScoreExport, the AppKit adapter,
MusicDocumentTests, the CMake targets/CI filter, source-tree generator, §2.2,
the issue-46 mutation/preservation evidence, and the installed pinned musxdom
headers. The current public document is immutable; `integration::Model` is
private to MusxImport.cpp. `ScoreExport.cpp::convert` reads `originalBytes()` or
the original `sourceXml()`, so merely adding mutable commands would export stale
music. AppKit currently displays a noneditable text summary and has no music
history. The issue-46 results prove only bounded source edits/reconstruction,
not a production in-place mutation API or insertion/deletion writer.

Reuse `MusicDocument::open/create`, `integration::import/create/parse/finish`,
`musxLogMutex` and `LogCapture`; move/generalize these existing internals rather
than add another import stack. Reuse the locked musxdom
`DocumentFactory::create<Parser>`, `EntryPool::iterateRawEntries`,
`OthersPool::getAllSources/get`, `GFrameHoldContext::createEntryFrame`,
`GFrameHold::findLayerFrame`, `Frame::iterateRawEntries`,
`EntryInfoPtr::findNoteId`, `Note::getNoteId`, contextual pitch calculations,
`calcDurationInfoFromEdu`, `TupletDef` and `util::Fraction`.
`EntryNumber` is int32 and `NoteNumber` is uint16 at this pin. The entry pool
has insertion but no supported removal API, entry prev/next are private, and
finalized TupletDef access is const. `DocumentFactory::begin/finish` is a
construction API, not evidence that mutating a finalized document refreshes it.

Choose whole-candidate musxdom reconstruction as the production mutation
strategy for this bounded stage. Commands resolve context and calculate musical
changes against the published musxdom model, produce typed native record edits,
apply them to a preservation projection, and parse/finalize a fresh musxdom
candidate. Validate the candidate's identities, references, pitch and rational
timing before atomically publishing it. Reconstruction is also the explicit
derived-data invalidation strategy; no old frame/cache pointers survive a
commit. No const_cast, mutation through nested const escapes, or installed-source
patching is allowed. The current published musxdom instance remains the only
musical authority. Lexical spans and before/after records are preservation and
undo data, not an independently editable score projection.

This intentionally trades incremental performance for a checkable strong
exception guarantee. It is the same path used by the application, tests and
writer gate, not a test-only editor. If reconstruction cannot meet the gate
without another authoritative model or pervasive changes, stop before UI/feature
expansion and report the concrete failure and the owned-model alternative.

### Ownership, public values and exact API responsibilities

`MusicDocument::open(path)` and `create(title)` return
`std::shared_ptr<MusicDocument>`. This changes the session's control contract,
not the constness of the musical data exposed to callers. Public queries return
owned values or const views with documented lifetime; no raw musxdom objects,
mutable XML tree, pool pointer or general-purpose mutation callback escapes.
Internally a published `WorkingState` owns its model, current lexical projection,
summary and normalized effective change set. Import bytes and decoded baseline
XML remain separate immutable storage for the lifetime of the session, including
after successful saves. The native-save reader also retains its embedded original
preservation source; it never nests successive save packages inside each other.

Define shared value types in MusicDocument.h, with these fields/contracts:

```cpp
using EntryId = std::int32_t;
using NoteId = std::uint16_t;
struct DocumentToken { std::uint64_t serial; }; // process-unique, never rebound
struct MusicalContext {
    std::uint16_t part; // 0 = score
    std::int16_t staff, measure;
    unsigned layer;    // public 1..4; convert at the musx boundary
    unsigned voice;    // 1 or 2; capability checks below
};
struct EntryHandle { DocumentToken document; MusicalContext context; EntryId entry; };
struct NoteHandle { EntryHandle parent; NoteId note; std::uint64_t incarnation; };
struct Rational { std::int64_t numerator, denominator; }; // normalized, denominator > 0
struct WrittenDuration { std::uint32_t baseEdu; unsigned dots; };
struct WrittenPitch { int diatonicFromMiddleC; int alteration; };
```

`WrittenPitch` is written, spelled 12-EDO pitch, not a MIDI number or native
harmLev. Validate a bounded C0..B9 range and alteration -2..2, then convert with
the current key/transposition and verify round-trip contextual pitch through
musxdom. Reject unsupported percussion, tablature, nonstandard keys and ambiguous
transposition instead of guessing. Duration supports powers of two from 16 to
8192 EDU and 0..3 dots when representable; overflow and illegal masks reject.
The initial fresh-note subset is native IDs 1..12, with at most 12 chord notes;
31 is the existing special rest ID, not a pitched-note slot. Validate these
creation IDs against controlled Finale examples at the gate before claiming
compatibility. Existing valid identities outside the creation subset are retained,
and unsupported changes to them fail rather than renumbering them.

Copy-out `EntryView` contains the handle, prev/next, written duration, rational
onset/effective duration, rest flag and `vector<NoteView>`. `NoteView` contains
the handle, written pitch and supported attached-data values.
`MusicDocument::entry(EntryHandle) const -> Result<EntryView>` and
`entries(MusicalContext) const -> Result<vector<EntryView>>` resolve the current
model on each call. `capabilities() const -> DocumentCapabilities` distinguishes
editing, native save, preserved MUSX output and legacy import, with diagnostic
reasons. `highestAllocatedEntry() const -> EntryId`, `isDirty() const -> bool`
and `needsSave() const -> bool` distinguish musical and persistence state.
`MusicDocument::snapshot() const -> DocumentSnapshot` returns an immutable owning
view of one published revision, with the same copy-out musical query methods.
This value type lives in MusicDocument.h; its opaque state also lets commands
validate a private transaction candidate without publishing it or fabricating
another document identity. `Result<T>` uses `std::expected<T, EditError>` (including void) with a stable
error code, TextId and owned formatting arguments; no localized text is used as
control flow. Catch dependency exceptions at the boundary and convert them once.

`UndoHistory::attach(shared_ptr<MusicDocument>) -> Result<unique_ptr<UndoHistory>>`
acquires the document's exclusive editing lease. History owns that document
reference, its `Selection`, commands and transaction state. A second live
history for the same document rejects. `close() noexcept` invalidates handles,
releases subscriptions/selection/history and the lease; destructor calls it.
Other documents have independent tokens, counters and histories. The document
library never calls the editing library: its internal transaction capability
is available only to the history implementation. This keeps the target graph
`editing -> document -> localization` acyclic.

The command interface in EditCommand.h is:

```cpp
class EditCommand {
public:
    virtual ~EditCommand() = default;
    virtual Result<void> validate(const DocumentSnapshot&) const = 0;
    virtual CommandDescription describe() const = 0; // TextId + owned args
protected:
    virtual Result<ChangeOutcome> apply(integration::EditTransaction&) = 0;
    virtual Result<ChangeOutcome> revert(integration::EditTransaction&) = 0;
    friend class UndoHistory;
};
```

Validation performs no allocation or musical mutation. Apply/revert can only
operate on a private candidate, never the live document. Concrete commands own
before/after record contents, native keys, note incarnations and necessary
attachments; they retain no pointers into replaceable pools or vectors.
Snapshots include source spelling for exact reversal. `ChangeOutcome` identifies
Applied versus NoChange and affected contexts. Redo restores recorded data;
it does not rerun fresh-ID allocation. All input is revalidated against the
current/candidate state immediately before execution, including stale commands.

### Allocation, history and transactions

DocumentEdit owns allocation bookkeeping independently of WorkingState/history:

- `reserveEntry() -> Result<EntryId>` checks `counter == INT32_MAX` before
  incrementing. Initialize from the maximum positive native entry ID across
  **all retained raw entries**, not displayed frames, plus any valid native-save
  counter. Cross-check the XML entry inventory against the raw model inventory;
  duplicates/out-of-range identities make affected editing unsafe. Retain
  nonpositive imported records without assigning them invented semantics; they
  are not valid creation IDs or editable targets.
- `restoreEntry(const RecordedEntry&) -> Result<void>` is private to trusted
  history restoration, checks document ownership and collision, and preserves
  the recorded ID. It cannot lower the counter. A fresh-insertion factory has
  no requested-ID argument. The internal restoration boundary rejects foreign,
  nonpositive, overflowed, colliding or unrecorded creation requests.
- Entry reservations remain consumed on undo, failed/cancelled transactions,
  history trimming, closure of a transaction and abandoned redo branches.
- Within a chord, native note IDs may reuse a vacant supported slot, but each
  fresh note gets a new session-monotonic incarnation. Handles resolve both
  native identity and incarnation. Undo restores the old incarnation and
  attached records; a newer different note in the same slot never matches it.
  Counter/incarnation overflow fails explicitly. Reopening gets a fresh document
  token, so no old in-memory handle can bind to the reopened document.
- Frame keys and incident keys use their own bounded collision-checked domain;
  they are recorded in commands and restored on redo, not confused with entnum.

Public history operations are `execute(unique_ptr<EditCommand>)`, `undo()` and
`redo()` returning `Result<ChangeOutcome>`; `canUndo/canRedo() const`,
`undoLabel/redoLabel() const -> optional<CommandDescription>`;
`begin(CommandDescription) -> Result<Transaction>`; and
`selection() -> Selection&`. `Transaction` is move-only, has
`execute(unique_ptr<EditCommand>)`, `commit()` and `cancel() noexcept`; destruction
cancels. Only one transaction may be active; nesting and save/undo/redo during it
reject with a useful error. Each child validates against the transaction's
candidate, so grouped operations can depend on previous children.

During a group the published document/history/selection are unchanged. Private
candidates may be reconstructed between children so the next command sees the
preceding child's result. Per-child checks enforce identity and local edit safety;
whole-group tuplet-span/measure-completeness checks occur at commit, allowing a
duration redistribution whose first step alone is incomplete. Synthetic tuplet
completion or other factory-generated material must not leak into the published
raw entry inventory. Commit validates the final candidate, prepares all
history/notification storage, and swaps the complete
state without a subsequent fallible allocation. Failure/cancellation discards
the candidate and restores the pretransaction selection/history position; only
allocator bookkeeping can advance. An empty/net-no-change group creates no
item. Failed/no-op operations never erase redo. A successful new musical action
after undo erases redo. History retains at most 100 transactions initially;
trimming never changes musical state or allocator values.

The effective change set is a normalized map of native record/field keys to
owned baseline/current values and reversible lexical edits. It merges successive
changes, cancels inverse edits and removes insert-then-delete pairs. Structural
keys include section/tag, part/shared source identity, cmper/entnum, incident
and note identity as applicable; array position is never a key. The saved musical
state is a value comparison of this normalized state, independent of history
index and allocator state. Retain the saved comparison state when trimming or
branching removes the corresponding history item. Returning to the saved music
clears `isDirty()` even if allocation advanced; `needsSave()` additionally records
unpersisted allocation and a never-saved New document.

`markSaved(const SaveReceipt&) -> Result<void>` accepts only a receipt produced
by a successful native save for that document/revision/counter, not an arbitrary
history index. DocumentSave acknowledges the saved state as part of success;
history's method delegates to/checks that document state. A receipt from an
older concurrent snapshot cannot mark newer music clean. Save failure/export
does not move the saved marker.

### Selection and musical support boundary

`Selection` holds entry/note handles or an anchored staff/measure rectangle,
with explicit part, layer/voice masks and a focus endpoint. Its operations are
`select(EntryHandle)`, `select(NoteHandle)`, `select(MusicalRange)`,
`extend(MusicalEndpoint)`, `clear()`, and overloads of `contains(...) const`.
Selection validates via its weak document token/lease, not a dangling reference.
Range extension normalizes endpoints using the document's musical staff/measure
order, not numeric sorting of sparse IDs or screen coordinates. Cross-document,
cross-part and absent endpoints reject; extending backwards is defined.

Selection-only changes notify observers without musical undo items or dirtying.
A successful musical transaction records before/after selection snapshots:
deletion removes dead selected handles; insertion preserves existing selection;
pitch/duration/reordering preserve it; undo restores the before snapshot and
redo the after snapshot. Failure/cancellation leaves selection unchanged.
Closing/replacing the document clears selection and invalidates every handle.

NoteEntry's static factories return `Result<unique_ptr<EditCommand>>`:

```cpp
insertNote(const MusicDocument&, InsertionPoint, WrittenPitch, WrittenDuration);
insertRest(const MusicDocument&, InsertionPoint, WrittenDuration);
addChordNote(const MusicDocument&, EntryHandle, WrittenPitch);
deleteNote(const MusicDocument&, NoteHandle);
deleteEntry(const MusicDocument&, EntryHandle);
changePitch(const MusicDocument&, NoteHandle, WrittenPitch);
changeDuration(const MusicDocument&, EntryHandle, WrittenDuration);
changeTupletRatio(const MusicDocument&, TupletHandle, TupletRatio);
changePartMeasureWidth(const MusicDocument&, PartMeasureHandle, std::int32_t evpu);
```

`InsertionPoint` contains MusicalContext, exact rational onset and optional
before-entry handle, which must agree. TupletHandle identifies document, part,
start entry and incident; TupletRatio contains positive symbolic/reference counts
and representable base durations. PartMeasureHandle includes document, nonzero
part and measure identity. These last two small commands live in NoteEntry.cpp
for the gate; they do not introduce a generalized property editor.

Initial insertion/deletion supports voice 1 in independently addressed layers
1..4, contiguous non-mirror frames in a measure, ordinary pitched notes/rests,
and declared note attachments (`noteAlter` records). Insert at a valid boundary
and ripple subsequent onsets within that frame; reject overlap, beyond-measure
overflow, ambiguous/shared source frames, cross-bar edits and voice-2 launch
structures. Preserve other layers/voices byte-for-byte. An empty measure gets
the necessary frameSpec/gfhold layer reference; first/middle/last deletion updates
both neighbors and frame endpoints. Deleting a final frame entry removes its
frame reference/owned frame record rather than creating an invalid empty frame.
Adding/removing a chord member does not create/delete its entry. Deleting the
last pitched note converts the entry to a floating rest, preserving entnum and
duration; `deleteEntry` explicitly removes the rhythmic slot.

Update `numNotes`, note/rest flags and supported note-specific attachments along
with the target. Reorder chord notes only by contextual pitch while preserving
their native IDs/incarnations. Copy or remove supported noteAlter attachments
by full part/entry/incident/note key and restore their complete contents on undo.
Reject structural changes with unsupported ties, lyrics, articulations, smart
shapes, cross-staff data, mirrors, repeats referencing the affected frame or
other unsupported incoming/outgoing references. A missing model diagnostic is
not proof that unmodeled source records cannot reference a target. Use the
lexical inventory as well: unknown entry/detail relationships in the affected
closure block structural edits; if their scope cannot be bounded, reject the
structural edit document-wide. Simple scalar edits can preserve unrelated
unknown records verbatim. Unknown content inside a deleted target is rejected
unless its ownership and removal are established by the supported schema.

Support duration changes **inside a simple nonnested tuplet**, not merely edits
outside tuplets. Validate its complete symbolic span and exact rational timing;
require a complete representable span at transaction commit and no crossing a
measure/voice boundary. Groups may redistribute written duration within the
tuplet while preserving its total symbolic span. Also support a ratio change
on that tuplet. Rebuild every affected EntryFrame and validate subsequent offsets,
tuplets, layer membership and unchanged entry identities. Nested/overlapping or
incomplete tuplets remain explicit unsupported cases, not silently flattened.

Entries are score-shared at this musxdom pin; a part-scoped pitch request must
not mutate the score by accident. Musical note edits initially require score
scope and invalidate every linked part sharing the affected entries. The
mandatory part-only case is a real part-specific `measSpec/width` edit on an
existing explicit part override, preserving its `shared` spelling and every
other inherited/overridden field. Verify score and a second part remain
unchanged. Missing/ambiguous overrides or part-only note edits reject. This is
a deliberate bounded support contract, not a claim of independent part pitches.

### Change notification and platform integration

`MusicDocument::subscribe(function<void(const DocumentChange&)>) -> Subscription`
returns a move-only RAII connection. Notifications carry revision, changed native
keys, affected part/staff/measure/layer/voice contexts, removed identities and
pitch/timing/layout/playback/save-state flags. Changes to shared music enumerate
all dependent part contexts. Publication happens before callbacks; failures
publish no musical notifications. Observer exceptions cannot roll back a
committed state; mutation during notification is rejected and callbacks never
run under the global musx logger lock. Serialize document edits/saves on their
owning thread; exporters capture an immutable snapshot. No cross-thread mutable
model or partial transaction is visible.

MusicWindowController owns history and subscribes to music/selection/history
changes, updates the summary and edited indicator, and tears down subscriptions
before closing its history. Undo/Redo menu items have nil targets and standard
selectors (`undo:`, `redo:`), so AppKit's active responder chain selects the
right window. Menu validation obtains availability and localized labels from
that window's history. An editable text view/field editor retains its ordinary
text undo manager and labels; the music handler neither swallows nor proxies
text undo. Menu and Cmd-Z/Shift-Cmd-Z use the same handler. No global history or
new score canvas is introduced. The adapter can receive NoteEntry commands
through the history API; hit testing and visual note input remain Stage 5.

Wire native Save/Save As and close-with-unsaved-changes into this controller so
production commands can be persisted safely. Save cancellation leaves history
and source files alone. Closing one window never dispatches to another history.
Use existing `FCText`, `FCStringWithUTF8`, TextIds and ICU resource compilation;
the current catalog tests cover every added label/error in all three languages.

### Persistence and writer gate (specified in SETUP §2.2 before expansion)

Choose **`.fluidic` version 1 as the native working save format** and a bounded
MUSX preservation-copy operation for Finale interoperability. This resolves
counter persistence without inventing a Finale XML field or relying on Finale
to retain application metadata. Native saves and Finale exchange copies are
different operations; the latter do not mark the working document saved.
New documents use the same model, commands and native save/reopen path as imports.
The current minimal New baseline is not claimed to be a Finale-compatible
scratch-score template. MUSX copies require an imported, validated Finale
container; New-to-MUSX is explicitly unsupported in this issue. That restriction
does not prevent New editing, native persistence or supported score exports.

Native format is one ZIP32 package with a versioned `manifest.json`, exact
preservation `source.xml`, exact `current.xml`, and `source.bin` when there was
an imported Finale container. Manifest contains format discriminator
`org.finalerev.document`, version 1, source kind, title and signed-range
`highestAllocatedEntry`. New has an XML baseline and no source.bin. Package
member names/counts/sizes/CRCs are validated before parsing; no archive paths
are extracted to arbitrary filesystem locations. Unknown future format versions,
duplicate members, malformed counters, invalid UTF-8/JSON and truncated payloads
fail with localized diagnostics. The native reader verifies that current XML
differs from the preserved baseline only by representable supported changes,
rebuilds the normalized change set and authoritative model, then starts clean.
It does not trust supplied current music to silently discard unknown baseline
records. Repeated saves keep one preservation baseline, not nested packages.

No counter in a raw imported format means initialize from retained IDs only;
deleted-before-import IDs cannot be recovered. A missing version-1 native
counter is malformed and rejects; this differs from importing raw Finale input.
A native counter must be an
integer in 0..INT32_MAX. A valid stale-low value is raised to the retained maximum
with a diagnostic and persistence-needed state; malformed/negative/overflowed
values reject, never reset. Native save records the current high-water value
even when music is clean. MUSX exchange copies preserve retained IDs but do not
promise allocation history across a later external Finale edit/save/import;
continuing the same allocation lineage requires the native document. State
this limitation explicitly in the API and docs and test both formats' behavior.

Public save functions are:

```cpp
Result<SaveReceipt> saveDocument(MusicDocument&, const std::filesystem::path&,
                               SaveOptions = {});
Result<MusxCopyReceipt> writeMusxCopy(const MusicDocument&,
                                    const std::filesystem::path&,
                                    SaveOptions = {});
```

SaveOptions contains a cancellation predicate and explicit overwrite policy
(default FailIfExists; ReplaceExisting requires that the caller deliberately
selected a replace destination). A snapshot revision/counter is captured before
serialization. Write to an exclusively created sibling temporary file, check
write/flush/close, reopen and validate the generated package, then publish via
an atomic platform operation. FailIfExists uses exclusive publication, not a
check-then-overwrite rename; ReplaceExisting never deletes/truncates the old
destination before atomic replacement. Isolate macOS/Windows filesystem
primitives within DocumentSave.cpp behind one internal interface, with no UI
types in public/core headers. Failure/cancellation removes only owned temporary
files; a cleanup failure reports the residual path. A failed save never advances
the saved marker. Reject overwriting the imported original score; fixture and
comparison operations always use new output paths. Updating a native save
destination after its first creation is supported explicitly.

XmlPatch indexes exact source bytes by full QName ancestry/native key. It handles
quoted attributes, comments, processing instructions, CDATA and escaped text;
rejects DTDs, external entities, ambiguous duplicate identities and unsupported
target lexical forms. Existing scalar edits replace only the validated scalar
span. Structural edits splice complete records and required adjacent separators,
preserve existing record order, and insert newly generated records at verified
native ordering positions. Generate only supported new records with explicit
newlines/indentation, never serialize the whole DOM. Keep every untouched source
span byte-identical, including unknown fields adjacent to edits. Apply a complete
nonoverlapping patch set against its expected source revision and verify old
bytes before writing; stale offsets cannot hit a different record. On undo,
recover original spans, including an exact original XML when changes cancel.

MusxArchive validates the entire supported input before replacement: single-disk
ZIP32, ordinary stored/deflated members, no encryption/descriptors/ZIP64, unique
safe member names, consistent local/central records, sizes, CRCs and offsets,
bounded decompression, no overlapping records or unexplained gaps/trailers.
Supported source variants are MUSX/FTMX with the conventional `score.dat` root;
if container.xml exists it must resolve exactly that root with the expected media
type. Alternate rootfile layouts and unsupported flags fail explicitly. The
compact synthetic score.dat-only layout is allowed for headless tests/import
but is not a Finale acceptance claim.

Keep archive copying separate from payload replacement. Copy unaffected local
headers, compressed bytes, member order, extra fields, flags, timestamps,
attributes, comments and archive comment exactly; adjust only relocation offsets.
For score.dat, reuse the pinned `ScoreFileEncoder::recodeBuffer` and zlib,
preserve supported gzip header bytes, and update only compressed data plus its
CRC/size fields and archive offsets. Validate gzip/trailer and ZIP CRCs and reject
unsupported gzip variants. With no effective changes return the original archive
exactly, after the same capability/safety validation as an edited copy; known
unsafe compact XML is not exempted by taking the no-op path. Unknown opaque
payloads/graphics/presets are copied without interpretation.
NotationMetadata remains preserved, not silently regenerated from guesses;
changes requiring metadata semantics that the current exporter cannot safely
represent cause that exporter to reject with a diagnostic.

The archive-copy invariants reuse the design and fixtures of
`scripts/openmusx-evaluation.py::replace_score/gzip_replace/lexical_edit`, not a
runtime subprocess or the evaluator's single-scalar implementation. The new
C++ files are required to make these invariants production functionality. Reuse
the already linked Denigma codec and zlib/minizip, with existing attribution;
do not introduce an unpinned ZIP/XML library.

Legacy MUS retains its real imported model, original bytes, diagnostics and
current read-only exports. Absence of sourceXml is a **no lexical preservation
baseline** capability, not an empty document. Selection/read access work;
musical edits, native editing save and MUSX-copy requests reject before mutation.
No conversion of a legacy score into the New baseline and no legacy binary writer.

Gate order: first specify these contracts in §2.2; then implement the shared
document transaction, preservation writer and the minimal real commands needed
for all five gate cases. Pass production save/reopen and Finale comparisons
before finishing the broader history/selection/adapter surface. The gate must
exercise insertion/deletion of entries and chord notes with native references,
pitch undo/redo, a duration edit within a tuplet, a part-only override, and
allocator save/reopen sequences. An implementation that passes only source
scalar edits or rejects every tuplet/part edit is a failed gate. Native `.fluidic`
is reopened in this app; for every supported imported gate case the corresponding
production MUSX copy is reopened here and in Finale. Never present `.fluidic`
as a format Finale can read. Reopen and persist edited New documents natively
in the same gate, with explicit New-to-MUSX rejection.

### Current exports and dependency policy

Reuse `exportDocument`, `ExportOptions/Parts/Result/Diagnostic`, `convert`,
`nameOutputs`, existing Denigma converters and `writeExport`. Capture one current
document snapshot per call. For edited MUSX-backed documents, build the verified
current archive in memory through MusxArchive and use the existing archive
converters so ancillary metadata/graphics are not lost. New uses verified current
XML. Native-reopened documents route by their preserved source kind, not by file
extension or `isNew()`. Legacy retains its existing path because editing is denied.
If a current archive/XML cannot be represented safely by a converter, return
Failed with no outputs; never fall back to original bytes. Test duration-related
metadata interactions specifically; no stale metadata is allowed to override
current musical timing in a supposedly successful export.

Keep MusicXML/MNX score exports, MSS style sheets and Shape Designer SVG distinct.
MSS/SVG may legitimately be unchanged by a pitch edit, but must still consume the
current snapshot and retained required resources. Reuse one shared scoped logger
capture and `musxLogMutex` for import, reconstruction and export; avoid nested
acquisition and callbacks outliving their request. Extend the existing concurrent
import/export diagnostic test to cover editing/reconstruction failures.

No dependency pin change is planned: the factory, codec and parser APIs needed
for this reconstruction design exist at the locked public baseline. Keep
`--public-baseline` CI provisioning and post-build source verification. If the
gate instead requires a musxdom/Denigma extension, provide the concrete failing
case and an amended map first. Follow APP-STARTUP's separate private working
clone, reviewed/pushed exact commit, changeReason/verification metadata, unchanged
historical evaluatedCommit, new provision area and offline/MSVC validation.
Such a private pin requires authenticated read-only CI provisioning of the
private dependency repositories (approved app token or secret); never relabel
it as public baseline or edit an installed source tree. That contingency is not
preauthorization for an invented pin or undisclosed file change.

## Tests

Extend `tests/MusicDocumentTests.cpp` rather than create a second portable test
framework. Reuse `require`, `read`, `Scratch`, `container`, `failure`,
`writerFailures`, `preservedExport`, `outputXml`, `content`, `pitches`, the
`localization` catalog checks and the existing parallel diagnostic cases. Extend
`container` to construct metadata/opaque-member variants as test input only;
all edited output must come from production DocumentSave/MusxArchive. Reuse the
pinned legacy empty fixture, Denigma's score/part/export fixtures and controlled
issue-12/46 copies for optional acceptance, with their existing provenance.

Register `editing-core` on the existing executable's `--editing` mode from
app/editing/CMakeLists.txt, link that executable to `finalerev-editing`, and
include it explicitly in CI's regex. One table-driven regression group supplies
the following assertions. These fail the current baseline because these
production operations/persistence do not exist; no claim of pre-change passes.

1. **Identity sequences:** independent empty documents allocate 1; sparse and
   undisplayed entries seed the true maximum; seed 351 and check create 352 /
   undo / fresh 353, create/undo/redo restoring 352 without allocation, and
   delete-highest 352 / insert 353. Check delete/insert/undo-both/redo-both,
   multiple cycles and prev/next/frame/note attachments at each step. Exercise
   abandoned redo, history limit, post-reservation failure and cancellation.
   Near-INT32_MAX fixtures prove the last allocation and clean exhaustion;
   restore/collision/invalid-creation tests cannot inject an invalid live ID.
2. **History and selection:** every operation apply/undo/redo compares contents,
   IDs, effective changes and all affected contexts. Test no-op/rejected actions
   preserving redo, empty history, labels, one grouped item, midgroup failure,
   net-zero/cancelled transactions and saved cleanliness through save/undo/redo,
   branching and trimming. Test selection entry/note/chord/range, backwards
   extension, layer/part scope, invalid/absent targets, deletion restoration,
   reordered notes, reused native note slot, foreign/stale/closed tokens and
   closing one of two documents. Assert no partial-model notifications and
   selection-only non-dirtiness.
3. **Musical semantics:** New and imported empty/populated frames; note/rest
   insertion, first/middle/last deletion, chord add/delete/last-note-to-rest,
   duration/dots and pitch spelling in ordinary keys/transposing staff context.
   Check layer isolation, overflow, unsupported voice/cross-staff/tie/unknown
   relationships and genuine supported noteAlter restoration. For a 3:2 eighth
   tuplet, start with three written 512-EDU entries (effective 1/12 each), then
   one transaction changes the first to 768 and last to 256 (middle stays 512):
   effective durations must become 1/8, 1/12, 1/24 and onsets 0, 1/8, 5/24;
   following entry remains at 1/4. Undo restores 0, 1/12, 1/6. Also change 3:2
   to 3:3 on the original eighths and assert the following onset becomes 3/8.
   Preserve all entry IDs. For part width 116 -> 132, assert score width 136
   and second-part width 168 remain unchanged, including shared attributes,
   undo/redo and reopen. Use explicit fixture data for these values, not counts.
4. **Persistence and preservation:** each gate case native save/reopen, imported
   MUSX copy/reopen, repeated save, save-after-undo, continuing after save and
   reopen/edit/save. Compare originalBytes/sourceXml throughout. Native allocator
   cases cover absent, stale-low, malformed, negative and overflow counters,
   deleting/undoing the highest allocation before save, and saving clean music
   with an advanced counter. Compare every untouched XML byte span and raw ZIP
   member/metadata, not just model fields or entry counts. Include unknown fields
   next to a changed scalar, note/record order, comments/whitespace, opaque data,
   extra fields and archive comments. Explicit compact-XML regression: a valid
   indented source must never be compacted, new entry/frame/gfhold records must
   contain the required separators, and known compact unsafe Finale-copy inputs
   reject instead of producing a claimed compatible output. Native save may
   preserve such input for this app but must not upgrade its Finale capability.
   Corrupt/truncated/duplicate/unsupported archive forms reject.
5. **Failure and export paths:** inject production file create/write/flush/close,
   validation, publication and cleanup failures through the existing test-only
   seam pattern; check an existing destination's bytes, cancellation, history,
   dirty state and owned-temp cleanup. Test a competing destination appearing
   at publication. Exports after edit/undo/redo have the expected MusicXML and
   MNX music; cover unchanged-but-current MSS/SVG and required archive resources,
   plus explicit unsupported edited conversion. Retain request-associated
   diagnostics under concurrent import/export/rebuild. All test source files
   retain their before hash. Explicitly test legacy no-XML capability failures.

The new `tests/MacEditingTests.mm` links the real adapter and production editing
library. With an opt-in `FINALEREV_APPKIT_EDITING_TESTS` CMake option, it checks
two window histories, enabled state/localized labels, responder action routing,
editable NSTextView/field-editor undo, selection/history observation and safe
closure. It is a small local acceptance test, not a GUI/corpus CI matrix.
Attended keyboard/menu and Save/Cancel checks supplement it. Ordinary CI keeps
document-core, document-export, native-toolchain (Apple only), and editing-core.

Focused development commands after implementation:

```sh
cmake --preset debug
cmake --build --preset debug --parallel 2
ctest --preset debug -R '^(editing-core|document-export)$' --no-tests=error
python3 scripts/app-dependencies.py verify
python3 scripts/source_tree.py --write
python3 scripts/source_tree.py --structure-only
python3 scripts/source_tree.py
```

Required full validation paths, owned by the coordinator/hook as applicable:

```sh
cmake --preset debug
cmake --build --preset debug --parallel 2
ctest --preset debug --no-tests=error
python3 scripts/app-dependencies.py verify
sh scripts/check.sh
```

```powershell
cmake -S . -B build/windows -G "Visual Studio 18 2026" -A x64 -DFINALEREV_DEPENDENCIES=C:/finalerev-tools/app-dependencies -DBUILD_TESTING=ON
cmake --build build/windows --config Debug --parallel 2
ctest --test-dir build/windows -C Debug --output-on-failure --no-tests=error
```

Use the provisioned dependency path, not a copied evaluator binary. Check CTest
discovery and the workflow filter so compiling but not selecting editing tests
cannot count as coverage. Core public headers contain no platform UI types;
Windows configuration does not enable Objective-C. Do not manually duplicate
the hook's mandatory suite before committing, or coordinator-owned candidate
and final suites; cite their recorded pin-specific results. This planning action
runs only artifact validation, not product tests.

For local acceptance, extend the same test executable with an opt-in
`--editing-gate INPUT OUTPUT_DIRECTORY` mode that refuses existing output paths,
uses production APIs and emits semantic/XML/container receipts. Use the current
Finale GUI ownership process from docs/PROCESS.md and scripts/finale-gui.mjs:
prepare hash-verified copies, bind `/Applications/Finalecopy.app`, inventory
preexisting windows, claim exact owned paths, record observations, save to new
names and close only owned copies. Run every mandatory imported gate case,
including insertion/deletion and tuplet duration, against simple controlled and
representative complex copies. Compare with independently performed Finale
edit/undo/redo/save examples and unchanged-save controls. Preserve full raw
comparisons; explain only measured per-case differences, never broadly strip
layout/unknown records to make a comparison pass. Record the compact-XML
notation-loss negative and positive preserved-whitespace control.

`docs/editing/evidence.json` records source provenance/hash, product/dependency
pins, operation/expected IDs and timing, command/exit/log hashes, app reopen,
Finale reopen/native-save comparison and diagnostic results. Raw private scores,
AX captures and screenshots stay outside Git. Mark each result local, CI or
coordinator and passed/failed/not-run/blocked. Lack of available Finale/MSVC
evidence is not a pass and cannot be hidden by unit-test success.

## Alternatives Rejected

- In-place mutation via nested mutable note pointers, const_cast or factory
  construction internals: does not establish deletion/link/cache consistency.
  Whole-candidate replacement uses supported construction/finalization APIs and
  an atomic publication boundary. Incremental mutation can be evaluated later
  if measured performance justifies a reviewed dependency extension.
- A second editable Score projection, the archived Swift PitchEdit/NoteRef,
  fixture-ID-specific branches or a disposable proof editor: violates the
  production single-model requirement and would split app/test behavior.
- Whole-DOM EnigmaXML serialization or a generic rezip of untouched payloads:
  loses lexical/ZIP information and repeats the demonstrated compact-XML failure.
- Deriving next entry ID from current entries, using nextFreeCmper for entnum,
  recycling an undone insertion, or allocating again on redo: violates the
  owner's monotonic identity rules. Other record keys remain separate domains.
- An undocumented Finale XML counter, an unbound sidecar, or a claim that
  external Finale saves preserve our allocator history: use a specified atomic
  native working document instead. Finale exchange remains explicitly bounded.
- Treating sourceXml absence as a blank editable legacy document, or silently
  exporting original bytes after edits: loses real music. Capabilities and
  current-snapshot routing fail explicitly when representation is unavailable.
- Expanding into visual score entry, nested tuplets, independent part pitches,
  broad ZIP support, legacy binary writing or a new dependency framework:
  unnecessary for this issue's bounded production gate and Stage 4 APIs.

## Risks and Mitigations

- **Reconstruction may not preserve reference semantics.** Raw identity/source
  inventory and post-finalization model checks cover both modeled and retained
  data; unsupported relationships block edits. Mandatory insertion/deletion,
  tuplets and part-only save/reopen/Finale cases decide viability before expansion.
- **Lexical and archive code is easy to get subtly wrong.** Use bounds-checked
  parsing, explicit supported forms, old-byte checks, independent decoder/CRC
  comparisons, full raw-member comparisons and malformed-input tests. Unknown
  input is not permission to reconstruct or normalize it.
- **The existing New XML is not a demonstrated Finale template.** Persist New
  with the documented native format and test its production reopen path; refuse
  New-to-MUSX instead of repeating the W7 false-success path. Imported gate cases
  still must produce verified Finale-compatible copies through the real writer.
- **New native format and history can consume memory.** The format contains exact
  baseline/current data, not a second semantic model or recursive saves; enforce
  bounded archive input and 100 retained history transactions. Whole-score
  reconstruction has no large-score latency claim. Measure representative local
  cases and report limits; do not add a speculative cache/incremental framework.
- **Metadata or export reparsing may mask current music.** Check current rational
  timing and pitches in output, including archive metadata interactions; unsafe
  converter cases fail with no outputs. Reuse one diagnostics lock/capture.
- **Part and note identity may be misinterpreted.** Full context/native keys,
  incarnation protection, shared-part controls and attached-data restoration
  tests prevent silent retargeting; preserve unsupported fields and reject unsafe
  edits rather than guessing from a numeric type.
- **Save failures and observer reentrancy can corrupt apparent history.** Prepare
  candidate/history storage before swap, keep notifications after commit and
  outside library locks, test failures at each publication stage and acknowledge
  only the saved snapshot. Preserve old destination bytes until atomic publish.
- **Platform/oracle evidence may be unavailable.** Record exact not-run/blocked
  checks and stop the gate honestly; never substitute syntax-valid XML or a
  successful commit hook for Finale or MSVC acceptance. Dependency-extension
  needs trigger an explicit plan amendment and authenticated provisioning review.

## Conclusion

Implement Stage 4 as one production path: musxdom-backed controlled document
transactions, monotonic entry allocation, stable note handles, reversible history,
musical selection, NoteEntry commands, native persistence, verified preservation
copies and current-state exports, with a thin AppKit history/save adapter.
The exact file map above is the scope. Establish and pass the complete mutation/
writer gate first; otherwise publish the concrete failure and owned-model
comparison instead of expanding a temporary implementation or claiming success.
