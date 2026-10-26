# `SpeedyStaffSpec`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 56 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [218](../../../source-files/218-SPFRAME.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x000a` | 2 | read 2×3; write 2×2 | 2 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x0024` | 4 | read 4×2 | 1 | `int32_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x002c` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x0030` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003c3438` | `SpeedyStaffSpec::LocateStaffLine(int, short, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [218](../../../source-files/218-SPFRAME.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c34d8` | `SpeedyStaffSpec::FindLineOrSpace(int, int, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [218](../../../source-files/218-SPFRAME.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003c386c` | `SpeedyStaffSpec::SpeedyStaffSpec(short, short, int)` | constructor | none | `a1`, `a2`, `a3` **slots** | [218](../../../source-files/218-SPFRAME.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:218` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SpeedyStaffSpec.h`.

<!-- header: global/S/SpeedyStaffSpec.h -->
```cpp
// Draft header for `SpeedyStaffSpec`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SpeedyStaffSpec {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[10];
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    uint8_t unknown_0x000c[24];
    int32_t field_0x0024;  // +0x24, 4 bytes, observed accesses
    uint8_t unknown_0x0028[4];
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    uint8_t unknown_0x002e[2];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    // Constructors and destructor.
    SpeedyStaffSpec(short a1, short a2, int a3);
    // Methods.
    unknown_return_t FindLineOrSpace(int a1, int a2, short a3) const;
    unknown_return_t LocateStaffLine(int a1, short a2, int a3) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SpeedyStaffSpec, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(SpeedyStaffSpec, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(SpeedyStaffSpec, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(SpeedyStaffSpec, field_0x0030) == 0x30, "");
#pragma clang diagnostic pop
```
