#pragma once
#include "MusicDocument.h"
#include <optional>
#include <vector>

namespace finalerev {
class UndoHistory;

struct MusicalEndpoint {
    std::int16_t staff = 0, measure = 0;
    friend bool operator==(const MusicalEndpoint&, const MusicalEndpoint&) = default;
};
// Anchored staff/measure rectangle in one score or part, filtered by layer
// (bit 0 = layer 1) and voice (bit 0 = voice 1) masks.
struct MusicalRange {
    DocumentToken document;
    std::uint16_t part = 0;
    MusicalEndpoint anchor, focus;
    unsigned layers = 0xF;
    unsigned voices = 0x3;
    friend bool operator==(const MusicalRange&, const MusicalRange&) = default;
};

// Musical selection by native identity, never by drawing coordinates or
// container indices. Owned by one UndoHistory; selection changes notify
// observers but never create history items or dirty the score.
class Selection {
public:
    struct State {
        std::vector<EntryHandle> entries;
        std::vector<NoteHandle> notes;
        std::optional<MusicalRange> range;
        friend bool operator==(const State&, const State&) = default;
    };
    Result<void> select(const EntryHandle& entry);
    Result<void> select(const NoteHandle& note);
    Result<void> select(const MusicalRange& range);
    // Moves the focus of the current range; the anchor stays. Either direction.
    Result<void> extend(const MusicalEndpoint& focus);
    void clear();
    bool empty() const;
    bool contains(const EntryHandle& entry) const;
    bool contains(const NoteHandle& note) const;
    const State& state() const { return state_; }
    Subscription subscribe(std::function<void()> observer);
private:
    friend class UndoHistory;
    Selection(std::weak_ptr<const MusicDocument> document, DocumentToken token);
    void restore(const State& state);
    void prune();      // drops handles whose music no longer exists
    void invalidate(); // document closed or replaced
    void changed();
    std::shared_ptr<const MusicDocument> live() const;
    std::optional<std::pair<int, int>> order(const std::shared_ptr<const MusicDocument>& document,
        std::uint16_t part, const MusicalEndpoint& endpoint) const;
    bool inRange(const std::shared_ptr<const MusicDocument>& document, const MusicalContext& context) const;
    std::weak_ptr<const MusicDocument> document_;
    DocumentToken token_;
    State state_;
    std::vector<std::pair<std::uint64_t, std::function<void()>>> observers_;
    std::uint64_t nextObserver_ = 0;
    std::shared_ptr<bool> alive_ = std::make_shared<bool>(true);
};
}
