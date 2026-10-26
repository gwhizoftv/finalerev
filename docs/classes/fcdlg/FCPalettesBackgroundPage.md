# `fcdlg::FCPalettesBackgroundPage`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 17, destructor 3, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 120 bytes | |
| Polymorphic | yes: vtable `0x1028dc128`, 86 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCFinOptionPropertyPage` (public) | typeinfo |
| Functions | 19 in 1 file range | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) (19) |
| Declared in the header | 19 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x005b` | 1 | read 1×1; write 1×1 | 1 | `uint8_t` **slot** | `field_0x005b` **slot** | observed accesses |
| `0x005c` | 1 | read 1×1; write 1×2 | 2 | `uint8_t` **slot** | `field_0x005c` **slot** | observed accesses |
| `0x005d` | 1 | read 1×1; write 1×3 | 3 | `uint8_t` **slot** | `field_0x005d` **slot** | observed accesses |
| `0x0060` | 8 | read 8×33; read 16×1; write 8×1 | 10 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | read 8×3; write 8×1; write 16×1 | 4 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 8 | read 8×4; write 8×1 | 4 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::FCPalettesBackgroundPage::~FCPalettesBackgroundPage()` | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) |
| 1 | function `fcdlg::FCPalettesBackgroundPage::~FCPalettesBackgroundPage()` | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) |
| 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](../../source-files/002-findata.cpp.md) |
| 6 | function `fcdlg::FCPalettesBackgroundPage::OnOK()` | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) |
| 7 | function `fcdlg::FCPalettesBackgroundPage::OnInitDialog()` | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) |
| 8 | function `fcdlg::FCPalettesBackgroundPage::OnWM_COMMAND(int, int, long, long)` | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) |
| 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](../../source-files/002-findata.cpp.md) |
| 11 | function `fcdlg::FCPalettesBackgroundPage::DoDataExchange(void*)` | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) |
| 12 | function `fcdlg::FCFinPropertyPage::IsCheckboxChecked(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 13 | function `fcdlg::FCFinPropertyPage::IsRadioButtonChecked(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](../../source-files/002-findata.cpp.md) |
| 15 | function `fcdlg::FCFinPropertyPage::CheckFCDlgRadioButton(short, short, short)` | [2](../../source-files/002-findata.cpp.md) |
| 16 | function `fcdlg::FCFinPropertyPage::CheckFCDlgButton(short, short)` | [2](../../source-files/002-findata.cpp.md) |
| 17 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*)` | [2](../../source-files/002-findata.cpp.md) |
| 18 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*, int)` | [2](../../source-files/002-findata.cpp.md) |
| 19 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinString const&)` | [2](../../source-files/002-findata.cpp.md) |
| 20 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinUString const&)` | [2](../../source-files/002-findata.cpp.md) |
| 21 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, int)` | [2](../../source-files/002-findata.cpp.md) |
| 22 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, icu::UnicodeString const&)` | [2](../../source-files/002-findata.cpp.md) |
| 23 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, __CFString const*)` | [2](../../source-files/002-findata.cpp.md) |
| 24 | function `fcdlg::FCFinPropertyPage::GetFCDlgItem(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 25 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, char*, int) const` | [2](../../source-files/002-findata.cpp.md) |
| 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](../../source-files/002-findata.cpp.md) |
| 27 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinString&, int) const` | [2](../../source-files/002-findata.cpp.md) |
| 28 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinUString&, int) const` | [2](../../source-files/002-findata.cpp.md) |
| 29 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [2](../../source-files/002-findata.cpp.md) |
| 30 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemChar(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 31 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemCharForFont(short, short) const` | [2](../../source-files/002-findata.cpp.md) |
| 32 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemChar(short, unsigned int)` | [2](../../source-files/002-findata.cpp.md) |
| 33 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemCharForFont(short, unsigned int, short)` | [2](../../source-files/002-findata.cpp.md) |
| 34 | function `fcdlg::FCFinPropertyPage::EnableFCDlgItem(short, bool)` | [2](../../source-files/002-findata.cpp.md) |
| 35 | function `fcdlg::FCMacPropertyPage::OnReset()` | [2](../../source-files/002-findata.cpp.md) |
| 36 | function `fcdlg::FCMacPropertyPage::OnApply()` | [2](../../source-files/002-findata.cpp.md) |
| 37 | function `fcdlg::FCMacPropertyPage::OnQueryCancel()` | [2](../../source-files/002-findata.cpp.md) |
| 38 | function `fcdlg::FCPalettesBackgroundPage::OnKillActive()` | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) |
| 39 | function `fcdlg::FCPalettesBackgroundPage::OnSetActive()` | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) |
| 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](../../source-files/002-findata.cpp.md) |
| 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](../../source-files/002-findata.cpp.md) |
| 42 | function `fcdlg::FCMacPropertyPage::OnWizardFinish()` | [2](../../source-files/002-findata.cpp.md) |
| 43 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemBlank(short, bool)` | [2](../../source-files/002-findata.cpp.md) |
| 44 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemBlank(short)` | [2](../../source-files/002-findata.cpp.md) |
| 45 | function `fcdlg::FCFinPropertyPage::WhichRadioIsChecked(short, short) const` | [2](../../source-files/002-findata.cpp.md) |
| 46 | function `fcdlg::FCFinPropertyPage::SetFCDlgFocus(short)` | [2](../../source-files/002-findata.cpp.md) |
| 47 | function `fcdlg::FCFinPropertyPage::ResetFCDlgButton(short)` | [2](../../source-files/002-findata.cpp.md) |
| 48 | function `fcdlg::FCFinPropertyPage::SetFCDlgButton(short)` | [2](../../source-files/002-findata.cpp.md) |
| 49 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTwobyte(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 50 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTwobyte(short, short)` | [2](../../source-files/002-findata.cpp.md) |
| 51 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUtwobyte(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 52 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUtwobyte(short, unsigned short)` | [2](../../source-files/002-findata.cpp.md) |
| 53 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFourbyte(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 54 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFourbyte(short, int)` | [2](../../source-files/002-findata.cpp.md) |
| 55 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUfourbyte(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 56 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUfourbyte(short, unsigned int)` | [2](../../source-files/002-findata.cpp.md) |
| 57 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFloat(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 58 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFloat(short, float, short)` | [2](../../source-files/002-findata.cpp.md) |
| 59 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemDouble(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 60 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemDouble(short, double, short)` | [2](../../source-files/002-findata.cpp.md) |
| 61 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTextLength(short) const` | [2](../../source-files/002-findata.cpp.md) |
| 62 | function `fcdlg::FCFinPropertyPage::SelectFCDlgText(short)` | [2](../../source-files/002-findata.cpp.md) |
| 63 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTextLimit(short, short)` | [2](../../source-files/002-findata.cpp.md) |
| 64 | function `fcdlg::FCFinPropertyPage::GetEFCDlgButton3State(short)` | [2](../../source-files/002-findata.cpp.md) |
| 65 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUser(short, EUNIT) const` | [2](../../source-files/002-findata.cpp.md) |
| 66 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [2](../../source-files/002-findata.cpp.md) |
| 67 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [2](../../source-files/002-findata.cpp.md) |
| 68 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix32(short, EUNIT) const` | [2](../../source-files/002-findata.cpp.md) |
| 69 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix16(short, EUNIT) const` | [2](../../source-files/002-findata.cpp.md) |
| 70 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUser(short, double, EUNIT)` | [2](../../source-files/002-findata.cpp.md) |
| 71 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [2](../../source-files/002-findata.cpp.md) |
| 72 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [2](../../source-files/002-findata.cpp.md) |
| 73 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [2](../../source-files/002-findata.cpp.md) |
| 74 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [2](../../source-files/002-findata.cpp.md) |
| 75 | function `fcdlg::FCFinPropertyPage::GetControlRect(short, EHRECT&)` | [2](../../source-files/002-findata.cpp.md) |
| 76 | function `fcdlg::FCFinPropertyPage::ShowFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 77 | function `fcdlg::FCFinPropertyPage::HideFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 78 | function `fcdlg::FCFinPropertyPage::ShowHideFCDlgControl(short, bool)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 79 | function `fcdlg::FCFinPropertyPage::UpdateFCDlgControl(short, bool, bool)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 80 | function `fcdlg::FCFinPropertyPage::DisableFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 81 | function `fcdlg::FCFinPropertyPage::EnableFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 82 | function `fcdlg::FCFinPropertyPage::DestroyFCDlgControl(short)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 83 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemEnabled(short)` | [2](../../source-files/002-findata.cpp.md) |
| 84 | function `fcdlg::FCPalettesBackgroundPage::LoadSettings()` | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) |
| 85 | function `fcdlg::FCPalettesBackgroundPage::OnValueModified()` | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10026fefc` | `fcdlg::FCPalettesBackgroundPage::FCPalettesBackgroundPage()` | constructor | none | none | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x10026ff84` | `fcdlg::FCPalettesBackgroundPage::~FCPalettesBackgroundPage()` | destructor | none | none | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100270008` | `fcdlg::FCPalettesBackgroundPage::DoDataExchange(void*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x10027000c` | `fcdlg::FCPalettesBackgroundPage::OnWM_COMMAND(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x1002700f8` | `fcdlg::FCPalettesBackgroundPage::OnSelectBackBitmap()` | method | `unknown_return_t` **slot** | none | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100270248` | `fcdlg::FCPalettesBackgroundPage::OnSelectPaperBitmap()` | method | `unknown_return_t` **slot** | none | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100270398` | `fcdlg::FCPalettesBackgroundPage::OnKillActive()` | method | `unknown_return_t` **slot** | none | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x1002703b0` | `fcdlg::FCPalettesBackgroundPage::ExtractSettings()` | method | `unknown_return_t` **slot** | none | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x1002705c8` | `fcdlg::FCPalettesBackgroundPage::OnOK()` | method | `unknown_return_t` **slot** | none | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x1002705cc` | `fcdlg::FCPalettesBackgroundPage::SaveSettings()` | method | `unknown_return_t` **slot** | none | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100270690` | `fcdlg::FCPalettesBackgroundPage::OnSetActive()` | method | `unknown_return_t` **slot** | none | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x1002706bc` | `fcdlg::FCPalettesBackgroundPage::DoInitDialog()` | method | `unknown_return_t` **slot** | none | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x1002707e8` | `fcdlg::FCPalettesBackgroundPage::InstallSettings()` | method | `unknown_return_t` **slot** | none | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100270968` | `fcdlg::FCPalettesBackgroundPage::OnInitDialog()` | method | `unknown_return_t` **slot** | none | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100270b5c` | `fcdlg::FCPalettesBackgroundPage::LoadPaletteSettings()` | method | `unknown_return_t` **slot** | none | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100270bcc` | `fcdlg::FCPalettesBackgroundPage::LoadSettings()` | method | `unknown_return_t` **slot** | none | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x100270bd0` | `fcdlg::FCPalettesBackgroundPage::EnableBackgroundOptions()` | method | `unknown_return_t` **slot** | none | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x10027116c` | `fcdlg::FCPalettesBackgroundPage::OnValueModified()` | method | `unknown_return_t` **slot** | none | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |
| `0x10027120c` | `fcdlg::FCPalettesBackgroundPage::GetResourcesFolder(FolderSpec&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [145](../../source-files/145-MultiStaffGroupIDMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:145` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FCPalettesBackgroundPage.h`.

<!-- header: fcdlg/FCPalettesBackgroundPage.h -->
```cpp
// Draft header for `fcdlg::FCPalettesBackgroundPage`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/FCFinOptionPropertyPage.h"

namespace fcdlg {
#pragma pack(push, 1)
class FCPalettesBackgroundPage : public fcdlg::FCFinOptionPropertyPage {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x005b;  // +0x5b, 1 bytes, observed accesses
    uint8_t field_0x005c;  // +0x5c, 1 bytes, observed accesses
    uint8_t field_0x005d;  // +0x5d, 1 bytes, observed accesses
    uint8_t unknown_0x005e[2];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FCPalettesBackgroundPage();  // slot 0
    virtual unknown_return_t OnOK();  // slot 6
    virtual unknown_return_t OnInitDialog();  // slot 7
    virtual unknown_return_t OnWM_COMMAND(int a1, int a2, long a3, long a4);  // slot 8
    virtual unknown_return_t DoDataExchange(void* a1);  // slot 11
    virtual unknown_return_t OnKillActive();  // slot 38
    virtual unknown_return_t OnSetActive();  // slot 39
    virtual unknown_return_t LoadSettings();  // slot 84
    virtual unknown_return_t OnValueModified();  // slot 85
    // Constructors and destructor.
    FCPalettesBackgroundPage();
    // Methods.
    unknown_return_t DoInitDialog();
    unknown_return_t EnableBackgroundOptions();
    unknown_return_t ExtractSettings();
    unknown_return_t GetResourcesFolder(FolderSpec& a1, int a2);
    unknown_return_t InstallSettings();
    unknown_return_t LoadPaletteSettings();
    unknown_return_t OnSelectBackBitmap();
    unknown_return_t OnSelectPaperBitmap();
    unknown_return_t SaveSettings();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::FCPalettesBackgroundPage, field_0x005b) == 0x5b, "");
static_assert(__builtin_offsetof(fcdlg::FCPalettesBackgroundPage, field_0x005c) == 0x5c, "");
static_assert(__builtin_offsetof(fcdlg::FCPalettesBackgroundPage, field_0x005d) == 0x5d, "");
static_assert(__builtin_offsetof(fcdlg::FCPalettesBackgroundPage, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(fcdlg::FCPalettesBackgroundPage, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(fcdlg::FCPalettesBackgroundPage, field_0x0070) == 0x70, "");
#pragma clang diagnostic pop
```
