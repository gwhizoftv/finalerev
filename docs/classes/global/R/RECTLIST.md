# `RECTLIST`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e06f0`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<ERECT>` (public) | typeinfo |
| Functions | 5 in 1 file range | [162](../../../source-files/162-AudioClip.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `RECTLIST::~RECTLIST()` | [162](../../../source-files/162-AudioClip.cpp.md) |
| 1 | function `RECTLIST::~RECTLIST()` | [162](../../../source-files/162-AudioClip.cpp.md) |
| 2 | function `FinVector<ERECT>::SetSize(int)` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002ed53c` | `RECTLIST::RECTLIST()` | constructor | none | none | [162](../../../source-files/162-AudioClip.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ed550` | `RECTLIST::~RECTLIST()` | destructor | none | none | [162](../../../source-files/162-AudioClip.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ed5d0` | `RECTLIST::SectRect(ERECT const&, ERECT*, int*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [162](../../../source-files/162-AudioClip.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ed700` | `RECTLIST::DrawRectList(EDIT_TEXT_BLOCK const&, int, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [162](../../../source-files/162-AudioClip.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:162` |
| `0x1002ed864` | `RECTLIST::GetRectXRange(int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [162](../../../source-files/162-AudioClip.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:162` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/RECTLIST.h`.

<!-- header: global/R/RECTLIST.h -->
```cpp
// Draft header for `RECTLIST`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class RECTLIST {
public:
    // Bases from typeinfo, not written here: FinVector<ERECT> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~RECTLIST();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<ERECT>::SetSize(int)`
    // Constructors and destructor.
    RECTLIST();
    // Methods.
    unknown_return_t DrawRectList(EDIT_TEXT_BLOCK const& a1, int a2, bool a3, short a4);
    unknown_return_t GetRectXRange(int& a1, int& a2) const;
    unknown_return_t SectRect(ERECT const& a1, ERECT* a2, int* a3);
};
#pragma pack(pop)
```
