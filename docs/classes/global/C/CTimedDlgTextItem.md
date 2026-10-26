# `CTimedDlgTextItem`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 58 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [427](../../../source-files/427-FDLGUTIL.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1; write 8×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 1 | read 1×1; write 1×2 | 2 | `uint8_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1; read 16×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×2 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0038` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10071d42c` | `CTimedDlgTextItem::TimeForStatus()` | qualified function | `unknown_return_t` **slot** | none | [427](../../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071d4a8` | `CTimedDlgTextItem::SetControlBlank()` | qualified function | `unknown_return_t` **slot** | none | [427](../../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:427` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CTimedDlgTextItem.h`.

<!-- header: global/C/CTimedDlgTextItem.h -->
```cpp
// Draft header for `CTimedDlgTextItem`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CTimedDlgTextItem {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t field_0x0008;  // +0x8, 1 bytes, observed accesses
    uint8_t unknown_0x0009[7];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t unknown_0x0028[16];
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    // Methods.
    unknown_return_t SetControlBlank();
    unknown_return_t TimeForStatus();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CTimedDlgTextItem, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(CTimedDlgTextItem, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(CTimedDlgTextItem, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(CTimedDlgTextItem, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(CTimedDlgTextItem, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(CTimedDlgTextItem, field_0x0038) == 0x38, "");
#pragma clang diagnostic pop
```
