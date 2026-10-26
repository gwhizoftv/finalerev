# `GlobalLibData`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 1,608 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [217](../../../source-files/217-LIBROTS.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0644` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0644` **slot** | observed accesses |
| `0x0646` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0646` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003b5194` | `GlobalLibData::UsedByTag(short)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b51d8` | `GlobalLibData::UpdateGlobalFonts(short, short, short)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/G/GlobalLibData.h`.

<!-- header: global/G/GlobalLibData.h -->
```cpp
// Draft header for `GlobalLibData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class GlobalLibData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[1604];
    int16_t field_0x0644;  // +0x644, 2 bytes, observed accesses
    int16_t field_0x0646;  // +0x646, 2 bytes, observed accesses
    // Methods.
    unknown_return_t UpdateGlobalFonts(short a1, short a2, short a3);
    unknown_return_t UsedByTag(short a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(GlobalLibData, field_0x0644) == 0x644, "");
static_assert(__builtin_offsetof(GlobalLibData, field_0x0646) == 0x646, "");
#pragma clang diagnostic pop
```
