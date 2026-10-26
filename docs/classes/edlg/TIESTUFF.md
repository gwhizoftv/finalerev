# `edlg::TIESTUFF`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 240 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [549](../../source-files/549-STBOXES.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 24 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0002` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0014` | 2 | read 2×1; write 2×1; write 8×1 | 3 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0016` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0018` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001a` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x001c` | 2 | read 2×4; write 2×3 | 3 | `int16_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x002a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x002c` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x0034` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0036` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0036` **slot** | observed accesses |
| `0x003c` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x0050` | 4 | read 4×12; write 4×1 | 3 | `int32_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0088` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0098` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00d8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00d8` **slot** | observed accesses |
| `0x00e0` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x00e0` **slot** | observed accesses |
| `0x00e8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00e8` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008fee6c` | `edlg::TIESTUFF::LoadTieAdjDialog(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [549](../../source-files/549-STBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1008ff1bc` | `edlg::TIESTUFF::SaveTieAdjDialog(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [549](../../source-files/549-STBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1008ff578` | `edlg::TIESTUFF::SetLocalTieToGlobalSettings()` | method | `unknown_return_t` **slot** | none | [549](../../source-files/549-STBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x10090158c` | `edlg::TIESTUFF::TIESTUFF()` | constructor | none | none | [549](../../source-files/549-STBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:549` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/TIESTUFF.h`.

<!-- header: edlg/TIESTUFF.h -->
```cpp
// Draft header for `edlg::TIESTUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class TIESTUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[2];
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    uint8_t unknown_0x0006[2];
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    uint8_t unknown_0x000a[2];
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses
    uint8_t unknown_0x001e[12];
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    uint8_t unknown_0x002e[6];
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses
    int16_t field_0x0036;  // +0x36, 2 bytes, observed accesses
    uint8_t unknown_0x0038[4];
    int64_t field_0x003c;  // +0x3c, 8 bytes, observed accesses
    uint8_t unknown_0x0044[12];
    int32_t field_0x0050;  // +0x50, 4 bytes, observed accesses
    uint8_t unknown_0x0054[52];
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    int64_t field_0x0098;  // +0x98, 8 bytes, observed accesses
    uint8_t unknown_0x00a0[56];
    int64_t field_0x00d8;  // +0xd8, 8 bytes, observed accesses
    int64_t field_0x00e0;  // +0xe0, 8 bytes, observed accesses
    int64_t field_0x00e8;  // +0xe8, 8 bytes, observed accesses
    // Constructors and destructor.
    TIESTUFF();
    // Methods.
    unknown_return_t LoadTieAdjDialog(EDLG a1);
    unknown_return_t SaveTieAdjDialog(EDLG a1);
    unknown_return_t SetLocalTieToGlobalSettings();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::TIESTUFF, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(edlg::TIESTUFF, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(edlg::TIESTUFF, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::TIESTUFF, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(edlg::TIESTUFF, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(edlg::TIESTUFF, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::TIESTUFF, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(edlg::TIESTUFF, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(edlg::TIESTUFF, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(edlg::TIESTUFF, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(edlg::TIESTUFF, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(edlg::TIESTUFF, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(edlg::TIESTUFF, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(edlg::TIESTUFF, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(edlg::TIESTUFF, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(edlg::TIESTUFF, field_0x0036) == 0x36, "");
static_assert(__builtin_offsetof(edlg::TIESTUFF, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(edlg::TIESTUFF, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(edlg::TIESTUFF, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(edlg::TIESTUFF, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(edlg::TIESTUFF, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(edlg::TIESTUFF, field_0x00d8) == 0xd8, "");
static_assert(__builtin_offsetof(edlg::TIESTUFF, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(edlg::TIESTUFF, field_0x00e8) == 0xe8, "");
#pragma clang diagnostic pop
```
