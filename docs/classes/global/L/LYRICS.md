# `LYRICS`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 24 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [274](../../../source-files/274-edbDetails.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×1; write 16×1 | 1 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10049e840` | `LYRICS::ExistLyricAssignment(int)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [274](../../../source-files/274-edbDetails.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049e8a0` | `LYRICS::GetLyricAssignment(int, short, short, short)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../../source-files/274-edbDetails.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:274` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/L/LYRICS.h`.

<!-- header: global/L/LYRICS.h -->
```cpp
// Draft header for `LYRICS`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class LYRICS {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    uint8_t unknown_0x0004[12];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    // Methods.
    unknown_return_t ExistLyricAssignment(int a1);
    unknown_return_t GetLyricAssignment(int a1, short a2, short a3, short a4);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(LYRICS, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(LYRICS, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(LYRICS, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
