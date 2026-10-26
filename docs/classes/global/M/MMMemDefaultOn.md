# `MMMemDefaultOn`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [275](../../../source-files/275-MMROTS.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0020` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0034` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x003c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x003e` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x003e` **slot** | observed accesses |
| `0x0042` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0042` **slot** | observed accesses |
| `0x0050` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0068` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004accb0` | `MMMemDefaultOn::MMMemDefaultOn()` | constructor | none | none | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004accb4` | `MMMemDefaultOn::~MMMemDefaultOn()` | destructor | none | none | [275](../../../source-files/275-MMROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:275` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MMMemDefaultOn.h`.

<!-- header: global/M/MMMemDefaultOn.h -->
```cpp
// Draft header for `MMMemDefaultOn`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MMMemDefaultOn {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[32];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t unknown_0x0028[12];
    int64_t field_0x0034;  // +0x34, 8 bytes, observed accesses
    int16_t field_0x003c;  // +0x3c, 2 bytes, observed accesses
    int32_t field_0x003e;  // +0x3e, 4 bytes, observed accesses
    int16_t field_0x0042;  // +0x42, 2 bytes, observed accesses
    uint8_t unknown_0x0044[12];
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    uint8_t unknown_0x0058[16];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Constructors and destructor.
    MMMemDefaultOn();
    ~MMMemDefaultOn();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MMMemDefaultOn, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(MMMemDefaultOn, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(MMMemDefaultOn, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(MMMemDefaultOn, field_0x003e) == 0x3e, "");
static_assert(__builtin_offsetof(MMMemDefaultOn, field_0x0042) == 0x42, "");
static_assert(__builtin_offsetof(MMMemDefaultOn, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(MMMemDefaultOn, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
