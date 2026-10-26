# `edlg::RPDESSTUFF`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 1, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 248 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [618](../../source-files/618-RPROTS.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0060` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0078` | 2 | write 2×3 | 2 | `int16_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x007c` | 4 | read 4×1; write 4×5 | 2 | `int32_t` **slot** | `field_0x007c` **slot** | observed accesses |
| `0x0090` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x00a8` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00c0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00c0` **slot** | observed accesses |
| `0x00d8` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x00d8` **slot** | observed accesses |
| `0x00e0` | 8 | read 8×12; write 16×1 | 2 | `int64_t` **slot** | `field_0x00e0` **slot** | observed accesses |
| `0x00e8` | 8 | read 8×12 | 1 | `int64_t` **slot** | `field_0x00e8` **slot** | observed accesses |
| `0x00f0` | 8 | read 8×12; write 8×1 | 2 | `int64_t` **slot** | `field_0x00f0` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a9880c` | `edlg::RPDESSTUFF::RepeatDesignerBoxProc(unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9c97c` | `edlg::RPDESSTUFF::RPDESSTUFF()` | constructor | none | none | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/RPDESSTUFF.h`.

<!-- header: edlg/RPDESSTUFF.h -->
```cpp
// Draft header for `edlg::RPDESSTUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class RPDESSTUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t unknown_0x0002[94];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    uint8_t unknown_0x0068[16];
    int16_t field_0x0078;  // +0x78, 2 bytes, observed accesses
    uint8_t unknown_0x007a[2];
    int32_t field_0x007c;  // +0x7c, 4 bytes, observed accesses
    uint8_t unknown_0x0080[16];
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    uint8_t unknown_0x0098[16];
    int32_t field_0x00a8;  // +0xa8, 4 bytes, observed accesses
    uint8_t unknown_0x00ac[20];
    int64_t field_0x00c0;  // +0xc0, 8 bytes, observed accesses
    uint8_t unknown_0x00c8[16];
    int32_t field_0x00d8;  // +0xd8, 4 bytes, observed accesses
    uint8_t unknown_0x00dc[4];
    int64_t field_0x00e0;  // +0xe0, 8 bytes, observed accesses
    int64_t field_0x00e8;  // +0xe8, 8 bytes, observed accesses
    int64_t field_0x00f0;  // +0xf0, 8 bytes, observed accesses
    // Constructors and destructor.
    RPDESSTUFF();
    // Methods.
    unknown_return_t RepeatDesignerBoxProc(unsigned int a1, long a2, long a3);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::RPDESSTUFF, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::RPDESSTUFF, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(edlg::RPDESSTUFF, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(edlg::RPDESSTUFF, field_0x007c) == 0x7c, "");
static_assert(__builtin_offsetof(edlg::RPDESSTUFF, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(edlg::RPDESSTUFF, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(edlg::RPDESSTUFF, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(edlg::RPDESSTUFF, field_0x00d8) == 0xd8, "");
static_assert(__builtin_offsetof(edlg::RPDESSTUFF, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(edlg::RPDESSTUFF, field_0x00e8) == 0xe8, "");
static_assert(__builtin_offsetof(edlg::RPDESSTUFF, field_0x00f0) == 0xf0, "");
#pragma clang diagnostic pop
```
