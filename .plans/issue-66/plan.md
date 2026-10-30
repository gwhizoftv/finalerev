# Issue 66 — Stage 4: production C++ editing, undo/redo, selection and note entry

Plan protocolVersion: 1. Issue baseline: `4ff247e2fc44832950929750435136324367a9c9`.
The plan uses the installed application sources at the existing lock in
`cmake/dependencies.json` (musx `cfbc896e3375`, Denigma `d76250e70c67`,
finale_mus_reader `f4b1a33c668c`). **No dependency pin, patch or provisioning
change is planned**, so the public CI baseline still suffices (see Risks for the
amendment path if one becomes necessary).

The design in one paragraph: every committed edit splices exact record fragments
into the session's working EnigmaXML and then rebuilds a **new immutable musx
snapshot** through the same `DocumentFactory` path import uses. Commands read and
validate only musx snapshots. Undo/redo replays recorded fragments, so IDs and
contents are restored byte-for-byte and derived musx data is always recomputed by
musx itself. Saving copies the original MUSX archive record-by-record and replaces
only `score.dat` and one documented Fluidic member that holds the entry high-water
counter. Musical semantics live in `app/editing/`. Record integrity, encoding,
persistence and the allocator live in `app/document/`. The AppKit adapter only
dispatches and observes.

## Exact File List to be changed or deleted

No file is deleted. The implementation may change only these existing files:

| File | Change |
| --- | --- |
| `app/CMakeLists.txt` | `add_subdirectory(editing)` after `document`. |
| `app/document/CMakeLists.txt` | Compile `DocumentSession.cpp`, `save/RecordSplice.cpp`, `save/MusxArchive.cpp`. Privately link the zlib static target that Denigma already builds (`zlibstatic`) and add the private include `${FINALEREV_DEPENDENCIES}/src/denigma/src` for `score_encoder/score_encoder.h` (the tests already use this). The test executable also compiles `save/MusxArchive.cpp` with `FINALEREV_SAVE_TESTING`, following the existing `FINALEREV_EXPORT_TESTING` precedent. Pass a second argument (Denigma inputs) to `document-core`. |
| `app/document/MusicDocument.h` | Snapshot additions (see Reuse and Scope): `currentXml()`, `isEdited()`, `editCapability()`. Shared immutable storage for the original bytes and the imported XML so each snapshot does not copy them. `friend class DocumentSession`. Existing accessors keep their signatures and meanings. `sourceXml()` remains the imported/created baseline. |
| `app/document/MusicDocument.cpp` | `open`/`create` delegate to the shared import path. A private snapshot constructor is used by `DocumentSession` rebuilds. |
| `app/document/import/MusxImport.h` | Declare `Loaded rebuild(std::string xml)` (parse an edited working XML under `musxLogMutex`). Declare `std::shared_ptr<const musx::dom::Document> model(const MusicDocument&)` (the internal read accessor for the session and editing). Add `std::optional<std::string> editState` to `Loaded`. |
| `app/document/import/MusxImport.cpp` | Implement `rebuild` by reusing `parse`/`finish`/`LogCapture`. Read the Fluidic edit-state member through `MusxArchive` during MUSX import. Return a capability-specific import notice instead of the unconditional read-only notice. |
| `app/document/export/ScoreExport.h` | Update the contract comment: exports convert the **current effective score** of the snapshot, and an edited state that cannot be serialized is rejected. No signature change. |
| `app/document/export/ScoreExport.cpp` | Route by current state. A New document uses `currentXml()`. An unedited MUSX/FTMX uses the original archive bytes, unchanged. An edited MUSX/FTMX uses the in-memory archive produced by `MusxArchive::build` (the same code path as save). Legacy MUS uses the original bytes, and is never edited. Return `Failed` with `ExportEditedUnsupported` when an edited state cannot be built. |
| `app/localization/Localization.h` | Add the text IDs listed under Reuse and Scope. |
| `app/localization/resources/root.txt` | English entries for each added ID. Update `ImportReadOnlyNotice` so it refers to legacy MUS only. |
| `app/localization/resources/es.txt` | Spanish entries for each added and updated ID. |
| `app/localization/resources/it.txt` | Italian entries for each added and updated ID. |
| `app/macos/CMakeLists.txt` | Link `finalerev-editing` into `finalerev-macos-ui`. Under `BUILD_TESTING`, add the Apple-only `finalerev-macos-ui-tests` executable and the CTest `macos-editing-adapter`. |
| `app/macos/ApplicationMenus.mm` | Add localized Edit > Undo (`undo:`, ⌘Z) and Redo (`redo:`, ⇧⌘Z) ahead of Cut/Copy/Paste. They have no target, so they go through the responder chain. |
| `app/macos/MusicWindowController.h` | Initialize from `std::shared_ptr<finalerev::DocumentSession>`. Expose read-only `session`, `history` and `selection` accessors for the adapter test. |
| `app/macos/MusicWindowController.mm` | Own the per-window `Selection`, then `UndoHistory`, in that declaration order (the history is destroyed first). Return the window's score undo bridge or plain text undo manager from `windowWillReturnUndoManager:`. Observe history, selection and change notices to refresh the summary and `documentEdited`. On close, release history, then selection, then session, and notify the document controller. |
| `app/macos/FCMacDocumentController.mm` | Open/create through `DocumentSession`. Remove a window controller from `documents` when its window closes. Today closed controllers are retained indefinitely, which would keep a closed document's history alive. |
| `.github/workflows/core.yml` | Change the CTest filter to `^(document-core\|document-export\|editing-core\|native-toolchain)$`. There is no other workflow change. |
| `cmake/AppDependencies.cmake` | Add `zlibstatic` to the resolved-target inventory loop, because `finalerev-document` now links it directly (issue-64 precedent for newly exercised targets). Pins and offline provisioning are unchanged. |
| `tests/MusicDocumentTests.cpp` | Move `require`, `read`, `Scratch` and `container` into `tests/TestSupport.h` and include it. Add the writer, preservation, container, edit-state, publication-failure, legacy/New capability and compact-XML regression cases (see Tests). |
| `THIRD-PARTY-NOTICES.md` | Record that the product library (not just the tests) now compiles Denigma's `score_encoder.h` (separate MIT header notice) and links zlib 1.3.1 directly. |
| `README.md` | State the supported editing and save subset and what remains for Stage 5 (score view, input, Save UI). |
| `docs/SETUP.md` | Replace the historical Swift §2.2 ownership table with the current native contract. The historical rows stay, marked as archived. Cover: session/snapshot ownership, the change-set representation, the record splice and formatting profile, the archive copier, supported container variants, the edit support boundary, the edit-state member and counter rules, error behavior, the legacy/New capabilities and the gate results. Update the §2 "Portable C++ core" paragraphs that say editing/serialization remain future work. |
| `docs/APP-STARTUP.md` | Add a "Stage 4 validation (issue 66)" section covering commands, CI scope, fixture provenance and hashes, gate outputs, app and Finale reopen comparisons, and timing evidence. Label local, CI and coordinator evidence separately. |
| `docs/ROADMAP.md` | Mark Stage 4 implemented with its declared boundary. Replace the line-126 statement that retained-input export must change with the implemented current-state routing. Move the Stage 5 dependencies (score view, hit testing, input translation, Save UI) into Stage 5. |
| `docs/source-tree/design.json` | Mark `finalerev-editing` existing. Add the new files and targets (`finalerev-editing-tests`, `finalerev-macos-ui-tests`) with responsibilities, dependency references and current-file rows. Update the MusicDocument question (it is resolved: editing goes through `DocumentSession`), the `document-session`, `records` and `markup-framework` family reasons, and the Stage 4 migration summary. |
| `docs/SOURCE-TREE.md` | Update the hand-written dependency and "Score operations" text above the generated marker, then regenerate below it. |
| `docs/source-tree/CROSSWALK.md` | Regenerated by `scripts/source_tree.py --write`. |
| `docs/source-tree/dependency-inventory.tsv` | Regenerated. The `score_encoder.h` and zlib consumers become current. |
| `docs/source-tree/finale-crosswalk.tsv` | Generator-owned output, in scope so it can be regenerated. It keeps identical bytes if nothing changes. |

