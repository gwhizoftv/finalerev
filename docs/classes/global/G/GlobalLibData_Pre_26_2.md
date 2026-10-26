# `GlobalLibData_Pre_26_2`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 5,240 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x1474` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x1474` **slot** | observed accesses |
| `0x1476` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x1476` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100616034` | `GlobalLibData_Pre_26_2::UpdateLegacyGlobalFonts(short, short, short)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [354](../../../source-files/354-LegacyGlobalLibraryReader.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:354` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/G/GlobalLibData_Pre_26_2.h`.

<!-- header: global/G/GlobalLibData_Pre_26_2.h -->
```cpp
// Draft header for `GlobalLibData_Pre_26_2`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class GlobalLibData_Pre_26_2 {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[5236];
    int16_t field_0x1474;  // +0x1474, 2 bytes, observed accesses
    int16_t field_0x1476;  // +0x1476, 2 bytes, observed accesses
    // Methods.
    unknown_return_t UpdateLegacyGlobalFonts(short a1, short a2, short a3);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(GlobalLibData_Pre_26_2, field_0x1474) == 0x1474, "");
static_assert(__builtin_offsetof(GlobalLibData_Pre_26_2, field_0x1476) == 0x1476, "");
#pragma clang diagnostic pop
```
