#pragma once
#include "Localization.h"
#include <atomic>
#include <cstdint>
#include <expected>
#include <filesystem>
#include <functional>
#include <memory>
#include <optional>
#include <string>
#include <thread>
#include <vector>

namespace finalerev {
struct ScoreView;
namespace integration { class Model; class EditTransaction; struct WorkingState; struct Control; }
namespace editing { class UndoHistory; class Selection; }
namespace saving { class SaveReceipt; class SaveAccess; }
using EntryId = std::int32_t;
using NoteId = std::uint16_t;
struct DocumentToken { std::uint64_t serial{}; auto operator<=>(const DocumentToken&) const = default; };
struct MusicalContext {
    std::uint16_t part{};
    std::int16_t staff{}, measure{};
    unsigned layer{1}, voice{1};
    auto operator<=>(const MusicalContext&) const = default;
};
struct EntryHandle {
    DocumentToken document;
    MusicalContext context;
    EntryId entry{};
    auto operator<=>(const EntryHandle&) const = default;
};
struct NoteHandle {
    EntryHandle parent;
    NoteId note{};
    std::uint64_t incarnation{};
    auto operator<=>(const NoteHandle&) const = default;
};
struct Rational {
    std::int64_t numerator{}, denominator{1};
    auto operator<=>(const Rational&) const = default;
};
struct WrittenDuration { std::uint32_t baseEdu{1024}; unsigned dots{}; auto operator<=>(const WrittenDuration&) const = default; };
struct WrittenPitch { int diatonicFromMiddleC{}, alteration{}; auto operator<=>(const WrittenPitch&) const = default; };
enum class EditErrorCode { Invalid, Unsupported, StaleHandle, Busy, Exhausted, Dependency, Io, Cancelled, Exists, Closed };
struct EditError {
    EditErrorCode code;
    localization::TextId textId;
    std::string detail;
    std::string message() const;
};
template<class T> using Result = std::expected<T, EditError>;
EditError editError(EditErrorCode, std::string detail = {});
struct NoteAlteration {
    std::uint16_t sourcePart{}, incident{};
    int percent{}, horizontalOffset{}, verticalOffset{}, fontId{}, fontSize{};
    char32_t notehead{};
    std::uint16_t fontEffects{};
    bool ownFont{}, allowVertical{}, enharmonic{};
    bool operator==(const NoteAlteration&) const = default;
};
struct NoteView {
    NoteHandle handle;
    WrittenPitch pitch;
    std::optional<NoteAlteration> alteration;
    bool operator==(const NoteView&) const = default;
};
struct EntryView {
    EntryHandle handle;
    EntryId previous{}, next{};
    WrittenDuration duration;
    Rational onset, effectiveDuration;
    bool rest{};
    std::vector<NoteView> notes;
    bool operator==(const EntryView&) const = default;
};
// Read-only locator and current ratio of one complete, nonnested voice-1 simple
// tuplet. Independent of drawing coverage: command-supported ratios such as 3:3
// remain inspectable even when the score view does not label them.
struct TupletView {
    EntryHandle start;
    std::vector<EntryHandle> members;
    std::int16_t incident{};
    unsigned symbolicCount{}, referenceCount{};
    WrittenDuration symbolic, reference;
    bool operator==(const TupletView&) const = default;
};
struct Summary {
    std::vector<int> staffIds, measureIds, entryIds;
    int firstClef = -1, firstKey = -1, firstBeats = 0, firstBeatDuration = 0;
};
struct DocumentCapabilities {
    bool editing{}, nativeSave{}, musxCopy{}, legacyImport{};
    std::string reason;
};
struct CommandDescription { localization::TextId textId; std::string argument; std::string text() const; };
enum class ChangeOutcome { Applied, NoChange };
struct DocumentChange {
    std::uint64_t revision{};
    std::vector<MusicalContext> contexts;
    std::vector<EntryId> removedEntries;
    // Copied native keys, e.g. "entries/entry/entnum=453/part=0".
    std::vector<std::string> nativeRecords;
    bool pitch{}, timing{}, layout{}, playback{}, selection{}, history{}, saveState{};
};
class Subscription {
public:
    Subscription() = default;
    Subscription(Subscription&&) noexcept;
    Subscription& operator=(Subscription&&) noexcept;
    ~Subscription();
    void reset() noexcept;
private:
    std::weak_ptr<integration::Control> control_;
    std::uint64_t id_{};
    friend class MusicDocument;
};
class DocumentSnapshot {
public:
    DocumentToken token() const { return token_; }
    std::uint64_t revision() const { return revision_; }
    Result<EntryView> entry(EntryHandle) const;
    Result<std::vector<EntryView>> entries(MusicalContext) const;
    Result<NoteView> note(NoteHandle) const;
    // Simple tuplets in one score/part layer. An unsafe frame (nested,
    // overlapping, incomplete or voice-2 tuplets) is Unsupported, not empty.
    Result<std::vector<TupletView>> tuplets(MusicalContext) const;
    // Explicit linked-part measure width; nullopt when the part inherits the score width.
    Result<std::optional<std::int32_t>> explicitPartMeasureWidth(std::uint16_t part, std::int16_t measure) const;
    Summary summary() const;
    Result<std::shared_ptr<const ScoreView>> scoreView(std::uint16_t part = 0) const;
    // The returned bytes are a copy of one immutable published revision.
    std::string currentXml() const;
private:
    std::shared_ptr<const integration::WorkingState> state_;
    std::weak_ptr<integration::Control> control_;
    DocumentToken token_;
    std::uint64_t revision_{};
    std::string title_;
    friend class MusicDocument;
    friend class integration::EditTransaction;
    friend class editing::UndoHistory;
    friend class editing::Selection;
};
class MusicDocument : public std::enable_shared_from_this<MusicDocument> {
public:
    static std::shared_ptr<MusicDocument> open(const std::filesystem::path&);
    static std::shared_ptr<MusicDocument> create(std::string title = {});
    ~MusicDocument();
    const std::string& title() const { return title_; }
    const std::filesystem::path& sourcePath() const { return path_; }
    const std::filesystem::path& nativePath() const { return nativePath_; }
    const std::filesystem::path& importedPath() const { return importedPath_; }
    Summary summary() const;
    const std::vector<std::string>& diagnostics() const { return diagnostics_; }
    const std::vector<std::uint8_t>& originalBytes() const { return original_; }
    const std::string& sourceXml() const { return xml_; }
    bool isNew() const { return new_; }
    bool isRecovery() const { return recovered_; }
    DocumentToken token() const;
    DocumentSnapshot snapshot() const;
    Result<EntryView> entry(EntryHandle h) const { return snapshot().entry(h); }
    Result<std::vector<EntryView>> entries(MusicalContext c) const { return snapshot().entries(c); }
    DocumentCapabilities capabilities() const;
    EntryId highestAllocatedEntry() const;
    bool isDirty() const;
    bool needsSave() const;
    Subscription subscribe(std::function<void(const DocumentChange&)>);
    Result<void> markSaved(const saving::SaveReceipt&);
    // Preserves ancillary imported members, with the current score projection.
    // Throws on an unsupported source; never falls back to stale import bytes.
    std::vector<std::uint8_t> currentMusx() const;
private:
    MusicDocument();
    void initialize(std::shared_ptr<const integration::Model>, Summary, std::string current);
    void notify(DocumentChange) noexcept;
    Result<void> writable(bool requireMusic = true) const;
    std::string title_;
    std::filesystem::path path_, nativePath_, importedPath_;
    std::vector<std::string> diagnostics_;
    std::vector<std::uint8_t> original_, preservationSource_;
    std::string xml_, savedMusic_;
    std::shared_ptr<const integration::WorkingState> state_;
    std::shared_ptr<integration::Control> control_;
    EntryId highest_{}, savedHighest_{};
    std::uint64_t nextIncarnation_{};
    // Even values identify a published revision; odd values bracket publication.
    std::atomic<std::uint64_t> revision_{};
    bool new_{}, saved_{}, leased_{}, transaction_{}, recovered_{};
    mutable bool saving_{};
    friend class integration::EditTransaction;
    friend class editing::UndoHistory;
    friend class editing::Selection;
    friend class saving::SaveAccess;
};
}
