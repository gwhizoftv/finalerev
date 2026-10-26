# `CollisionInfo`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 768 bytes (exact) | `std::vector<CollisionInfo>` holds `SIZE_MAX / 768` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [91](../../../source-files/091-MetatoolOptions.cpp.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x000f` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x000f` **slot** | observed accesses |
| `0x0010` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0011` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0011` **slot** | observed accesses |
| `0x0014` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x002c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x002e` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x002e` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001ac0e8` | `CollisionInfo::CollisionInfo(CollisionInfo const&)` | constructor | none | `a1` **slots** | [91](../../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:91` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CollisionInfo.h`.

<!-- header: global/C/CollisionInfo.h -->
```cpp
// Draft header for `CollisionInfo`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CollisionInfo {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    uint8_t unknown_0x0006[2];
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    uint8_t field_0x000e;  // +0xe, 1 bytes, observed accesses
    uint8_t field_0x000f;  // +0xf, 1 bytes, observed accesses
    uint8_t field_0x0010;  // +0x10, 1 bytes, observed accesses
    uint8_t field_0x0011;  // +0x11, 1 bytes, observed accesses
    uint8_t unknown_0x0012[2];
    int64_t field_0x0014;  // +0x14, 8 bytes, observed accesses
    uint8_t unknown_0x001c[16];
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    int16_t field_0x002e;  // +0x2e, 2 bytes, observed accesses
    uint8_t unknown_0x0030[720];
    // Constructors and destructor.
    CollisionInfo(CollisionInfo const& a1);
};
#pragma pack(pop)

static_assert(sizeof(CollisionInfo) == 768, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CollisionInfo, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(CollisionInfo, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(CollisionInfo, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(CollisionInfo, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(CollisionInfo, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(CollisionInfo, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(CollisionInfo, field_0x000f) == 0xf, "");
static_assert(__builtin_offsetof(CollisionInfo, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(CollisionInfo, field_0x0011) == 0x11, "");
static_assert(__builtin_offsetof(CollisionInfo, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(CollisionInfo, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(CollisionInfo, field_0x002e) == 0x2e, "");
#pragma clang diagnostic pop
```
