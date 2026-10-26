# `STAFFSTYLELIST`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e8b60`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<STYLEASSIGNSTUFF>` (public) | typeinfo |
| Functions | 13 in 1 file range | [235](../../../source-files/235-StaffToolUtil.cpp.md) (13) |
| Declared in the header | 13 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinVector<STYLEASSIGNSTUFF>::~FinVector()` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |
| 1 | function `FinVector<STYLEASSIGNSTUFF>::~FinVector()` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |
| 2 | function `FinVector<STYLEASSIGNSTUFF>::SetSize(int)` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10040defc` | `STAFFSTYLELIST::~STAFFSTYLELIST()` | destructor | none | none | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040e0e0` | `STAFFSTYLELIST::BuildStaffStyleList()` | method | `unknown_return_t` **slot** | none | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040eda4` | `STAFFSTYLELIST::EraseStaffStyleList(bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040ee94` | `STAFFSTYLELIST::DrawStaffStyleList(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040eedc` | `STAFFSTYLELIST::DrawStaffStyleListGuts(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040f794` | `STAFFSTYLELIST::Select(TM_MOUSECLICK_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040f9e8` | `STAFFSTYLELIST::IsSomethingSelected() const` | method | `unknown_return_t` **slot** | none | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040fa4c` | `STAFFSTYLELIST::Deselect()` | method | `unknown_return_t` **slot** | none | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040fabc` | `STAFFSTYLELIST::HitTest(TM_MOUSECLICK_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040fcd4` | `STAFFSTYLELIST::HitTest(TM_MOUSECLICK_DATA const&, StaffStyleAssign&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040ff00` | `STAFFSTYLELIST::GetFirstSelectedStyle()` | method | `unknown_return_t` **slot** | none | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040ff44` | `STAFFSTYLELIST::ResetSelectedStylesToCurrentPart()` | method | `unknown_return_t` **slot** | none | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10040ffe4` | `STAFFSTYLELIST::DeleteSelectedStyles(STAFFSTYLE_SCOREORPARTS)` | method | `unknown_return_t` **slot** | `a1` **slots** | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc0660` | `STAFFSTYLELIST::showInstrumentStyleBars` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/STAFFSTYLELIST.h`.

<!-- header: global/S/STAFFSTYLELIST.h -->
```cpp
// Draft header for `STAFFSTYLELIST`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class STAFFSTYLELIST {
public:
    // Bases from typeinfo, not written here: FinVector<STYLEASSIGNSTUFF> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~STAFFSTYLELIST();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<STYLEASSIGNSTUFF>::SetSize(int)`
    // Methods.
    unknown_return_t BuildStaffStyleList();
    unknown_return_t DeleteSelectedStyles(STAFFSTYLE_SCOREORPARTS a1);
    unknown_return_t Deselect();
    unknown_return_t DrawStaffStyleList(bool a1, bool a2);
    unknown_return_t DrawStaffStyleListGuts(bool a1, bool a2);
    unknown_return_t EraseStaffStyleList(bool a1, bool a2) const;
    unknown_return_t GetFirstSelectedStyle();
    unknown_return_t HitTest(TM_MOUSECLICK_DATA const& a1);
    unknown_return_t HitTest(TM_MOUSECLICK_DATA const& a1, StaffStyleAssign& a2);
    unknown_return_t IsSomethingSelected() const;
    unknown_return_t ResetSelectedStylesToCurrentPart();
    unknown_return_t Select(TM_MOUSECLICK_DATA const& a1);
    // Static members.
    static int64_t showInstrumentStyleBars;  // 8 bytes at most, at `0x102bc0660`
};
#pragma pack(pop)
```
