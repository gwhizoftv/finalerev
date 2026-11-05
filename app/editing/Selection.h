#pragma once
#include "MusicDocument.h"
#include <variant>
namespace finalerev::editing {
struct MusicalEndpoint { DocumentToken document; std::uint16_t part{}; std::int16_t staff{}, measure{}; auto operator<=>(const MusicalEndpoint&) const = default; };
struct MusicalRange { MusicalEndpoint anchor, focus; unsigned layerMask{15}, voiceMask{3}; auto operator<=>(const MusicalRange&) const = default; };
using SelectionValue = std::variant<std::monostate,EntryHandle,NoteHandle,MusicalRange>;
enum class Direction { Backward, Forward };
class Selection {
public:
    Result<void> select(EntryHandle);
    Result<void> select(NoteHandle);
    Result<void> select(MusicalRange);
    Result<void> extend(MusicalEndpoint);
    // Converts an entry/note anchor with explicit masks; an existing range keeps its masks.
    Result<void> extend(MusicalEndpoint, unsigned layerMask, unsigned voiceMask);
    void clear();
    bool contains(EntryHandle) const;
    bool contains(NoteHandle) const;
    const SelectionValue& value() const { return value_; }

    // Navigation. `origin` supplies the active part/staff/measure when nothing
    // is selected and always supplies the active layer/voice. Entries are
    // ordered by exact rational onset within the part's musical staff order and
    // measure order; an empty target becomes a one-cell range. Reaching the
    // score limit leaves the selection unchanged. None of these edit music.
    Result<void> stepEntry(Direction, MusicalContext origin);
    Result<void> stepStaff(Direction, MusicalContext origin);
    Result<void> extendStep(bool staves, Direction, MusicalContext origin);
    Result<void> stepChord(Direction);
    Result<void> selectAll(MusicalContext origin);
    // Staff/measure cells of a selected range, in part staff then measure order.
    std::vector<MusicalEndpoint> cells() const;
private:
    explicit Selection(std::shared_ptr<MusicDocument>);
    Result<void> set(SelectionValue);
    bool valid(const SelectionValue&,const DocumentSnapshot&) const;
    SelectionValue pruned(const DocumentSnapshot&) const;
    std::weak_ptr<MusicDocument> document_;
    SelectionValue value_;
    friend class UndoHistory;
};
}
