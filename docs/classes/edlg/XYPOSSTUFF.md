# `edlg::XYPOSSTUFF`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 444 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | none | typeinfo |
| Functions | 3 in 1 file range | [446](../../source-files/446-DYNAMICS.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0020` | 4 | read 4×1; read 8×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0024` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0028` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x01ba` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x01ba` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10076c5c4` | `edlg::XYPOSSTUFF::InitXYPOSDlg(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076c6dc` | `edlg::XYPOSSTUFF::XYPOSFrameProc(ECNTL, unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076c804` | `edlg::XYPOSSTUFF::PaintXYPOSFrame(ECNTL)` | method | `unknown_return_t` **slot** | `a1` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/XYPOSSTUFF.h`.

<!-- header: edlg/XYPOSSTUFF.h -->
```cpp
// Draft header for `edlg::XYPOSSTUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class XYPOSSTUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    uint8_t unknown_0x000a[22];
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    int32_t field_0x0024;  // +0x24, 4 bytes, observed accesses
    int32_t field_0x0028;  // +0x28, 4 bytes, observed accesses
    uint8_t unknown_0x002c[398];
    int16_t field_0x01ba;  // +0x1ba, 2 bytes, observed accesses
    virtual ~XYPOSSTUFF();  // polymorphic: a base in a derived class's typeinfo; its vtable is not in the binary
    // Methods.
    unknown_return_t InitXYPOSDlg(EDLG a1);
    unknown_return_t PaintXYPOSFrame(ECNTL a1);
    unknown_return_t XYPOSFrameProc(ECNTL a1, unsigned int a2, long a3, long a4);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::XYPOSSTUFF, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::XYPOSSTUFF, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edlg::XYPOSSTUFF, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(edlg::XYPOSSTUFF, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edlg::XYPOSSTUFF, field_0x01ba) == 0x1ba, "");
#pragma clang diagnostic pop
```
