# `EDTStaffSpec`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 66 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [530](../../../source-files/530-EXDATA.CPP.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 17 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x000c` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0014` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x001c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x001e` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x001e` **slot** | observed accesses |
| `0x0020` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0024` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x002c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x002e` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x002e` **slot** | observed accesses |
| `0x0030` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0032` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0032` **slot** | observed accesses |
| `0x0034` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0036` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0036` **slot** | observed accesses |
| `0x003e` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x003e` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008a18a8` | `EDTStaffSpec::ConvertEDTStaffSpec2003(EDTStaffSpec2003 const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EDTStaffSpec.h`.

<!-- header: global/E/EDTStaffSpec.h -->
```cpp
// Draft header for `EDTStaffSpec`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EDTStaffSpec {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int64_t field_0x0004;  // +0x4, 8 bytes, observed accesses
    int64_t field_0x000c;  // +0xc, 8 bytes, observed accesses
    int64_t field_0x0014;  // +0x14, 8 bytes, observed accesses
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    int64_t field_0x0024;  // +0x24, 8 bytes, observed accesses
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    int16_t field_0x002e;  // +0x2e, 2 bytes, observed accesses
    int16_t field_0x0030;  // +0x30, 2 bytes, observed accesses
    int16_t field_0x0032;  // +0x32, 2 bytes, observed accesses
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses
    int64_t field_0x0036;  // +0x36, 8 bytes, observed accesses
    int32_t field_0x003e;  // +0x3e, 4 bytes, observed accesses
    // Methods.
    unknown_return_t ConvertEDTStaffSpec2003(EDTStaffSpec2003 const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EDTStaffSpec, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(EDTStaffSpec, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(EDTStaffSpec, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(EDTStaffSpec, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(EDTStaffSpec, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(EDTStaffSpec, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(EDTStaffSpec, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(EDTStaffSpec, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(EDTStaffSpec, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(EDTStaffSpec, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(EDTStaffSpec, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(EDTStaffSpec, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(EDTStaffSpec, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(EDTStaffSpec, field_0x0032) == 0x32, "");
static_assert(__builtin_offsetof(EDTStaffSpec, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(EDTStaffSpec, field_0x0036) == 0x36, "");
static_assert(__builtin_offsetof(EDTStaffSpec, field_0x003e) == 0x3e, "");
#pragma clang diagnostic pop
```
