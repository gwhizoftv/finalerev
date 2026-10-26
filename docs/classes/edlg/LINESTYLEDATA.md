# `edlg::LINESTYLEDATA`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 92 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [196](../../source-files/196-SSOPTDLG.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 14 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x001c` | 2 | read 2×8; write 2×4 | 2 | `int16_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x003c` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x003e` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x003e` **slot** | observed accesses |
| `0x0040` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0042` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0042` **slot** | observed accesses |
| `0x0044` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0044` **slot** | observed accesses |
| `0x0046` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0046` **slot** | observed accesses |
| `0x0048` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004a` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x004a` **slot** | observed accesses |
| `0x004c` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x0050` | 2 | read 2×2; read 4×1 | 2 | `int16_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0054` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0054` **slot** | observed accesses |
| `0x0058` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0058` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10035d01c` | `edlg::LINESTYLEDATA::SetDlgItemsSmartLineStyle(EDLG) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [196](../../source-files/196-SSOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035d960` | `edlg::LINESTYLEDATA::GetDlgItemsSmartLineStyle(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [196](../../source-files/196-SSOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:196` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/LINESTYLEDATA.h`.

<!-- header: edlg/LINESTYLEDATA.h -->
```cpp
// Draft header for `edlg::LINESTYLEDATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class LINESTYLEDATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t unknown_0x0002[26];
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses
    uint8_t unknown_0x001e[30];
    int16_t field_0x003c;  // +0x3c, 2 bytes, observed accesses
    int16_t field_0x003e;  // +0x3e, 2 bytes, observed accesses
    int16_t field_0x0040;  // +0x40, 2 bytes, observed accesses
    int16_t field_0x0042;  // +0x42, 2 bytes, observed accesses
    int16_t field_0x0044;  // +0x44, 2 bytes, observed accesses
    int16_t field_0x0046;  // +0x46, 2 bytes, observed accesses
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses
    int16_t field_0x004a;  // +0x4a, 2 bytes, observed accesses
    int32_t field_0x004c;  // +0x4c, 4 bytes, observed accesses
    int16_t field_0x0050;  // +0x50, 2 bytes, observed accesses
    uint8_t unknown_0x0052[2];
    int16_t field_0x0054;  // +0x54, 2 bytes, observed accesses
    uint8_t unknown_0x0056[2];
    int32_t field_0x0058;  // +0x58, 4 bytes, observed accesses
    // Methods.
    unknown_return_t GetDlgItemsSmartLineStyle(EDLG a1);
    unknown_return_t SetDlgItemsSmartLineStyle(EDLG a1) const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::LINESTYLEDATA, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::LINESTYLEDATA, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(edlg::LINESTYLEDATA, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(edlg::LINESTYLEDATA, field_0x003e) == 0x3e, "");
static_assert(__builtin_offsetof(edlg::LINESTYLEDATA, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(edlg::LINESTYLEDATA, field_0x0042) == 0x42, "");
static_assert(__builtin_offsetof(edlg::LINESTYLEDATA, field_0x0044) == 0x44, "");
static_assert(__builtin_offsetof(edlg::LINESTYLEDATA, field_0x0046) == 0x46, "");
static_assert(__builtin_offsetof(edlg::LINESTYLEDATA, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(edlg::LINESTYLEDATA, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(edlg::LINESTYLEDATA, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(edlg::LINESTYLEDATA, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(edlg::LINESTYLEDATA, field_0x0054) == 0x54, "");
static_assert(__builtin_offsetof(edlg::LINESTYLEDATA, field_0x0058) == 0x58, "");
#pragma clang diagnostic pop
```
