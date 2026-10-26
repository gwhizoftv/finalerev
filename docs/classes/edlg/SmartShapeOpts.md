# `edlg::SmartShapeOpts`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 82 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [196](../../source-files/196-SSOPTDLG.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 23 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0010` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0014` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0018` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x0020` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0024` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0028` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002c` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x0030` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0034` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0038` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003c` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x0040` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0044` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0044` **slot** | observed accesses |
| `0x0048` | 2 | read 2×2; write 2×1 | 1 | `int16_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004a` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x004a` **slot** | observed accesses |
| `0x004c` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x004e` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x004e` **slot** | observed accesses |
| `0x0050` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0050` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10035ab74` | `edlg::SmartShapeOpts::InstallSmartShapeOptions(EDLG)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [196](../../source-files/196-SSOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035b3a0` | `edlg::SmartShapeOpts::ExtractSmartShapeOptions(EDLG)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [196](../../source-files/196-SSOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:196` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/SmartShapeOpts.h`.

<!-- header: edlg/SmartShapeOpts.h -->
```cpp
// Draft header for `edlg::SmartShapeOpts`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class SmartShapeOpts {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    uint8_t unknown_0x0006[2];
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    uint8_t unknown_0x0012[2];
    int32_t field_0x0014;  // +0x14, 4 bytes, observed accesses
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses
    uint8_t unknown_0x001e[2];
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    int32_t field_0x0024;  // +0x24, 4 bytes, observed accesses
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    uint8_t unknown_0x002a[2];
    int32_t field_0x002c;  // +0x2c, 4 bytes, observed accesses
    int32_t field_0x0030;  // +0x30, 4 bytes, observed accesses
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses
    uint8_t unknown_0x0036[2];
    int32_t field_0x0038;  // +0x38, 4 bytes, observed accesses
    int32_t field_0x003c;  // +0x3c, 4 bytes, observed accesses
    int16_t field_0x0040;  // +0x40, 2 bytes, observed accesses
    uint8_t unknown_0x0042[2];
    int32_t field_0x0044;  // +0x44, 4 bytes, observed accesses
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses
    int16_t field_0x004a;  // +0x4a, 2 bytes, observed accesses
    int16_t field_0x004c;  // +0x4c, 2 bytes, observed accesses
    int16_t field_0x004e;  // +0x4e, 2 bytes, observed accesses
    int16_t field_0x0050;  // +0x50, 2 bytes, observed accesses
    // Methods.
    unknown_return_t ExtractSmartShapeOptions(EDLG a1);
    unknown_return_t InstallSmartShapeOptions(EDLG a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::SmartShapeOpts, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::SmartShapeOpts, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(edlg::SmartShapeOpts, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::SmartShapeOpts, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(edlg::SmartShapeOpts, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::SmartShapeOpts, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(edlg::SmartShapeOpts, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(edlg::SmartShapeOpts, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(edlg::SmartShapeOpts, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edlg::SmartShapeOpts, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(edlg::SmartShapeOpts, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edlg::SmartShapeOpts, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(edlg::SmartShapeOpts, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(edlg::SmartShapeOpts, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(edlg::SmartShapeOpts, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(edlg::SmartShapeOpts, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(edlg::SmartShapeOpts, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(edlg::SmartShapeOpts, field_0x0044) == 0x44, "");
static_assert(__builtin_offsetof(edlg::SmartShapeOpts, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(edlg::SmartShapeOpts, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(edlg::SmartShapeOpts, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(edlg::SmartShapeOpts, field_0x004e) == 0x4e, "");
static_assert(__builtin_offsetof(edlg::SmartShapeOpts, field_0x0050) == 0x50, "");
#pragma clang diagnostic pop
```
