# `StaffSpec_Pre2010b23`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 103 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 1 file range | [606](../../../source-files/606-TextRepeatAssign.cpp.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0048` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x004a` **slot** | observed accesses |
| `0x004c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x004e` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x004e` **slot** | observed accesses |
| `0x0050` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0052` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0052` **slot** | observed accesses |
| `0x0054` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0054` **slot** | observed accesses |
| `0x0056` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0056` **slot** | observed accesses |
| `0x0058` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x005a` | 8 | write 2×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x005a` **slot** | observed accesses |
| `0x0062` | 4 | read 4×2 | 1 | `int32_t` **slot** | `field_0x0062` **slot** | observed accesses |
| `0x0066` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0066` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a623f8` | `StaffSpec_Pre2010b23::StaffSpec_Pre2010b23()` | constructor | none | none | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a62420` | `StaffSpec_Pre2010b23::LoadStaffSpec(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a62484` | `StaffSpec_Pre2010b23::LoadStaffSpec(short, short, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a624e4` | `StaffSpec_Pre2010b23::StaffSpec_Pre2010b23(short, short, int)` | constructor | none | `a1`, `a2`, `a3` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a6253c` | `StaffSpec_Pre2010b23::ApplyStyles(short, MeasPoint const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |
| `0x100a62804` | `StaffSpec_Pre2010b23::SaveStaffSpec(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [606](../../../source-files/606-TextRepeatAssign.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:606` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StaffSpec_Pre2010b23.h`.

<!-- header: global/S/StaffSpec_Pre2010b23.h -->
```cpp
// Draft header for `StaffSpec_Pre2010b23`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StaffSpec_Pre2010b23 {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[72];
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses
    int16_t field_0x004a;  // +0x4a, 2 bytes, observed accesses
    int16_t field_0x004c;  // +0x4c, 2 bytes, observed accesses
    int16_t field_0x004e;  // +0x4e, 2 bytes, observed accesses
    int16_t field_0x0050;  // +0x50, 2 bytes, observed accesses
    int16_t field_0x0052;  // +0x52, 2 bytes, observed accesses
    int16_t field_0x0054;  // +0x54, 2 bytes, observed accesses
    int16_t field_0x0056;  // +0x56, 2 bytes, observed accesses
    int16_t field_0x0058;  // +0x58, 2 bytes, observed accesses
    int64_t field_0x005a;  // +0x5a, 8 bytes, observed accesses
    int32_t field_0x0062;  // +0x62, 4 bytes, observed accesses
    uint8_t field_0x0066;  // +0x66, 1 bytes, observed accesses
    // Constructors and destructor.
    StaffSpec_Pre2010b23();
    StaffSpec_Pre2010b23(short a1, short a2, int a3);
    // Methods.
    unknown_return_t ApplyStyles(short a1, MeasPoint const& a2, FinVersion const& a3);
    unknown_return_t LoadStaffSpec(short a1);
    unknown_return_t LoadStaffSpec(short a1, short a2, int a3, FinVersion const& a4);
    unknown_return_t SaveStaffSpec(short a1) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(StaffSpec_Pre2010b23, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(StaffSpec_Pre2010b23, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(StaffSpec_Pre2010b23, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(StaffSpec_Pre2010b23, field_0x004e) == 0x4e, "");
static_assert(__builtin_offsetof(StaffSpec_Pre2010b23, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(StaffSpec_Pre2010b23, field_0x0052) == 0x52, "");
static_assert(__builtin_offsetof(StaffSpec_Pre2010b23, field_0x0054) == 0x54, "");
static_assert(__builtin_offsetof(StaffSpec_Pre2010b23, field_0x0056) == 0x56, "");
static_assert(__builtin_offsetof(StaffSpec_Pre2010b23, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(StaffSpec_Pre2010b23, field_0x005a) == 0x5a, "");
static_assert(__builtin_offsetof(StaffSpec_Pre2010b23, field_0x0062) == 0x62, "");
static_assert(__builtin_offsetof(StaffSpec_Pre2010b23, field_0x0066) == 0x66, "");
#pragma clang diagnostic pop
```
