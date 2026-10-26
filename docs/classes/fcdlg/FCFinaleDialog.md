# `fcdlg::FCFinaleDialog`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 59, destructor 3, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 112 bytes (allocation) | `operator new(112)` before its constructor |
| Polymorphic | yes: vtable `0x1028e2cb8`, 75 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCMacDialog` (public) | typeinfo |
| Functions | 61 in 2 file ranges | [32](../../source-files/032-UDOCUMENT.CPP.md) (50), [188](../../source-files/188-ExprAssignMarkup.cpp.md) (11) |
| Declared in the header | 61 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::FCFinaleDialog::~FCFinaleDialog()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 1 | function `fcdlg::FCFinaleDialog::~FCFinaleDialog()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](../../source-files/032-UDOCUMENT.CPP.md) |
| 6 | function `fcdlg::FCFinaleDialog::OnOK()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](../../source-files/002-findata.cpp.md) |
| 8 | function `Attacher::IsRightPage(short, short) const` | [82](../../source-files/082-PartFormatting.cpp.md) |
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
| `0x10008da30` | `fcdlg::FCFinaleDialog::OnCancel()` | method | `unknown_return_t` **slot** | none | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008db8c` | `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008dbc8` | `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008dc04` | `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008dc40` | `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008dc7c` | `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008dcb8` | `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008dcf4` | `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008dd38` | `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008dd74` | `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008ddb0` | `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008ddec` | `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008de28` | `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008de64` | `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008dea0` | `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008dedc` | `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008df18` | `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008df54` | `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008dfcc` | `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e008` | `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e044` | `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e080` | `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e0c0` | `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e0fc` | `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e138` | `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e174` | `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e1b0` | `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e1ec` | `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e228` | `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e264` | `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e2a0` | `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e2dc` | `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e318` | `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e354` | `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e390` | `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e3cc` | `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e408` | `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e444` | `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e480` | `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e4bc` | `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e4f8` | `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e534` | `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e570` | `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e5ac` | `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e5e8` | `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e624` | `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e660` | `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e69c` | `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e6d8` | `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008e714` | `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [32](../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x100340b24` | `fcdlg::FCFinaleDialog::FCFinaleDialog(short, EWND)` | constructor | none | `a1`, `a2` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340b7c` | `fcdlg::FCFinaleDialog::~FCFinaleDialog()` | destructor | none | none | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340b88` | `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340bc4` | `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340c00` | `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340c3c` | `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340c78` | `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340cb4` | `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340cf0` | `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100340d08` | `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100342e2c` | `fcdlg::FCFinaleDialog::OnOK()` | method | `unknown_return_t` **slot** | none | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FCFinaleDialog.h`.

<!-- header: fcdlg/FCFinaleDialog.h -->
```cpp
// Draft header for `fcdlg::FCFinaleDialog`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/FCMacDialog.h"
#include "global/I/icu.h"

