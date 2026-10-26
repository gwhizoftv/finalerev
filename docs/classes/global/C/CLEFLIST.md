# `CLEFLIST`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x102901bf0`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<CLEFENUM>` (public) | typeinfo |
| Functions | 7 in 2 file ranges | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) (6), [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) (1) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CLEFLIST::~CLEFLIST()` | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) |
| 1 | function `CLEFLIST::~CLEFLIST()` | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) |
| 2 | function `FinVector<CLEFENUM>::SetSize(int)` | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003047fc` | `CLEFLIST::~CLEFLIST()` | destructor | none | none | [171](../../../source-files/171-HPPreferencesMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:171` |
| `0x10080044c` | `CLEFLIST::CLEFLIST(short)` | constructor | none | `a1` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x100800450` | `CLEFLIST::GetNewClefListCmper()` | method | `unknown_return_t` **slot** | none | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x100800478` | `CLEFLIST::SaveClefList(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x100800640` | `CLEFLIST::LoadClefList(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x100800848` | `CLEFLIST::DeleteClefList(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |
| `0x100800894` | `CLEFLIST::SortClefList(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [485](../../../source-files/485-MarkingCategoryMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:485` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CLEFLIST.h`.

<!-- header: global/C/CLEFLIST.h -->
```cpp
// Draft header for `CLEFLIST`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CLEFLIST {
public:
    // Bases from typeinfo, not written here: FinVector<CLEFENUM> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~CLEFLIST();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<CLEFENUM>::SetSize(int)`
    // Constructors and destructor.
    CLEFLIST(short a1);
    // Methods.
    unknown_return_t DeleteClefList(short a1);
    unknown_return_t GetNewClefListCmper();
    unknown_return_t LoadClefList(short a1);
    unknown_return_t SaveClefList(short a1) const;
    unknown_return_t SortClefList(bool a1);
};
#pragma pack(pop)
```
