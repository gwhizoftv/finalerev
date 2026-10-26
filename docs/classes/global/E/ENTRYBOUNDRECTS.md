# `ENTRYBOUNDRECTS`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 3, method 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 720 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 2 file ranges | [308](../../../source-files/308-DELTGFEN.CPP.md) (3), [91](../../../source-files/091-MetatoolOptions.cpp.md) (1) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x02b0` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x02b0` **slot** | observed accesses |
| `0x02b8` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x02b8` **slot** | observed accesses |
| `0x02c0` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x02c0` **slot** | observed accesses |
| `0x02c8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x02c8` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001ac1f8` | `ENTRYBOUNDRECTS::ENTRYBOUNDRECTS()` | constructor | none | none | [91](../../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x10055aba4` | `ENTRYBOUNDRECTS::ENTRYBOUNDRECTS(ENTRYBOUNDRECTS const&)` | constructor | none | `a1` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055acac` | `ENTRYBOUNDRECTS::FScaleRects(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055adf8` | `ENTRYBOUNDRECTS::operator=(ENTRYBOUNDRECTS const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/ENTRYBOUNDRECTS.h`.

<!-- header: global/E/ENTRYBOUNDRECTS.h -->
```cpp
// Draft header for `ENTRYBOUNDRECTS`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ENTRYBOUNDRECTS {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[688];
    int64_t field_0x02b0;  // +0x2b0, 8 bytes, observed accesses
    int64_t field_0x02b8;  // +0x2b8, 8 bytes, observed accesses
    int64_t field_0x02c0;  // +0x2c0, 8 bytes, observed accesses
    int64_t field_0x02c8;  // +0x2c8, 8 bytes, observed accesses
    // Constructors and destructor.
    ENTRYBOUNDRECTS();
    ENTRYBOUNDRECTS(ENTRYBOUNDRECTS const& a1);
    // Methods.
    unknown_return_t FScaleRects(double a1, double a2);
    unknown_return_t operator=(ENTRYBOUNDRECTS const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ENTRYBOUNDRECTS, field_0x02b0) == 0x2b0, "");
static_assert(__builtin_offsetof(ENTRYBOUNDRECTS, field_0x02b8) == 0x2b8, "");
static_assert(__builtin_offsetof(ENTRYBOUNDRECTS, field_0x02c0) == 0x2c0, "");
static_assert(__builtin_offsetof(ENTRYBOUNDRECTS, field_0x02c8) == 0x2c8, "");
#pragma clang diagnostic pop
```
