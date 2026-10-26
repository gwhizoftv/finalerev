# `fcdlg::ApplyHPDlg`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 19, destructor 2, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x102904bf0`, 77 slots in its first group | decoded vtable |
| Base classes | `fcdlg::HumanPlaybackStyleBase` (public) | typeinfo |
| Functions | 21 in 1 file range | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) (21) |
| Declared in the header | 21 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::ApplyHPDlg::~ApplyHPDlg()` | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) |
| 1 | function `fcdlg::ApplyHPDlg::~ApplyHPDlg()` | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) |
| 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::ApplyHPDlg::OnCancel()` | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) |
| 6 | function `fcdlg::ApplyHPDlg::OnOK()` | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) |
| 7 | function `fcdlg::ApplyHPDlg::OnInitDialog()` | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) |
| 8 | function `fcdlg::ApplyHPDlg::OnWM_COMMAND(int, int, long, long)` | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) |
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
| 75 | function `fcdlg::ApplyHPDlg::SetupDialog()` | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) |
| 76 | function `fcdlg::HumanPlaybackStyleBase::UpdateCustomHP()` | [97](../../source-files/097-HumanPlaybackStyleBase.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10088a3b0` | `fcdlg::ApplyHPDlg::ApplyHPDlg(EWND)` | constructor | none | `a1` **slots** | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088a3e8` | `fcdlg::ApplyHPDlg::~ApplyHPDlg()` | destructor | none | none | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088a400` | `fcdlg::ApplyHPDlg::ShowWindow(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088a518` | `fcdlg::ApplyHPDlg::SetWindowPos()` | method | `unknown_return_t` **slot** | none | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088a5a8` | `fcdlg::ApplyHPDlg::SaveWindowPos()` | method | `unknown_return_t` **slot** | none | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088a600` | `fcdlg::ApplyHPDlg::SaveState()` | method | `unknown_return_t` **slot** | none | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088a6f4` | `fcdlg::ApplyHPDlg::UpdateCustomOptionsForClear()` | method | `unknown_return_t` **slot** | none | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088a7ac` | `fcdlg::ApplyHPDlg::SetupDialogState()` | method | `unknown_return_t` **slot** | none | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088a838` | `fcdlg::ApplyHPDlg::SetToSavedState()` | method | `unknown_return_t` **slot** | none | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088a8e0` | `fcdlg::ApplyHPDlg::SetSavedStateOptionsFromCustomStyle(HP_OPTIONS const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088a8ec` | `fcdlg::ApplyHPDlg::OnWM_COMMAND(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088a980` | `fcdlg::ApplyHPDlg::SetupAHPTypeRadios()` | method | `unknown_return_t` **slot** | none | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088aa44` | `fcdlg::ApplyHPDlg::OnPrefs()` | method | `unknown_return_t` **slot** | none | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088aab0` | `fcdlg::ApplyHPDlg::OnInitDialog()` | method | `unknown_return_t` **slot** | none | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088ab4c` | `fcdlg::ApplyHPDlg::OnOK()` | method | `unknown_return_t` **slot** | none | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088ab50` | `fcdlg::ApplyHPDlg::OnApply()` | method | `unknown_return_t` **slot** | none | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088af44` | `fcdlg::ApplyHPDlg::OnCancel()` | method | `unknown_return_t` **slot** | none | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088b00c` | `fcdlg::ApplyHPDlg::SetupDialog()` | method | `unknown_return_t` **slot** | none | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088b0c4` | `fcdlg::ApplyHPDlg::SetClearItemsFromOptions()` | method | `unknown_return_t` **slot** | none | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088b180` | `fcdlg::ApplyHPDlg::SetupSpecificElementsState(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:528` |
| `0x10088b250` | `fcdlg::ApplyHPDlg::SetupClearItemsState(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [528](../../source-files/528-ApplyHumanPlaybackDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:528` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/ApplyHPDlg.h`.

<!-- header: fcdlg/ApplyHPDlg.h -->
```cpp
// Draft header for `fcdlg::ApplyHPDlg`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/HumanPlaybackStyleBase.h"

namespace fcdlg {
#pragma pack(push, 1)
class ApplyHPDlg : public fcdlg::HumanPlaybackStyleBase {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~ApplyHPDlg();  // slot 0
    virtual unknown_return_t OnCancel();  // slot 5
    virtual unknown_return_t OnOK();  // slot 6
    virtual unknown_return_t OnInitDialog();  // slot 7
    virtual unknown_return_t OnWM_COMMAND(int a1, int a2, long a3, long a4);  // slot 8
    virtual unknown_return_t SetupDialog();  // slot 75
    // Constructors and destructor.
    ApplyHPDlg(EWND a1);
    // Methods.
    unknown_return_t OnApply();
    unknown_return_t OnPrefs();
    unknown_return_t SaveState();
    unknown_return_t SaveWindowPos();
    unknown_return_t SetClearItemsFromOptions();
    unknown_return_t SetSavedStateOptionsFromCustomStyle(HP_OPTIONS const& a1);
    unknown_return_t SetToSavedState();
    unknown_return_t SetWindowPos();
    unknown_return_t SetupAHPTypeRadios();
    unknown_return_t SetupClearItemsState(bool a1);
    unknown_return_t SetupDialogState();
    unknown_return_t SetupSpecificElementsState(bool a1);
    unknown_return_t ShowWindow(bool a1);
    unknown_return_t UpdateCustomOptionsForClear();
};
#pragma pack(pop)
}
```
