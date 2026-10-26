# `OtherSweeper`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [147](../../../source-files/147-MarkupMaps.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1; write 8×2 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10028f170` | `OtherSweeper::OtherSweeper(short, short)` | constructor | none | `a1`, `a2` **slots** | [147](../../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028f1dc` | `OtherSweeper::Sweep()` | method | `unknown_return_t` **slot** | none | [147](../../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:147` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/O/OtherSweeper.h`.

<!-- header: global/O/OtherSweeper.h -->
```cpp
// Draft header for `OtherSweeper`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class OtherSweeper {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    uint8_t unknown_0x000c[4];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    // Constructors and destructor.
    OtherSweeper(short a1, short a2);
    // Methods.
    unknown_return_t Sweep();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(OtherSweeper, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(OtherSweeper, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(OtherSweeper, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(OtherSweeper, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(OtherSweeper, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(OtherSweeper, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(OtherSweeper, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(OtherSweeper, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
