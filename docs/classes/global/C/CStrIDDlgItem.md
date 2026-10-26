# `CStrIDDlgItem`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 64 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [427](../../../source-files/427-FDLGUTIL.CPP.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0010` | 8 | read 8×2 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×2 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×2 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0038` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003c` | 4 | read 4×1; write 4×1 | 1 | `int32_t` **slot** | `field_0x003c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10071d668` | `CStrIDDlgItem::SetControlStrID(int)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [427](../../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:427` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CStrIDDlgItem.h`.

<!-- header: global/C/CStrIDDlgItem.h -->
```cpp
// Draft header for `CStrIDDlgItem`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CStrIDDlgItem {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[16];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t unknown_0x0028[16];
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    uint8_t unknown_0x003a[2];
    int32_t field_0x003c;  // +0x3c, 4 bytes, observed accesses
    // Methods.
    unknown_return_t SetControlStrID(int a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CStrIDDlgItem, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(CStrIDDlgItem, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(CStrIDDlgItem, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(CStrIDDlgItem, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(CStrIDDlgItem, field_0x003c) == 0x3c, "");
#pragma clang diagnostic pop
```
