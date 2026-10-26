# `edlg::AttribData`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2, constructor 1, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 529 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [610](../../source-files/610-TabAlterMarkup.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 20 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0050` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0068` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x00a0` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a8` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00b0` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00b0` **slot** | observed accesses |
| `0x00f0` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00f0` **slot** | observed accesses |
| `0x00f8` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x00f8` **slot** | observed accesses |
| `0x0100` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0100` **slot** | observed accesses |
| `0x0140` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0140` **slot** | observed accesses |
| `0x0148` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0148` **slot** | observed accesses |
| `0x0150` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0150` **slot** | observed accesses |
| `0x0190` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0190` **slot** | observed accesses |
| `0x0198` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0198` **slot** | observed accesses |
| `0x01a0` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x01a0` **slot** | observed accesses |
| `0x01e0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x01e0` **slot** | observed accesses |
| `0x01e8` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x01e8` **slot** | observed accesses |
| `0x01f0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x01f0` **slot** | observed accesses |
| `0x0208` | 8 | read 8×4; write 8×1 | 3 | `int64_t` **slot** | `field_0x0208` **slot** | observed accesses |
| `0x0210` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0210` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a74cf8` | `edlg::AttribData::SetGraphicPathAndType(EDLG) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [610](../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74eac` | `edlg::AttribData::EnableAttributeControls(EDLG) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [610](../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a76d34` | `edlg::AttribData::AttribData()` | constructor | none | none | [610](../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a76e64` | `edlg::AttribData::~AttribData()` | destructor | none | none | [610](../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:610` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/AttribData.h`.

<!-- header: edlg/AttribData.h -->
```cpp
// Draft header for `edlg::AttribData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class AttribData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[32];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t unknown_0x0028[40];
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    uint8_t unknown_0x0058[16];
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    uint8_t unknown_0x006c[52];
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    int64_t field_0x00a8;  // +0xa8, 8 bytes, observed accesses
    int64_t field_0x00b0;  // +0xb0, 8 bytes, observed accesses
    uint8_t unknown_0x00b8[56];
    int64_t field_0x00f0;  // +0xf0, 8 bytes, observed accesses
    int64_t field_0x00f8;  // +0xf8, 8 bytes, observed accesses
    int64_t field_0x0100;  // +0x100, 8 bytes, observed accesses
    uint8_t unknown_0x0108[56];
    int64_t field_0x0140;  // +0x140, 8 bytes, observed accesses
    int64_t field_0x0148;  // +0x148, 8 bytes, observed accesses
    int64_t field_0x0150;  // +0x150, 8 bytes, observed accesses
    uint8_t unknown_0x0158[56];
    int64_t field_0x0190;  // +0x190, 8 bytes, observed accesses
    int64_t field_0x0198;  // +0x198, 8 bytes, observed accesses
    int64_t field_0x01a0;  // +0x1a0, 8 bytes, observed accesses
    uint8_t unknown_0x01a8[56];
    int64_t field_0x01e0;  // +0x1e0, 8 bytes, observed accesses
    int64_t field_0x01e8;  // +0x1e8, 8 bytes, observed accesses
    int64_t field_0x01f0;  // +0x1f0, 8 bytes, observed accesses
    uint8_t unknown_0x01f8[16];
    int64_t field_0x0208;  // +0x208, 8 bytes, observed accesses
    uint8_t field_0x0210;  // +0x210, 1 bytes, observed accesses
    // Constructors and destructor.
    AttribData();
    ~AttribData();
    // Methods.
    unknown_return_t EnableAttributeControls(EDLG a1) const;
    unknown_return_t SetGraphicPathAndType(EDLG a1) const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::AttribData, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edlg::AttribData, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(edlg::AttribData, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(edlg::AttribData, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(edlg::AttribData, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(edlg::AttribData, field_0x00b0) == 0xb0, "");
static_assert(__builtin_offsetof(edlg::AttribData, field_0x00f0) == 0xf0, "");
static_assert(__builtin_offsetof(edlg::AttribData, field_0x00f8) == 0xf8, "");
static_assert(__builtin_offsetof(edlg::AttribData, field_0x0100) == 0x100, "");
static_assert(__builtin_offsetof(edlg::AttribData, field_0x0140) == 0x140, "");
static_assert(__builtin_offsetof(edlg::AttribData, field_0x0148) == 0x148, "");
static_assert(__builtin_offsetof(edlg::AttribData, field_0x0150) == 0x150, "");
static_assert(__builtin_offsetof(edlg::AttribData, field_0x0190) == 0x190, "");
static_assert(__builtin_offsetof(edlg::AttribData, field_0x0198) == 0x198, "");
static_assert(__builtin_offsetof(edlg::AttribData, field_0x01a0) == 0x1a0, "");
static_assert(__builtin_offsetof(edlg::AttribData, field_0x01e0) == 0x1e0, "");
static_assert(__builtin_offsetof(edlg::AttribData, field_0x01e8) == 0x1e8, "");
static_assert(__builtin_offsetof(edlg::AttribData, field_0x01f0) == 0x1f0, "");
static_assert(__builtin_offsetof(edlg::AttribData, field_0x0208) == 0x208, "");
static_assert(__builtin_offsetof(edlg::AttribData, field_0x0210) == 0x210, "");
#pragma clang diagnostic pop
```
