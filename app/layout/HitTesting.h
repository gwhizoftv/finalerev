#pragma once
#include "DisplayList.h"

namespace finalerev::layout {
struct HitTarget {
    EntryHandle entry;
    std::optional<NoteHandle> note;
    Rect bounds;
};
// All inputs and results are page-local physical EVPU values. No selection or
// platform state is retained here; callers may cycle the ordered target vector.
class HitTesting {
public:
    static Result<void> validate(const DisplayList&,const DocumentSnapshot&,const LayoutKey&);
    static Result<std::vector<HitTarget>> targets(const DisplayList&,const DocumentSnapshot&,const LayoutKey&,
        std::size_t page,Point,unsigned layer=1,unsigned voice=1);
    static Result<std::optional<MusicalContext>> context(const DisplayList&,const DocumentSnapshot&,const LayoutKey&,
        std::size_t page,Point,unsigned layer=1,unsigned voice=1);
    static Result<std::optional<InsertionBoundary>> insertion(const DisplayList&,const DocumentSnapshot&,const LayoutKey&,
        std::size_t page,Point,MusicalContext);
    static std::vector<Region> highlights(const DisplayList&,EntryHandle,std::optional<NoteHandle> = {});
    static std::vector<Region> highlights(const DisplayList&,const std::vector<MusicalContext>&);
};
}