`app/macos/main.mm` is unchanged. `--inspect` still uses `MusicDocument::open`
and serves as the "reopen in this application" check for saved outputs. No
`githooks/`, dependency source, lock file or Python tool changes.

## Exact file list to be created

| File | Purpose and justification |
| --- | --- |
| `app/editing/CMakeLists.txt` | Required by the issue. Declares the static library `finalerev-editing` (portable, links `finalerev-document`, `finalerev-localization`, `musx`, with the same warning flags and MSVC options as `finalerev-document`). Declares `finalerev-editing-tests` and the CTests `editing-core` (arguments: the locked legacy fixture `F2000-empty.mus` and the Denigma inputs directory, as the document tests use) and opt-in `editing-existing-musx` (`FINALEREV_MUSX_FIXTURE`). |
| `app/editing/EditCommand.h` | Required. The command interface and `EditResult`. Header-only: commands are small value objects, and revert is the recorded inverse change set (below). |
| `app/editing/UndoHistory.h` / `.cpp` | Required. Per-document transactions, undo/redo, labels, grouping, cancellation, the saved marker and dirty state. |
| `app/editing/Selection.h` / `.cpp` | Required. Musical selection over native identities and the reconciliation policy. |
| `app/editing/NoteEntry.h` / `.cpp` | Required. Note/rest insertion, deletion, pitch, duration and stem-direction commands. Contains every musical validation rule (capacity, tuplets, pitch, attachments, layer/voice). |
| `app/document/DocumentSession.h` / `.cpp` | The editing/session boundary the issue asks to define. Owns the current immutable snapshot, staged transactions, `RecordEditor`, `ChangeSet`, effective changes, `EntryAllocator`, change notices and save orchestration. It belongs in `finalerev-document` because it owns the model and persistence (SETUP §2 "Portable C++ core"). `MusicDocument` stays an immutable snapshot, so its const contract is never cast away. |
| `app/document/save/RecordSplice.h` / `.cpp` | Lexical record index and patcher for the working EnigmaXML: byte spans per record key, field-level patches, insertion and removal using the neighbouring formatting profile, and canonical child order taken from musx `xmlMappingArray()`. It is separate from the session because it is the preservation mechanism and gets its own focused tests. |
| `app/document/save/MusxArchive.h` / `.cpp` | Strict ZIP index and copier: validates supported container variants, copies unchanged local records and central entries verbatim, replaces `score.dat` (gzip, then Denigma's symmetric recode), reads and writes the edit-state member, and publishes atomically. It also builds the in-memory archive that edited exports use. No existing component does this: Denigma's `writeMusxForCli` regenerates `container.xml`/`NotationMetadata.xml` and drops other members. |
| `tests/EditingTests.cpp` | `editing-core` sources. This must be a separate executable because the tests link `finalerev-editing`. Adding them to `MusicDocumentTests.cpp` would make the document tests depend on a library above them. It also provides the opt-in `--gate-output DIR` and `--finale-compare OURS FINALE` acceptance modes. |
| `tests/TestSupport.h` | Header-only helpers moved out of `MusicDocumentTests.cpp` (`require`, `read`, `Scratch`, `container`). `container` is extended to add extra members and a stored/deflated `score.dat`, and to pretty-print the record layout. Both test executables share it, so fixture construction stays independent of the production writer. |
| `tests/MacEditingAdapterTests.mm` | Apple-only Objective-C++ test of the AppKit adapter (menu actions and key equivalents, validation titles, per-window routing, text-field focus, close). This cannot live in the portable tests, because core targets must not see AppKit. |

The submission artifact is `.plans/issue-66/plan.md`. No score fixture is
committed. Fixtures are synthetic XML built in-test, the provisioned Denigma
inputs at the locked pin, and the existing opt-in owner fixture
(`FINALEREV_MUSX_FIXTURE`).

## Reuse and Scope

### Reused components

- **Document/import:** `MusicDocument`, `integration::import`/`create`/`parse`/`finish`,
  `LogCapture`, `musxLogMutex()` (every rebuild, save verification and export
  holds it, so diagnostics stay attached to the right request), `Summary`.
- **musx (read-only use):** `DocumentFactory::create`, `EntryPool::iterateRawEntries`/`get`,
  `Entry`, `Note` (`getNoteId`, `calcNoteProperties`, `RESTID`), `others::Frame`,
  `details::GFrameHold` (`findLayerFrame`, `createEntryFrame`), `EntryFrame::tupletInfo`,
  `EntryInfo::elapsedDuration`/`actualDuration`, `EntryInfoPtr::calcGlobalElapsedDuration`,
  `details::TupletDef`, `details::EntryPartFieldDetail`, `KeySignature`,
  `others::Staff` transposition, `EnigmaBase::integrityCheck`, and every type's
  `xmlMappingArray()` (canonical child order for inserted fields).
- **Denigma:** `MusxToEnigmaXmlConverter` (unchanged import), `musx::encoder::ScoreFileEncoder::recodeBuffer`,
  `BufferRandomAccessReader` and the typed exporters (unchanged).
- **zlib:** deflate/inflate/crc32 for `score.dat` and ZIP CRCs. **pugixml:**
  record offsets (`offset_debug`) and well-formedness checks.
- **Export and localization:** the export publication pattern (`write`,
  `entryExists`, the fault-hook seam) is reused for the save temp-file policy.
  Localization uses `format`, `text` and `FCText`, and the existing catalog
  validation test covers the new IDs.
- **Tests and tooling:** `container`, `Scratch`, `preservedExport`, the issue-12
  controlled fixture mode, `scripts/finale-gui.mjs` for Finale GUI ownership,
  `scripts/source_tree.py --write`, `scripts/check.sh`.

### Snapshot, session and mutation boundary

`MusicDocument` becomes an immutable **snapshot**. `DocumentSession` owns
`std::shared_ptr<const MusicDocument> current_` and replaces it atomically. A
snapshot never changes after construction, so exporters and UI readers may hold
one while the session advances. Nothing const is cast away.

```cpp
// app/document/MusicDocument.h (additions)
enum class EditCapability { Editable, LegacyReadOnly };
const std::string& currentXml() const;   // == sourceXml() until an edit commits; empty only for legacy MUS
bool isEdited() const;                   // currentXml differs from the import/New baseline
EditCapability editCapability() const;   // derived from the import route, never from emptiness
```

```cpp
// app/document/DocumentSession.h
namespace musx::dom { class Document; }
namespace finalerev {
using DocumentId = std::uint64_t;   // process-unique, never reused
using EntryNumber = std::int32_t;   // native entnum
using NoteId = std::uint16_t;       // native note id within one entry
enum class SaveCapability { Supported, NewDocument, LegacyMus, UnsupportedContainer };

struct RecordKey {                  // native record identity, independent of order/offsets
    enum class Section { Others, Details, Entries } section;
    std::string node;               // EnigmaXML element name
    int part = 0, cmper1 = 0, cmper2 = 0, inci = 0;
    EntryNumber entry = 0;
    auto operator<=>(const RecordKey&) const = default;
};
struct RecordChange {               // owns everything needed to restore
    RecordKey key;
    std::optional<std::string> before;  // exact fragment; absent = inserted
    std::optional<std::string> after;   // exact fragment; absent = removed
};
class ChangeSet {
public:
    const std::vector<RecordChange>& changes() const;
    bool empty() const;
    ChangeSet inverse() const;          // reversed order, before/after swapped
    void compose(const ChangeSet& next);  // per key: keep first before, last after; drop identities
};
struct AffectedContext { std::vector<EntryNumber> entries; std::vector<std::pair<int, int>> staffMeasures; std::vector<int> parts; };
struct ChangeNotice { DocumentId document; std::uint64_t revision; enum class Cause { Edit, Undo, Redo } cause; AffectedContext affected; };
struct SaveResult { bool succeeded = false; std::filesystem::path path; std::string message; };

class EntryAllocator {
public:
    EntryNumber highWater() const;
    std::optional<EntryNumber> allocate();  // advances first; nullopt when highWater == INT32_MAX
};

class RecordEditor;   // typed, supported record operations only (below)

class DocumentSession {
public:
    static std::shared_ptr<DocumentSession> open(const std::filesystem::path&); // localized runtime_error, as today
    static std::shared_ptr<DocumentSession> create(std::string title = {});
    DocumentId id() const;
    std::uint64_t revision() const;
    std::shared_ptr<const MusicDocument> current() const;
    std::shared_ptr<const musx::dom::Document> model() const;   // current snapshot; read-only use
    EditCapability editCapability() const;
    SaveCapability saveCapability() const;
    const EntryAllocator& entryIds() const;
    const ChangeSet& effectiveChanges() const;                   // import/New baseline -> current

    class Transaction {
    public:
        RecordEditor& records();
        std::shared_ptr<const musx::dom::Document> model() const;  // staged model
        EntryAllocator& entryIds();
        void stage();        // splice + rebuild + verify; throws EditFailure, staged state unchanged
        ChangeSet commit();  // publishes once and notifies once; an empty set publishes nothing
        void cancel();       // discards staged edits; reserved IDs stay consumed
        ~Transaction();      // cancels if neither committed nor cancelled
    };
    std::unique_ptr<Transaction> begin();   // nullptr for LegacyReadOnly or while one is open
    // Undo/redo: restores exact fragments, never allocates, atomic. Rejects a restored
    // entnum <= 0, > highWater, or already present.
    bool replay(const ChangeSet&, ChangeNotice::Cause, std::string& localizedError);
    SaveResult save(const std::filesystem::path& destination) const;  // no musical-state change
    class Subscription;   // RAII; unsubscribes on destruction
    Subscription observe(std::function<void(const ChangeNotice&)>);
};
}
```

```cpp
// RecordEditor (in DocumentSession.h): record integrity, not musical policy.
// Each operation throws EditFailure (localized) when a referenced record is
// missing or its layout is unsupported. The caller then cancels the transaction.
class RecordEditor {
public:
    struct NewNote { int harmLev = 0; int harmAlt = 0; };
    struct NewEntry { int duration = 1024; bool isNote = true; std::vector<NewNote> notes; };
    struct LayerPosition { int staff; int measure; int layer; std::optional<EntryNumber> before; };
    void insertEntry(EntryNumber id, const NewEntry&, const LayerPosition&); // prev/next links, frame bounds; creates gfhold/frameSpec for an empty layer
    void removeEntry(EntryNumber);       // unlinks; fixes neighbours/frame bounds; removes an emptied frame and its gfhold slot; removes entnum-keyed detail records
    void setDuration(EntryNumber, int edu);
    NoteId addNote(EntryNumber, NewNote);          // fresh within-entry id; keeps ascending pitch order
    void removeNote(EntryNumber, NoteId);
    void setRest(EntryNumber);                     // isNote off, notes removed, floating rest
    void setPitch(EntryNumber, NoteId, int harmLev, int harmAlt);  // reorders <note> elements, ids kept
    void setStem(EntryNumber, int part, std::optional<bool> up);   // part 0: entry freezeStem/upStem; else entryPartFieldDetail create/update/remove
};
```

**Commit algorithm (atomic).** `RecordSplice` applies the staged record edits to a copy
of the working XML and produces a `ChangeSet` of exact fragments. The copy is
reparsed with `integration::rebuild` under `musxLogMutex`, and then verified:

1. musx integrity diagnostics contain no new errors;
2. each staged expectation reads back through musx (entry exists or not,
   duration, note ids and pitches, `prev`/`next`, frame start/end, tuplet and
   part-detail fields);
3. every frame chain is walkable and `prev`/`next` are symmetric;
4. no restored or created `entnum` exceeds the high-water value.

Only then is the new snapshot published, the effective change set composed, the
revision incremented and a notice sent. Any failure leaves `current_`,
`effectiveChanges()` and observers untouched.

Derived musx data is therefore never invalidated in place. Every snapshot is a
fresh factory product, which is the answer to "how derived data is
recomputed". Notices carry the entries, (staff, measure) cells and parts
affected, computed from the before and after snapshots, for Stage 5/6
invalidation.

**Shallow const.** musx pools are reachable through `shared_ptr` even from a const
`Document`. The guarantee is therefore architectural:
- the accessor is internal (`MusxImport.h` and `DocumentSession::model()`, used
  only by `finalerev-editing`);
- editing reads through `MusxInstance<T>` (`shared_ptr<const T>`);
- no snapshot model is ever re-entered by the factory.

Reviewers check that there is no `const_cast` and no pool `add` call outside
`app/document/import`.

### Entry and note identity

`EntryAllocator` is seeded on open/create as the maximum of:
- every retained entry ID, including entries that are not displayed
  (`iterateRawEntries`, for example the cached staff-32767 entries);
- a valid persisted counter.

An empty document starts at 0, so its first allocation is 1.

`allocate()` checks `highWater == INT32_MAX` **before** incrementing, and
returns `nullopt` instead of wrapping. It never fills gaps or recomputes from
the surviving entries. Undo, deletion, cancellation, history trimming and
discarded redo branches never lower it.

Restoration is a separate path. `replay` carries the exact recorded `entnum` in
its fragments and validates it as `0 < id <= highWater` and absent. A request to
create any other ID cannot be expressed through the public API, and `replay`
rejects an invalid one. Allocation is outside musical undo and outside the
dirty flag.

Note handles are `{DocumentId, entnum, NoteId}`; vector position and pitch are
not identity. `RecordEditor::addNote` allocates `1 + max(existing ids in the
entry, every id deleted from that entry in this session)` and skips
`Note::RESTID`. It rejects allocation beyond the `uint16_t` range. A deleted id
is therefore never reissued to a different note during the session, so a stale
handle can only fail validation and cannot retarget. Undo of a deletion
restores the same note (same id), so handles to it become valid again. Handles
include the `DocumentId`, so they cannot bind to another or reopened session.

### Persistence: supported save format, writer and counter storage

| Capability | MUSX/FTMX import | New | Legacy MUS (no `sourceXml()`) |
| --- | --- | --- | --- |
| Edit | Yes, within the boundary below | Yes | No: `EditLegacyReadOnly`, checked through `editCapability()`, never inferred from empty XML |
| Save | Yes, to `.musx` | No: `SaveNewDocument` (W7 shows a hand-written scratch container is not accepted by Finale) | No: `SaveLegacyMus` |
| Export | Current state: original archive if unedited, writer-built archive if edited | `currentXml()` | Original bytes (cannot be edited, so always current) |

**Writer (`MusxArchive`).** It parses the original archive's end-of-central-directory
record, central entries and local headers. It accepts only:
- single-disk archives, with no ZIP64 or encryption;
- methods 0/8; data descriptors are accepted;
- unique names and no gaps or prefix bytes;
- exactly one root `score.dat`, referenced by `META-INF/container.xml`.

Anything else gives `SaveCapability::UnsupportedContainer` with a localized
reason. Edited export of such a file returns `ExportEditedUnsupported`.

Output:
- every other member's local header, data and descriptor bytes, in original
  order, is copied verbatim;
- central entries are copied verbatim, with only the offset, CRC and size fields
  patched;
- the archive comment is preserved.

`score.dat`:
- if `currentXml() == sourceXml()`, the original record is copied verbatim, so a
  no-edit save is byte-identical;
- otherwise it is deflated into a gzip stream that reuses the original gzip
  header fields (MTIME, XFL, OS, and FNAME if present) at level 6 (the W2
  profile), then recoded, keeping the original compression method and local
  header except the CRC and size fields.

**Edit-state member.** A new root member `fluidic-edit-state.txt`, deflated,
appended after the original members, with the UTF-8 content
`fluidic-edit-state 1\nentry-high-water <n>\n`. It is a Fluidic member,
documented in SETUP §2.2. It is not a Finale XML field: issue-10 evidence shows
Finale drops unknown XML records, and it regenerates `NotationMetadata.xml`
(W5).

It is written when the source had the member or when `highWater` exceeds the
maximum retained `entnum`. Identical content is copied verbatim.

On import:
- an absent member seeds from the retained IDs (documented: IDs deleted before
  import cannot be known);
- a malformed member (bad header, non-integer, `<= 0`, `> INT32_MAX`, duplicate,
  unsupported method or CRC mismatch) is ignored with an `EditStateIgnored`
  diagnostic;
- a stale-low member (below the retained maximum) is raised to that maximum with
  an `EditStateRaised` diagnostic.

**Save orchestration (`DocumentSession::save`).**
1. Check capability and layout.
2. Reject a compact source layout (records not line-separated; the issue-10 W3
   notation-loss case) with `SaveUnsafeLayout`.
3. Build the bytes.
4. Verify by importing those bytes through `integration::import`: the decoded
   XML must equal `currentXml()` exactly, the entry ID set and the
   supported-field digest must equal the current model, and the read-back
   counter must equal `highWater`.
5. Publish: exclusive-create a temp file in the destination directory, write,
   flush, close, read back and compare, then `std::filesystem::rename` over the
   destination. Rename replaces atomically on POSIX within one directory, and on
   MSVC through `MoveFileExW(REPLACE_EXISTING)`.

On any failure the temp file is removed, the existing destination is left
intact, the session is unchanged, and a localized message is returned (with
residual paths if cleanup fails). The fault hook seam (`before-create`,
`after-close`, `before-rename`, `before-remove`) is compiled only into the test
executable.

The preservation baseline (`originalBytes()`, `sourceXml()`) is never replaced,
even after Save. Repeated saves splice from the same baseline archive plus the
current XML.

### Record splice and formatting profile (`RecordSplice`)

- **Indexing:** the working XML is indexed with pugixml offsets into a
  `RecordKey -> [leading-whitespace start, element start, element end)` table.
  Each span is verified to re-parse to the expected element name and key, and a
  mismatch fails the transaction with `EditUnsupportedLayout`.
- **Unchanged bytes:** these are never touched.
- **Field patches:** a patch replaces only the text of the target child, or adds
  or removes a flag element. A missing child is inserted before the first
  existing sibling that comes later in the type's musx `xmlMappingArray()` order.
  Unknown children and attributes stay as they are.
- **New records** are inserted in sorted key order next to the nearest record of
  the same node name. They copy that sibling's leading whitespace and child
  indentation, because W6 showed inline or unformatted new records are dropped
  by Finale.
- **Node types with no existing sibling** use an anchor table taken from the
  controlled Finale examples (`tupletDef`, `entryPartFieldDetail`, `frameSpec`,
  `gfhold`). If there is no anchor, the edit is rejected, never guessed.
- **Removal** deletes the element and its leading whitespace run.

### Edit support boundary (enforced by `NoteEntry` validation before staging)

| Area | Supported in Stage 4 | Rejected before mutation |
| --- | --- | --- |
| Staves | Standard-notation score staves, including transposing staves | Percussion/tab notation styles for pitch edits |
| Layers/voices | Layers 1–4, voice 1 insert/delete/duration/pitch; voice-2 pitch | v2 insert/delete/duration; deleting a `v2Launch` entry |
| Measure fill | Underfull layers; insertion before an entry or at layer end | Effective layer total above the measure capacity (no automatic rebar) |
| Tuplets | Pitch/duration/insert/delete of members; effective timing recomputed by musx | Leaving a tuplet incomplete at layer end; deleting a tuplet start entry; nested tuplets except pitch; creating tuplets |
| Chords | Add/remove members; the last note becomes a floating rest with the same `entnum` | — |
| Attachments | Entnum- and note-keyed detail records move with delete/undo as exact fragments | Delete/pitch of tied notes; delete of entries referenced by smart shapes or carrying lyric assignments |
| Grace notes | Pitch, delete | Insert |
| Pitch | `harmLev`/`harmAlt` with absolute `harmAlt` ≤ 7 and a resulting octave 0–9 per `calcNoteProperties`. `pitchFor` converts a spelled written pitch in the staff/measure key and transposition context, and verifies it round-trips | Otherwise |
| Duration | Base 8192…16 EDU (double whole to 256th) with 0–3 dots giving an integer EDU | Otherwise |
| Linked parts | Shared music edits apply to the score and every linked part. Part-only stem direction via `entryPartFieldDetail` | Unknown part id; a staff not in that part; insertion into an empty measure when the controlled example shows part-specific `gfhold` records that cannot be mirrored |

### Editing library API

```cpp
// app/editing/EditCommand.h
enum class EditStatus { Applied, NoChange, Rejected, Failed };
struct EditResult { EditStatus status = EditStatus::Applied; std::string message; };  // localized UTF-8
class EditCommand {
public:
    virtual ~EditCommand() = default;
    virtual localization::TextId label() const = 0;                       // describe
    virtual EditResult validate(const DocumentSession&) const = 0;        // reads current model only
    virtual EditResult apply(DocumentSession::Transaction&) const = 0;    // stages records; may allocate
};
```

Revert is not command-specific code. A committed transaction records the
composed `ChangeSet`. Undo replays its `inverse()` and redo replays it as is.
This makes every operation's revert exact and symmetric, including note-specific
attachments, and guarantees redo restores the recorded IDs with no fresh
allocation.

```cpp
// app/editing/UndoHistory.h
class UndoHistory {
public:
    UndoHistory(std::shared_ptr<DocumentSession>, Selection&, std::size_t limit = 100);
    EditResult execute(std::unique_ptr<EditCommand>);        // one user action = one item
    bool beginGroup(localization::TextId label);             // false if a group is open
    EditResult addToGroup(std::unique_ptr<EditCommand>);     // failure cancels the whole group
    EditResult commitGroup();                                // empty -> NoChange, no item
    void cancelGroup();                                      // restores music, selection, position
    bool canUndo() const;  bool canRedo() const;
    std::string undoTitle() const;  std::string redoTitle() const;  // MenuUndoAction/MenuUndo, ...
    EditResult undo();  EditResult redo();
    bool isDirty() const;
    SaveResult saveTo(const std::filesystem::path&);         // marks saved only on success
    DocumentSession::Subscription observe(std::function<void()>);
};
```

Ownership: the history and the per-window selection share the session. The
history keeps it alive, and the adapter destroys the history before the
selection. `execute` runs `validate`, begins a transaction, runs `apply` and
commits. A `Rejected` result, a `NoChange` result (an empty change set) or an
exception cancels, adds no item and does not truncate redo. A successful item
truncates redo. Each item stores `{label, ChangeSet, selectionBefore, selectionAfter}`.

Saved marker: `std::optional<std::size_t>`. Trimming the oldest items shifts it,
or clears it when its position is trimmed away. Discarding a redo branch that
contained it clears it. `isDirty()` is `position != savedMarker`, so returning
to the saved musical state is clean even though the allocator advanced.

```cpp
// app/editing/Selection.h
struct EntryRef { DocumentId document = 0; EntryNumber entry = 0; auto operator<=>(const EntryRef&) const = default; };
struct NoteRef { EntryRef entry; NoteId note = 0; auto operator<=>(const NoteRef&) const = default; };
struct StaffCell { int staff = 0; int measure = 0; };
struct Scope { int part = 0; std::optional<int> layer; };   // part 0 = score; layer 0..3
class Selection {
public:
    explicit Selection(const std::shared_ptr<const DocumentSession>&);  // keeps weak_ptr + id
    bool select(EntryRef);  bool select(NoteRef);  bool add(EntryRef);  bool add(NoteRef);
    bool selectRange(StaffCell anchor, StaffCell focus, Scope = {});
    bool extendTo(StaffCell focus);                 // either direction; anchor kept
    void clear();
    bool empty() const;
    bool contains(EntryRef) const;  bool contains(NoteRef) const;  bool contains(StaffCell) const;
    std::vector<EntryRef> entries() const;  std::vector<NoteRef> notes() const;
    struct State;  State state() const;  void restore(const State&);
    void reconcile();                               // after any notice
    DocumentSession::Subscription observe(std::function<void()>);
};
```

Ranges are ordered by the scope's staff order (the score or part scroll-view
staff list) and by measure ID. They are never ordered by drawing coordinates or
container indices.

