# `TupletRec`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 124 bytes (exact) | `std::vector<TupletRec>` holds `SIZE_MAX / 124` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [484](../../../source-files/484-HhockSpecMarkup.cpp.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0024` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0028` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002a` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x004c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x0076` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0076` **slot** | observed accesses |
| `0x0078` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x007a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x007a` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007fdb5c` | `TupletRec::TupletRec()` | constructor | none | none | [484](../../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:484` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TupletRec.h`.

<!-- header: global/T/TupletRec.h -->
```cpp
// Draft header for `TupletRec`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TupletRec {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    uint8_t unknown_0x0006[2];
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int64_t field_0x000c;  // +0xc, 8 bytes, observed accesses
    uint8_t unknown_0x0014[16];
    int32_t field_0x0024;  // +0x24, 4 bytes, observed accesses
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    uint8_t field_0x002a;  // +0x2a, 1 bytes, observed accesses
    uint8_t unknown_0x002b[33];
    int16_t field_0x004c;  // +0x4c, 2 bytes, observed accesses
    uint8_t unknown_0x004e[40];
    int16_t field_0x0076;  // +0x76, 2 bytes, observed accesses
    uint8_t field_0x0078;  // +0x78, 1 bytes, observed accesses
    uint8_t unknown_0x0079[1];
    int16_t field_0x007a;  // +0x7a, 2 bytes, observed accesses
    // Constructors and destructor.
    TupletRec();
};
#pragma pack(pop)

static_assert(sizeof(TupletRec) == 124, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TupletRec, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(TupletRec, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(TupletRec, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(TupletRec, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(TupletRec, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(TupletRec, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(TupletRec, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(TupletRec, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(TupletRec, field_0x0076) == 0x76, "");
static_assert(__builtin_offsetof(TupletRec, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(TupletRec, field_0x007a) == 0x7a, "");
#pragma clang diagnostic pop
```
