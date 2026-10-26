# `fcdlg::FCStemSettingsDlg`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 11, destructor 2, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 164 bytes | |
| Polymorphic | yes: vtable `0x1028da050`, 75 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCFinaleDialog` (public) | typeinfo |
| Functions | 13 in 2 file ranges | [127](../../source-files/127-TGF.CPP.md) (12), [87](../../source-files/087-FRETITEMSDIALOG.CPP.md) (1) |
| Declared in the header | 13 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0078` | 4 | read 4×31; write 4×2 | 5 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x007c` | 4 | read 4×2; write 4×2 | 4 | `int32_t` **slot** | `field_0x007c` **slot** | observed accesses |
| `0x0080` | 1 | read 1×2; write 1×2 | 4 | `uint8_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0084` | 4 | read 4×1; read 8×1; write 4×2; write 8×1 | 5 | `int32_t` **slot** | `field_0x0084` **slot** | observed accesses |
| `0x0088` | 4 | read 4×1; write 4×2 | 3 | `int32_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x008c` | 1 | read 1×9; write 1×2 | 5 | `uint8_t` **slot** | `field_0x008c` **slot** | observed accesses |
| `0x008d` | 1 | read 1×6; write 1×2 | 5 | `uint8_t` **slot** | `field_0x008d` **slot** | observed accesses |
| `0x0090` | 4 | read 4×1; read 8×1; write 4×2; write 8×1 | 5 | `int32_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0094` | 4 | read 4×1; write 4×2 | 3 | `int32_t` **slot** | `field_0x0094` **slot** | observed accesses |
| `0x0098` | 1 | read 1×6; write 1×2 | 5 | `uint8_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x009c` | 4 | read 4×1; read 8×1; write 4×2; write 8×1 | 5 | `int32_t` **slot** | `field_0x009c` **slot** | observed accesses |
| `0x00a0` | 4 | read 4×1; write 4×2 | 3 | `int32_t` **slot** | `field_0x00a0` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](../../source-files/087-FRETITEMSDIALOG.CPP.md) |
| 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](../../source-files/087-FRETITEMSDIALOG.CPP.md) |
| 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::FCStemSettingsDlg::OnCancel()` | [127](../../source-files/127-TGF.CPP.md) |
| 6 | function `fcdlg::FCStemSettingsDlg::OnOK()` | [127](../../source-files/127-TGF.CPP.md) |
| 7 | function `fcdlg::FCStemSettingsDlg::OnInitDialog()` | [127](../../source-files/127-TGF.CPP.md) |
| 8 | function `fcdlg::FCStemSettingsDlg::OnWM_COMMAND(int, int, long, long)` | [127](../../source-files/127-TGF.CPP.md) |
| 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](../../source-files/002-findata.cpp.md) |
| 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](../../source-files/002-findata.cpp.md) |
| 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](../../source-files/002-findata.cpp.md) |
| 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](../../source-files/032-UDOCUMENT.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10017eaf8` | `fcdlg::FCStemSettingsDlg::~FCStemSettingsDlg()` | destructor | none | none | [87](../../source-files/087-FRETITEMSDIALOG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:87` |
| `0x100228a8c` | `fcdlg::FCStemSettingsDlg::FCStemSettingsDlg(EWND)` | constructor | none | `a1` **slots** | [127](../../source-files/127-TGF.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x100228af4` | `fcdlg::FCStemSettingsDlg::OnWM_COMMAND(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [127](../../source-files/127-TGF.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x100228d54` | `fcdlg::FCStemSettingsDlg::OnSelchangeUnits()` | method | `unknown_return_t` **slot** | none | [127](../../source-files/127-TGF.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x100228d84` | `fcdlg::FCStemSettingsDlg::Init(StaffSpec const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [127](../../source-files/127-TGF.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x100228df4` | `fcdlg::FCStemSettingsDlg::OnInitDialog()` | method | `unknown_return_t` **slot** | none | [127](../../source-files/127-TGF.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x100228f4c` | `fcdlg::FCStemSettingsDlg::UpdateStartBitmaps()` | method | `unknown_return_t` **slot** | none | [127](../../source-files/127-TGF.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x100228fd0` | `fcdlg::FCStemSettingsDlg::UpdateEditControls()` | method | `unknown_return_t` **slot** | none | [127](../../source-files/127-TGF.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022908c` | `fcdlg::FCStemSettingsDlg::UpdateDependencies()` | method | `unknown_return_t` **slot** | none | [127](../../source-files/127-TGF.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x1002291a8` | `fcdlg::FCStemSettingsDlg::OnOK()` | method | `unknown_return_t` **slot** | none | [127](../../source-files/127-TGF.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x100229270` | `fcdlg::FCStemSettingsDlg::CaptureEditControls()` | method | `unknown_return_t` **slot** | none | [127](../../source-files/127-TGF.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x1002293d4` | `fcdlg::FCStemSettingsDlg::OnCancel()` | method | `unknown_return_t` **slot** | none | [127](../../source-files/127-TGF.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x100229438` | `fcdlg::FCStemSettingsDlg::GetStemSettings(StaffSpec&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [127](../../source-files/127-TGF.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:127` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FCStemSettingsDlg.h`.

<!-- header: fcdlg/FCStemSettingsDlg.h -->
```cpp
// Draft header for `fcdlg::FCStemSettingsDlg`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/FCFinaleDialog.h"

namespace fcdlg {
#pragma pack(push, 1)
class FCStemSettingsDlg : public fcdlg::FCFinaleDialog {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0070[8];
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    int32_t field_0x007c;  // +0x7c, 4 bytes, observed accesses
    uint8_t field_0x0080;  // +0x80, 1 bytes, observed accesses
    uint8_t unknown_0x0081[3];
    int32_t field_0x0084;  // +0x84, 4 bytes, observed accesses
    int32_t field_0x0088;  // +0x88, 4 bytes, observed accesses
    uint8_t field_0x008c;  // +0x8c, 1 bytes, observed accesses
    uint8_t field_0x008d;  // +0x8d, 1 bytes, observed accesses
    uint8_t unknown_0x008e[2];
    int32_t field_0x0090;  // +0x90, 4 bytes, observed accesses
    int32_t field_0x0094;  // +0x94, 4 bytes, observed accesses
    uint8_t field_0x0098;  // +0x98, 1 bytes, observed accesses
    uint8_t unknown_0x0099[3];
    int32_t field_0x009c;  // +0x9c, 4 bytes, observed accesses
    int32_t field_0x00a0;  // +0xa0, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FCStemSettingsDlg();  // slot 0
    virtual unknown_return_t OnCancel();  // slot 5
    virtual unknown_return_t OnOK();  // slot 6
    virtual unknown_return_t OnInitDialog();  // slot 7
    virtual unknown_return_t OnWM_COMMAND(int a1, int a2, long a3, long a4);  // slot 8
    // Constructors and destructor.
    FCStemSettingsDlg(EWND a1);
    // Methods.
    unknown_return_t CaptureEditControls();
    unknown_return_t GetStemSettings(StaffSpec& a1);
    unknown_return_t Init(StaffSpec const& a1);
    unknown_return_t OnSelchangeUnits();
    unknown_return_t UpdateDependencies();
    unknown_return_t UpdateEditControls();
    unknown_return_t UpdateStartBitmaps();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::FCStemSettingsDlg, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(fcdlg::FCStemSettingsDlg, field_0x007c) == 0x7c, "");
static_assert(__builtin_offsetof(fcdlg::FCStemSettingsDlg, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(fcdlg::FCStemSettingsDlg, field_0x0084) == 0x84, "");
static_assert(__builtin_offsetof(fcdlg::FCStemSettingsDlg, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(fcdlg::FCStemSettingsDlg, field_0x008c) == 0x8c, "");
static_assert(__builtin_offsetof(fcdlg::FCStemSettingsDlg, field_0x008d) == 0x8d, "");
static_assert(__builtin_offsetof(fcdlg::FCStemSettingsDlg, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(fcdlg::FCStemSettingsDlg, field_0x0094) == 0x94, "");
static_assert(__builtin_offsetof(fcdlg::FCStemSettingsDlg, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(fcdlg::FCStemSettingsDlg, field_0x009c) == 0x9c, "");
static_assert(__builtin_offsetof(fcdlg::FCStemSettingsDlg, field_0x00a0) == 0xa0, "");
#pragma clang diagnostic pop
```
