# `egraf::MacHpen`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 5 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 89 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [5](../../source-files/005-HPEN.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×2 | 2 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0030` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 8×2 | 1 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0058` | 1 | read 1×1; write 1×2 | 3 | `uint8_t` **slot** | `field_0x0058` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100013bd4` | `egraf::MacHpen::ResetHardPen()` | qualified function | `unknown_return_t` **slot** | none | [5](../../source-files/005-HPEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:5` |
| `0x100014864` | `egraf::MacHpen::IsHardPenRealized(EPEN const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [5](../../source-files/005-HPEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:5` |
| `0x100014904` | `egraf::MacHpen::NeedToRescalePen(EPEN const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [5](../../source-files/005-HPEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:5` |
| `0x100014b5c` | `egraf::MacHpen::RealizeHardPen(EPEN const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [5](../../source-files/005-HPEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:5` |
| `0x100014cb0` | `egraf::MacHpen::GetHardPenAttributes(int*, double*, double*, double*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [5](../../source-files/005-HPEN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:5` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/MacHpen.h`.

<!-- header: egraf/MacHpen.h -->
```cpp
// Draft header for `egraf::MacHpen`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace egraf {
#pragma pack(push, 1)
class MacHpen {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    uint8_t unknown_0x0004[4];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    uint8_t unknown_0x0022[14];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    uint8_t field_0x0058;  // +0x58, 1 bytes, observed accesses
    // Methods.
    unknown_return_t GetHardPenAttributes(int* a1, double* a2, double* a3, double* a4);
    unknown_return_t IsHardPenRealized(EPEN const& a1);
    unknown_return_t NeedToRescalePen(EPEN const& a1);
    unknown_return_t RealizeHardPen(EPEN const& a1);
    unknown_return_t ResetHardPen();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::MacHpen, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(egraf::MacHpen, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(egraf::MacHpen, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(egraf::MacHpen, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(egraf::MacHpen, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(egraf::MacHpen, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(egraf::MacHpen, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(egraf::MacHpen, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(egraf::MacHpen, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(egraf::MacHpen, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(egraf::MacHpen, field_0x0058) == 0x58, "");
#pragma clang diagnostic pop
```
