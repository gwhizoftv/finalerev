#pragma once
#include "MusicDocument.h"
#include <variant>
namespace finalerev::editing {
struct MusicalEndpoint { DocumentToken document; std::uint16_t part{}; std::int16_t staff{}, measure{}; auto operator<=>(const MusicalEndpoint&) const = default; };
struct MusicalRange { MusicalEndpoint anchor, focus; unsigned layerMask{15}, voiceMask{3}; auto operator<=>(const MusicalRange&) const = default; };
using SelectionValue = std::variant<std::monostate,EntryHandle,NoteHandle,MusicalRange>;
enum class StepDirection { Previous, Next };
class Selection {
public:
    Result<void> select(EntryHandle);
    Result<void> select(NoteHandle);
    Result<void> select(MusicalRange);
    Result<void> extend(MusicalEndpoint);
    // Anchor a range extension at the current selection: an existing range
    // keeps its anchor and masks; an entry/note contributes its context with
    // that layer/voice selected (never the silent full defaults). Empty
    // selections cannot anchor and report Invalid.
    Result<void> extendEndpoint(MusicalEndpoint);
    // Navigate entries, staves and chord members in score order using the
    // current snapshot; Invalid at score limits or with no target.
    Result<EntryHandle> stepEntry(StepDirection) const;
    Result<EntryHandle> stepStaff(StepDirection) const;
    Result<NoteHandle> stepChord(StepDirection) const;
    // Selected staff/measure contexts in part staff/measure order, for
    // highlight geometry. Masks do not change the enumerated contexts.
    std::vector<MusicalContext> rangeContexts() const;
    void clear();
    bool contains(EntryHandle) const;
    bool contains(NoteHandle) const;
    const SelectionValue& value() const { return value_; }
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