Selection policy:
- **Deleted targets:** reconciliation removes targets that no longer exist. If an
  entry or note selection becomes empty, it becomes the cell that contained the
  deleted target.
- **Undo** restores `selectionBefore`. **Redo** restores `selectionAfter`, then
  reconciles.
- **Insertion and reordering** never rebind a handle, because handles are
  identities.
- **Selection changes** create no history and no dirtiness.
- **Closed documents:** after close the weak pointer expires, every query returns
  false and every `select` is rejected. A handle from another `DocumentId` is
  rejected.

```cpp
// app/editing/NoteEntry.h
struct Pitch { int harmLev = 0; int harmAlt = 0; };            // Finale written, key-relative
struct SpelledPitch { char step = 'C'; int alter = 0; int octave = 4; };
struct Duration { int edu = 1024; };
struct EntryContext { DocumentId document = 0; int part = 0; int staff = 0; int measure = 0; int layer = 0; std::optional<EntryRef> before; };
enum class StemDirection { Default, Up, Down };
class NoteEntry {
public:
    static std::unique_ptr<EditCommand> insertNote(EntryContext, Pitch, Duration);
    static std::unique_ptr<EditCommand> insertRest(EntryContext, Duration);
    static std::unique_ptr<EditCommand> addChordNote(EntryRef, Pitch);
    static std::unique_ptr<EditCommand> deleteNote(NoteRef);       // last note -> floating rest, same entnum
    static std::unique_ptr<EditCommand> deleteEntry(EntryRef);
    static std::unique_ptr<EditCommand> changePitch(NoteRef, Pitch);
    static std::unique_ptr<EditCommand> changeDuration(EntryRef, Duration);
    static std::unique_ptr<EditCommand> setStemDirection(EntryRef, int part, StemDirection);  // part-only gate case
    static std::optional<Pitch> pitchFor(const DocumentSession&, int staff, int measure, SpelledPitch);
};
```

