# `escrb::SCRB_VARS`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 1, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 1,916 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [2](../../source-files/002-findata.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×2; write 16×1 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | write 8×2; write 16×1 | 2 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0030` | 8 | write 8×2; write 16×1 | 2 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | write 8×2; write 16×1 | 2 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0050` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0074` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0074` **slot** | observed accesses |
| `0x0778` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0778` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100008fa0` | `escrb::SCRB_VARS::~SCRB_VARS()` | destructor | none | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000de30` | `escrb::SCRB_VARS::SCRB_VARS()` | constructor | none | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/escrb/SCRB_VARS.h`.

<!-- header: escrb/SCRB_VARS.h -->
```cpp
// Draft header for `escrb::SCRB_VARS`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace escrb {
#pragma pack(push, 1)
class SCRB_VARS {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    uint8_t field_0x0004;  // +0x4, 1 bytes, observed accesses
    uint8_t unknown_0x0005[3];
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[4];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t unknown_0x0028[8];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    uint8_t unknown_0x0048[8];
    uint8_t field_0x0050;  // +0x50, 1 bytes, observed accesses
    uint8_t unknown_0x0051[35];
    int32_t field_0x0074;  // +0x74, 4 bytes, observed accesses
    uint8_t unknown_0x0078[1792];
    int32_t field_0x0778;  // +0x778, 4 bytes, observed accesses
    // Constructors and destructor.
    ~SCRB_VARS();
    SCRB_VARS();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(escrb::SCRB_VARS, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(escrb::SCRB_VARS, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(escrb::SCRB_VARS, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(escrb::SCRB_VARS, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(escrb::SCRB_VARS, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(escrb::SCRB_VARS, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(escrb::SCRB_VARS, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(escrb::SCRB_VARS, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(escrb::SCRB_VARS, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(escrb::SCRB_VARS, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(escrb::SCRB_VARS, field_0x0074) == 0x74, "");
static_assert(__builtin_offsetof(escrb::SCRB_VARS, field_0x0778) == 0x778, "");
#pragma clang diagnostic pop
```
