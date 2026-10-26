# `fcdlg::FCHPOptionsPage_Base`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 22, destructor 3, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 290 bytes | |
| Polymorphic | yes: vtable `0x1028e61f8`, 86 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCFinOptionPropertyPage` (public) | typeinfo |
| Functions | 24 in 1 file range | [214](../../source-files/214-HP_Options_Base.cpp.md) (24) |
| Declared in the header | 24 functions; 0 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0060` | 8 | read 8×20; write 16×1 | 10 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | read 8×10; write 8×7 | 13 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x00e8` | 8 | read 8×5; write 8×1 | 6 | `int64_t` **slot** | `field_0x00e8` **slot** | observed accesses |
| `0x00f0` | 8 | read 8×4; write 8×1 | 5 | `int64_t` **slot** | `field_0x00f0` **slot** | observed accesses |
| `0x00f8` | 8 | read 8×4; write 8×1 | 5 | `int64_t` **slot** | `field_0x00f8` **slot** | observed accesses |
| `0x0100` | 8 | read 8×4; write 8×1 | 5 | `int64_t` **slot** | `field_0x0100` **slot** | observed accesses |
| `0x0108` | 8 | read 8×4; write 8×1 | 5 | `int64_t` **slot** | `field_0x0108` **slot** | observed accesses |
| `0x0110` | 8 | read 8×4; write 8×1 | 5 | `int64_t` **slot** | `field_0x0110` **slot** | observed accesses |
| `0x0118` | 8 | read 8×4; write 8×1 | 5 | `int64_t` **slot** | `field_0x0118` **slot** | observed accesses |
| `0x0120` | 1 | read 1×1; write 1×12; write 2×1 | 12 | `uint8_t` **slot** | `field_0x0120` **slot** | observed accesses |
| `0x0121` | 1 | read 1×11; write 1×2 | 11 | `uint8_t` **slot** | `field_0x0121` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::FCHPOptionsPage_Base::~FCHPOptionsPage_Base()` | [214](../../source-files/214-HP_Options_Base.cpp.md) |
| 1 | function `fcdlg::FCHPOptionsPage_Base::~FCHPOptionsPage_Base()` | [214](../../source-files/214-HP_Options_Base.cpp.md) |
| 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](../../source-files/002-findata.cpp.md) |
| 6 | function `fcdlg::FCHPOptionsPage_Base::OnOK()` | [214](../../source-files/214-HP_Options_Base.cpp.md) |
| 7 | function `fcdlg::FCHPOptionsPage_Base::OnInitDialog()` | [214](../../source-files/214-HP_Options_Base.cpp.md) |
| 8 | function `fcdlg::FCHPOptionsPage_Base::OnWM_COMMAND(int, int, long, long)` | [214](../../source-files/214-HP_Options_Base.cpp.md) |
| 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](../../source-files/002-findata.cpp.md) |
| 11 | function `fcdlg::FCHPOptionsPage_Base::DoDataExchange(void*)` | [214](../../source-files/214-HP_Options_Base.cpp.md) |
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
| 38 | function `fcdlg::FCHPOptionsPage_Base::OnKillActive()` | [214](../../source-files/214-HP_Options_Base.cpp.md) |
| 39 | function `fcdlg::FCHPOptionsPage_Base::OnSetActive()` | [214](../../source-files/214-HP_Options_Base.cpp.md) |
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
| 84 | function `fcdlg::FCHPOptionsPage_Base::LoadSettings()` | [214](../../source-files/214-HP_Options_Base.cpp.md) |
| 85 | function `fcdlg::FCFinOptionPropertyPage::OnValueModified()` | [508](../../source-files/508-OptionPage.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003a374c` | `fcdlg::FCHPOptionsPage_Base::FCHPOptionsPage_Base()` | constructor | none | none | [214](../../source-files/214-HP_Options_Base.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a38f8` | `fcdlg::FCHPOptionsPage_Base::~FCHPOptionsPage_Base()` | destructor | none | none | [214](../../source-files/214-HP_Options_Base.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a399c` | `fcdlg::FCHPOptionsPage_Base::DoDataExchange(void*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [214](../../source-files/214-HP_Options_Base.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a39a0` | `fcdlg::FCHPOptionsPage_Base::OnWM_COMMAND(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [214](../../source-files/214-HP_Options_Base.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a3a50` | `fcdlg::FCHPOptionsPage_Base::OnDuplicateSet()` | method | `unknown_return_t` **slot** | none | [214](../../source-files/214-HP_Options_Base.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a3d30` | `fcdlg::FCHPOptionsPage_Base::OnDeleteSet()` | method | `unknown_return_t` **slot** | none | [214](../../source-files/214-HP_Options_Base.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a3db4` | `fcdlg::FCHPOptionsPage_Base::OnDefault()` | method | `unknown_return_t` **slot** | none | [214](../../source-files/214-HP_Options_Base.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a3e38` | `fcdlg::FCHPOptionsPage_Base::PrefSetSelectionChanged()` | method | `unknown_return_t` **slot** | none | [214](../../source-files/214-HP_Options_Base.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a3f04` | `fcdlg::FCHPOptionsPage_Base::OnNameChange()` | method | `unknown_return_t` **slot** | none | [214](../../source-files/214-HP_Options_Base.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a4040` | `fcdlg::FCHPOptionsPage_Base::OnLock()` | method | `unknown_return_t` **slot** | none | [214](../../source-files/214-HP_Options_Base.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a4098` | `fcdlg::FCHPOptionsPage_Base::OnAttachToFile()` | method | `unknown_return_t` **slot** | none | [214](../../source-files/214-HP_Options_Base.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a41d4` | `fcdlg::FCHPOptionsPage_Base::OnInitDialog()` | method | `unknown_return_t` **slot** | none | [214](../../source-files/214-HP_Options_Base.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a423c` | `fcdlg::FCHPOptionsPage_Base::OnKillActive()` | method | `unknown_return_t` **slot** | none | [214](../../source-files/214-HP_Options_Base.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a4390` | `fcdlg::FCHPOptionsPage_Base::OnOK()` | method | `unknown_return_t` **slot** | none | [214](../../source-files/214-HP_Options_Base.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a4418` | `fcdlg::FCHPOptionsPage_Base::OnSetActive()` | method | `unknown_return_t` **slot** | none | [214](../../source-files/214-HP_Options_Base.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a4604` | `fcdlg::FCHPOptionsPage_Base::SetupPrefSetPopup()` | method | `unknown_return_t` **slot** | none | [214](../../source-files/214-HP_Options_Base.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a48e4` | `fcdlg::FCHPOptionsPage_Base::SetupDialog()` | method | `unknown_return_t` **slot** | none | [214](../../source-files/214-HP_Options_Base.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a4cfc` | `fcdlg::FCHPOptionsPage_Base::LoadSettings()` | method | `unknown_return_t` **slot** | none | [214](../../source-files/214-HP_Options_Base.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a4d00` | `fcdlg::FCHPOptionsPage_Base::SetupLock(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [214](../../source-files/214-HP_Options_Base.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a4d9c` | `fcdlg::FCHPOptionsPage_Base::SaveCurrentPrefSet()` | method | `unknown_return_t` **slot** | none | [214](../../source-files/214-HP_Options_Base.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a4e8c` | `fcdlg::FCHPOptionsPage_Base::ValModfied(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [214](../../source-files/214-HP_Options_Base.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a4eb0` | `fcdlg::FCHPOptionsPage_Base::SetupPrefSetName()` | method | `unknown_return_t` **slot** | none | [214](../../source-files/214-HP_Options_Base.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a4fa0` | `fcdlg::FCHPOptionsPage_Base::DeleteAttachedSet()` | method | `unknown_return_t` **slot** | none | [214](../../source-files/214-HP_Options_Base.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:214` |
| `0x1003a4fe8` | `fcdlg::FCHPOptionsPage_Base::CheckForDetach()` | method | `unknown_return_t` **slot** | none | [214](../../source-files/214-HP_Options_Base.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:214` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FCHPOptionsPage_Base.h`.

<!-- header: fcdlg/FCHPOptionsPage_Base.h -->
```cpp
// Draft header for `fcdlg::FCHPOptionsPage_Base`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/FCFinOptionPropertyPage.h"

namespace fcdlg {
#pragma pack(push, 1)
class FCHPOptionsPage_Base : public fcdlg::FCFinOptionPropertyPage {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x005b[5];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    uint8_t unknown_0x0070[120];
    int64_t field_0x00e8;  // +0xe8, 8 bytes, observed accesses
    int64_t field_0x00f0;  // +0xf0, 8 bytes, observed accesses
    int64_t field_0x00f8;  // +0xf8, 8 bytes, observed accesses
    int64_t field_0x0100;  // +0x100, 8 bytes, observed accesses
    int64_t field_0x0108;  // +0x108, 8 bytes, observed accesses
    int64_t field_0x0110;  // +0x110, 8 bytes, observed accesses
    int64_t field_0x0118;  // +0x118, 8 bytes, observed accesses
    uint8_t field_0x0120;  // +0x120, 1 bytes, observed accesses
    uint8_t field_0x0121;  // +0x121, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FCHPOptionsPage_Base();  // slot 0
    virtual unknown_return_t OnOK();  // slot 6
    virtual unknown_return_t OnInitDialog();  // slot 7
    virtual unknown_return_t OnWM_COMMAND(int a1, int a2, long a3, long a4);  // slot 8
    virtual unknown_return_t DoDataExchange(void* a1);  // slot 11
    virtual unknown_return_t OnKillActive();  // slot 38
    virtual unknown_return_t OnSetActive();  // slot 39
    virtual unknown_return_t LoadSettings();  // slot 84
    // Constructors and destructor.
    FCHPOptionsPage_Base();
    // Methods.
    unknown_return_t CheckForDetach();
    unknown_return_t DeleteAttachedSet();
    unknown_return_t OnAttachToFile();
    unknown_return_t OnDefault();
    unknown_return_t OnDeleteSet();
    unknown_return_t OnDuplicateSet();
    unknown_return_t OnLock();
    unknown_return_t OnNameChange();
    unknown_return_t PrefSetSelectionChanged();
    unknown_return_t SaveCurrentPrefSet();
    unknown_return_t SetupDialog();
    unknown_return_t SetupLock(bool a1);
    unknown_return_t SetupPrefSetName();
    unknown_return_t SetupPrefSetPopup();
    unknown_return_t ValModfied(bool a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::FCHPOptionsPage_Base, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(fcdlg::FCHPOptionsPage_Base, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(fcdlg::FCHPOptionsPage_Base, field_0x00e8) == 0xe8, "");
static_assert(__builtin_offsetof(fcdlg::FCHPOptionsPage_Base, field_0x00f0) == 0xf0, "");
static_assert(__builtin_offsetof(fcdlg::FCHPOptionsPage_Base, field_0x00f8) == 0xf8, "");
static_assert(__builtin_offsetof(fcdlg::FCHPOptionsPage_Base, field_0x0100) == 0x100, "");
static_assert(__builtin_offsetof(fcdlg::FCHPOptionsPage_Base, field_0x0108) == 0x108, "");
static_assert(__builtin_offsetof(fcdlg::FCHPOptionsPage_Base, field_0x0110) == 0x110, "");
static_assert(__builtin_offsetof(fcdlg::FCHPOptionsPage_Base, field_0x0118) == 0x118, "");
static_assert(__builtin_offsetof(fcdlg::FCHPOptionsPage_Base, field_0x0120) == 0x120, "");
static_assert(__builtin_offsetof(fcdlg::FCHPOptionsPage_Base, field_0x0121) == 0x121, "");
#pragma clang diagnostic pop
```