Input translation from keys and pointer, and hit testing, belong to Stage 5's
score view. Stage 4 supplies every identity, context and notice that view needs.

### AppKit adapter

`ApplicationMenus` adds Undo/Redo with `undo:`/`redo:` and no target. NSWindow
forwards both to its undo manager.

`MusicWindowController` implements `windowWillReturnUndoManager:`:
- it returns a per-window plain `NSUndoManager` while the first responder is an
  editable `NSText`/`NSTextView`, so text controls keep normal undo;
- otherwise it returns a per-window `FCScoreUndoManager` (an `NSUndoManager`
  subclass private to `MusicWindowController.mm`).

`FCScoreUndoManager` holds a weak reference to its controller. It overrides
`canUndo`, `canRedo`, `undoMenuItemTitle`, `redoMenuItemTitle`, `undo` and
`redo`, and refuses invocation registration. Menu and keyboard routes therefore
reach the same `UndoHistory` call. After close the bridge's weak reference is
empty, so a closed or other window can never be targeted.

History, selection and change observers refresh the summary text and set
`window.documentEdited = history.isDirty()`. The Save UI and the close-confirmation
dialog are Stage 5 work, because there is no score-input path yet. This is
documented in README/ROADMAP.

### Localization additions (en/es/it, valid UTF-8, ICU numbered arguments)

