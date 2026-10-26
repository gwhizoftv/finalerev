# `escrb::HYPERVARS`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 46 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [2](../../source-files/002-findata.cpp.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x000c` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0014` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0016` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x001a` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x001c` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x0024` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0025` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0025` **slot** | observed accesses |
| `0x0028` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10000b224` | `escrb::HYPERVARS::HYPERVARS()` | constructor | none | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/escrb/HYPERVARS.h`.

<!-- header: escrb/HYPERVARS.h -->
```cpp
// Draft header for `escrb::HYPERVARS`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace escrb {
#pragma pack(push, 1)
class HYPERVARS {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t field_0x0002;  // +0x2, 1 bytes, observed accesses
    uint8_t unknown_0x0003[1];
    int64_t field_0x0004;  // +0x4, 8 bytes, observed accesses
    int64_t field_0x000c;  // +0xc, 8 bytes, observed accesses
    uint8_t field_0x0014;  // +0x14, 1 bytes, observed accesses
    uint8_t unknown_0x0015[1];
    int32_t field_0x0016;  // +0x16, 4 bytes, observed accesses
    uint8_t field_0x001a;  // +0x1a, 1 bytes, observed accesses
    uint8_t unknown_0x001b[1];
    int64_t field_0x001c;  // +0x1c, 8 bytes, observed accesses
    uint8_t field_0x0024;  // +0x24, 1 bytes, observed accesses
    int16_t field_0x0025;  // +0x25, 2 bytes, observed accesses
    uint8_t unknown_0x0027[1];
    int32_t field_0x0028;  // +0x28, 4 bytes, observed accesses
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    // Constructors and destructor.
    HYPERVARS();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(escrb::HYPERVARS, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(escrb::HYPERVARS, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(escrb::HYPERVARS, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(escrb::HYPERVARS, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(escrb::HYPERVARS, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(escrb::HYPERVARS, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(escrb::HYPERVARS, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(escrb::HYPERVARS, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(escrb::HYPERVARS, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(escrb::HYPERVARS, field_0x0025) == 0x25, "");
static_assert(__builtin_offsetof(escrb::HYPERVARS, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(escrb::HYPERVARS, field_0x002c) == 0x2c, "");
#pragma clang diagnostic pop
```
