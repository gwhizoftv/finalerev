# `LyricSmartShapeRec`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 36 bytes (exact) | `std::vector<LyricSmartShapeRec>` holds `SIZE_MAX / 36` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [465](../../../source-files/465-WordExtensions.cpp.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0004` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0014` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0018` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x001c` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x001c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007b3e84` | `LyricSmartShapeRec::SmartShapeListCmpProc(LyricSmartShapeRec const*, LyricSmartShapeRec const*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [465](../../../source-files/465-WordExtensions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:465` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/L/LyricSmartShapeRec.h`.

<!-- header: global/L/LyricSmartShapeRec.h -->
```cpp
// Draft header for `LyricSmartShapeRec`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class LyricSmartShapeRec {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[4];
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    int32_t field_0x0014;  // +0x14, 4 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses
    int32_t field_0x001c;  // +0x1c, 4 bytes, observed accesses
    uint8_t unknown_0x0020[4];
    // Methods.
    unknown_return_t SmartShapeListCmpProc(LyricSmartShapeRec const* a1, LyricSmartShapeRec const* a2);
};
#pragma pack(pop)

static_assert(sizeof(LyricSmartShapeRec) == 36, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(LyricSmartShapeRec, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(LyricSmartShapeRec, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(LyricSmartShapeRec, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(LyricSmartShapeRec, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(LyricSmartShapeRec, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(LyricSmartShapeRec, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(LyricSmartShapeRec, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(LyricSmartShapeRec, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(LyricSmartShapeRec, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(LyricSmartShapeRec, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(LyricSmartShapeRec, field_0x001c) == 0x1c, "");
#pragma clang diagnostic pop
```
