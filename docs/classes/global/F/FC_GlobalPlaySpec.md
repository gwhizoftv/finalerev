# `FC_GlobalPlaySpec`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 26 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [478](../../../source-files/478-PlaySpec.cpp.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0002` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x000c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0016` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0018` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007e25b4` | `FC_GlobalPlaySpec::Reset()` | qualified function | `unknown_return_t` **slot** | none | [478](../../../source-files/478-PlaySpec.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:478` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FC_GlobalPlaySpec.h`.

<!-- header: global/F/FC_GlobalPlaySpec.h -->
```cpp
// Draft header for `FC_GlobalPlaySpec`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FC_GlobalPlaySpec {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[2];
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    uint8_t unknown_0x0006[6];
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    uint8_t unknown_0x000e[8];
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    // Methods.
    unknown_return_t Reset();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FC_GlobalPlaySpec, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(FC_GlobalPlaySpec, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(FC_GlobalPlaySpec, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(FC_GlobalPlaySpec, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(FC_GlobalPlaySpec, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
