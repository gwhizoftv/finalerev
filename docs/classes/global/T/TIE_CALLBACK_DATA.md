# `TIE_CALLBACK_DATA`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 72 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [102](../../../source-files/102-STRUTIL.CPP.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 19 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×6 | 1 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0014` | 8 | read 8×2 | 1 | `int64_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x001c` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x0024` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x002c` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x002d` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x002d` **slot** | observed accesses |
| `0x002e` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x002e` **slot** | observed accesses |
| `0x0036` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0036` **slot** | observed accesses |
| `0x0038` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003a` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x003a` **slot** | observed accesses |
| `0x003b` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x003b` **slot** | observed accesses |
| `0x003c` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x0040` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0042` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0042` **slot** | observed accesses |
| `0x0046` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0046` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001c94c8` | `TIE_CALLBACK_DATA::TieCallBack() const` | method | `unknown_return_t` **slot** | none | [102](../../../source-files/102-STRUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:102` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TIE_CALLBACK_DATA.h`.

<!-- header: global/T/TIE_CALLBACK_DATA.h -->
```cpp
// Draft header for `TIE_CALLBACK_DATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TIE_CALLBACK_DATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    uint8_t unknown_0x000a[2];
    int64_t field_0x000c;  // +0xc, 8 bytes, observed accesses
    int64_t field_0x0014;  // +0x14, 8 bytes, observed accesses
    int64_t field_0x001c;  // +0x1c, 8 bytes, observed accesses
    int64_t field_0x0024;  // +0x24, 8 bytes, observed accesses
    uint8_t field_0x002c;  // +0x2c, 1 bytes, observed accesses
    uint8_t field_0x002d;  // +0x2d, 1 bytes, observed accesses
    int64_t field_0x002e;  // +0x2e, 8 bytes, observed accesses
    int16_t field_0x0036;  // +0x36, 2 bytes, observed accesses
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    uint8_t field_0x003a;  // +0x3a, 1 bytes, observed accesses
    uint8_t field_0x003b;  // +0x3b, 1 bytes, observed accesses
    int32_t field_0x003c;  // +0x3c, 4 bytes, observed accesses
    int16_t field_0x0040;  // +0x40, 2 bytes, observed accesses
    int32_t field_0x0042;  // +0x42, 4 bytes, observed accesses
    int16_t field_0x0046;  // +0x46, 2 bytes, observed accesses
    // Methods.
    unknown_return_t TieCallBack() const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TIE_CALLBACK_DATA, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(TIE_CALLBACK_DATA, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(TIE_CALLBACK_DATA, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(TIE_CALLBACK_DATA, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(TIE_CALLBACK_DATA, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(TIE_CALLBACK_DATA, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(TIE_CALLBACK_DATA, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(TIE_CALLBACK_DATA, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(TIE_CALLBACK_DATA, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(TIE_CALLBACK_DATA, field_0x002d) == 0x2d, "");
static_assert(__builtin_offsetof(TIE_CALLBACK_DATA, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(TIE_CALLBACK_DATA, field_0x0036) == 0x36, "");
static_assert(__builtin_offsetof(TIE_CALLBACK_DATA, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(TIE_CALLBACK_DATA, field_0x003a) == 0x3a, "");
static_assert(__builtin_offsetof(TIE_CALLBACK_DATA, field_0x003b) == 0x3b, "");
static_assert(__builtin_offsetof(TIE_CALLBACK_DATA, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(TIE_CALLBACK_DATA, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(TIE_CALLBACK_DATA, field_0x0042) == 0x42, "");
static_assert(__builtin_offsetof(TIE_CALLBACK_DATA, field_0x0046) == 0x46, "");
#pragma clang diagnostic pop
```