namespace fcdlg {
#pragma pack(push, 1)
class FCFinaleDialog : public fcdlg::FCMacDialog {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0040[48];
    // Virtual functions in vtable slot order.
    virtual ~FCFinaleDialog();  // slot 0
    virtual unknown_return_t OnCancel();  // slot 5
    virtual unknown_return_t OnOK();  // slot 6
    virtual unknown_return_t SetFCDlgItemText(short a1, char const* a2);  // slot 17
    virtual unknown_return_t SetFCDlgItemText(short a1, char const* a2, int a3);  // slot 18
    virtual unknown_return_t SetFCDlgItemText(short a1, FinString const& a2);  // slot 19
    virtual unknown_return_t SetFCDlgItemText(short a1, FinUString const& a2);  // slot 20
    virtual unknown_return_t SetFCDlgItemText(short a1, int a2);  // slot 21
    virtual unknown_return_t SetFCDlgItemText(short a1, icu::UnicodeString const& a2);  // slot 22
    virtual unknown_return_t SetFCDlgItemText(short a1, __CFString const* a2);  // slot 23
    virtual unknown_return_t GetFCDlgItem(short a1) const;  // slot 24
    virtual unknown_return_t GetFCDlgItemText(short a1, char* a2, int a3) const;  // slot 25
    virtual unknown_return_t GetFCDlgItemText(short a1, unsigned short* a2, int a3) const;  // slot 26
    virtual unknown_return_t GetFCDlgItemText(short a1, FinString& a2, int a3) const;  // slot 27
    virtual unknown_return_t GetFCDlgItemText(short a1, FinUString& a2, int a3) const;  // slot 28
    virtual unknown_return_t GetFCDlgItemText(short a1, icu::UnicodeString& a2, int a3) const;  // slot 29
    virtual unknown_return_t GetFCDlgItemChar(short a1) const;  // slot 30
    virtual unknown_return_t GetFCDlgItemCharForFont(short a1, short a2) const;  // slot 31
    virtual unknown_return_t SetFCDlgItemChar(short a1, unsigned int a2);  // slot 32
    virtual unknown_return_t SetFCDlgItemCharForFont(short a1, unsigned int a2, short a3);  // slot 33
    virtual unknown_return_t SetFCDlgItemBlank(short a1, bool a2);  // slot 35
    virtual unknown_return_t IsFCDlgItemBlank(short a1);  // slot 36
    virtual unknown_return_t WhichRadioIsChecked(short a1, short a2) const;  // slot 37
    virtual unknown_return_t SetFCDlgFocus(short a1);  // slot 38
    virtual unknown_return_t ResetFCDlgButton(short a1);  // slot 39
    virtual unknown_return_t SetFCDlgButton(short a1);  // slot 40
    virtual unknown_return_t GetFCDlgItemTwobyte(short a1) const;  // slot 41
    virtual unknown_return_t SetFCDlgItemTwobyte(short a1, short a2);  // slot 42
    virtual unknown_return_t GetFCDlgItemUtwobyte(short a1) const;  // slot 43
    virtual unknown_return_t SetFCDlgItemUtwobyte(short a1, unsigned short a2);  // slot 44
    virtual unknown_return_t GetFCDlgItemFourbyte(short a1) const;  // slot 45
    virtual unknown_return_t SetFCDlgItemFourbyte(short a1, int a2);  // slot 46
    virtual unknown_return_t GetFCDlgItemUfourbyte(short a1) const;  // slot 47
    virtual unknown_return_t SetFCDlgItemUfourbyte(short a1, unsigned int a2);  // slot 48
    virtual unknown_return_t GetFCDlgItemFloat(short a1) const;  // slot 49
    virtual unknown_return_t SetFCDlgItemFloat(short a1, float a2, short a3);  // slot 50
    virtual unknown_return_t GetFCDlgItemDouble(short a1) const;  // slot 51
    virtual unknown_return_t SetFCDlgItemDouble(short a1, double a2, short a3);  // slot 52
    virtual unknown_return_t GetFCDlgItemTextLength(short a1) const;  // slot 53
    virtual unknown_return_t SetFCDlgItemTextLimit(short a1, short a2);  // slot 54
    virtual unknown_return_t GetFCDlgItemUser(short a1, EUNIT a2) const;  // slot 55
    virtual unknown_return_t GetFCDlgItemUserEvpu32(short a1, EUNIT a2) const;  // slot 56
    virtual unknown_return_t GetFCDlgItemUserEvpu16(short a1, EUNIT a2) const;  // slot 57
    virtual unknown_return_t GetFCDlgItemUserEfix32(short a1, EUNIT a2) const;  // slot 58
    virtual unknown_return_t GetFCDlgItemUserEfix16(short a1, EUNIT a2) const;  // slot 59
    virtual unknown_return_t SetFCDlgItemUser(short a1, double a2, EUNIT a3);  // slot 60
    virtual unknown_return_t SetFCDlgItemUserEvpu32(short a1, int a2, EUNIT a3);  // slot 61
    virtual unknown_return_t SetFCDlgItemUserEvpu16(short a1, short a2, EUNIT a3);  // slot 62
    virtual unknown_return_t SetFCDlgItemUserEfix32(short a1, int a2, EUNIT a3);  // slot 63
    virtual unknown_return_t SetFCDlgItemUserEfix16(short a1, short a2, EUNIT a3);  // slot 64
    virtual unknown_return_t GetControlRect(short a1, EHRECT& a2);  // slot 65
    virtual unknown_return_t ShowFCDlgControl(short a1);  // slot 66
    virtual unknown_return_t HideFCDlgControl(short a1);  // slot 67
    virtual unknown_return_t ShowHideFCDlgControl(short a1, bool a2);  // slot 68
    virtual unknown_return_t UpdateFCDlgControl(short a1, bool a2, bool a3);  // slot 69
    virtual unknown_return_t DisableFCDlgControl(short a1);  // slot 70
    virtual unknown_return_t EnableFCDlgControl(short a1);  // slot 71
    virtual unknown_return_t SetFCDlgControlState(short a1, bool a2);  // slot 72
    virtual unknown_return_t DestroyFCDlgControl(short a1);  // slot 73
    virtual unknown_return_t IsFCDlgItemEnabled(short a1);  // slot 74
    // Constructors and destructor.
    FCFinaleDialog(short a1, EWND a2);
};
#pragma pack(pop)
}

static_assert(sizeof(fcdlg::FCFinaleDialog) == 112, "size from allocation evidence");
```
