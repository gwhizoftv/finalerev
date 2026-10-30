#pragma once
// Internal editing boundary shared by finalerev-document and finalerev-editing.
// Application UI code must not include this header: it reaches the shallow-const
// musxdom model. Only UndoHistory can open a transaction.
#include "MusicDocument.h"
#include "save/XmlPatch.h"
#include <map>
#include <optional>
#include <string>
#include <string_view>
#include <vector>

namespace musx::dom { class Document; }

namespace finalerev {
class UndoHistory;
}

namespace finalerev::integration {
class Model;

// One record replaced, inserted (before absent) or removed (after absent),
// with its exact bytes. Owned by commands for undo/redo.
struct RecordChange {
    std::string section, node, key;
    std::optional<std::string> before, after;
    std::optional<RecordPosition> position;  // where a removed record sat
};
struct NoteIdentity {
    EntryId entry = 0;
    NoteId note = 0;
    std::uint64_t incarnation = 1;
};

struct EffectiveRecord {
    std::string section, node;
    std::optional<std::string> baseline, current;
};

// One published revision. Immutable once published.
struct WorkingState {
    std::uint64_t revision = 0;
    std::shared_ptr<const Model> model;
    std::shared_ptr<const std::string> xml;
    Summary summary;
    std::vector<std::string> parseDiagnostics;
    bool editable = false;  // false for legacy MUS (no lexical baseline)
    // Normalized difference from the import/New baseline; empty = baseline music.
    std::map<std::string, EffectiveRecord, std::less<>> effective;
    // Notes whose incarnation is not the imported default (1).
    std::map<std::pair<EntryId, NoteId>, std::uint64_t> incarnations;
    std::uint64_t incarnation(EntryId entry, NoteId note) const;
};

class EditTransaction;

class DocumentAccess {
public:
    static std::shared_ptr<const WorkingState> state(const MusicDocument& document) { return document.state_; }
    static std::shared_ptr<const WorkingState> state(const DocumentSnapshot& snapshot) { return snapshot.state_; }
    static std::shared_ptr<musx::dom::Document> model(const DocumentSnapshot& snapshot);
    static DocumentSnapshot snapshot(std::shared_ptr<const WorkingState> state, DocumentToken token) {
        return DocumentSnapshot(std::move(state), token);
    }
    // Session construction from an import, New baseline or native save.
    struct Initial {
        std::string title;
        std::filesystem::path path;
        SourceKind kind = SourceKind::New;
        std::vector<std::string> diagnostics;
        std::vector<std::uint8_t> original;
        std::string sourceXml;
        std::string currentXml;
        std::optional<EntryId> persistedCounter;  // native saves only
        bool nativeSaved = false;
        // Already parsed import/New model; rebuilt from currentXml when absent.
        std::shared_ptr<const Model> model;
        Summary summary;
        std::vector<std::string> parseDiagnostics;
    };
    static std::shared_ptr<MusicDocument> make(Initial initial);
    static bool historyAttached(const MusicDocument& document) { return document.historyAttached_; }
    static bool transactionActive(const MusicDocument& document) { return document.transactionActive_; }
    // Successful native save of `state` with `counter`: it becomes the clean state.
    static void acknowledgeSave(MusicDocument& document, std::shared_ptr<const WorkingState> state, EntryId counter,
        const std::filesystem::path& path);
    static EntryId counter(const MusicDocument& document) { return document.counter_; }
private:
    friend class finalerev::UndoHistory;
    static Result<std::unique_ptr<EditTransaction>> begin(const std::shared_ptr<MusicDocument>& document);
    // Validates the candidate and publishes it atomically; notifies after publishing.
    static Result<DocumentChange> publish(EditTransaction& transaction, DocumentChange::Cause cause);
    static bool attachHistory(MusicDocument& document);
    static void detachHistory(MusicDocument& document);
};

// A private candidate revision. Record operations change only the candidate's
// XML; the musxdom candidate is rebuilt on demand. Nothing is visible until
// DocumentAccess::publish succeeds. Entry reservations stay consumed regardless.
class EditTransaction {
public:
    ~EditTransaction();
    EditTransaction(const EditTransaction&) = delete;
    EditTransaction& operator=(const EditTransaction&) = delete;

