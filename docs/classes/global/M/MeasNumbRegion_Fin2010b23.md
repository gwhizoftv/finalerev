# `MeasNumbRegion_Fin2010b23`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 244 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 25 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 32×1; write 4×1; write 16×1 | 1 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x000a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0010` | 2 | write 2×1; write 32×1 | 1 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0022` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x003a` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x003a` **slot** | observed accesses |
| `0x0042` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0042` **slot** | observed accesses |
| `0x004a` | 2 | read 16×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x004a` **slot** | observed accesses |
| `0x004c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x004e` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x004e` **slot** | observed accesses |
| `0x0050` | 2 | write 2×1; write 32×1 | 1 | `int16_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0052` | 2 | write 2×2 | 1 | `int16_t` **slot** | `field_0x0052` **slot** | observed accesses |
| `0x0054` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0054` **slot** | observed accesses |
| `0x0056` | 2 | read 2×2; write 2×4 | 1 | `int16_t` **slot** | `field_0x0056` **slot** | observed accesses |
| `0x0058` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x00b0` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x00b0` **slot** | observed accesses |
| `0x00b4` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x00b4` **slot** | observed accesses |
| `0x00b6` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x00b6` **slot** | observed accesses |
| `0x00b8` | 4 | write 2×1; write 4×4 | 2 | `int32_t` **slot** | `field_0x00b8` **slot** | observed accesses |
| `0x00bc` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x00bc` **slot** | observed accesses |
| `0x00ee` | 2 | read 2×8; write 2×3 | 3 | `int16_t` **slot** | `field_0x00ee` **slot** | observed accesses |
| `0x00f0` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x00f0` **slot** | observed accesses |
| `0x00f2` | 2 | read 2×4; write 2×1 | 2 | `int16_t` **slot** | `field_0x00f2` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100762c5c` | `MeasNumbRegion_Fin2010b23::MeasNumbRegion_Fin2010b23(MeasNumbRegion_PreFin2010b23 const&)` | constructor | none | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100762f4c` | `MeasNumbRegion_Fin2010b23::SetPrefix(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100762f54` | `MeasNumbRegion_Fin2010b23::SetSuffix(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100762f5c` | `MeasNumbRegion_Fin2010b23::SetMeasureNumberStyle(MN_STYLE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076300c` | `MeasNumbRegion_Fin2010b23::SetMeasureNumberTimeStyle(MN_TIME_STYLE, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MeasNumbRegion_Fin2010b23.h`.

<!-- header: global/M/MeasNumbRegion_Fin2010b23.h -->
```cpp
// Draft header for `MeasNumbRegion_Fin2010b23`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MeasNumbRegion_Fin2010b23 {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int32_t field_0x0006;  // +0x6, 4 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    uint8_t unknown_0x0012[16];
    int64_t field_0x0022;  // +0x22, 8 bytes, observed accesses
    uint8_t unknown_0x002a[16];
    int64_t field_0x003a;  // +0x3a, 8 bytes, observed accesses
    int64_t field_0x0042;  // +0x42, 8 bytes, observed accesses
    int16_t field_0x004a;  // +0x4a, 2 bytes, observed accesses
    int16_t field_0x004c;  // +0x4c, 2 bytes, observed accesses
    int16_t field_0x004e;  // +0x4e, 2 bytes, observed accesses
    int16_t field_0x0050;  // +0x50, 2 bytes, observed accesses
    int16_t field_0x0052;  // +0x52, 2 bytes, observed accesses
    int16_t field_0x0054;  // +0x54, 2 bytes, observed accesses
    int16_t field_0x0056;  // +0x56, 2 bytes, observed accesses
    int16_t field_0x0058;  // +0x58, 2 bytes, observed accesses
    uint8_t unknown_0x005a[86];
    int32_t field_0x00b0;  // +0xb0, 4 bytes, observed accesses
    int16_t field_0x00b4;  // +0xb4, 2 bytes, observed accesses
    int16_t field_0x00b6;  // +0xb6, 2 bytes, observed accesses
    int32_t field_0x00b8;  // +0xb8, 4 bytes, observed accesses
    int16_t field_0x00bc;  // +0xbc, 2 bytes, observed accesses
    uint8_t unknown_0x00be[48];
    int16_t field_0x00ee;  // +0xee, 2 bytes, observed accesses
    int16_t field_0x00f0;  // +0xf0, 2 bytes, observed accesses
    int16_t field_0x00f2;  // +0xf2, 2 bytes, observed accesses
    // Constructors and destructor.
    MeasNumbRegion_Fin2010b23(MeasNumbRegion_PreFin2010b23 const& a1);
    // Methods.
    unknown_return_t SetMeasureNumberStyle(MN_STYLE a1);
    unknown_return_t SetMeasureNumberTimeStyle(MN_TIME_STYLE a1, bool a2);
    unknown_return_t SetPrefix(char const* a1);
    unknown_return_t SetSuffix(char const* a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MeasNumbRegion_Fin2010b23, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MeasNumbRegion_Fin2010b23, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(MeasNumbRegion_Fin2010b23, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(MeasNumbRegion_Fin2010b23, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(MeasNumbRegion_Fin2010b23, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(MeasNumbRegion_Fin2010b23, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(MeasNumbRegion_Fin2010b23, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(MeasNumbRegion_Fin2010b23, field_0x003a) == 0x3a, "");
static_assert(__builtin_offsetof(MeasNumbRegion_Fin2010b23, field_0x0042) == 0x42, "");
static_assert(__builtin_offsetof(MeasNumbRegion_Fin2010b23, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(MeasNumbRegion_Fin2010b23, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(MeasNumbRegion_Fin2010b23, field_0x004e) == 0x4e, "");
static_assert(__builtin_offsetof(MeasNumbRegion_Fin2010b23, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(MeasNumbRegion_Fin2010b23, field_0x0052) == 0x52, "");
static_assert(__builtin_offsetof(MeasNumbRegion_Fin2010b23, field_0x0054) == 0x54, "");
static_assert(__builtin_offsetof(MeasNumbRegion_Fin2010b23, field_0x0056) == 0x56, "");
static_assert(__builtin_offsetof(MeasNumbRegion_Fin2010b23, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(MeasNumbRegion_Fin2010b23, field_0x00b0) == 0xb0, "");
static_assert(__builtin_offsetof(MeasNumbRegion_Fin2010b23, field_0x00b4) == 0xb4, "");
static_assert(__builtin_offsetof(MeasNumbRegion_Fin2010b23, field_0x00b6) == 0xb6, "");
static_assert(__builtin_offsetof(MeasNumbRegion_Fin2010b23, field_0x00b8) == 0xb8, "");
static_assert(__builtin_offsetof(MeasNumbRegion_Fin2010b23, field_0x00bc) == 0xbc, "");
static_assert(__builtin_offsetof(MeasNumbRegion_Fin2010b23, field_0x00ee) == 0xee, "");
static_assert(__builtin_offsetof(MeasNumbRegion_Fin2010b23, field_0x00f0) == 0xf0, "");
static_assert(__builtin_offsetof(MeasNumbRegion_Fin2010b23, field_0x00f2) == 0xf2, "");
#pragma clang diagnostic pop
```
