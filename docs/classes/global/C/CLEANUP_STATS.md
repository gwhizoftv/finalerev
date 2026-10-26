# `CLEANUP_STATS`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 108 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [600](../../../source-files/600-DCROTS.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x001c` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x0024` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x002c` | 4 | read 4×1; write 16×1 | 2 | `int32_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x0030` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0034` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0038` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | write 8×2 | 1 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0060` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0064` | 4 | read 4×1; write 16×1 | 2 | `int32_t` **slot** | `field_0x0064` **slot** | observed accesses |
| `0x0068` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a3d250` | `CLEANUP_STATS::CLEANUP_STATS()` | constructor | none | none | [600](../../../source-files/600-DCROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3d8a0` | `CLEANUP_STATS::MinorProblems() const` | method | `unknown_return_t` **slot** | none | [600](../../../source-files/600-DCROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3d8f8` | `CLEANUP_STATS::MajorProblems() const` | method | `unknown_return_t` **slot** | none | [600](../../../source-files/600-DCROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:600` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CLEANUP_STATS.h`.

<!-- header: global/C/CLEANUP_STATS.h -->
```cpp
// Draft header for `CLEANUP_STATS`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CLEANUP_STATS {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[8];
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[16];
    int64_t field_0x001c;  // +0x1c, 8 bytes, observed accesses
    int64_t field_0x0024;  // +0x24, 8 bytes, observed accesses
    int32_t field_0x002c;  // +0x2c, 4 bytes, observed accesses
    int32_t field_0x0030;  // +0x30, 4 bytes, observed accesses
    int32_t field_0x0034;  // +0x34, 4 bytes, observed accesses
    int32_t field_0x0038;  // +0x38, 4 bytes, observed accesses
    uint8_t unknown_0x003c[4];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    uint8_t unknown_0x0048[24];
    int32_t field_0x0060;  // +0x60, 4 bytes, observed accesses
    int32_t field_0x0064;  // +0x64, 4 bytes, observed accesses
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    // Constructors and destructor.
    CLEANUP_STATS();
    // Methods.
    unknown_return_t MajorProblems() const;
    unknown_return_t MinorProblems() const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CLEANUP_STATS, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(CLEANUP_STATS, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(CLEANUP_STATS, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(CLEANUP_STATS, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(CLEANUP_STATS, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(CLEANUP_STATS, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(CLEANUP_STATS, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(CLEANUP_STATS, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(CLEANUP_STATS, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(CLEANUP_STATS, field_0x0064) == 0x64, "");
static_assert(__builtin_offsetof(CLEANUP_STATS, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
