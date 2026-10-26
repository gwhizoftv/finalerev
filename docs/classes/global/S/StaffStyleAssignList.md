# `StaffStyleAssignList`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 38, constructor 7, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 32 bytes (exact) | `std::vector<StaffStyleAssignList>` holds `SIZE_MAX / 32` |
| Polymorphic | yes: vtable `0x1028e7c68`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<StaffStyleAssignRec>` (public) | typeinfo |
| Functions | 43 in 2 file ranges | [499](../../../source-files/499-STFSTYLE.CPP.md) (42), [224](../../../source-files/224-CCPIROTS.CPP.md) (1) |
| Declared in the header | 40 functions; 3 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinVector<StaffStyleAssignRec>::~FinVector()` | [224](../../../source-files/224-CCPIROTS.CPP.md) |
| 1 | function `FinVector<StaffStyleAssignRec>::~FinVector()` | [224](../../../source-files/224-CCPIROTS.CPP.md) |
| 2 | function `FinVector<StaffStyleAssignRec>::SetSize(int)` | [530](../../../source-files/530-EXDATA.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003df53c` | `StaffStyleAssignList::~StaffStyleAssignList()` | destructor | none | none | [224](../../../source-files/224-CCPIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x100833010` | `StaffStyleAssignList::StaffStyleAssignList(short)` | constructor | none | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100833014` | `StaffStyleAssignList::SaveStaffStyleAssignmentList(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100833bc4` | `StaffStyleAssignList::SwapStyleIDs(short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100836770` | `StaffStyleAssignList::StaffStyleAssignList()` | constructor | none | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008367ec` | `StaffStyleAssignList::LoadStaffStyleAssignmentList(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10083696c` | `StaffStyleAssignList::StaffStyleAssignList(short, MeasPoint const&)` | constructor | none | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008369d0` | `StaffStyleAssignList::LoadStaffStyleAssignmentList(short, MeasPoint const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100836bc8` | `StaffStyleAssignList::StaffStyleAssignList(short, MeasRange const&, bool, bool, bool)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100836c2c` | `StaffStyleAssignList::LoadStaffStyleAssignmentList(short, MeasRange const&, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100836f84` | `StaffStyleAssignList::MergeStaffStyleAssignmentList(short, bool&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008370a8` | `StaffStyleAssignList::MergeStaffStyleAssignment(StaffStyleAssign const&, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10083746c` | `StaffStyleAssignList::DeleteRange(MeasRange const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008374a0` | `StaffStyleAssignList::DeleteDuration(MeasPoint const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100837710` | `StaffStyleAssignList::DeleteMeasures(MeasPoint const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100837984` | `StaffStyleAssignList::InsertDuration(MeasPoint const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100837a90` | `StaffStyleAssignList::InsertMeasures(MeasPoint const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100837b8c` | `StaffStyleAssignList::AddMeasures(MeasPoint const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100837c48` | `StaffStyleAssignList::GetMeasureRangeList(FinVector<MeasRange>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008383cc` | `StaffStyleAssignList::DeleteStaffStyleAssignmentList(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100838464` | `StaffStyleAssignList::DeleteIncident(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008384fc` | `StaffStyleAssignList::ApplyStaffStyleToParts(short, short, MeasRange const&, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008385b4` | `StaffStyleAssignList::AddStaffStyle(short, short, MeasRange, STAFFSTYLE_SCOREORPARTS, bool&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100838814` | `StaffStyleAssignList::ApplyInstChangeStaffStyle(short, short, MeasRange const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10083893c` | `StaffStyleAssignList::DeleteMatchingStylesFromParts(StaffStyleAssign const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008389cc` | `StaffStyleAssignList::DeleteMatchingStylesFromCurrentPart(short, StaffStyleAssign const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100838b74` | `StaffStyleAssignList::ResetStylesToCurrentPart(FINREGION const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100838c78` | `StaffStyleAssignList::MergeAssignListFromCurrentPart(short, short, MeasRange const&, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100838d04` | `StaffStyleAssignList::MergeAssignListBetweenParts(short, short, short, MeasRange const&, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100838de8` | `StaffStyleAssignList::ResetStylesToScore()` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100838f10` | `StaffStyleAssignList::FindInstrumentChangeForStaff(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100839060` | `StaffStyleAssignList::FindLastMeasOfInstChange(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008391d8` | `StaffStyleAssignList::FindInstrumentChange(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100839338` | `StaffStyleAssignList::FindInstrumentChangeMeasRange(short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008394f4` | `StaffStyleAssignList::FindParallelInstChangeIDs(short, FinVector<short>&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100839700` | `StaffStyleAssignList::GetInstChangeIDsForStaff(short, FinVector<short>&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x1008398c0` | `StaffStyleAssignList::StaffContainsInstChanges(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100839b60` | `StaffStyleAssignList::DeleteInstrumentChangesForStaff(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x100839d70` | `StaffStyleAssignList::ApplyInstChangeToUnchangedRanges(short, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10083a178` | `StaffStyleAssignList::UnlinkAllInstrumentsInCurrentPart(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10083a264` | `StaffStyleAssignList::UnlinkStaffInstrumentsInCurrentPart(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10083a7b0` | `StaffStyleAssignList::LinkAllInstrumentsInCurrentPart()` | method | `unknown_return_t` **slot** | none | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10083a8b0` | `StaffStyleAssignList::LinkStaffInstrumentsInCurrentPart(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [499](../../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:499` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StaffStyleAssignList.h`.

<!-- header: global/S/StaffStyleAssignList.h -->
```cpp
// Draft header for `StaffStyleAssignList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StaffStyleAssignList {
public:
    // Bases from typeinfo, not written here: FinVector<StaffStyleAssignRec> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~StaffStyleAssignList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<StaffStyleAssignRec>::SetSize(int)`
    // Constructors and destructor.
    StaffStyleAssignList(short a1);
    StaffStyleAssignList();
    StaffStyleAssignList(short a1, MeasPoint const& a2);
    StaffStyleAssignList(short a1, MeasRange const& a2, bool a3, bool a4, bool a5);
    // Methods.
    unknown_return_t AddMeasures(MeasPoint const& a1, short a2);
    unknown_return_t AddStaffStyle(short a1, short a2, MeasRange a3, STAFFSTYLE_SCOREORPARTS a4, bool& a5, bool a6);
    unknown_return_t ApplyInstChangeStaffStyle(short a1, short a2, MeasRange const& a3, bool a4);
    unknown_return_t ApplyInstChangeToUnchangedRanges(short a1, bool a2, short a3);
    unknown_return_t ApplyStaffStyleToParts(short a1, short a2, MeasRange const& a3, bool& a4);
    unknown_return_t DeleteDuration(MeasPoint const& a1, int a2);
    unknown_return_t DeleteIncident(short a1, short a2);
    unknown_return_t DeleteInstrumentChangesForStaff(short a1, bool a2);
    unknown_return_t DeleteMatchingStylesFromCurrentPart(short a1, StaffStyleAssign const& a2);
    unknown_return_t DeleteMatchingStylesFromParts(StaffStyleAssign const& a1, short a2);
    unknown_return_t DeleteMeasures(MeasPoint const& a1, short a2);
    unknown_return_t DeleteRange(MeasRange const& a1);
    unknown_return_t DeleteStaffStyleAssignmentList(short a1);
    unknown_return_t FindInstrumentChange(short a1, short a2);
    unknown_return_t FindInstrumentChangeForStaff(short a1, int a2);
    unknown_return_t FindInstrumentChangeMeasRange(short a1, short a2, short* a3);
    unknown_return_t FindLastMeasOfInstChange(short a1, short a2);
    // StaffStyleAssignList::FindParallelInstChangeIDs(short, FinVector<short>&): not declared because `FinVector` is used with inconsistent template arguments.
    // StaffStyleAssignList::GetInstChangeIDsForStaff(short, FinVector<short>&): not declared because `FinVector` is used with inconsistent template arguments.
    // StaffStyleAssignList::GetMeasureRangeList(FinVector<MeasRange>&) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t InsertDuration(MeasPoint const& a1, int a2);
    unknown_return_t InsertMeasures(MeasPoint const& a1, short a2);
    unknown_return_t LinkAllInstrumentsInCurrentPart();
    unknown_return_t LinkStaffInstrumentsInCurrentPart(short a1, short a2);
    unknown_return_t LoadStaffStyleAssignmentList(short a1);
    unknown_return_t LoadStaffStyleAssignmentList(short a1, MeasPoint const& a2);
    unknown_return_t LoadStaffStyleAssignmentList(short a1, MeasRange const& a2, bool a3, bool a4, bool a5);
    unknown_return_t MergeAssignListBetweenParts(short a1, short a2, short a3, MeasRange const& a4, bool& a5);
    unknown_return_t MergeAssignListFromCurrentPart(short a1, short a2, MeasRange const& a3, bool& a4);
    unknown_return_t MergeStaffStyleAssignment(StaffStyleAssign const& a1, bool& a2);
    unknown_return_t MergeStaffStyleAssignmentList(short a1, bool& a2) const;
    unknown_return_t ResetStylesToCurrentPart(FINREGION const& a1);
    unknown_return_t ResetStylesToScore();
    unknown_return_t SaveStaffStyleAssignmentList(short a1, bool a2);
    unknown_return_t StaffContainsInstChanges(short a1);
    unknown_return_t SwapStyleIDs(short a1, short a2, short a3, short a4);
    unknown_return_t UnlinkAllInstrumentsInCurrentPart(bool a1);
    unknown_return_t UnlinkStaffInstrumentsInCurrentPart(short a1, bool a2);
};
#pragma pack(pop)
```
