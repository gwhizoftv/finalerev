# `edlg::CLEFDATA`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 61 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 1 file range | [164](../../source-files/164-MarkupFileWrite.cpp.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×48; read 16×4 | 5 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×48 | 5 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×52 | 5 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0028` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002a` | 2 | read 2×4; write 2×1 | 2 | `int16_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x002c` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x0030` | 4 | read 4×2; write 4×1 | 3 | `int32_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0034` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0038` | 4 | read 4×6 | 2 | `int32_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003c` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x003c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002f0bb8` | `edlg::CLEFDATA::InitSingleClefDialog()` | method | `unknown_return_t` **slot** | none | [164](../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f0fd8` | `edlg::CLEFDATA::UpdateRangeButtons() const` | method | `unknown_return_t` **slot** | none | [164](../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f1114` | `edlg::CLEFDATA::UpdateFocusForSelectedRadioButton() const` | method | `unknown_return_t` **slot** | none | [164](../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f1180` | `edlg::CLEFDATA::UpdateFocusToTextFieldForRadioButton(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [164](../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f1238` | `edlg::CLEFDATA::CheckDependencies() const` | method | `unknown_return_t` **slot** | none | [164](../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f15e4` | `edlg::CLEFDATA::DoOKButton()` | method | `unknown_return_t` **slot** | none | [164](../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:164` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/CLEFDATA.h`.

<!-- header: edlg/CLEFDATA.h -->
```cpp
// Draft header for `edlg::CLEFDATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class CLEFDATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[16];
    uint8_t field_0x0028;  // +0x28, 1 bytes, observed accesses
    uint8_t unknown_0x0029[1];
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses
    uint8_t unknown_0x002e[2];
    int32_t field_0x0030;  // +0x30, 4 bytes, observed accesses
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses
    uint8_t unknown_0x0036[2];
    int32_t field_0x0038;  // +0x38, 4 bytes, observed accesses
    uint8_t field_0x003c;  // +0x3c, 1 bytes, observed accesses
    // Methods.
    unknown_return_t CheckDependencies() const;
    unknown_return_t DoOKButton();
    unknown_return_t InitSingleClefDialog();
    unknown_return_t UpdateFocusForSelectedRadioButton() const;
    unknown_return_t UpdateFocusToTextFieldForRadioButton(short a1, short a2) const;
    unknown_return_t UpdateRangeButtons() const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::CLEFDATA, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::CLEFDATA, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::CLEFDATA, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::CLEFDATA, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edlg::CLEFDATA, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(edlg::CLEFDATA, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(edlg::CLEFDATA, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(edlg::CLEFDATA, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(edlg::CLEFDATA, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(edlg::CLEFDATA, field_0x003c) == 0x3c, "");
#pragma clang diagnostic pop
```
