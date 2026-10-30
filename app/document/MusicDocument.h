#pragma once
#include "Localization.h"
#include <cstdint>
#include <expected>
#include <filesystem>
#include <functional>
#include <memory>
#include <string>
#include <utility>
#include <vector>

namespace finalerev {
namespace integration { class Model; struct WorkingState; class DocumentAccess; class EditTransaction; }

struct Summary {
    std::vector<int> staffIds;
    std::vector<int> measureIds;
    std::vector<int> entryIds;
    int firstClef = -1;
    int firstKey = -1;
    int firstBeats = 0;
    int firstBeatDuration = 0; // Finale EDU: quarter note = 1024.
};

// Native identities. EntryId is Finale's entnum; NoteId is the native note id
// within one entry. Neither is a container index.
using EntryId = std::int32_t;
using NoteId = std::uint16_t;
// Process-unique per session; a reopened file gets a new token.
struct DocumentToken {
    std::uint64_t serial = 0;
    friend bool operator==(const DocumentToken&, const DocumentToken&) = default;
};
struct MusicalContext {
    std::uint16_t part = 0;  // 0 = score
    std::int16_t staff = 0, measure = 0;
    unsigned layer = 1;      // 1..4
    unsigned voice = 1;      // 1 or 2
    friend bool operator==(const MusicalContext&, const MusicalContext&) = default;
};
struct EntryHandle {
    DocumentToken document;
    MusicalContext context;
    EntryId entry = 0;
    friend bool operator==(const EntryHandle&, const EntryHandle&) = default;
};
// The incarnation distinguishes a note from a later, different note that
// reuses the same native id within its entry.
struct NoteHandle {
    EntryHandle parent;
    NoteId note = 0;
    std::uint64_t incarnation = 0;
    friend bool operator==(const NoteHandle&, const NoteHandle&) = default;
};
struct Rational {
    std::int64_t numerator = 0, denominator = 1; // normalized, denominator > 0
    friend bool operator==(const Rational&, const Rational&) = default;
};
// Written duration: a power-of-two base (16..8192 EDU) and dots.
struct WrittenDuration {
    std::uint32_t baseEdu = 1024;
    unsigned dots = 0;
    friend bool operator==(const WrittenDuration&, const WrittenDuration&) = default;
};
// Written (displayed), spelled 12-EDO pitch: diatonic steps from middle C and
// a chromatic alteration of the spelled step. Not MIDI and not Finale harmLev.
struct WrittenPitch {
    int diatonicFromMiddleC = 0;
    int alteration = 0;
    friend bool operator==(const WrittenPitch&, const WrittenPitch&) = default;
};

enum class EditErrorCode {
    ReadOnly, ForeignDocument, StaleTarget, Unsupported, InvalidPitch, InvalidDuration, InvalidPosition,
    MeasureOverflow, TupletIncomplete, AttachedData, IdentityExhausted, TransactionActive, HistoryAttached,
    NothingToUndo, Verification, SaveFailed, SaveUnsupported, Cancelled, DestinationExists, MalformedDocument
};
// Stable code for control flow; TextId plus owned arguments for presentation.
struct EditError {
    EditErrorCode code;
    localization::TextId text;
    std::vector<std::string> args;
    std::string message() const;
};
template<class T> using Result = std::expected<T, EditError>;

struct NoteView {
    NoteHandle handle;
    WrittenPitch pitch;
    bool tieStart = false, tieEnd = false;
};
struct EntryView {
    EntryHandle handle;
    EntryId previous = 0, next = 0;
    WrittenDuration duration;
    Rational onset, effectiveDuration;  // fractions of a whole note
    bool rest = false;
    std::vector<NoteView> notes;        // lowest to highest
};

enum class SourceKind { New, Musx, LegacyMus };
struct DocumentCapabilities {
    bool edit = false;
    bool nativeSave = false;   // .fluidic working document
    bool musxCopy = false;     // verified Finale preservation copy
    bool legacyImport = false; // no lexical preservation baseline
    std::vector<localization::TextId> reasons;
};

struct DocumentChange {
    enum class Cause { Edit, Undo, Redo, Save };
    Cause cause = Cause::Edit;
    std::uint64_t revision = 0;
    std::vector<std::string> keys;           // native record keys
    std::vector<MusicalContext> contexts;    // shared music lists every linked part
    std::vector<EntryId> removed;
    bool pitch = false, timing = false, layout = false, playback = false, saveState = false;
};

// Move-only connection; destroying it disconnects.
class Subscription {
public:
    Subscription() = default;
    explicit Subscription(std::function<void()> disconnect) : disconnect_(std::move(disconnect)) {}
    Subscription(Subscription&& other) noexcept : disconnect_(std::exchange(other.disconnect_, {})) {}
    Subscription& operator=(Subscription&& other) noexcept {
        if (this != &other) { reset(); disconnect_ = std::exchange(other.disconnect_, {}); }
        return *this;
    }
    Subscription(const Subscription&) = delete;
    Subscription& operator=(const Subscription&) = delete;
    ~Subscription() { reset(); }
    void reset() { if (disconnect_) std::exchange(disconnect_, {})(); }
private:
    std::function<void()> disconnect_;
};

// Immutable view of one published revision; safe to keep while the document advances.
class DocumentSnapshot {
public:
    DocumentToken document() const { return token_; }
    std::uint64_t revision() const;
    const std::string& currentXml() const;
    const Summary& summary() const;
    Result<EntryView> entry(const EntryHandle& handle) const;
    Result<std::vector<EntryView>> entries(const MusicalContext& context) const;
private:
    friend class integration::DocumentAccess;
    DocumentSnapshot(std::shared_ptr<const integration::WorkingState> state, DocumentToken token)
        : state_(std::move(state)), token_(token) {}
    std::shared_ptr<const integration::WorkingState> state_;
    DocumentToken token_;
};

// Session for one opened or new score. Musical data changes only through
// UndoHistory transactions; callers receive values and immutable snapshots.
// Original input bytes and the decoded baseline XML never change.
class MusicDocument : public std::enable_shared_from_this<MusicDocument> {
public:
    static std::shared_ptr<MusicDocument> open(const std::filesystem::path& path);
    static std::shared_ptr<MusicDocument> create(std::string title = {});
    ~MusicDocument();
    const std::string& title() const { return title_; }
    const std::filesystem::path& sourcePath() const { return path_; }
    // Current revision's summary and XML; references stay valid until the next
    // change is published on the owning thread. Use snapshot() to keep one.
    const Summary& summary() const;
    const std::string& currentXml() const;
    const std::vector<std::string>& diagnostics() const { return diagnostics_; }
    const std::vector<std::uint8_t>& originalBytes() const { return *original_; }
    // Decoded import/New baseline. Empty only for legacy MUS (no lexical baseline).
    const std::string& sourceXml() const { return *sourceXml_; }
    bool isNew() const { return path_.empty(); }
    // The .fluidic file this session was opened from or last natively saved to.
    const std::filesystem::path& nativePath() const { return nativePath_; }
    SourceKind sourceKind() const { return kind_; }
    DocumentToken token() const { return token_; }
    DocumentSnapshot snapshot() const;
    std::uint64_t revision() const;
    DocumentCapabilities capabilities() const;
    Result<EntryView> entry(const EntryHandle& handle) const { return snapshot().entry(handle); }
    Result<std::vector<EntryView>> entries(const MusicalContext& context) const { return snapshot().entries(context); }
    // Highest native entry number ever allocated or retained; never decreases.
    EntryId highestAllocatedEntry() const { return counter_; }
    // Musical content differs from the last saved (or imported/created) state.
    bool isDirty() const;
    // isDirty(), an unpersisted allocation, or a never-saved New document.
    bool needsSave() const;
    Subscription subscribe(std::function<void(const DocumentChange&)> observer);
private:
    friend class integration::DocumentAccess;
    friend class integration::EditTransaction;
    MusicDocument();
    std::string title_;
    std::filesystem::path path_, nativePath_;
    SourceKind kind_ = SourceKind::New;
    DocumentToken token_;
    std::vector<std::string> diagnostics_;
    std::shared_ptr<const std::vector<std::uint8_t>> original_;
    std::shared_ptr<const std::string> sourceXml_;
    std::shared_ptr<const integration::WorkingState> state_;
    // Editing session state; see DocumentEdit.h.
    EntryId counter_ = 0, savedCounter_ = 0;
    std::uint64_t nextIncarnation_ = 2;
    std::shared_ptr<const integration::WorkingState> saved_;
    bool everSaved_ = false;
    bool historyAttached_ = false;
    bool transactionActive_ = false;
    bool notifying_ = false;
    std::uint64_t nextObserver_ = 0;
    std::shared_ptr<std::vector<std::pair<std::uint64_t, std::function<void(const DocumentChange&)>>>> observers_;
};
}