- **Menus:** `MenuUndo`, `MenuRedo`, `MenuUndoAction` ("Undo {0}"), `MenuRedoAction`.
- **Command labels:** `EditInsertNote`, `EditInsertRest`, `EditAddChordNote`,
  `EditDeleteNote`, `EditDeleteEntry`, `EditChangePitch`, `EditChangeDuration`,
  `EditStemDirection`.
- **Edit rejections:** `EditLegacyReadOnly`, `EditStaleTarget`, `EditMeasureFull`,
  `EditInvalidPitch`, `EditInvalidDuration`, `EditTupletIncomplete`,
  `EditAttachedData`, `EditUnsupported` ({0} reason), `EditEntryIdsExhausted`,
  `EditNoteIdsExhausted`, `EditUnsupportedLayout`, `EditVerificationFailed`.
- **Save:** `SaveNewDocument`, `SaveLegacyMus`, `SaveUnsupportedContainer` ({0}),
  `SaveUnsafeLayout`, `SaveWriteFailed` ({0}), `SaveVerificationFailed`,
  `SaveCleanupFailed` ({0}).
- **Import diagnostics:** `ImportEditableNotice`, `EditStateIgnored` ({0}),
  `EditStateRaised` ({0} old, {1} new; integer arguments).
- **Export:** `ExportEditedUnsupported`.

