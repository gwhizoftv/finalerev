# `BCDRAGSTUFF`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 35 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [466](../../../source-files/466-BCROTS.CPP.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 4 | read 4×1; read 8×1 | 1 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0014` | 4 | read 4×4 | 1 | `int32_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0018` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 2 | read 2×4 | 1 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 1 | read 1×2 | 1 | `uint8_t` **slot** | `field_0x0022` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007b87cc` | `BCDRAGSTUFF::MoveBC(EWND, EHPOINT const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [466](../../../source-files/466-BCROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:466` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/B/BCDRAGSTUFF.h`.

<!-- header: global/B/BCDRAGSTUFF.h -->
```cpp
// Draft header for `BCDRAGSTUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class BCDRAGSTUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t unknown_0x0002[6];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    int32_t field_0x0014;  // +0x14, 4 bytes, observed accesses
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    uint8_t unknown_0x001c[4];
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    uint8_t field_0x0022;  // +0x22, 1 bytes, observed accesses
    // Methods.
    unknown_return_t MoveBC(EWND a1, EHPOINT const& a2) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(BCDRAGSTUFF, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(BCDRAGSTUFF, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(BCDRAGSTUFF, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(BCDRAGSTUFF, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(BCDRAGSTUFF, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(BCDRAGSTUFF, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(BCDRAGSTUFF, field_0x0022) == 0x22, "");
#pragma clang diagnostic pop
```
