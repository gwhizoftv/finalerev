# `edlg::TBASG_STUFF`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 1, constructor 1, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 520 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [615](../../source-files/615-TBROTS.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 19 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0044` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0044` **slot** | observed accesses |
| `0x0046` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0046` **slot** | observed accesses |
| `0x0060` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0078` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x00b0` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00b0` **slot** | observed accesses |
| `0x00b8` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x00b8` **slot** | observed accesses |
| `0x00c0` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00c0` **slot** | observed accesses |
| `0x0100` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0100` **slot** | observed accesses |
| `0x0108` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0108` **slot** | observed accesses |
| `0x0110` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0110` **slot** | observed accesses |
| `0x0150` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0150` **slot** | observed accesses |
| `0x0158` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0158` **slot** | observed accesses |
| `0x0160` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0160` **slot** | observed accesses |
| `0x01a0` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x01a0` **slot** | observed accesses |
| `0x01a8` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x01a8` **slot** | observed accesses |
| `0x01b0` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x01b0` **slot** | observed accesses |
| `0x01f0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x01f0` **slot** | observed accesses |
| `0x01f8` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x01f8` **slot** | observed accesses |
| `0x0200` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0200` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a8300c` | `edlg::TBASG_STUFF::EnableAttributeControls(EDLG) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a878ac` | `edlg::TBASG_STUFF::TBASG_STUFF()` | constructor | none | none | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a879d8` | `edlg::TBASG_STUFF::~TBASG_STUFF()` | destructor | none | none | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/TBASG_STUFF.h`.

<!-- header: edlg/TBASG_STUFF.h -->
```cpp
// Draft header for `edlg::TBASG_STUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class TBASG_STUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[68];
    uint8_t field_0x0044;  // +0x44, 1 bytes, observed accesses
    uint8_t unknown_0x0045[1];
    int32_t field_0x0046;  // +0x46, 4 bytes, observed accesses
    uint8_t unknown_0x004a[22];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    uint8_t unknown_0x0068[16];
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    uint8_t unknown_0x007c[52];
    int64_t field_0x00b0;  // +0xb0, 8 bytes, observed accesses
    int64_t field_0x00b8;  // +0xb8, 8 bytes, observed accesses
    int64_t field_0x00c0;  // +0xc0, 8 bytes, observed accesses
    uint8_t unknown_0x00c8[56];
    int64_t field_0x0100;  // +0x100, 8 bytes, observed accesses
    int64_t field_0x0108;  // +0x108, 8 bytes, observed accesses
    int64_t field_0x0110;  // +0x110, 8 bytes, observed accesses
    uint8_t unknown_0x0118[56];
    int64_t field_0x0150;  // +0x150, 8 bytes, observed accesses
    int64_t field_0x0158;  // +0x158, 8 bytes, observed accesses
    int64_t field_0x0160;  // +0x160, 8 bytes, observed accesses
    uint8_t unknown_0x0168[56];
    int64_t field_0x01a0;  // +0x1a0, 8 bytes, observed accesses
    int64_t field_0x01a8;  // +0x1a8, 8 bytes, observed accesses
    int64_t field_0x01b0;  // +0x1b0, 8 bytes, observed accesses
    uint8_t unknown_0x01b8[56];
    int64_t field_0x01f0;  // +0x1f0, 8 bytes, observed accesses
    int64_t field_0x01f8;  // +0x1f8, 8 bytes, observed accesses
    int64_t field_0x0200;  // +0x200, 8 bytes, observed accesses
    // Constructors and destructor.
    TBASG_STUFF();
    ~TBASG_STUFF();
    // Methods.
    unknown_return_t EnableAttributeControls(EDLG a1) const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::TBASG_STUFF, field_0x0044) == 0x44, "");
static_assert(__builtin_offsetof(edlg::TBASG_STUFF, field_0x0046) == 0x46, "");
static_assert(__builtin_offsetof(edlg::TBASG_STUFF, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(edlg::TBASG_STUFF, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(edlg::TBASG_STUFF, field_0x00b0) == 0xb0, "");
static_assert(__builtin_offsetof(edlg::TBASG_STUFF, field_0x00b8) == 0xb8, "");
static_assert(__builtin_offsetof(edlg::TBASG_STUFF, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(edlg::TBASG_STUFF, field_0x0100) == 0x100, "");
static_assert(__builtin_offsetof(edlg::TBASG_STUFF, field_0x0108) == 0x108, "");
static_assert(__builtin_offsetof(edlg::TBASG_STUFF, field_0x0110) == 0x110, "");
static_assert(__builtin_offsetof(edlg::TBASG_STUFF, field_0x0150) == 0x150, "");
static_assert(__builtin_offsetof(edlg::TBASG_STUFF, field_0x0158) == 0x158, "");
static_assert(__builtin_offsetof(edlg::TBASG_STUFF, field_0x0160) == 0x160, "");
static_assert(__builtin_offsetof(edlg::TBASG_STUFF, field_0x01a0) == 0x1a0, "");
static_assert(__builtin_offsetof(edlg::TBASG_STUFF, field_0x01a8) == 0x1a8, "");
static_assert(__builtin_offsetof(edlg::TBASG_STUFF, field_0x01b0) == 0x1b0, "");
static_assert(__builtin_offsetof(edlg::TBASG_STUFF, field_0x01f0) == 0x1f0, "");
static_assert(__builtin_offsetof(edlg::TBASG_STUFF, field_0x01f8) == 0x1f8, "");
static_assert(__builtin_offsetof(edlg::TBASG_STUFF, field_0x0200) == 0x200, "");
#pragma clang diagnostic pop
```
