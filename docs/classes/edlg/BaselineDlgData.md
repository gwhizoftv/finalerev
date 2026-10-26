# `edlg::BaselineDlgData`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 59 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | none | typeinfo |
| Functions | 4 in 1 file range | [329](../../source-files/329-EFILER.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×9 | 3 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×9 | 3 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×9 | 3 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0032` | 2 | read 2×5; write 2×3 | 3 | `int16_t` **slot** | `field_0x0032` **slot** | observed accesses |
| `0x0034` | 2 | read 2×7; write 2×2 | 3 | `int16_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0036` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0036` **slot** | observed accesses |
| `0x003a` | 1 | read 1×1; write 1×2 | 1 | `uint8_t` **slot** | `field_0x003a` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005c1cd4` | `edlg::BaselineDlgData::BaselineBoxProc(unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [329](../../source-files/329-EFILER.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c2060` | `edlg::BaselineDlgData::TotalBaselines() const` | method | `unknown_return_t` **slot** | none | [329](../../source-files/329-EFILER.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c2188` | `edlg::BaselineDlgData::LogoffBaselines() const` | method | `unknown_return_t` **slot** | none | [329](../../source-files/329-EFILER.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c2480` | `edlg::BaselineDlgData::LogonBaselines()` | method | `unknown_return_t` **slot** | none | [329](../../source-files/329-EFILER.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:329` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/BaselineDlgData.h`.

<!-- header: edlg/BaselineDlgData.h -->
```cpp
// Draft header for `edlg::BaselineDlgData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class BaselineDlgData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t unknown_0x0020[18];
    int16_t field_0x0032;  // +0x32, 2 bytes, observed accesses
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses
    int16_t field_0x0036;  // +0x36, 2 bytes, observed accesses
    uint8_t unknown_0x0038[2];
    uint8_t field_0x003a;  // +0x3a, 1 bytes, observed accesses
    virtual ~BaselineDlgData();  // polymorphic: a base in a derived class's typeinfo; its vtable is not in the binary
    // Methods.
    unknown_return_t BaselineBoxProc(unsigned int a1, long a2, long a3);
    unknown_return_t LogoffBaselines() const;
    unknown_return_t LogonBaselines();
    unknown_return_t TotalBaselines() const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::BaselineDlgData, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::BaselineDlgData, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::BaselineDlgData, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(edlg::BaselineDlgData, field_0x0032) == 0x32, "");
static_assert(__builtin_offsetof(edlg::BaselineDlgData, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(edlg::BaselineDlgData, field_0x0036) == 0x36, "");
static_assert(__builtin_offsetof(edlg::BaselineDlgData, field_0x003a) == 0x3a, "");
#pragma clang diagnostic pop
```
