# `ListUtility`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 14 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 16 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 14 in 1 file range | [46](../../../source-files/046-ENIGMAMIDI.CPP.md) (14) |
| Declared in the header | 14 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×12 | 12 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×14 | 14 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000d09f4` | `ListUtility::SetListBoxSingleSelect(ECNTL)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [46](../../../source-files/046-ENIGMAMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:46` |
| `0x1000d0a58` | `ListUtility::EmptyListBox(ECNTL)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [46](../../../source-files/046-ENIGMAMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:46` |
| `0x1000d0a94` | `ListUtility::DeselectAllRowsInListBox(ECNTL)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [46](../../../source-files/046-ENIGMAMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:46` |
| `0x1000d0ad0` | `ListUtility::GetListBoxSelectionCount(ECNTL)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [46](../../../source-files/046-ENIGMAMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:46` |
| `0x1000d0b0c` | `ListUtility::GetListBoxTopItem(ECNTL)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [46](../../../source-files/046-ENIGMAMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:46` |
| `0x1000d0b48` | `ListUtility::GetListBoxBottomItem(ECNTL)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [46](../../../source-files/046-ENIGMAMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:46` |
| `0x1000d0b84` | `ListUtility::SetListBoxTopItem(ECNTL, int)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [46](../../../source-files/046-ENIGMAMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:46` |
| `0x1000d0bd0` | `ListUtility::GetListBoxSelection(ECNTL)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [46](../../../source-files/046-ENIGMAMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:46` |
| `0x1000d0c14` | `ListUtility::SetListBoxSelection(ECNTL, int)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [46](../../../source-files/046-ENIGMAMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:46` |
| `0x1000d0c60` | `ListUtility::GetRowCount(ECNTL)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [46](../../../source-files/046-ENIGMAMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:46` |
| `0x1000d0c9c` | `ListUtility::AddNSImage(ECNTL, short)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [46](../../../source-files/046-ENIGMAMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:46` |
| `0x1000d0d28` | `ListUtility::GetListBoxItemData(ECNTL, short)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [46](../../../source-files/046-ENIGMAMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:46` |
| `0x1000d0d90` | `ListUtility::Update(ECNTL)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [46](../../../source-files/046-ENIGMAMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:46` |
| `0x1000d0df0` | `ListUtility::ForceVisibleRowCount(ECNTL, short)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [46](../../../source-files/046-ENIGMAMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:46` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/L/ListUtility.h`.

<!-- header: global/L/ListUtility.h -->
```cpp
// Draft header for `ListUtility`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ListUtility {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    // Methods.
    unknown_return_t AddNSImage(ECNTL a1, short a2);
    unknown_return_t DeselectAllRowsInListBox(ECNTL a1);
    unknown_return_t EmptyListBox(ECNTL a1);
    unknown_return_t ForceVisibleRowCount(ECNTL a1, short a2);
    unknown_return_t GetListBoxBottomItem(ECNTL a1);
    unknown_return_t GetListBoxItemData(ECNTL a1, short a2);
    unknown_return_t GetListBoxSelection(ECNTL a1);
    unknown_return_t GetListBoxSelectionCount(ECNTL a1);
    unknown_return_t GetListBoxTopItem(ECNTL a1);
    unknown_return_t GetRowCount(ECNTL a1);
    unknown_return_t SetListBoxSelection(ECNTL a1, int a2);
    unknown_return_t SetListBoxSingleSelect(ECNTL a1);
    unknown_return_t SetListBoxTopItem(ECNTL a1, int a2);
    unknown_return_t Update(ECNTL a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ListUtility, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ListUtility, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