    DocumentToken document() const;
    const MusicDocument& owner() const { return *doc_; }
    // Candidate state including every staged change (rebuilt if needed).
    Result<DocumentSnapshot> snapshot();
    Result<std::shared_ptr<musx::dom::Document>> model();

    Result<EntryId> reserveEntry();
    std::uint64_t freshIncarnation();
    std::uint64_t incarnation(EntryId entry, NoteId note) const;
    void setIncarnation(const NoteIdentity& identity);

    const std::string& xml() const { return xml_; }
    std::optional<std::string> record(std::string_view key) const;
    // Replaces (or inserts/removes) a record whose current bytes are verified first.
    Result<void> put(std::string_view section, std::string_view node, std::string_view key,
        const std::optional<std::string>& replacement);
    std::size_t mark() const { return changes_.size(); }
    std::vector<RecordChange> since(std::size_t mark) const;
    // Re-applies recorded changes (reverse = undo). Old bytes must match exactly.
    Result<void> replay(const std::vector<RecordChange>& changes, bool reverse);
    // Musical contexts for notifications; timing contexts get capacity/tuplet checks.
    void touch(const MusicalContext& context, bool timing, bool pitch);
    void removed(EntryId entry) { removed_.push_back(entry); }

    // Typed record operations; encoding stays in the document library.
    struct NewNote { NoteId id = 1; int harmLev = 0; int harmAlt = 0; };
    struct NewEntry {
        EntryId id = 0, previous = 0, next = 0;
        int edu = 1024;
        std::vector<NewNote> notes;  // empty = floating rest
    };
    Result<void> insertEntry(const NewEntry& entry);
    Result<void> removeEntry(EntryId entry);  // and its supported note attachments
    Result<void> setEntryLinks(EntryId entry, std::optional<EntryId> previous, std::optional<EntryId> next);
    Result<void> setEntryDuration(EntryId entry, int edu);
    Result<void> setNotePitch(EntryId entry, NoteId note, int harmLev, int harmAlt);
    Result<void> addNote(EntryId entry, const NewNote& note);
    Result<void> removeNote(EntryId entry, NoteId note);  // and its noteAlter records
    Result<void> makeFloatingRest(EntryId entry);
    Result<void> setFrameBounds(int frame, int inci, EntryId start, EntryId end);
    Result<int> createFrame(int staff, int measure, unsigned layer, EntryId start, EntryId end, int clef);
    Result<void> removeFrame(int staff, int measure, unsigned layer, int frame, int inci);
    Result<void> setTupletRatio(EntryId entry, int inci, int symbolicNum, int symbolicDur, int refNum, int refDur);
    Result<void> setPartMeasureWidth(int part, int measure, int width);

private:
    friend class DocumentAccess;
    explicit EditTransaction(std::shared_ptr<MusicDocument> document);
    Result<void> rebuild();
    std::shared_ptr<MusicDocument> doc_;
    std::shared_ptr<const WorkingState> base_;
    std::string xml_;
    std::vector<RecordChange> changes_;
    std::map<std::pair<EntryId, NoteId>, std::uint64_t> incarnations_;
    std::shared_ptr<const WorkingState> candidate_;  // built from xml_ when current
    std::vector<MusicalContext> contexts_, timing_;
    std::vector<EntryId> removed_;
    bool pitch_ = false;
};

// Canonical child order for records the editor writes (musxdom mapping order).
std::vector<std::string_view> entryFieldOrder();
std::vector<std::string_view> noteFieldOrder();
// Entry-number references outside an entry's own closure that Stage 4 cannot
// update; any match blocks structural removal of that entry.
std::vector<std::string> unsupportedReferences(std::string_view xml, EntryId entry);
}
