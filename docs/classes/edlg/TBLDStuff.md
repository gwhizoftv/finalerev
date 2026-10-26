# `edlg::TBLDStuff`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 100 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [75](../../source-files/075-TBDESDLG.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; read 16×1 | 1 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0020` | 8 | read 8×6 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×6 | 1 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×6 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0048` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0058` | 2 | read 2×4 | 2 | `int16_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x005a` | 2 | read 2×4 | 2 | `int16_t` **slot** | `field_0x005a` **slot** | observed accesses |
| `0x005c` | 2 | read 2×3; write 2×1 | 2 | `int16_t` **slot** | `field_0x005c` **slot** | observed accesses |
| `0x0060` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0060` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100154934` | `edlg::TBLDStuff::PaintTBDESFrame()` | method | `unknown_return_t` **slot** | none | [75](../../source-files/075-TBDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100154c88` | `edlg::TBLDStuff::ShowTBDESBoxes()` | method | `unknown_return_t` **slot** | none | [75](../../source-files/075-TBDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100154e6c` | `edlg::TBLDStuff::NewViewPercent(EDLG, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [75](../../source-files/075-TBDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x10015544c` | `edlg::TBLDStuff::TBLDStuff()` | constructor | none | none | [75](../../source-files/075-TBDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:75` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/TBLDStuff.h`.

<!-- header: edlg/TBLDStuff.h -->
```cpp
// Draft header for `edlg::TBLDStuff`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class TBLDStuff {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t unknown_0x0002[30];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    uint8_t unknown_0x0038[16];
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    int16_t field_0x0058;  // +0x58, 2 bytes, observed accesses
    int16_t field_0x005a;  // +0x5a, 2 bytes, observed accesses
    int16_t field_0x005c;  // +0x5c, 2 bytes, observed accesses
    uint8_t unknown_0x005e[2];
    int32_t field_0x0060;  // +0x60, 4 bytes, observed accesses
    // Constructors and destructor.
    TBLDStuff();
    // Methods.
    unknown_return_t NewViewPercent(EDLG a1, short a2);
    unknown_return_t PaintTBDESFrame();
    unknown_return_t ShowTBDESBoxes();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::TBLDStuff, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::TBLDStuff, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edlg::TBLDStuff, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edlg::TBLDStuff, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(edlg::TBLDStuff, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(edlg::TBLDStuff, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(edlg::TBLDStuff, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(edlg::TBLDStuff, field_0x005a) == 0x5a, "");
static_assert(__builtin_offsetof(edlg::TBLDStuff, field_0x005c) == 0x5c, "");
static_assert(__builtin_offsetof(edlg::TBLDStuff, field_0x0060) == 0x60, "");
#pragma clang diagnostic pop
```
