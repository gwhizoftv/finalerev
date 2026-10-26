# `MarkingCategory::MarkingCategoryBase`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 36 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 1 file range | [405](../../../source-files/405-MarkingCategories.cpp.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x000e` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0016` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x001e` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x001e` **slot** | observed accesses |
| `0x0022` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006d5308` | `MarkingCategory::MarkingCategoryBase::MarkingCategoryBase()` | constructor | none | none | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d532c` | `MarkingCategory::MarkingCategoryBase::LoadMarkingCategoryBase(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d53a4` | `MarkingCategory::MarkingCategoryBase::ReadLibData(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5518` | `MarkingCategory::MarkingCategoryBase::WriteLibData(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d5668` | `MarkingCategory::MarkingCategoryBase::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |
| `0x1006d56dc` | `MarkingCategory::MarkingCategoryBase::SaveMarkingCategoryBase(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [405](../../../source-files/405-MarkingCategories.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:405` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MarkingCategory.MarkingCategoryBase.h`.

<!-- header: global/M/MarkingCategory.MarkingCategoryBase.h -->
```cpp
// Draft header for `MarkingCategory::MarkingCategoryBase`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/M/MarkingCategory.h"

#pragma pack(push, 1)
class MarkingCategory::MarkingCategoryBase {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[14];
    int64_t field_0x000e;  // +0xe, 8 bytes, observed accesses
    int64_t field_0x0016;  // +0x16, 8 bytes, observed accesses
    int32_t field_0x001e;  // +0x1e, 4 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    // Constructors and destructor.
    MarkingCategoryBase();
    // Methods.
    unknown_return_t LoadMarkingCategoryBase(short a1);
    unknown_return_t ReadLibData(LIBFILE& a1);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveMarkingCategoryBase(short a1) const;
    unknown_return_t WriteLibData(LIBFILE& a1) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MarkingCategory::MarkingCategoryBase, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(MarkingCategory::MarkingCategoryBase, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(MarkingCategory::MarkingCategoryBase, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(MarkingCategory::MarkingCategoryBase, field_0x0022) == 0x22, "");
#pragma clang diagnostic pop
```