`ImportReadOnlyNotice` text becomes legacy-specific.

### Out of scope

Out of scope: score drawing, layout, hit testing or input canvas; Save/Save As UI; tuplet
creation; voice-2 structure edits; ties, slurs, lyrics or other attached-object editing;
legacy MUS writing; new formats; general Finale compatibility claims; musxdom or
Denigma changes; archived Swift prototypes.

## Tests

The tests are focused and table-driven, and every case calls production APIs.
Each case asserts musical content through musx (IDs, `prev`/`next`, durations,
note ids/pitches, frame bounds, tuplet `actualDuration`/`elapsedDuration` as
exact `util::Fraction`s, and part details), plus the effective change set and
output bytes.

A **state digest** helper in `TestSupport.h` captures those fields for every
retained entry (including non-displayed ones) and the supported detail records.
Every new case fails at the baseline because the APIs do not exist there, and
the writer and allocator cases also fail behaviorally against a naive
implementation.

| # (issue §) | Test function → file → CTest | Cases |
| --- | --- | --- |
| 1 Allocation/identity | `allocation()`, `identityBoundaries()`, `counterPersistence()`, `noteIdentity()` → `tests/EditingTests.cpp` → `editing-core` | **Seeding:** empty New allocates 1. Seeding counts the true maximum, including cached staff-32767 entries. Two documents allocate independently. **Sequence runner** on two pretty-printed fixtures. Fixture A's highest entry is 351: create 352 → undo → fresh insert 353; separately, create 352 → undo → redo restores 352 with an unchanged counter. Fixture B's highest entry is 352: delete 352 → insert 353. Also: delete → insert → undo ×2 → redo ×2 checks contents and IDs at every step and repeats for three cycles with link checks; abandoned redo and trimming (limit 2) never release IDs; group failure after reservation, then a fresh insert skips the reserved ID. **Boundaries:** a fixture with entry `2147483646` allocates `2147483647`, then the next insert is `Rejected` with `EditEntryIdsExhausted`, an unchanged digest, no history item and an intact redo. **Replay** with `entnum` 0, -5, > highWater, or one already present is rejected. **Persistence:** save/reopen after deleting the highest entry, and after undoing the highest insertion, preserves the high-water value. Absent, stale-low and malformed members (bad header, non-integer, zero, overflow, duplicate) give the defined seeds and diagnostics. Undo to the saved state makes `isDirty()` false with an advanced counter, and a subsequent save writes it. **Notes:** a pitch change that reorders chord notes keeps ids; delete + `addChordNote` gives a new id; a stale `NoteRef` is rejected (`EditStaleTarget`); undo of a note deletion restores its note-keyed detail fragment byte-for-byte. |
| 2 Commands/history | `commandsAndHistory()` → `EditingTests.cpp` → `editing-core` | **Per operation** (insert note/rest, add/delete chord note, delete entry, pitch, duration, stem part/score): apply→undo restores the digest and `effectiveChanges()`, and redo restores the edited digest and IDs. **Groups:** a two-command group is one item; failure in the second command, and explicit cancel, restore music, selection and history position, with no empty items. **Availability:** empty undo/redo state, en/es/it titles, a new edit after undo clears redo, a rejected or no-op edit keeps it. **Dirty/saved sequence:** edit, save, undo (dirty), redo (clean), branch (the marker in a discarded branch keeps it dirty), trimming past the marker, a failed save via the seam (marker unchanged). **Targets:** foreign-document and stale targets are rejected. **Notices:** one notice per commit, undo and redo, with the committed affected context; a failed transaction sends no notice and leaves the snapshot pointer unchanged; 20 alternating undo/redo cycles end in the identical digest. **Close:** destroying one history and selection leaves a second document's history working. |
| 3 Selection | `selection()` → `EditingTests.cpp` → `editing-core` | Single entry and note, chord member, staff/measure range, extension both ways, clear and membership. Layer and part scopes. Invalid range or absent target returns false. Inserting before a selected entry and reordering notes do not retarget. Delete selected, undo, redo follow the policy. Selection-only changes leave the history and dirty state unchanged. After the session is destroyed all queries return false and `select` fails. |
| 4 Note entry semantics | `noteEntrySemantics()` → `EditingTests.cpp` → `editing-core` | Insert a note or rest into an empty measure (creates the frame and gfhold records) and into a populated one. Add and remove a chord member. Delete the first, middle and last entries (chain and frame bounds). The last note becomes a floating rest with the same `entnum`. `pitchFor` in C major, G major and a B♭-transposing staff, plus invalid pitch, duration and dot cases. Rejected attachments (a tied note, a smart-shape-referenced entry, a lyric entry) leave the digest unchanged. Layer-2 edits leave the layer-1 digest unchanged. Overflow is rejected and an exact fill is accepted. **Tuplet gate:** a 3:2 eighth triplet `[512,512,512]` followed by a quarter. A group changes the second member to 256 and inserts a 256 rest after it. Expected elapsed positions are 0, 1/12, 1/8, 1/6 and actual durations 1/12, 1/24, 1/24, 1/12, with the following quarter at 1/4. Undo and redo restore each exactly; leaving the tuplet incomplete is rejected. **Part-only gate:** a stem-up override in part 1 leaves the score and part-2 digests unchanged before and after undo, redo and reopen. The same cases run on a New document. Legacy `F2000-empty.mus` reports `LegacyReadOnly`, rejects every command and save, and its non-empty summary is unchanged. |
| 5 Writer/preservation | `writer()` → `tests/MusicDocumentTests.cpp` → `document-core`; `writerRoundTrips()` → `EditingTests.cpp` → `editing-core` | **Document level:** a no-edit save is byte-identical to the source; a record-level `RecordEditor` change leaves every byte outside the changed spans identical (unknown records and fields adjacent to the change are kept); an inserted record matches its sibling's indentation; extra members, stored and deflated `score.dat`, data descriptors and an archive comment are copied verbatim; ZIP64, encrypted, duplicate-name, missing-`score.dat`, mismatched-rootfile and truncated archives are rejected with no output file; **the compact-XML regression** (a whitespace-stripped copy of the controlled fixture, issue-10 W3) is blocked with `SaveUnsafeLayout`; the seam failures `before-create`, `after-close`, `before-rename` and `before-remove` leave the existing destination identical, no temp file and an unchanged session; New and legacy saves are rejected. **Editing level:** each gate edit round trip reopens to an equal digest, IDs, timing, part scope, counter and references; repeated save, save after undo/redo, continued editing after save, and reopen → edit → save. Original fixture bytes, `originalBytes()` and `sourceXml()` stay unchanged throughout. |
| 6 Exports/adapter | `exports()` → `EditingTests.cpp` → `editing-core`; `tests/MacEditingAdapterTests.mm` → `macos-editing-adapter` (Apple only) | **Exports:** MusicXML pitch steps and MNX JSON reflect edit, then undo, then redo, on both an imported and a New document. MSS and SVG still succeed and route through the current archive. An edited unsupported container gives `ExportEditedUnsupported` with no output. A failed export leaves the snapshot and history unchanged. **Concurrency:** an export on document A in one thread while document B commits keeps each diagnostic list separate (reusing the existing future-based pattern). **Adapter:** menu items have `undo:`/⌘Z and `redo:`/⇧⌘Z; validation titles and enabled state follow the window's history; `tryToPerform:undo:` changes only that window's document; two windows are isolated; with an editable `NSTextField` as first responder the window returns the text undo manager; after close the bridge is inert. **Catalog:** the existing `localization()` test validates every new ID in en/es/it (UTF-8, placeholders). |
| 7 Portability/acceptance | build and CI, plus `--gate-output` and `--finale-compare` modes | `EditingTests.cpp` includes every editing and document header in a C++-only translation unit, so the MSVC CI build proves the core has no platform types. **Opt-in `editing-existing-musx`:** the issue-12 tutorial runs the 352/353 sequences and every gate case. **`--gate-output DIR`** writes new files for every gate case (synthetic, Denigma `tuplet_dotted_reference.musx`, `voiced_parts.musx`, `chords.musx`, `zwei_gesange.musx` copies, and the owner fixture when given) plus a manifest with SHA-256, features and expected digests. **`--finale-compare`** compares our output with Finale-opened, Save-As copies and with Finale-authored controlled edits of the same baselines, allowing only documented layout regeneration. |

