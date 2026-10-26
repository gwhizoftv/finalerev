# `edlg::SlurPlacementData`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12, constructor 1, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 5,452 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 14 in 1 file range | [277](../../source-files/277-MIDIEDIT.CPP.md) (14) |
| Declared in the header | 14 functions; 0 commented out with a reason | |
| Fields | 25 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×19; write 8×1 | 5 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×19; write 8×1 | 5 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×19; write 8×1 | 5 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0028` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0038` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0538` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0538` **slot** | observed accesses |
| `0x05a0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x05a0` **slot** | observed accesses |
| `0x05a8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x05a8` **slot** | observed accesses |
| `0x05b0` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x05b0` **slot** | observed accesses |
| `0x05b8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x05b8` **slot** | observed accesses |
| `0x05c0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x05c0` **slot** | observed accesses |
| `0x05c8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x05c8` **slot** | observed accesses |
| `0x05d0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x05d0` **slot** | observed accesses |
| `0x05d8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x05d8` **slot** | observed accesses |
| `0x05e0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x05e0` **slot** | observed accesses |
| `0x05e8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x05e8` **slot** | observed accesses |
| `0x05f0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x05f0` **slot** | observed accesses |
| `0x0af8` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0af8` **slot** | observed accesses |
| `0x0e60` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0e60` **slot** | observed accesses |
| `0x11c8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x11c8` **slot** | observed accesses |
| `0x1530` | 2 | read 2×10; write 2×1 | 8 | `int16_t` **slot** | `field_0x1530` **slot** | observed accesses |
| `0x1538` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x1538` **slot** | observed accesses |
| `0x1540` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x1540` **slot** | observed accesses |
| `0x1548` | 4 | read 4×8; write 4×1 | 9 | `int32_t` **slot** | `field_0x1548` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004b9c44` | `edlg::SlurPlacementData::RestoreDocConnectStyles() const` | method | `unknown_return_t` **slot** | none | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b9df8` | `edlg::SlurPlacementData::CheckDependencies() const` | method | `unknown_return_t` **slot** | none | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004ba180` | `edlg::SlurPlacementData::PaintSlurEditFrame(ECNTL)` | method | `unknown_return_t` **slot** | `a1` **slots** | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004ba240` | `edlg::SlurPlacementData::PaintSlurEditFrame2(ECNTL)` | method | `unknown_return_t` **slot** | `a1` **slots** | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bafdc` | `edlg::SlurPlacementData::GetSafeIndex() const` | method | `unknown_return_t` **slot** | none | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bb0ac` | `edlg::SlurPlacementData::SetCurrentDrawContext()` | method | `unknown_return_t` **slot** | none | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bb32c` | `edlg::SlurPlacementData::CommitEditText(short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bb554` | `edlg::SlurPlacementData::DisplayDefaultsForCurrentPict() const` | method | `unknown_return_t` **slot** | none | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bb768` | `edlg::SlurPlacementData::SetDescriptionText() const` | method | `unknown_return_t` **slot** | none | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bb9d4` | `edlg::SlurPlacementData::ExtractDefaultsForCurrentPict() const` | method | `unknown_return_t` **slot** | none | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bba28` | `edlg::SlurPlacementData::SaveDocConnectStyles()` | method | `unknown_return_t` **slot** | none | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bbc04` | `edlg::SlurPlacementData::ResetOneConnectStyle() const` | method | `unknown_return_t` **slot** | none | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bc694` | `edlg::SlurPlacementData::SlurPlacementData()` | constructor | none | none | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bc8d0` | `edlg::SlurPlacementData::~SlurPlacementData()` | destructor | none | none | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/SlurPlacementData.h`.

<!-- header: edlg/SlurPlacementData.h -->
```cpp
// Draft header for `edlg::SlurPlacementData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class SlurPlacementData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[16];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    uint8_t unknown_0x0030[8];
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    uint8_t unknown_0x0048[1264];
    int32_t field_0x0538;  // +0x538, 4 bytes, observed accesses
    uint8_t unknown_0x053c[100];
    int64_t field_0x05a0;  // +0x5a0, 8 bytes, observed accesses
    int64_t field_0x05a8;  // +0x5a8, 8 bytes, observed accesses
    uint8_t field_0x05b0;  // +0x5b0, 1 bytes, observed accesses
    uint8_t unknown_0x05b1[7];
    int64_t field_0x05b8;  // +0x5b8, 8 bytes, observed accesses
    int64_t field_0x05c0;  // +0x5c0, 8 bytes, observed accesses
    int64_t field_0x05c8;  // +0x5c8, 8 bytes, observed accesses
    int64_t field_0x05d0;  // +0x5d0, 8 bytes, observed accesses
    int64_t field_0x05d8;  // +0x5d8, 8 bytes, observed accesses
    int64_t field_0x05e0;  // +0x5e0, 8 bytes, observed accesses
    int64_t field_0x05e8;  // +0x5e8, 8 bytes, observed accesses
    int64_t field_0x05f0;  // +0x5f0, 8 bytes, observed accesses
    uint8_t unknown_0x05f8[1280];
    int64_t field_0x0af8;  // +0xaf8, 8 bytes, observed accesses
    uint8_t unknown_0x0b00[864];
    int64_t field_0x0e60;  // +0xe60, 8 bytes, observed accesses
    uint8_t unknown_0x0e68[864];
    int64_t field_0x11c8;  // +0x11c8, 8 bytes, observed accesses
    uint8_t unknown_0x11d0[864];
    int16_t field_0x1530;  // +0x1530, 2 bytes, observed accesses
    uint8_t unknown_0x1532[6];
    int64_t field_0x1538;  // +0x1538, 8 bytes, observed accesses
    int64_t field_0x1540;  // +0x1540, 8 bytes, observed accesses
    int32_t field_0x1548;  // +0x1548, 4 bytes, observed accesses
    // Constructors and destructor.
    SlurPlacementData();
    ~SlurPlacementData();
    // Methods.
    unknown_return_t CheckDependencies() const;
    unknown_return_t CommitEditText(short a1, bool a2) const;
    unknown_return_t DisplayDefaultsForCurrentPict() const;
    unknown_return_t ExtractDefaultsForCurrentPict() const;
    unknown_return_t GetSafeIndex() const;
    unknown_return_t PaintSlurEditFrame(ECNTL a1);
    unknown_return_t PaintSlurEditFrame2(ECNTL a1);
    unknown_return_t ResetOneConnectStyle() const;
    unknown_return_t RestoreDocConnectStyles() const;
    unknown_return_t SaveDocConnectStyles();
    unknown_return_t SetCurrentDrawContext();
    unknown_return_t SetDescriptionText() const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::SlurPlacementData, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::SlurPlacementData, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::SlurPlacementData, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::SlurPlacementData, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edlg::SlurPlacementData, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(edlg::SlurPlacementData, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(edlg::SlurPlacementData, field_0x0538) == 0x538, "");
