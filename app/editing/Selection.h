#pragma once
#include "MusicDocument.h"
#include <variant>
namespace finalerev::editing {
struct MusicalEndpoint { DocumentToken document; std::uint16_t part{}; std::int16_t staff{}, measure{}; auto operator<=>(const MusicalEndpoint&) const = default; };
struct MusicalRange { MusicalEndpoint anchor, focus; unsigned layerMask{15}, voiceMask{3}; auto operator<=>(const MusicalRange&) const = default; };
using SelectionValue = std::variant<std::monostate,EntryHandle,NoteHandle,MusicalRange>;
enum class Navigation { Previous, Next, StaffAbove, StaffBelow, PreviousNote, NextNote };
class Selection {
public:
    Result<void> select(EntryHandle);
    Result<void> select(NoteHandle);
    Result<void> select(MusicalRange);
    Result<void> extend(MusicalEndpoint);
    Result<void> navigate(Navigation,MusicalContext fallback,bool extendRange=false);
    Result<std::vector<MusicalContext>> contexts() const;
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