Validation commands to run and record. The hook and coordinator own
`sh scripts/check.sh`, and the implementation cites their recorded results
instead of repeating them:

```sh
cmake --preset debug
cmake --build --preset debug --parallel 2
ctest --preset debug --no-tests=error
python3 scripts/app-dependencies.py verify
PYTHONDONTWRITEBYTECODE=1 python3 scripts/source_tree.py --write   # then the default check
cmake --preset debug -DFINALEREV_MUSX_FIXTURE="$FINALEREV_WORK/issue-12/<controlled copy>"
ctest --test-dir build/debug -R '^editing-existing-musx$' --output-on-failure
build/debug/app/editing/finalerev-editing-tests --gate-output "$(mktemp -d)"
build/debug/Fluidic.app/Contents/MacOS/Fluidic --inspect <each gate output>
```

MSVC uses the issue's PowerShell commands (configure with `-DBUILD_TESTING=ON`,
`--config Debug`, `ctest -C Debug --no-tests=error`). Finale comparisons use the
existing Finale GUI ownership workflow (`scripts/finale-gui.mjs`) on new copies
only.

Timing evidence: commit latency on the representative complex score copy in a
Release build, recorded in APP-STARTUP.md.

## Alternatives Rejected

1. **In-place musxdom mutation through fork extensions** (pool replace/erase and
   prev/next setters, then selected resolvers such as `Entry::calcLocations`).
   musx has about 20 post-load resolvers and shares `const` instances. Exports
   would read objects while they mutate. Atomic rollback, and proof that no
   derived cache goes stale, would need pervasive fork changes. It still would
   not give a lossless writer. Snapshot rebuild uses musx's own resolvers and
   needs no fork.
