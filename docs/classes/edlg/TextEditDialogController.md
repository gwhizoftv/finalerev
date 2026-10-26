# `edlg::TextEditDialogController`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 14, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 169 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 15 in 2 file ranges | [476](../../source-files/476-FlagOptions.cpp.md) (14), [484](../../source-files/484-HhockSpecMarkup.cpp.md) (1) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 14 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1; write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 2 | read 2×6; write 2×2 | 5 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 2 | read 2×11; write 2×6 | 6 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0014` | 4 | read 4×4 | 3 | `int32_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0018` | 8 | read 8×13; write 16×1 | 10 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×13 | 9 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×13; write 16×1 | 10 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0038` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 8×25; write 8×1 | 8 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x00a0` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a8` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x00a8` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007d4f9c` | `edlg::TextEditDialogController::SetLyricWindowBindings()` | method | `unknown_return_t` **slot** | none | [476](../../source-files/476-FlagOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d4fa0` | `edlg::TextEditDialogController::UpdateLyricTagAndNumber()` | method | `unknown_return_t` **slot** | none | [476](../../source-files/476-FlagOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d5014` | `edlg::TextEditDialogController::SetLyricTypePopup()` | method | `unknown_return_t` **slot** | none | [476](../../source-files/476-FlagOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d5074` | `edlg::TextEditDialogController::UpdateSelectionToCurrentLyric(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [476](../../source-files/476-FlagOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d50b8` | `edlg::TextEditDialogController::InitLyricTypePopup()` | method | `unknown_return_t` **slot** | none | [476](../../source-files/476-FlagOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d50bc` | `edlg::TextEditDialogController::LoadTextEditFrame()` | method | `unknown_return_t` **slot** | none | [476](../../source-files/476-FlagOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d5130` | `edlg::TextEditDialogController::InitTextEditFrame(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [476](../../source-files/476-FlagOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d5218` | `edlg::TextEditDialogController::DoesEditFrameHaveFocus()` | method | `unknown_return_t` **slot** | none | [476](../../source-files/476-FlagOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d525c` | `edlg::TextEditDialogController::SetTextEditFocus()` | method | `unknown_return_t` **slot** | none | [476](../../source-files/476-FlagOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d52c0` | `edlg::TextEditDialogController::ProcessSpinCycle(long)` | method | `unknown_return_t` **slot** | `a1` **slots** | [476](../../source-files/476-FlagOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d53a0` | `edlg::TextEditDialogController::ProcessVScroll(long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [476](../../source-files/476-FlagOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d53b0` | `edlg::TextEditDialogController::ProcessCommandID(long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [476](../../source-files/476-FlagOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d5b4c` | `edlg::TextEditDialogController::VerifyRawTextID()` | method | `unknown_return_t` **slot** | none | [476](../../source-files/476-FlagOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d5bec` | `edlg::TextEditDialogController::InitSpinControl(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [476](../../source-files/476-FlagOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007fbec0` | `edlg::TextEditDialogController::TextEditDialogController()` | constructor | none | none | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/TextEditDialogController.h`.

<!-- header: edlg/TextEditDialogController.h -->
```cpp
// Draft header for `edlg::TextEditDialogController`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class TextEditDialogController {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    int32_t field_0x0014;  // +0x14, 4 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    uint8_t unknown_0x0030[8];
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    uint8_t field_0x0048;  // +0x48, 1 bytes, observed accesses
    uint8_t unknown_0x0049[7];
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    uint8_t unknown_0x0058[72];
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    uint8_t field_0x00a8;  // +0xa8, 1 bytes, observed accesses
    // Constructors and destructor.
    TextEditDialogController();
    // Methods.
    unknown_return_t DoesEditFrameHaveFocus();
    unknown_return_t InitLyricTypePopup();
    unknown_return_t InitSpinControl(short a1, short a2);
    unknown_return_t InitTextEditFrame(EDLG a1);
    unknown_return_t LoadTextEditFrame();
    unknown_return_t ProcessCommandID(long a1, long a2);
    unknown_return_t ProcessSpinCycle(long a1);
    unknown_return_t ProcessVScroll(long a1, long a2);
    unknown_return_t SetLyricTypePopup();
    unknown_return_t SetLyricWindowBindings();
    unknown_return_t SetTextEditFocus();
    unknown_return_t UpdateLyricTagAndNumber();
    unknown_return_t UpdateSelectionToCurrentLyric(int a1);
    unknown_return_t VerifyRawTextID();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::TextEditDialogController, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::TextEditDialogController, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::TextEditDialogController, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::TextEditDialogController, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(edlg::TextEditDialogController, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(edlg::TextEditDialogController, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(edlg::TextEditDialogController, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edlg::TextEditDialogController, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edlg::TextEditDialogController, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(edlg::TextEditDialogController, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(edlg::TextEditDialogController, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(edlg::TextEditDialogController, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(edlg::TextEditDialogController, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(edlg::TextEditDialogController, field_0x00a8) == 0xa8, "");
#pragma clang diagnostic pop
```
