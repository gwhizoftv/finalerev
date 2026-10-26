# `fcdlg::FCFinPropertyPage`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 64, destructor 3, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e30a0`, 84 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCMacPropertyPage` (public) | typeinfo |
| Functions | 66 in 2 file ranges | [2](../../source-files/002-findata.cpp.md) (55), [188](../../source-files/188-ExprAssignMarkup.cpp.md) (11) |
| Declared in the header | 66 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::FCFinPropertyPage::~FCFinPropertyPage()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 1 | function `fcdlg::FCFinPropertyPage::~FCFinPropertyPage()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](../../source-files/002-findata.cpp.md) |
| 6 | function `fcdlg::FCMacPropertyPage::OnOK()` | [2](../../source-files/002-findata.cpp.md) |
| 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](../../source-files/002-findata.cpp.md) |
| 8 | function `Attacher::IsRightPage(short, short) const` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](../../source-files/002-findata.cpp.md) |
| 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](../../source-files/002-findata.cpp.md) |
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
| 38 | function `fcdlg::FCMacPropertyPage::OnKillActive()` | [2](../../source-files/002-findata.cpp.md) |
| 39 | function `fcdlg::FCFinPropertyPage::OnSetActive()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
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

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000078b4` | `fcdlg::FCFinPropertyPage::IsCheckboxChecked(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000790c` | `fcdlg::FCFinPropertyPage::IsRadioButtonChecked(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000079a0` | `fcdlg::FCFinPropertyPage::CheckFCDlgRadioButton(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007a30` | `fcdlg::FCFinPropertyPage::CheckFCDlgButton(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007a88` | `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007ae0` | `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007b38` | `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007b90` | `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007be8` | `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007c40` | `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, icu::UnicodeString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007c98` | `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, __CFString const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007cf8` | `fcdlg::FCFinPropertyPage::GetFCDlgItem(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007d50` | `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, char*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007de4` | `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinString&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007e3c` | `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinUString&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007e94` | `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007eec` | `fcdlg::FCFinPropertyPage::GetFCDlgItemChar(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007f44` | `fcdlg::FCFinPropertyPage::GetFCDlgItemCharForFont(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007f9c` | `fcdlg::FCFinPropertyPage::SetFCDlgItemChar(short, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100007ff4` | `fcdlg::FCFinPropertyPage::SetFCDlgItemCharForFont(short, unsigned int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000804c` | `fcdlg::FCFinPropertyPage::EnableFCDlgItem(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000080f0` | `fcdlg::FCFinPropertyPage::SetFCDlgItemBlank(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008148` | `fcdlg::FCFinPropertyPage::IsFCDlgItemBlank(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000081a0` | `fcdlg::FCFinPropertyPage::WhichRadioIsChecked(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000823c` | `fcdlg::FCFinPropertyPage::SetFCDlgFocus(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008298` | `fcdlg::FCFinPropertyPage::ResetFCDlgButton(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000082f0` | `fcdlg::FCFinPropertyPage::SetFCDlgButton(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008348` | `fcdlg::FCFinPropertyPage::GetFCDlgItemTwobyte(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000083a0` | `fcdlg::FCFinPropertyPage::SetFCDlgItemTwobyte(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000083f8` | `fcdlg::FCFinPropertyPage::GetFCDlgItemUtwobyte(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008450` | `fcdlg::FCFinPropertyPage::SetFCDlgItemUtwobyte(short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000084a8` | `fcdlg::FCFinPropertyPage::GetFCDlgItemFourbyte(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008500` | `fcdlg::FCFinPropertyPage::SetFCDlgItemFourbyte(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008558` | `fcdlg::FCFinPropertyPage::GetFCDlgItemUfourbyte(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000085b0` | `fcdlg::FCFinPropertyPage::SetFCDlgItemUfourbyte(short, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008608` | `fcdlg::FCFinPropertyPage::GetFCDlgItemFloat(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008660` | `fcdlg::FCFinPropertyPage::SetFCDlgItemFloat(short, float, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000086b8` | `fcdlg::FCFinPropertyPage::GetFCDlgItemDouble(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008710` | `fcdlg::FCFinPropertyPage::SetFCDlgItemDouble(short, double, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008768` | `fcdlg::FCFinPropertyPage::GetFCDlgItemTextLength(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000087c0` | `fcdlg::FCFinPropertyPage::SelectFCDlgText(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008820` | `fcdlg::FCFinPropertyPage::SetFCDlgItemTextLimit(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008878` | `fcdlg::FCFinPropertyPage::GetEFCDlgButton3State(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000088d0` | `fcdlg::FCFinPropertyPage::GetFCDlgItemUser(short, EUNIT) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008928` | `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu32(short, EUNIT) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008980` | `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu16(short, EUNIT) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x1000089d8` | `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix32(short, EUNIT) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008a30` | `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix16(short, EUNIT) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008a88` | `fcdlg::FCFinPropertyPage::SetFCDlgItemUser(short, double, EUNIT)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008ae0` | `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008b38` | `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008b90` | `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix32(short, int, EUNIT)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008be8` | `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix16(short, short, EUNIT)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008c40` | `fcdlg::FCFinPropertyPage::GetControlRect(short, EHRECT&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100008c98` | `fcdlg::FCFinPropertyPage::IsFCDlgItemEnabled(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100340eac` | `fcdlg::FCFinPropertyPage::FCFinPropertyPage(short, unsigned int)` | constructor | none | `a1`, `a2` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100341290` | `fcdlg::FCFinPropertyPage::~FCFinPropertyPage()` | destructor | none | none | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003412ec` | `fcdlg::FCFinPropertyPage::OnSetActive()` | method | `unknown_return_t` **slot** | none | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003412f4` | `fcdlg::FCFinPropertyPage::AdjustMenus()` | method | `unknown_return_t` **slot** | none | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003413cc` | `fcdlg::FCFinPropertyPage::ShowFCDlgControl(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100341424` | `fcdlg::FCFinPropertyPage::HideFCDlgControl(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034147c` | `fcdlg::FCFinPropertyPage::ShowHideFCDlgControl(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003414d4` | `fcdlg::FCFinPropertyPage::UpdateFCDlgControl(short, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034152c` | `fcdlg::FCFinPropertyPage::DisableFCDlgControl(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100341584` | `fcdlg::FCFinPropertyPage::EnableFCDlgControl(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x1003415dc` | `fcdlg::FCFinPropertyPage::DestroyFCDlgControl(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FCFinPropertyPage.h`.

<!-- header: fcdlg/FCFinPropertyPage.h -->
```cpp
// Draft header for `fcdlg::FCFinPropertyPage`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/FCMacPropertyPage.h"
#include "global/I/icu.h"

namespace fcdlg {
#pragma pack(push, 1)
class FCFinPropertyPage : public fcdlg::FCMacPropertyPage {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~FCFinPropertyPage();  // slot 0
    virtual unknown_return_t IsCheckboxChecked(short a1) const;  // slot 12
    virtual unknown_return_t IsRadioButtonChecked(short a1) const;  // slot 13
    virtual unknown_return_t CheckFCDlgRadioButton(short a1, short a2, short a3);  // slot 15
    virtual unknown_return_t CheckFCDlgButton(short a1, short a2);  // slot 16
    virtual unknown_return_t SetFCDlgItemText(short a1, char const* a2);  // slot 17
    virtual unknown_return_t SetFCDlgItemText(short a1, char const* a2, int a3);  // slot 18
    virtual unknown_return_t SetFCDlgItemText(short a1, FinString const& a2);  // slot 19
    virtual unknown_return_t SetFCDlgItemText(short a1, FinUString const& a2);  // slot 20
    virtual unknown_return_t SetFCDlgItemText(short a1, int a2);  // slot 21
    virtual unknown_return_t SetFCDlgItemText(short a1, icu::UnicodeString const& a2);  // slot 22
    virtual unknown_return_t SetFCDlgItemText(short a1, __CFString const* a2);  // slot 23
    virtual unknown_return_t GetFCDlgItem(short a1) const;  // slot 24
    virtual unknown_return_t GetFCDlgItemText(short a1, char* a2, int a3) const;  // slot 25
    virtual unknown_return_t GetFCDlgItemText(short a1, FinString& a2, int a3) const;  // slot 27
    virtual unknown_return_t GetFCDlgItemText(short a1, FinUString& a2, int a3) const;  // slot 28
    virtual unknown_return_t GetFCDlgItemText(short a1, icu::UnicodeString& a2, int a3) const;  // slot 29
    virtual unknown_return_t GetFCDlgItemChar(short a1) const;  // slot 30
    virtual unknown_return_t GetFCDlgItemCharForFont(short a1, short a2) const;  // slot 31
    virtual unknown_return_t SetFCDlgItemChar(short a1, unsigned int a2);  // slot 32
    virtual unknown_return_t SetFCDlgItemCharForFont(short a1, unsigned int a2, short a3);  // slot 33
    virtual unknown_return_t EnableFCDlgItem(short a1, bool a2);  // slot 34
    virtual unknown_return_t OnSetActive();  // slot 39
    virtual unknown_return_t SetFCDlgItemBlank(short a1, bool a2);  // slot 43
    virtual unknown_return_t IsFCDlgItemBlank(short a1);  // slot 44
    virtual unknown_return_t WhichRadioIsChecked(short a1, short a2) const;  // slot 45
    virtual unknown_return_t SetFCDlgFocus(short a1);  // slot 46
    virtual unknown_return_t ResetFCDlgButton(short a1);  // slot 47
    virtual unknown_return_t SetFCDlgButton(short a1);  // slot 48
    virtual unknown_return_t GetFCDlgItemTwobyte(short a1) const;  // slot 49
    virtual unknown_return_t SetFCDlgItemTwobyte(short a1, short a2);  // slot 50
    virtual unknown_return_t GetFCDlgItemUtwobyte(short a1) const;  // slot 51
    virtual unknown_return_t SetFCDlgItemUtwobyte(short a1, unsigned short a2);  // slot 52
    virtual unknown_return_t GetFCDlgItemFourbyte(short a1) const;  // slot 53
    virtual unknown_return_t SetFCDlgItemFourbyte(short a1, int a2);  // slot 54
    virtual unknown_return_t GetFCDlgItemUfourbyte(short a1) const;  // slot 55
    virtual unknown_return_t SetFCDlgItemUfourbyte(short a1, unsigned int a2);  // slot 56
    virtual unknown_return_t GetFCDlgItemFloat(short a1) const;  // slot 57
    virtual unknown_return_t SetFCDlgItemFloat(short a1, float a2, short a3);  // slot 58
    virtual unknown_return_t GetFCDlgItemDouble(short a1) const;  // slot 59
    virtual unknown_return_t SetFCDlgItemDouble(short a1, double a2, short a3);  // slot 60
    virtual unknown_return_t GetFCDlgItemTextLength(short a1) const;  // slot 61
    virtual unknown_return_t SelectFCDlgText(short a1);  // slot 62
    virtual unknown_return_t SetFCDlgItemTextLimit(short a1, short a2);  // slot 63
    virtual unknown_return_t GetEFCDlgButton3State(short a1);  // slot 64
    virtual unknown_return_t GetFCDlgItemUser(short a1, EUNIT a2) const;  // slot 65
    virtual unknown_return_t GetFCDlgItemUserEvpu32(short a1, EUNIT a2) const;  // slot 66
    virtual unknown_return_t GetFCDlgItemUserEvpu16(short a1, EUNIT a2) const;  // slot 67
    virtual unknown_return_t GetFCDlgItemUserEfix32(short a1, EUNIT a2) const;  // slot 68
    virtual unknown_return_t GetFCDlgItemUserEfix16(short a1, EUNIT a2) const;  // slot 69
    virtual unknown_return_t SetFCDlgItemUser(short a1, double a2, EUNIT a3);  // slot 70
    virtual unknown_return_t SetFCDlgItemUserEvpu32(short a1, int a2, EUNIT a3);  // slot 71
    virtual unknown_return_t SetFCDlgItemUserEvpu16(short a1, short a2, EUNIT a3);  // slot 72
    virtual unknown_return_t SetFCDlgItemUserEfix32(short a1, int a2, EUNIT a3);  // slot 73
    virtual unknown_return_t SetFCDlgItemUserEfix16(short a1, short a2, EUNIT a3);  // slot 74
    virtual unknown_return_t GetControlRect(short a1, EHRECT& a2);  // slot 75
    virtual unknown_return_t ShowFCDlgControl(short a1);  // slot 76
    virtual unknown_return_t HideFCDlgControl(short a1);  // slot 77
    virtual unknown_return_t ShowHideFCDlgControl(short a1, bool a2);  // slot 78
    virtual unknown_return_t UpdateFCDlgControl(short a1, bool a2, bool a3);  // slot 79
    virtual unknown_return_t DisableFCDlgControl(short a1);  // slot 80
    virtual unknown_return_t EnableFCDlgControl(short a1);  // slot 81
    virtual unknown_return_t DestroyFCDlgControl(short a1);  // slot 82
    virtual unknown_return_t IsFCDlgItemEnabled(short a1);  // slot 83
    // Constructors and destructor.
    FCFinPropertyPage(short a1, unsigned int a2);
    // Methods.
    unknown_return_t AdjustMenus();
};
#pragma pack(pop)
}
```
