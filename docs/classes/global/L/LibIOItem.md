# `LibIOItem`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | template instantiation 2, constructor 1, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 64 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 3 file ranges | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) (2), [463](../../../source-files/463-LyricOptions.cpp.md) (1), [603](../../../source-files/603-GridGuideOptions.cpp.md) (1) |
| Declared in the header | 2 functions; 2 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0018` | 8 | read 8×5; write 8×4 | 4 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0038` | 8 | read 8×5; write 8×4 | 4 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007ad4c8` | `LibIOItem::LibIOItem<FinUString>(FinUString, unsigned long)` | template instantiation | `unknown_return_t` **slot** | `a1`, `a2` **slots** (not declared: it is an instantiation of a member template) | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x100a4f0d8` | `LibIOItem::LibIOItem<GuideList>(GuideList, unsigned long)` | template instantiation | `unknown_return_t` **slot** | `a1`, `a2` **slots** (not declared: it is an instantiation of a member template) | [603](../../../source-files/603-GridGuideOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:603` |
| `0x100ab7308` | `LibIOItem::LibIOItem(unsigned long, unsigned long)` | constructor | none | `a1`, `a2` **slots** | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:622` |
| `0x100ab79c8` | `LibIOItem::~LibIOItem()` | destructor | none | none | [622](../../../source-files/622-AugmentationDotOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:622` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/L/LibIOItem.h`.

<!-- header: global/L/LibIOItem.h -->
```cpp
// Draft header for `LibIOItem`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class LibIOItem {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[24];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t unknown_0x0020[24];
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    // Constructors and destructor.
    LibIOItem(unsigned long a1, unsigned long a2);
    ~LibIOItem();
    // Methods.
    // LibIOItem::LibIOItem<FinUString>(FinUString, unsigned long): not declared because it is an instantiation of a member template.
    // LibIOItem::LibIOItem<GuideList>(GuideList, unsigned long): not declared because it is an instantiation of a member template.
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(LibIOItem, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(LibIOItem, field_0x0038) == 0x38, "");
#pragma clang diagnostic pop
```
