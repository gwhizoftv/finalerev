# `SelectionList`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 38 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 7 in 2 file ranges | [616](../../../source-files/616-USTROTS.CPP.md) (6), [566](../../../source-files/566-XSELGRP.CPP.md) (1) |
| Declared in the header | 6 functions; 1 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0020` | 4 | read 4×7; write 4×4 | 6 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0024` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0024` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10097be54` | `SelectionList::~SelectionList()` | destructor | none | none | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x100a89900` | `SelectionList::IncrementCurrentSelection()` | method | `unknown_return_t` **slot** | none | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a89990` | `SelectionList::DecrementCurrentSelection()` | method | `unknown_return_t` **slot** | none | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8aee4` | `SelectionList::SelectCurrentObjectGuts(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c10c` | `SelectionList::ClearSelectionRegionIfNeeded() const` | method | `unknown_return_t` **slot** | none | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c244` | `SelectionList::SetupWithNewHitList(short, FinVector<edraw::HitList_Item> const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c4bc` | `SelectionList::ReplaceSelection(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SelectionList.h`.

<!-- header: global/S/SelectionList.h -->
```cpp
// Draft header for `SelectionList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SelectionList {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t unknown_0x0008[24];
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses
    // Constructors and destructor.
    ~SelectionList();
    // Methods.
    unknown_return_t ClearSelectionRegionIfNeeded() const;
    unknown_return_t DecrementCurrentSelection();
    unknown_return_t IncrementCurrentSelection();
    unknown_return_t ReplaceSelection(edraw::HitList_Item const& a1);
    unknown_return_t SelectCurrentObjectGuts(bool a1);
    // SelectionList::SetupWithNewHitList(short, FinVector<edraw::HitList_Item> const&, int): not declared because `FinVector` is used with inconsistent template arguments.
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SelectionList, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(SelectionList, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(SelectionList, field_0x0024) == 0x24, "");
#pragma clang diagnostic pop
```
