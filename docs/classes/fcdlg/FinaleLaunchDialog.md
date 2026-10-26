# `fcdlg::FinaleLaunchDialog`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 15, destructor 2, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 161 bytes | |
| Polymorphic | yes: vtable `0x102900a40`, 75 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCFinaleDialog` (public) | typeinfo |
| Functions | 17 in 1 file range | [471](../../source-files/471-FinaleLaunchDialog.cpp.md) (17) |
| Declared in the header | 17 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 4 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00a0` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x00a0` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::FinaleLaunchDialog::~FinaleLaunchDialog()` | [471](../../source-files/471-FinaleLaunchDialog.cpp.md) |
| 1 | function `fcdlg::FinaleLaunchDialog::~FinaleLaunchDialog()` | [471](../../source-files/471-FinaleLaunchDialog.cpp.md) |
| 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 6 | function `fcdlg::FCFinaleDialog::OnOK()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 7 | function `fcdlg::FinaleLaunchDialog::OnInitDialog()` | [471](../../source-files/471-FinaleLaunchDialog.cpp.md) |
| 8 | function `fcdlg::FinaleLaunchDialog::OnWM_COMMAND(int, int, long, long)` | [471](../../source-files/471-FinaleLaunchDialog.cpp.md) |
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
| `0x1007c97c0` | `fcdlg::FinaleLaunchDialog::FinaleLaunchDialog(EWND)` | constructor | none | `a1` **slots** | [471](../../source-files/471-FinaleLaunchDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:471` |
| `0x1007c9834` | `fcdlg::FinaleLaunchDialog::OnWM_COMMAND(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [471](../../source-files/471-FinaleLaunchDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:471` |
| `0x1007c9934` | `fcdlg::FinaleLaunchDialog::On_RECENT_POPUP_Click()` | method | `unknown_return_t` **slot** | none | [471](../../source-files/471-FinaleLaunchDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:471` |
| `0x1007c99e8` | `fcdlg::FinaleLaunchDialog::On_SHAREMUSIC_Click()` | method | `unknown_return_t` **slot** | none | [471](../../source-files/471-FinaleLaunchDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:471` |
| `0x1007c9a4c` | `fcdlg::FinaleLaunchDialog::On_VIDEOS_Click()` | method | `unknown_return_t` **slot** | none | [471](../../source-files/471-FinaleLaunchDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:471` |
| `0x1007c9aa8` | `fcdlg::FinaleLaunchDialog::On_USERMANUALTOC_Click()` | method | `unknown_return_t` **slot** | none | [471](../../source-files/471-FinaleLaunchDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:471` |
| `0x1007c9b04` | `fcdlg::FinaleLaunchDialog::On_TUTORIAL_Click()` | method | `unknown_return_t` **slot** | none | [471](../../source-files/471-FinaleLaunchDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:471` |
| `0x1007c9b60` | `fcdlg::FinaleLaunchDialog::On_TOOLTIPS_PREVIOUS_Click()` | method | `unknown_return_t` **slot** | none | [471](../../source-files/471-FinaleLaunchDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:471` |
| `0x1007c9c6c` | `fcdlg::FinaleLaunchDialog::On_TOOLTIPS_NEXT_Click()` | method | `unknown_return_t` **slot** | none | [471](../../source-files/471-FinaleLaunchDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:471` |
| `0x1007c9d78` | `fcdlg::FinaleLaunchDialog::~FinaleLaunchDialog()` | destructor | none | none | [471](../../source-files/471-FinaleLaunchDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:471` |
| `0x1007c9d90` | `fcdlg::FinaleLaunchDialog::OnInitDialog()` | method | `unknown_return_t` **slot** | none | [471](../../source-files/471-FinaleLaunchDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:471` |
| `0x1007c9e44` | `fcdlg::FinaleLaunchDialog::InitTipOfDay()` | method | `unknown_return_t` **slot** | none | [471](../../source-files/471-FinaleLaunchDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:471` |
| `0x1007c9f78` | `fcdlg::FinaleLaunchDialog::InitRecentFilesEntries()` | method | `unknown_return_t` **slot** | none | [471](../../source-files/471-FinaleLaunchDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:471` |
| `0x1007c9fd4` | `fcdlg::FinaleLaunchDialog::DoFinaleLaunchDialog()` | method | `unknown_return_t` **slot** | none | [471](../../source-files/471-FinaleLaunchDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:471` |
| `0x1007ca044` | `fcdlg::FinaleLaunchDialog::DoFinaleLaunchDialogAction(fcdlg::FinaleLaunchDialog::LAUNCH_ACTION_CHOICE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [471](../../source-files/471-FinaleLaunchDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:471` |
| `0x1007ca08c` | `fcdlg::FinaleLaunchDialog::FLD_DoDefaultDoc()` | method | `unknown_return_t` **slot** | none | [471](../../source-files/471-FinaleLaunchDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:471` |
| `0x1007ca0e4` | `fcdlg::FinaleLaunchDialog::FLD_DoOpenRecent()` | method | `unknown_return_t` **slot** | none | [471](../../source-files/471-FinaleLaunchDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:471` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc4e00` | `fcdlg::FinaleLaunchDialog::choice` | ≤ 4 | `__DATA,__common` |
| `0x102bc4e04` | `fcdlg::FinaleLaunchDialog::recentFileSelection` | ≤ 4 | `__DATA,__common` |
| `0x102bc4e08` | `fcdlg::FinaleLaunchDialog::currentTipString` | ≤ 32 | `__DATA,__common` |
| `0x102bc4e28` | `fcdlg::FinaleLaunchDialog::cfCurrentTipText` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FinaleLaunchDialog.h`.

<!-- header: fcdlg/FinaleLaunchDialog.h -->
```cpp
// Draft header for `fcdlg::FinaleLaunchDialog`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/FCFinaleDialog.h"

namespace fcdlg {
#pragma pack(push, 1)
class FinaleLaunchDialog : public fcdlg::FCFinaleDialog {
public:
    // Nested types named in signatures.
    class LAUNCH_ACTION_CHOICE;
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0070[48];
    uint8_t field_0x00a0;  // +0xa0, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FinaleLaunchDialog();  // slot 0
    virtual unknown_return_t OnInitDialog();  // slot 7
    virtual unknown_return_t OnWM_COMMAND(int a1, int a2, long a3, long a4);  // slot 8
    // Constructors and destructor.
    FinaleLaunchDialog(EWND a1);
    // Methods.
    unknown_return_t DoFinaleLaunchDialog();
    unknown_return_t DoFinaleLaunchDialogAction(fcdlg::FinaleLaunchDialog::LAUNCH_ACTION_CHOICE a1);
    unknown_return_t FLD_DoDefaultDoc();
    unknown_return_t FLD_DoOpenRecent();
    unknown_return_t InitRecentFilesEntries();
    unknown_return_t InitTipOfDay();
    unknown_return_t On_RECENT_POPUP_Click();
    unknown_return_t On_SHAREMUSIC_Click();
    unknown_return_t On_TOOLTIPS_NEXT_Click();
    unknown_return_t On_TOOLTIPS_PREVIOUS_Click();
    unknown_return_t On_TUTORIAL_Click();
    unknown_return_t On_USERMANUALTOC_Click();
    unknown_return_t On_VIDEOS_Click();
    // Static members.
    static int32_t choice;  // 4 bytes at most, at `0x102bc4e00`
    static int32_t recentFileSelection;  // 4 bytes at most, at `0x102bc4e04`
    static uint8_t currentTipString[32];  // 32 bytes at most, at `0x102bc4e08`
    static int64_t cfCurrentTipText;  // 8 bytes at most, at `0x102bc4e28`
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::FinaleLaunchDialog, field_0x00a0) == 0xa0, "");
#pragma clang diagnostic pop
```
