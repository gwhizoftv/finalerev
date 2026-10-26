# `EDTStaffSpec2003`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 102 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [530](../../../source-files/530-EXDATA.CPP.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 15 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0014` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x001c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x001e` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x001e` **slot** | observed accesses |
| `0x0020` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0024` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0028` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x002e` | 2 | write 2×2 | 1 | `int16_t` **slot** | `field_0x002e` **slot** | observed accesses |
| `0x0040` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0058` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x005a` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x005a` **slot** | observed accesses |
| `0x0062` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0062` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008a1cbc` | `EDTStaffSpec2003::ConvertEDTStaffSpec(short, EDTStaffSpec const&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EDTStaffSpec2003.h`.

<!-- header: global/E/EDTStaffSpec2003.h -->
```cpp
// Draft header for `EDTStaffSpec2003`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EDTStaffSpec2003 {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    uint8_t unknown_0x0004[16];
    int64_t field_0x0014;  // +0x14, 8 bytes, observed accesses
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    int32_t field_0x0024;  // +0x24, 4 bytes, observed accesses
    int32_t field_0x0028;  // +0x28, 4 bytes, observed accesses
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    int16_t field_0x002e;  // +0x2e, 2 bytes, observed accesses
    uint8_t unknown_0x0030[16];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    uint8_t unknown_0x0048[16];
    int16_t field_0x0058;  // +0x58, 2 bytes, observed accesses
    int64_t field_0x005a;  // +0x5a, 8 bytes, observed accesses
    int32_t field_0x0062;  // +0x62, 4 bytes, observed accesses
    // Methods.
    unknown_return_t ConvertEDTStaffSpec(short a1, EDTStaffSpec const& a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EDTStaffSpec2003, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(EDTStaffSpec2003, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(EDTStaffSpec2003, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(EDTStaffSpec2003, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(EDTStaffSpec2003, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(EDTStaffSpec2003, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(EDTStaffSpec2003, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(EDTStaffSpec2003, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(EDTStaffSpec2003, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(EDTStaffSpec2003, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(EDTStaffSpec2003, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(EDTStaffSpec2003, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(EDTStaffSpec2003, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(EDTStaffSpec2003, field_0x005a) == 0x5a, "");
static_assert(__builtin_offsetof(EDTStaffSpec2003, field_0x0062) == 0x62, "");
#pragma clang diagnostic pop
```