static_assert(__builtin_offsetof(edlg::SlurPlacementData, field_0x05a0) == 0x5a0, "");
static_assert(__builtin_offsetof(edlg::SlurPlacementData, field_0x05a8) == 0x5a8, "");
static_assert(__builtin_offsetof(edlg::SlurPlacementData, field_0x05b0) == 0x5b0, "");
static_assert(__builtin_offsetof(edlg::SlurPlacementData, field_0x05b8) == 0x5b8, "");
static_assert(__builtin_offsetof(edlg::SlurPlacementData, field_0x05c0) == 0x5c0, "");
static_assert(__builtin_offsetof(edlg::SlurPlacementData, field_0x05c8) == 0x5c8, "");
static_assert(__builtin_offsetof(edlg::SlurPlacementData, field_0x05d0) == 0x5d0, "");
static_assert(__builtin_offsetof(edlg::SlurPlacementData, field_0x05d8) == 0x5d8, "");
static_assert(__builtin_offsetof(edlg::SlurPlacementData, field_0x05e0) == 0x5e0, "");
static_assert(__builtin_offsetof(edlg::SlurPlacementData, field_0x05e8) == 0x5e8, "");
static_assert(__builtin_offsetof(edlg::SlurPlacementData, field_0x05f0) == 0x5f0, "");
static_assert(__builtin_offsetof(edlg::SlurPlacementData, field_0x0af8) == 0xaf8, "");
static_assert(__builtin_offsetof(edlg::SlurPlacementData, field_0x0e60) == 0xe60, "");
static_assert(__builtin_offsetof(edlg::SlurPlacementData, field_0x11c8) == 0x11c8, "");
static_assert(__builtin_offsetof(edlg::SlurPlacementData, field_0x1530) == 0x1530, "");
static_assert(__builtin_offsetof(edlg::SlurPlacementData, field_0x1538) == 0x1538, "");
static_assert(__builtin_offsetof(edlg::SlurPlacementData, field_0x1540) == 0x1540, "");
static_assert(__builtin_offsetof(edlg::SlurPlacementData, field_0x1548) == 0x1548, "");
#pragma clang diagnostic pop
```
