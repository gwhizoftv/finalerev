# `eDoubleBoundRect`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [308](../../../source-files/308-DELTGFEN.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×2; read 16×1; write 8×2; write 16×1 | 4 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×3; write 8×2 | 3 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×4; read 16×1; write 8×2; write 16×1 | 4 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×4; write 8×2 | 4 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10055aea4` | `eDoubleBoundRect::DScaleRect(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055af48` | `eDoubleBoundRect::DScaleRect(double, double, double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055b038` | `eDoubleBoundRect::EDoubleToHardRect(D32RECT&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055b0f4` | `eDoubleBoundRect::HardToEDoubleRect(D32RECT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/eDoubleBoundRect.h`.

<!-- header: global/E/eDoubleBoundRect.h -->
```cpp
// Draft header for `eDoubleBoundRect`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class eDoubleBoundRect {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    // Methods.
    unknown_return_t DScaleRect(double a1, double a2);
    unknown_return_t DScaleRect(double a1, double a2, double a3, double a4);
    unknown_return_t EDoubleToHardRect(D32RECT& a1) const;
    unknown_return_t HardToEDoubleRect(D32RECT const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(eDoubleBoundRect, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(eDoubleBoundRect, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(eDoubleBoundRect, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(eDoubleBoundRect, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
