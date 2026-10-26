# `IULIST`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 33, constructor 3, destructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 40 bytes (allocation) | `operator new(40)` before its constructor |
| Polymorphic | yes: vtable `0x10290b870`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<INSTUSED>` (public) | typeinfo |
| Functions | 37 in 2 file ranges | [275](../../../source-files/275-MMROTS.CPP.md) (36), [561](../../../source-files/561-SEROTS.CPP.md) (1) |
| Declared in the header | 34 functions; 3 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `IULIST::~IULIST()` | [561](../../../source-files/561-SEROTS.CPP.md) |
| 1 | function `IULIST::~IULIST()` | [561](../../../source-files/561-SEROTS.CPP.md) |
| 2 | function `FinVector<INSTUSED>::SetSize(int)` | [16](../../../source-files/016-StudioView.mm.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004a35f0` | `IULIST::IULIST(unsigned short)` | constructor | none | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a3658` | `IULIST::LoadIUlist(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a377c` | `IULIST::IULIST(IULIST const&)` | constructor | none | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a37d0` | `IULIST::operator=(IULIST const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a3814` | `IULIST::Exist(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a3824` | `IULIST::Sweep(unsigned short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a3890` | `IULIST::SweepBack(unsigned short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a38e8` | `IULIST::LoadIUlistPart(unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a3a10` | `IULIST::SaveIUlist() const` | method | `unknown_return_t` **slot** | none | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a3a1c` | `IULIST::SaveIUlist(unsigned short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a3b68` | `IULIST::GetInstFromIUSlot(short, IU_TRACK_TYPE, INSTUSED*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a3c10` | `IULIST::SetInstUsed(short, INSTUSED const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a3c70` | `IULIST::GetIUSlotFromInst(short, IU_TRACK_TYPE, INSTUSED*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a3d3c` | `IULIST::SortByDistanceFromTop()` | method | `unknown_return_t` **slot** | none | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a3e40` | `IULIST::ResetDistanceFromTopValues()` | method | `unknown_return_t` **slot** | none | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a3eac` | `IULIST::GetTopStaffDistanceFromTop() const` | method | `unknown_return_t` **slot** | none | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a3f04` | `IULIST::GetBottomStaffRefLine(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a402c` | `IULIST::GetStaffSystemBottom(short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a41a0` | `IULIST::GetInstAtVertPos(int, IU_TRACK_TYPE*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a427c` | `IULIST::CountInstruments(IU_TRACK_TYPE) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a43b4` | `IULIST::InsertIU(short, INSTUSED const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a4718` | `IULIST::AppendIU(INSTUSED const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a480c` | `IULIST::GetDistanceFromTopStaffLineAbove(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a4878` | `IULIST::SetDistanceFromTopStaffLineAbove(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a48dc` | `IULIST::GetDistanceToTopStaffLineBelow(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a493c` | `IULIST::ShowInst(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a4be0` | `IULIST::GetSlotBeforeHiddenStaff(short, IULIST const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a4c60` | `IULIST::GetSlotAfterHiddenStaff(short, IULIST const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a4cf4` | `IULIST::GetDistanceFromTop(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a4d3c` | `IULIST::SetDistanceFromTop(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a4dcc` | `IULIST::AlterDistances(int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a4e24` | `IULIST::GetAlterDistanceMaxValues(short, short, int&, int&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a4fa0` | `IULIST::ConvertSlotToMasterSlot(short, IULIST const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a507c` | `IULIST::GetInstrumentIDList(FinVector<int>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a5138` | `IULIST::GetLinkedPartsForInst(short, bool, FinVector<short>&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004a52e8` | `IULIST::GetVoicedLinkedPartsForInst(short, FinVector<short>&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x100959200` | `IULIST::~IULIST()` | destructor | none | none | [561](../../../source-files/561-SEROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:561` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/IULIST.h`.

<!-- header: global/I/IULIST.h -->
```cpp
// Draft header for `IULIST`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class IULIST {
public:
    // Bases from typeinfo, not written here: FinVector<INSTUSED> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~IULIST();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<INSTUSED>::SetSize(int)`
    // Constructors and destructor.
    IULIST(unsigned short a1);
    IULIST(IULIST const& a1);
    // Methods.
    unknown_return_t AlterDistances(int a1, short a2, short a3);
    unknown_return_t AppendIU(INSTUSED const& a1);
    unknown_return_t ConvertSlotToMasterSlot(short a1, IULIST const* a2) const;
    unknown_return_t CountInstruments(IU_TRACK_TYPE a1) const;
    unknown_return_t Exist(unsigned short a1);
    unknown_return_t GetAlterDistanceMaxValues(short a1, short a2, int& a3, int& a4, bool a5);
    unknown_return_t GetBottomStaffRefLine(bool a1) const;
    unknown_return_t GetDistanceFromTop(short a1) const;
    unknown_return_t GetDistanceFromTopStaffLineAbove(short a1) const;
    unknown_return_t GetDistanceToTopStaffLineBelow(short a1) const;
    unknown_return_t GetIUSlotFromInst(short a1, IU_TRACK_TYPE a2, INSTUSED* a3) const;
    unknown_return_t GetInstAtVertPos(int a1, IU_TRACK_TYPE* a2) const;
    unknown_return_t GetInstFromIUSlot(short a1, IU_TRACK_TYPE a2, INSTUSED* a3) const;
    // IULIST::GetInstrumentIDList(FinVector<int>&) const: not declared because `FinVector` is used with inconsistent template arguments.
    // IULIST::GetLinkedPartsForInst(short, bool, FinVector<short>&): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t GetSlotAfterHiddenStaff(short a1, IULIST const& a2) const;
    unknown_return_t GetSlotBeforeHiddenStaff(short a1, IULIST const& a2) const;
    unknown_return_t GetStaffSystemBottom(short a1, bool a2) const;
    unknown_return_t GetTopStaffDistanceFromTop() const;
    // IULIST::GetVoicedLinkedPartsForInst(short, FinVector<short>&): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t InsertIU(short a1, INSTUSED const& a2);
    unknown_return_t LoadIUlist(unsigned short a1);
    unknown_return_t LoadIUlistPart(unsigned short a1, short a2);
    unknown_return_t ResetDistanceFromTopValues();
    unknown_return_t SaveIUlist() const;
    unknown_return_t SaveIUlist(unsigned short a1, bool a2) const;
    unknown_return_t SetDistanceFromTop(short a1, int a2);
    unknown_return_t SetDistanceFromTopStaffLineAbove(short a1, int a2);
    unknown_return_t SetInstUsed(short a1, INSTUSED const& a2);
    unknown_return_t ShowInst(short a1, short a2);
    unknown_return_t SortByDistanceFromTop();
    unknown_return_t Sweep(unsigned short& a1);
    unknown_return_t SweepBack(unsigned short& a1);
    unknown_return_t operator=(IULIST const& a1);
};
#pragma pack(pop)
```
