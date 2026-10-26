# `ChordAssign_Pre2010`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 20 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100ad0234` | `ChordAssign_Pre2010::ConvertChordAssign_Pre2010(int, short, short, short, ChordAssign&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad02b4` | `ChordAssign_Pre2010::ConvertChordFlags(ChordAssign&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/ChordAssign_Pre2010.h`.

<!-- header: global/C/ChordAssign_Pre2010.h -->
```cpp
// Draft header for `ChordAssign_Pre2010`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ChordAssign_Pre2010 {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    // Methods.
    unknown_return_t ConvertChordAssign_Pre2010(int a1, short a2, short a3, short a4, ChordAssign& a5) const;
    unknown_return_t ConvertChordFlags(ChordAssign& a1) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ChordAssign_Pre2010, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ChordAssign_Pre2010, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(ChordAssign_Pre2010, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(ChordAssign_Pre2010, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(ChordAssign_Pre2010, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ChordAssign_Pre2010, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(ChordAssign_Pre2010, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(ChordAssign_Pre2010, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(ChordAssign_Pre2010, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(ChordAssign_Pre2010, field_0x0012) == 0x12, "");
#pragma clang diagnostic pop
```