2. **An owned Finale-shaped authoritative model.** This is a second
   authoritative score model, which the issue forbids unless the gate fails.
   Nothing yet shows it is needed.
3. **DOM or semantic serialization** (pugixml `save`, Denigma `writeMusxForCli`).
   It is not lossless: W3 compact XML lost every entry. `writeMusxForCli`
   synthesizes `NotationMetadata.xml` and `container.xml` and drops other
   members.
4. **Re-zipping every member with minizip (the W1 profile).** It changes local
   headers, timestamps and possibly compression bytes. Copying records verbatim
   is stricter and simpler.
5. **Storing the counter in an EnigmaXML record or in `NotationMetadata.xml`.**
   Either would invent a Finale field. Finale drops unknown records and
   regenerates the metadata file (issue 10). A sidecar file is lost when the
   score is copied.
6. **Recording inverse NSInvocations in `NSUndoManager`.** That would put the
   authoritative history in the platform layer, which a later Windows port
   cannot reuse.
7. **Generation counters on note handles.** Never reusing within-entry note IDs
   during a session gives the same stale-handle guarantee with no extra state.
8. **Command-specific revert code.** A replayed inverse change set is exact by
   construction and cannot drift from `apply`.
9. **Saving New documents through a generated container.** W7 shows Finale does
   not accept a hand-written scratch score. This is deferred until a
   Finale-verified template path exists.

## Risks and Mitigations

| Risk | Mitigation |
| --- | --- |
| A full rebuild per commit is slow on large scores. (Debug `--inspect`, including process start, measured 0.29–0.40 s on 140–150 KB fixtures.) | Measure commit latency on the representative complex copy in a Release build and record it. Budget: 250 ms. If it is exceeded, report the gate finding with the measured case and compare an incremental musx replacement behind the unchanged `DocumentSession` API. Do not hide it. Each group rebuilds once per staged step and publishes once. |
| Finale rejects or strips `fluidic-edit-state.txt`. | Each gate output is reopened in Finale before acceptance. If Finale rejects the member, stop and report the failing case to the owner. If Finale strips it on its own save, the absent-member rule applies and is documented. |
| Finale is whitespace- and order-sensitive for inserted records (W6). | Copy the sibling formatting profile, keep records in sorted key order, use an anchor table from controlled Finale examples, and reject when there is no anchor. Every gate case gets a Finale reopen and Save As comparison. |
| Finale behaviour is unknown for sparse note ids, cross-frame entry chains, `entryPartFieldDetail` attributes, or part-specific `gfhold` for new frames. | Create controlled Finale examples first and encode their observed records. Unresolved cases are rejected by the boundary, never guessed. |
| musx const is shallow. | Use an internal accessor only, review with no `const_cast` and no pool `add` outside import, and never reuse a published model. |
| A rebuild changes non-entry derived data or diagnostics. | Verify each commit (integrity plus expected-field read-back) and compare digests in the tests. Rebuild diagnostics are captured per snapshot under `musxLogMutex`. |
| Atomic replace and locked destinations on Windows. | Use MSVC `rename` replace semantics. Locked destinations fail, clean up the temp file and return a localized error. The seam tests run in the MSVC CI build. |
| The AppKit test needs a window server. | It is registered as `macos-editing-adapter` and kept out of the CI filter. Local and coordinator evidence are recorded. |
| Owner and Finale files are private. | No score is committed. Record only paths relative to `$FINALEREV_WORK`, SHA-256 values, features and results. Use new output files only. |
| The scope is large. | Order the work as: document session, splice and archive with the document-core writer tests (the gate infrastructure); then the gate cases and Finale comparisons; then the editing components; then the adapter; then the docs. If the gate fails, stop and report before expanding. |
| A dependency change turns out to be needed. | Not planned. If one is needed, use a `plan-amendment-request` for `cmake/dependencies.json` and the provisioning workflow, and account for authenticated CI provisioning. Never edit installed sources in place. |

## Conclusion

Stage 4 is implemented on the existing musx/Denigma stack with no pin change:

- **Snapshots:** `MusicDocument` stays an immutable snapshot. `DocumentSession`
  commits typed record edits through a lossless record splice and a fresh musx
  rebuild, verifies each commit and publishes it atomically.
- **Undo/redo:** replays exact recorded fragments, which restores IDs and
  contents. The monotonic, persisted entry allocator follows the owner's rules
  exactly.
- **Save:** a strict archive copier replaces only `score.dat` and the documented
  Fluidic counter member, and verifies the result by reimporting it.
- **Editing:** `finalerev-editing` supplies `EditCommand`, `UndoHistory`,
  `Selection` and `NoteEntry` with an explicit support boundary.
- **Exports and adapter:** exports consume the current state, and the AppKit
  adapter routes Undo/Redo per window without breaking text editing.

The tests cover every issue group, with `editing-core` in CI. The tuplet,
part-only, allocation and Finale gate results are recorded in SETUP §2.2 and
APP-STARTUP.md. Score view, input and Save UI remain Stage 5 work.
