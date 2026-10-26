# `MeasNumbRegion_PreFin2010b23`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x000c` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x005e` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x005e` **slot** | observed accesses |
| `0x0068` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100762a78` | `MeasNumbRegion_PreFin2010b23::GetMeasureNumberStyle() const` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100762b10` | `MeasNumbRegion_PreFin2010b23::GetMeasureNumberTimeStyle(bool&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100762b40` | `MeasNumbRegion_PreFin2010b23::GetShowInViewStyle(ViewStyle) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100762bac` | `MeasNumbRegion_PreFin2010b23::GetShowInViewStyle() const` | method | `unknown_return_t` **slot** | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MeasNumbRegion_PreFin2010b23.h`.

<!-- header: global/M/MeasNumbRegion_PreFin2010b23.h -->
```cpp
// Draft header for `MeasNumbRegion_PreFin2010b23`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MeasNumbRegion_PreFin2010b23 {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[12];
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    uint8_t unknown_0x0010[78];
    int16_t field_0x005e;  // +0x5e, 2 bytes, observed accesses
    uint8_t unknown_0x0060[8];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Methods.
    unknown_return_t GetMeasureNumberStyle() const;
    unknown_return_t GetMeasureNumberTimeStyle(bool& a1) const;
    unknown_return_t GetShowInViewStyle() const;
    unknown_return_t GetShowInViewStyle(ViewStyle a1) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MeasNumbRegion_PreFin2010b23, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(MeasNumbRegion_PreFin2010b23, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(MeasNumbRegion_PreFin2010b23, field_0x005e) == 0x5e, "");
static_assert(__builtin_offsetof(MeasNumbRegion_PreFin2010b23, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
