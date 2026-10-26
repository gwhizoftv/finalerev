# `fcdlg::TieContourData`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2, method 2, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 80 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [494](../../source-files/494-PBCNTLS.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0030` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 2 | read 2×1; write 2×3 | 4 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003a` | 2 | read 2×1; write 2×3 | 4 | `int16_t` **slot** | `field_0x003a` **slot** | observed accesses |
| `0x003c` | 2 | read 2×1; write 2×3 | 4 | `int16_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x003e` | 1 | read 1×1; write 1×3 | 4 | `uint8_t` **slot** | `field_0x003e` **slot** | observed accesses |
| `0x0040` | 2 | read 2×1; write 2×3; write 4×1 | 5 | `int16_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0042` | 2 | read 2×1; write 2×3 | 4 | `int16_t` **slot** | `field_0x0042` **slot** | observed accesses |
| `0x0044` | 1 | read 1×1; write 1×3; write 2×1 | 5 | `uint8_t` **slot** | `field_0x0044` **slot** | observed accesses |
| `0x0045` | 1 | read 1×1; write 1×3 | 4 | `uint8_t` **slot** | `field_0x0045` **slot** | observed accesses |
| `0x0048` | 8 | read 8×1; write 8×4 | 5 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10081d8f8` | `fcdlg::TieContourData::TieContourData()` | constructor | none | none | [494](../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081d918` | `fcdlg::TieContourData::operator=(fcdlg::TieContourData const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [494](../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081d9e0` | `fcdlg::TieContourData::TieContourData(fcdlg::TieContourData const&)` | constructor | none | `a1` **slots** | [494](../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081ea3c` | `fcdlg::TieContourData::LoadFromTieOptions()` | method | `unknown_return_t` **slot** | none | [494](../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081ebfc` | `fcdlg::TieContourData::SaveToTieOptions()` | method | `unknown_return_t` **slot** | none | [494](../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:494` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/TieContourData.h`.

<!-- header: fcdlg/TieContourData.h -->
```cpp
// Draft header for `fcdlg::TieContourData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace fcdlg {
#pragma pack(push, 1)
class TieContourData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[48];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    int16_t field_0x003a;  // +0x3a, 2 bytes, observed accesses
    int16_t field_0x003c;  // +0x3c, 2 bytes, observed accesses
    uint8_t field_0x003e;  // +0x3e, 1 bytes, observed accesses
    uint8_t unknown_0x003f[1];
    int16_t field_0x0040;  // +0x40, 2 bytes, observed accesses
    int16_t field_0x0042;  // +0x42, 2 bytes, observed accesses
    uint8_t field_0x0044;  // +0x44, 1 bytes, observed accesses
    uint8_t field_0x0045;  // +0x45, 1 bytes, observed accesses
    uint8_t unknown_0x0046[2];
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    // Constructors and destructor.
    TieContourData();
    TieContourData(fcdlg::TieContourData const& a1);
    // Methods.
    unknown_return_t LoadFromTieOptions();
    unknown_return_t SaveToTieOptions();
    unknown_return_t operator=(fcdlg::TieContourData const& a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::TieContourData, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(fcdlg::TieContourData, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(fcdlg::TieContourData, field_0x003a) == 0x3a, "");
static_assert(__builtin_offsetof(fcdlg::TieContourData, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(fcdlg::TieContourData, field_0x003e) == 0x3e, "");
static_assert(__builtin_offsetof(fcdlg::TieContourData, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(fcdlg::TieContourData, field_0x0042) == 0x42, "");
static_assert(__builtin_offsetof(fcdlg::TieContourData, field_0x0044) == 0x44, "");
static_assert(__builtin_offsetof(fcdlg::TieContourData, field_0x0045) == 0x45, "");
static_assert(__builtin_offsetof(fcdlg::TieContourData, field_0x0048) == 0x48, "");
#pragma clang diagnostic pop
```
