# `FETCH_TCD_PARAMS`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 10 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 20 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 1 file range | [100](../../../source-files/100-FETCHTCD.CPP.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×6 | 6 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 1 | write 1×5; write 2×2 | 6 | `uint8_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0009` | 1 | write 1×8 | 5 | `uint8_t` **slot** | `field_0x0009` **slot** | observed accesses |
| `0x000c` | 8 | write 4×4; write 8×6 | 6 | `int64_t` **slot** | `field_0x000c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001c5bc0` | `FETCH_TCD_PARAMS::FETCH_TCD_PARAMS()` | constructor | none | none | [100](../../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c5bf4` | `FETCH_TCD_PARAMS::FETCH_TCD_PARAMS(EKeySig const&, TENTRY const&)` | constructor | none | `a1`, `a2` **slots** | [100](../../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c5c48` | `FETCH_TCD_PARAMS::FETCH_TCD_PARAMS(EKeySig const&, HENTRY const&)` | constructor | none | `a1`, `a2` **slots** | [100](../../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c5c74` | `FETCH_TCD_PARAMS::FETCH_TCD_PARAMS(EKeySig const&, bool, int)` | constructor | none | `a1`, `a2`, `a3` **slots** | [100](../../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c5cf8` | `FETCH_TCD_PARAMS::FETCH_TCD_PARAMS(short, short, TENTRY const&)` | constructor | none | `a1`, `a2`, `a3` **slots** | [100](../../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c5d80` | `FETCH_TCD_PARAMS::FETCH_TCD_PARAMS(short, short, HENTRY const&)` | constructor | none | `a1`, `a2`, `a3` **slots** | [100](../../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:100` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FETCH_TCD_PARAMS.h`.

<!-- header: global/F/FETCH_TCD_PARAMS.h -->
```cpp
// Draft header for `FETCH_TCD_PARAMS`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FETCH_TCD_PARAMS {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t field_0x0008;  // +0x8, 1 bytes, observed accesses
    uint8_t field_0x0009;  // +0x9, 1 bytes, observed accesses
    uint8_t unknown_0x000a[2];
    int64_t field_0x000c;  // +0xc, 8 bytes, observed accesses
    // Constructors and destructor.
    FETCH_TCD_PARAMS();
    FETCH_TCD_PARAMS(EKeySig const& a1, TENTRY const& a2);
    FETCH_TCD_PARAMS(EKeySig const& a1, HENTRY const& a2);
    FETCH_TCD_PARAMS(EKeySig const& a1, bool a2, int a3);
    FETCH_TCD_PARAMS(short a1, short a2, TENTRY const& a3);
    FETCH_TCD_PARAMS(short a1, short a2, HENTRY const& a3);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FETCH_TCD_PARAMS, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FETCH_TCD_PARAMS, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FETCH_TCD_PARAMS, field_0x0009) == 0x9, "");
static_assert(__builtin_offsetof(FETCH_TCD_PARAMS, field_0x000c) == 0xc, "");
#pragma clang diagnostic pop
```
