# `edlg::STAFF_STYLE_DATA`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 21, constructor 1, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 475 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 23 in 1 file range | [211](../../source-files/211-SetupWizardTemplate.cpp.md) (23) |
| Declared in the header | 23 functions; 0 commented out with a reason | |
| Fields | 25 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×130; read 16×1; write 8×1; write 32×1 | 20 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×130; write 8×1 | 19 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×131; write 8×1 | 20 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 1 | read 1×1; write 1×3 | 3 | `uint8_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0060` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0080` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 2 | read 2×9; write 2×3 | 8 | `int16_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x008e` | 2 | read 2×1; write 2×2 | 1 | `int16_t` **slot** | `field_0x008e` **slot** | observed accesses |
| `0x0090` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0092` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0092` **slot** | observed accesses |
| `0x0097` | 1 | read 1×1; write 1×1 | 1 | `uint8_t` **slot** | `field_0x0097` **slot** | observed accesses |
| `0x009e` | 2 | read 2×2; write 2×2 | 3 | `int16_t` **slot** | `field_0x009e` **slot** | observed accesses |
| `0x00a8` | 2 | read 2×1; write 2×2 | 1 | `int16_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00aa` | 2 | read 2×1; write 2×2 | 1 | `int16_t` **slot** | `field_0x00aa` **slot** | observed accesses |
| `0x00b6` | 2 | read 2×2; write 2×2 | 2 | `int16_t` **slot** | `field_0x00b6` **slot** | observed accesses |
| `0x00d2` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x00d2` **slot** | observed accesses |
| `0x00ea` | 2 | read 2×7; write 2×6 | 4 | `int16_t` **slot** | `field_0x00ea` **slot** | observed accesses |
| `0x00ec` | 2 | read 2×12; write 2×9 | 3 | `int16_t` **slot** | `field_0x00ec` **slot** | observed accesses |
| `0x00f4` | 2 | read 2×6; write 2×3 | 3 | `int16_t` **slot** | `field_0x00f4` **slot** | observed accesses |
| `0x01d6` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x01d6` **slot** | observed accesses |
| `0x01d8` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x01d8` **slot** | observed accesses |
| `0x01da` | 1 | read 1×1; read 2×1 | 2 | `uint8_t` **slot** | `field_0x01da` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10038d7d0` | `edlg::STAFF_STYLE_DATA::StaffStyleBoxProc(EDLG, unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038e950` | `edlg::STAFF_STYLE_DATA::InitStaffStyleDialog()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038ea6c` | `edlg::STAFF_STYLE_DATA::LoadStaffStyle(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038ed40` | `edlg::STAFF_STYLE_DATA::SaveStaffStyle()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038eebc` | `edlg::STAFF_STYLE_DATA::DoNewStyle()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038f5a4` | `edlg::STAFF_STYLE_DATA::DoDeleteStyleButton()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038f6f4` | `edlg::STAFF_STYLE_DATA::UpdateStyleName()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038f8e4` | `edlg::STAFF_STYLE_DATA::DoPositionButton(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038f9d8` | `edlg::STAFF_STYLE_DATA::DoTransposeButton()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038fad4` | `edlg::STAFF_STYLE_DATA::DoFloatMusicFontButton()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038fba8` | `edlg::STAFF_STYLE_DATA::DoFloatShapeButton()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038fca0` | `edlg::STAFF_STYLE_DATA::UpdateChordCheckboxAndData(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038fd28` | `edlg::STAFF_STYLE_DATA::UpdateFretboardCheckboxAndData(TRISTATE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038fdb0` | `edlg::STAFF_STYLE_DATA::DoStaffSetupButton()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038fe6c` | `edlg::STAFF_STYLE_DATA::UpdateStaffSetupPopup()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038fef0` | `edlg::STAFF_STYLE_DATA::ExtractHideStaffSettings()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10039004c` | `edlg::STAFF_STYLE_DATA::DoStaffSpin(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x1003900f4` | `edlg::STAFF_STYLE_DATA::BuildStaffStylePopup()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x1003901f8` | `edlg::STAFF_STYLE_DATA::UpdateDialogBoxControls()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100390b68` | `edlg::STAFF_STYLE_DATA::InstallHideStaffControls()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100390c84` | `edlg::STAFF_STYLE_DATA::UpdateStylePopupItem()` | method | `unknown_return_t` **slot** | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100391090` | `edlg::STAFF_STYLE_DATA::STAFF_STYLE_DATA()` | constructor | none | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100391158` | `edlg::STAFF_STYLE_DATA::~STAFF_STYLE_DATA()` | destructor | none | none | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/STAFF_STYLE_DATA.h`.

<!-- header: edlg/STAFF_STYLE_DATA.h -->
```cpp
// Draft header for `edlg::STAFF_STYLE_DATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class STAFF_STYLE_DATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[8];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t field_0x0028;  // +0x28, 1 bytes, observed accesses
    uint8_t unknown_0x0029[55];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    uint8_t unknown_0x0078[8];
    int16_t field_0x0080;  // +0x80, 2 bytes, observed accesses
    uint8_t unknown_0x0082[6];
    int16_t field_0x0088;  // +0x88, 2 bytes, observed accesses
    uint8_t unknown_0x008a[4];
    int16_t field_0x008e;  // +0x8e, 2 bytes, observed accesses
    int16_t field_0x0090;  // +0x90, 2 bytes, observed accesses
    int16_t field_0x0092;  // +0x92, 2 bytes, observed accesses
    uint8_t unknown_0x0094[3];
    uint8_t field_0x0097;  // +0x97, 1 bytes, observed accesses
    uint8_t unknown_0x0098[6];
    int16_t field_0x009e;  // +0x9e, 2 bytes, observed accesses
    uint8_t unknown_0x00a0[8];
    int16_t field_0x00a8;  // +0xa8, 2 bytes, observed accesses
    int16_t field_0x00aa;  // +0xaa, 2 bytes, observed accesses
    uint8_t unknown_0x00ac[10];
    int16_t field_0x00b6;  // +0xb6, 2 bytes, observed accesses
    uint8_t unknown_0x00b8[26];
    int16_t field_0x00d2;  // +0xd2, 2 bytes, observed accesses
    uint8_t unknown_0x00d4[22];
    int16_t field_0x00ea;  // +0xea, 2 bytes, observed accesses
    int16_t field_0x00ec;  // +0xec, 2 bytes, observed accesses
    uint8_t unknown_0x00ee[6];
    int16_t field_0x00f4;  // +0xf4, 2 bytes, observed accesses
    uint8_t unknown_0x00f6[224];
    int16_t field_0x01d6;  // +0x1d6, 2 bytes, observed accesses
    int16_t field_0x01d8;  // +0x1d8, 2 bytes, observed accesses
    uint8_t field_0x01da;  // +0x1da, 1 bytes, observed accesses
    // Constructors and destructor.
    STAFF_STYLE_DATA();
    ~STAFF_STYLE_DATA();
    // Methods.
    unknown_return_t BuildStaffStylePopup();
    unknown_return_t DoDeleteStyleButton();
    unknown_return_t DoFloatMusicFontButton();
    unknown_return_t DoFloatShapeButton();
    unknown_return_t DoNewStyle();
    unknown_return_t DoPositionButton(bool a1);
    unknown_return_t DoStaffSetupButton();
    unknown_return_t DoStaffSpin(bool a1);
    unknown_return_t DoTransposeButton();
    unknown_return_t ExtractHideStaffSettings();
    unknown_return_t InitStaffStyleDialog();
    unknown_return_t InstallHideStaffControls();
    unknown_return_t LoadStaffStyle(int a1);
    unknown_return_t SaveStaffStyle();
    unknown_return_t StaffStyleBoxProc(EDLG a1, unsigned int a2, long a3, long a4);
    unknown_return_t UpdateChordCheckboxAndData(TRISTATE a1);
    unknown_return_t UpdateDialogBoxControls();
    unknown_return_t UpdateFretboardCheckboxAndData(TRISTATE a1);
    unknown_return_t UpdateStaffSetupPopup();
    unknown_return_t UpdateStyleName();
    unknown_return_t UpdateStylePopupItem();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::STAFF_STYLE_DATA, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::STAFF_STYLE_DATA, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::STAFF_STYLE_DATA, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::STAFF_STYLE_DATA, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edlg::STAFF_STYLE_DATA, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edlg::STAFF_STYLE_DATA, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(edlg::STAFF_STYLE_DATA, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(edlg::STAFF_STYLE_DATA, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(edlg::STAFF_STYLE_DATA, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(edlg::STAFF_STYLE_DATA, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(edlg::STAFF_STYLE_DATA, field_0x008e) == 0x8e, "");
static_assert(__builtin_offsetof(edlg::STAFF_STYLE_DATA, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(edlg::STAFF_STYLE_DATA, field_0x0092) == 0x92, "");
static_assert(__builtin_offsetof(edlg::STAFF_STYLE_DATA, field_0x0097) == 0x97, "");
static_assert(__builtin_offsetof(edlg::STAFF_STYLE_DATA, field_0x009e) == 0x9e, "");
static_assert(__builtin_offsetof(edlg::STAFF_STYLE_DATA, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(edlg::STAFF_STYLE_DATA, field_0x00aa) == 0xaa, "");
static_assert(__builtin_offsetof(edlg::STAFF_STYLE_DATA, field_0x00b6) == 0xb6, "");
static_assert(__builtin_offsetof(edlg::STAFF_STYLE_DATA, field_0x00d2) == 0xd2, "");
static_assert(__builtin_offsetof(edlg::STAFF_STYLE_DATA, field_0x00ea) == 0xea, "");
static_assert(__builtin_offsetof(edlg::STAFF_STYLE_DATA, field_0x00ec) == 0xec, "");
static_assert(__builtin_offsetof(edlg::STAFF_STYLE_DATA, field_0x00f4) == 0xf4, "");
static_assert(__builtin_offsetof(edlg::STAFF_STYLE_DATA, field_0x01d6) == 0x1d6, "");
static_assert(__builtin_offsetof(edlg::STAFF_STYLE_DATA, field_0x01d8) == 0x1d8, "");
static_assert(__builtin_offsetof(edlg::STAFF_STYLE_DATA, field_0x01da) == 0x1da, "");
#pragma clang diagnostic pop
```
