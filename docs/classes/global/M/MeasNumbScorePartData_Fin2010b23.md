# `MeasNumbScorePartData_Fin2010b23`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 90 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 8 in 2 file ranges | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) (7), [147](../../../source-files/147-MarkupMaps.cpp.md) (1) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 16 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×2; write 2×1 | 1 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0022` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x003a` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x003a` **slot** | observed accesses |
| `0x0042` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0042` **slot** | observed accesses |
| `0x004a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x004a` **slot** | observed accesses |
| `0x004c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x004e` | 4 | write 2×1; write 4×1 | 1 | `int32_t` **slot** | `field_0x004e` **slot** | observed accesses |
| `0x0052` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0052` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10028f8f0` | `MeasNumbScorePartData_Fin2010b23::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [147](../../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10075f0a4` | `MeasNumbScorePartData_Fin2010b23::MeasNumbScorePartData_Fin2010b23(MeasNumbScorePartData const&)` | constructor | none | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100763054` | `MeasNumbScorePartData_Fin2010b23::SetStartAlign(HRZALIGN)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100763064` | `MeasNumbScorePartData_Fin2010b23::SetMultipleAlign(HRZALIGN)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076307c` | `MeasNumbScorePartData_Fin2010b23::SetMMRestAlign(HRZALIGN)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100763094` | `MeasNumbScorePartData_Fin2010b23::SetStartJustify(JUSTIFY)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007630ac` | `MeasNumbScorePartData_Fin2010b23::SetMultipleJustify(JUSTIFY)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007630c4` | `MeasNumbScorePartData_Fin2010b23::SetMMRestJustify(JUSTIFY)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MeasNumbScorePartData_Fin2010b23.h`.

<!-- header: global/M/MeasNumbScorePartData_Fin2010b23.h -->
```cpp
// Draft header for `MeasNumbScorePartData_Fin2010b23`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MeasNumbScorePartData_Fin2010b23 {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    uint8_t unknown_0x0012[16];
    int64_t field_0x0022;  // +0x22, 8 bytes, observed accesses
    uint8_t unknown_0x002a[16];
    int64_t field_0x003a;  // +0x3a, 8 bytes, observed accesses
    int64_t field_0x0042;  // +0x42, 8 bytes, observed accesses
    int16_t field_0x004a;  // +0x4a, 2 bytes, observed accesses
    int16_t field_0x004c;  // +0x4c, 2 bytes, observed accesses
    int32_t field_0x004e;  // +0x4e, 4 bytes, observed accesses
    int64_t field_0x0052;  // +0x52, 8 bytes, observed accesses
    // Constructors and destructor.
    MeasNumbScorePartData_Fin2010b23(MeasNumbScorePartData const& a1);
    // Methods.
    unknown_return_t ReverseBytes();
    unknown_return_t SetMMRestAlign(HRZALIGN a1);
    unknown_return_t SetMMRestJustify(JUSTIFY a1);
    unknown_return_t SetMultipleAlign(HRZALIGN a1);
    unknown_return_t SetMultipleJustify(JUSTIFY a1);
    unknown_return_t SetStartAlign(HRZALIGN a1);
    unknown_return_t SetStartJustify(JUSTIFY a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MeasNumbScorePartData_Fin2010b23, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData_Fin2010b23, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData_Fin2010b23, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData_Fin2010b23, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData_Fin2010b23, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData_Fin2010b23, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData_Fin2010b23, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData_Fin2010b23, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData_Fin2010b23, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData_Fin2010b23, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData_Fin2010b23, field_0x003a) == 0x3a, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData_Fin2010b23, field_0x0042) == 0x42, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData_Fin2010b23, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData_Fin2010b23, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData_Fin2010b23, field_0x004e) == 0x4e, "");
static_assert(__builtin_offsetof(MeasNumbScorePartData_Fin2010b23, field_0x0052) == 0x52, "");
#pragma clang diagnostic pop
```
