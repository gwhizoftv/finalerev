# `escrb::FLOAT_QUANT_VARS`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 1,553 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 2 file ranges | [514](../../source-files/514-MSATTDLG.CPP.md) (2), [2](../../source-files/002-findata.cpp.md) (1) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×4 | 3 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x000c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0610` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0610` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10000e318` | `escrb::FLOAT_QUANT_VARS::FLOAT_QUANT_VARS()` | constructor | none | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10085f760` | `escrb::FLOAT_QUANT_VARS::AllocateFloatingQuantMemory()` | method | `unknown_return_t` **slot** | none | [514](../../source-files/514-MSATTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085f804` | `escrb::FLOAT_QUANT_VARS::FreeFloatingQuantMemory()` | method | `unknown_return_t` **slot** | none | [514](../../source-files/514-MSATTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:514` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/escrb/FLOAT_QUANT_VARS.h`.

<!-- header: escrb/FLOAT_QUANT_VARS.h -->
```cpp
// Draft header for `escrb::FLOAT_QUANT_VARS`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace escrb {
#pragma pack(push, 1)
class FLOAT_QUANT_VARS {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t unknown_0x0002[2];
    int64_t field_0x0004;  // +0x4, 8 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    uint8_t unknown_0x000e[1538];
    uint8_t field_0x0610;  // +0x610, 1 bytes, observed accesses
    // Constructors and destructor.
    FLOAT_QUANT_VARS();
    // Methods.
    unknown_return_t AllocateFloatingQuantMemory();
    unknown_return_t FreeFloatingQuantMemory();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(escrb::FLOAT_QUANT_VARS, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(escrb::FLOAT_QUANT_VARS, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(escrb::FLOAT_QUANT_VARS, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(escrb::FLOAT_QUANT_VARS, field_0x0610) == 0x610, "");
#pragma clang diagnostic pop
```
