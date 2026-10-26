# `MeasExprAlign`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 16 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [153](../../../source-files/153-DRAWDYNA.CPP.md) (4) |
| Declared in the header | 1 functions; 3 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×2 | 2 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x000c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002cb860` | `MeasExprAlign::CalcExpressionXPos(edraw::IMTRACKER const&, FinVector<edraw::ENTREPORT> const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [153](../../../source-files/153-DRAWDYNA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002cb8d0` | `MeasExprAlign::CalcExpressionXPos(int, int, double, int, short, int, FinVector<edraw::ENTREPORT> const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [153](../../../source-files/153-DRAWDYNA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002ccf00` | `MeasExprAlign::CalcExpressionYPos(short, short, int, int, FinVector<edraw::ENTREPORT> const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [153](../../../source-files/153-DRAWDYNA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:153` |
| `0x1002cd728` | `MeasExprAlign::IsEDUBased() const` | method | `unknown_return_t` **slot** | none | [153](../../../source-files/153-DRAWDYNA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:153` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MeasExprAlign.h`.

<!-- header: global/M/MeasExprAlign.h -->
```cpp
// Draft header for `MeasExprAlign`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MeasExprAlign {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    uint8_t unknown_0x0004[4];
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    uint8_t unknown_0x000a[2];
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses
    // Methods.
    // MeasExprAlign::CalcExpressionXPos(edraw::IMTRACKER const&, FinVector<edraw::ENTREPORT> const&) const: not declared because `FinVector` is used with inconsistent template arguments.
    // MeasExprAlign::CalcExpressionXPos(int, int, double, int, short, int, FinVector<edraw::ENTREPORT> const&) const: not declared because `FinVector` is used with inconsistent template arguments.
    // MeasExprAlign::CalcExpressionYPos(short, short, int, int, FinVector<edraw::ENTREPORT> const&) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t IsEDUBased() const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MeasExprAlign, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MeasExprAlign, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(MeasExprAlign, field_0x000c) == 0xc, "");
#pragma clang diagnostic pop
```
