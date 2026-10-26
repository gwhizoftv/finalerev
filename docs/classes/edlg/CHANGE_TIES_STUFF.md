# `edlg::CHANGE_TIES_STUFF`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 1, constructor 1, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 312 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [399](../../source-files/399-KILLPLAY.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 2 | read 2×2; write 2×1 | 1 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0030` | 2 | read 2×2; write 2×2 | 1 | `int16_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0044` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x0044` **slot** | observed accesses |
| `0x0080` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x00d0` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00d0` **slot** | observed accesses |
| `0x00d8` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x00d8` **slot** | observed accesses |
| `0x00e0` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00e0` **slot** | observed accesses |
| `0x0120` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0120` **slot** | observed accesses |
| `0x0128` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0128` **slot** | observed accesses |
| `0x0130` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0130` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006bde10` | `edlg::CHANGE_TIES_STUFF::ExtractChangeTiesSettings(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [399](../../source-files/399-KILLPLAY.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:399` |
| `0x1006be088` | `edlg::CHANGE_TIES_STUFF::CHANGE_TIES_STUFF()` | constructor | none | none | [399](../../source-files/399-KILLPLAY.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:399` |
| `0x1006be120` | `edlg::CHANGE_TIES_STUFF::~CHANGE_TIES_STUFF()` | destructor | none | none | [399](../../source-files/399-KILLPLAY.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:399` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/CHANGE_TIES_STUFF.h`.

<!-- header: edlg/CHANGE_TIES_STUFF.h -->
```cpp
// Draft header for `edlg::CHANGE_TIES_STUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class CHANGE_TIES_STUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[8];
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    uint8_t unknown_0x000a[38];
    int16_t field_0x0030;  // +0x30, 2 bytes, observed accesses
    uint8_t unknown_0x0032[18];
    int16_t field_0x0044;  // +0x44, 2 bytes, observed accesses
    uint8_t unknown_0x0046[58];
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    uint8_t unknown_0x0098[56];
    int64_t field_0x00d0;  // +0xd0, 8 bytes, observed accesses
    int64_t field_0x00d8;  // +0xd8, 8 bytes, observed accesses
    int64_t field_0x00e0;  // +0xe0, 8 bytes, observed accesses
    uint8_t unknown_0x00e8[56];
    int64_t field_0x0120;  // +0x120, 8 bytes, observed accesses
    int64_t field_0x0128;  // +0x128, 8 bytes, observed accesses
    int64_t field_0x0130;  // +0x130, 8 bytes, observed accesses
    // Constructors and destructor.
    CHANGE_TIES_STUFF();
    ~CHANGE_TIES_STUFF();
    // Methods.
    unknown_return_t ExtractChangeTiesSettings(EDLG a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::CHANGE_TIES_STUFF, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::CHANGE_TIES_STUFF, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(edlg::CHANGE_TIES_STUFF, field_0x0044) == 0x44, "");
static_assert(__builtin_offsetof(edlg::CHANGE_TIES_STUFF, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(edlg::CHANGE_TIES_STUFF, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(edlg::CHANGE_TIES_STUFF, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(edlg::CHANGE_TIES_STUFF, field_0x00d0) == 0xd0, "");
static_assert(__builtin_offsetof(edlg::CHANGE_TIES_STUFF, field_0x00d8) == 0xd8, "");
static_assert(__builtin_offsetof(edlg::CHANGE_TIES_STUFF, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(edlg::CHANGE_TIES_STUFF, field_0x0120) == 0x120, "");
static_assert(__builtin_offsetof(edlg::CHANGE_TIES_STUFF, field_0x0128) == 0x128, "");
static_assert(__builtin_offsetof(edlg::CHANGE_TIES_STUFF, field_0x0130) == 0x130, "");
#pragma clang diagnostic pop
```
