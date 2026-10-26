# `edlg::RPASGSTUFF`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 592 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [618](../../source-files/618-RPROTS.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 14 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 2 | read 2×4 | 1 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0014` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0020` | 2 | read 2×1; write 32×2 | 2 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0220` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x0220` **slot** | observed accesses |
| `0x0224` | 4 | read 4×3; write 4×5 | 1 | `int32_t` **slot** | `field_0x0224` **slot** | observed accesses |
| `0x0228` | 2 | read 2×2; write 2×5 | 2 | `int16_t` **slot** | `field_0x0228` **slot** | observed accesses |
| `0x0230` | 8 | read 8×40 | 2 | `int64_t` **slot** | `field_0x0230` **slot** | observed accesses |
| `0x0238` | 8 | read 8×40 | 2 | `int64_t` **slot** | `field_0x0238` **slot** | observed accesses |
| `0x0240` | 8 | read 8×40 | 2 | `int64_t` **slot** | `field_0x0240` **slot** | observed accesses |
| `0x0248` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0248` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a99434` | `edlg::RPASGSTUFF::TextRepeatAssignBoxProc(unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9a744` | `edlg::RPASGSTUFF::CheckDependencies() const` | method | `unknown_return_t` **slot** | none | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9c4e4` | `edlg::RPASGSTUFF::RPASGSTUFF()` | constructor | none | none | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/RPASGSTUFF.h`.

<!-- header: edlg/RPASGSTUFF.h -->
```cpp
// Draft header for `edlg::RPASGSTUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class RPASGSTUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[8];
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    uint8_t unknown_0x0012[2];
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    uint8_t unknown_0x0016[10];
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    uint8_t unknown_0x0022[510];
    int16_t field_0x0220;  // +0x220, 2 bytes, observed accesses
    uint8_t unknown_0x0222[2];
    int32_t field_0x0224;  // +0x224, 4 bytes, observed accesses
    int16_t field_0x0228;  // +0x228, 2 bytes, observed accesses
    uint8_t unknown_0x022a[6];
    int64_t field_0x0230;  // +0x230, 8 bytes, observed accesses
    int64_t field_0x0238;  // +0x238, 8 bytes, observed accesses
    int64_t field_0x0240;  // +0x240, 8 bytes, observed accesses
    int64_t field_0x0248;  // +0x248, 8 bytes, observed accesses
    // Constructors and destructor.
    RPASGSTUFF();
    // Methods.
    unknown_return_t CheckDependencies() const;
    unknown_return_t TextRepeatAssignBoxProc(unsigned int a1, long a2, long a3);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::RPASGSTUFF, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::RPASGSTUFF, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(edlg::RPASGSTUFF, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(edlg::RPASGSTUFF, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(edlg::RPASGSTUFF, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::RPASGSTUFF, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(edlg::RPASGSTUFF, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edlg::RPASGSTUFF, field_0x0220) == 0x220, "");
static_assert(__builtin_offsetof(edlg::RPASGSTUFF, field_0x0224) == 0x224, "");
static_assert(__builtin_offsetof(edlg::RPASGSTUFF, field_0x0228) == 0x228, "");
static_assert(__builtin_offsetof(edlg::RPASGSTUFF, field_0x0230) == 0x230, "");
static_assert(__builtin_offsetof(edlg::RPASGSTUFF, field_0x0238) == 0x238, "");
static_assert(__builtin_offsetof(edlg::RPASGSTUFF, field_0x0240) == 0x240, "");
static_assert(__builtin_offsetof(edlg::RPASGSTUFF, field_0x0248) == 0x248, "");
#pragma clang diagnostic pop
```
