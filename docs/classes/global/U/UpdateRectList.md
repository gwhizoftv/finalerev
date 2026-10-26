# `UpdateRectList`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e8c58`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<EHRECT>` (public) | typeinfo |
| Functions | 6 in 2 file ranges | [308](../../../source-files/308-DELTGFEN.CPP.md) (5), [235](../../../source-files/235-StaffToolUtil.cpp.md) (1) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `UpdateRectList::~UpdateRectList()` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |
| 1 | function `UpdateRectList::~UpdateRectList()` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |
| 2 | function `FinVector<EHRECT>::SetSize(int)` | [27](../../../source-files/027-MusView.mm.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004220c4` | `UpdateRectList::~UpdateRectList()` | destructor | none | none | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10055a928` | `UpdateRectList::AddRect(EHRECT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055b170` | `UpdateRectList::AddRect(Efix32BoundRect const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055b378` | `UpdateRectList::GetRect(int, EHRECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055b3a8` | `UpdateRectList::MergeRect(Efix32BoundRect const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055b5b0` | `UpdateRectList::MergeRect(EHRECT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/UpdateRectList.h`.

<!-- header: global/U/UpdateRectList.h -->
```cpp
// Draft header for `UpdateRectList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class UpdateRectList {
public:
    // Bases from typeinfo, not written here: FinVector<EHRECT> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~UpdateRectList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<EHRECT>::SetSize(int)`
    // Methods.
    unknown_return_t AddRect(EHRECT const& a1);
    unknown_return_t AddRect(Efix32BoundRect const& a1);
    unknown_return_t GetRect(int a1, EHRECT& a2) const;
    unknown_return_t MergeRect(EHRECT const& a1);
    unknown_return_t MergeRect(Efix32BoundRect const& a1);
};
#pragma pack(pop)
```
