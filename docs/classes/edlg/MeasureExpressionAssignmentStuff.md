# `edlg::MeasureExpressionAssignmentStuff`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 70 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [621](../../source-files/621-DYEXPASG.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0032` | 2 | read 2×11; write 2×2 | 3 | `int16_t` **slot** | `field_0x0032` **slot** | observed accesses |
| `0x0040` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0042` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0042` **slot** | observed accesses |
| `0x0044` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0044` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100ab54e8` | `edlg::MeasureExpressionAssignmentStuff::SetPlayLayerPopupValue()` | method | `unknown_return_t` **slot** | none | [621](../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100ab5508` | `edlg::MeasureExpressionAssignmentStuff::GetPlayLayerPopupValue()` | method | `unknown_return_t` **slot** | none | [621](../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100ab55c0` | `edlg::MeasureExpressionAssignmentStuff::GetScorePartsPopupValue()` | method | `unknown_return_t` **slot** | none | [621](../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100ab5628` | `edlg::MeasureExpressionAssignmentStuff::GetHorzEDUs() const` | method | `unknown_return_t` **slot** | none | [621](../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100ab56c4` | `edlg::MeasureExpressionAssignmentStuff::SetHorzEDUValue(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [621](../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:621` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/MeasureExpressionAssignmentStuff.h`.

<!-- header: edlg/MeasureExpressionAssignmentStuff.h -->
```cpp
// Draft header for `edlg::MeasureExpressionAssignmentStuff`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class MeasureExpressionAssignmentStuff {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[26];
    int16_t field_0x0032;  // +0x32, 2 bytes, observed accesses
    uint8_t unknown_0x0034[12];
    int16_t field_0x0040;  // +0x40, 2 bytes, observed accesses
    int16_t field_0x0042;  // +0x42, 2 bytes, observed accesses
    int16_t field_0x0044;  // +0x44, 2 bytes, observed accesses
    // Methods.
    unknown_return_t GetHorzEDUs() const;
    unknown_return_t GetPlayLayerPopupValue();
    unknown_return_t GetScorePartsPopupValue();
    unknown_return_t SetHorzEDUValue(int a1) const;
    unknown_return_t SetPlayLayerPopupValue();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::MeasureExpressionAssignmentStuff, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::MeasureExpressionAssignmentStuff, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::MeasureExpressionAssignmentStuff, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::MeasureExpressionAssignmentStuff, field_0x0032) == 0x32, "");
static_assert(__builtin_offsetof(edlg::MeasureExpressionAssignmentStuff, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(edlg::MeasureExpressionAssignmentStuff, field_0x0042) == 0x42, "");
static_assert(__builtin_offsetof(edlg::MeasureExpressionAssignmentStuff, field_0x0044) == 0x44, "");
#pragma clang diagnostic pop
```
