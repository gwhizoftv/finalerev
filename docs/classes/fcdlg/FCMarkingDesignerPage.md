# `fcdlg::FCMarkingDesignerPage`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 42, destructor 3, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 456 bytes | |
| Polymorphic | yes: vtable `0x1029047e8`, 85 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCFinPropertyPage` (public) | typeinfo |
| Functions | 44 in 1 file range | [522](../../source-files/522-ExpDesignerPage.cpp.md) (44) |
| Declared in the header | 44 functions; 0 commented out with a reason | |
| Fields | 20 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0059` | 1 | read 1×7; write 1×2 | 7 | `uint8_t` **slot** | `field_0x0059` **slot** | observed accesses |
| `0x005a` | 1 | read 1×1; write 1×7 | 7 | `uint8_t` **slot** | `field_0x005a` **slot** | observed accesses |
| `0x005c` | 4 | read 4×2; write 4×1 | 1 | `int32_t` **slot** | `field_0x005c` **slot** | observed accesses |
| `0x00c0` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00c0` **slot** | observed accesses |
| `0x00c8` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x00c8` **slot** | observed accesses |
| `0x00d0` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00d0` **slot** | observed accesses |
| `0x00e0` | 1 | read 1×2; write 1×3 | 2 | `uint8_t` **slot** | `field_0x00e0` **slot** | observed accesses |
| `0x0118` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0118` **slot** | observed accesses |
| `0x0120` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0120` **slot** | observed accesses |
| `0x0128` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0128` **slot** | observed accesses |
| `0x0148` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0148` **slot** | observed accesses |
| `0x0160` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0160` **slot** | observed accesses |
| `0x0168` | 8 | read 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0168` **slot** | observed accesses |
| `0x0170` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0170` **slot** | observed accesses |
| `0x0188` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0188` **slot** | observed accesses |
| `0x01a0` | 8 | read 8×63; write 8×2 | 18 | `int64_t` **slot** | `field_0x01a0` **slot** | observed accesses |
| `0x01a8` | 1 | read 1×1; write 1×2 | 3 | `uint8_t` **slot** | `field_0x01a8` **slot** | observed accesses |
| `0x01b0` | 8 | read 8×40; read 16×3; write 8×1; write 16×1 | 17 | `int64_t` **slot** | `field_0x01b0` **slot** | observed accesses |
| `0x01b8` | 8 | read 8×17; write 16×1 | 9 | `int64_t` **slot** | `field_0x01b8` **slot** | observed accesses |
| `0x01c0` | 8 | read 8×12; write 8×1 | 7 | `int64_t` **slot** | `field_0x01c0` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::FCMarkingDesignerPage::~FCMarkingDesignerPage()` | [522](../../source-files/522-ExpDesignerPage.cpp.md) |
| 1 | function `fcdlg::FCMarkingDesignerPage::~FCMarkingDesignerPage()` | [522](../../source-files/522-ExpDesignerPage.cpp.md) |
| 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](../../source-files/002-findata.cpp.md) |
| 6 | function `fcdlg::FCMarkingDesignerPage::OnOK()` | [522](../../source-files/522-ExpDesignerPage.cpp.md) |
| 7 | function `fcdlg::FCMarkingDesignerPage::OnInitDialog()` | [522](../../source-files/522-ExpDesignerPage.cpp.md) |
| 8 | function `fcdlg::FCMarkingDesignerPage::OnWM_COMMAND(int, int, long, long)` | [522](../../source-files/522-ExpDesignerPage.cpp.md) |
| 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 10 | function `fcdlg::FCMarkingDesignerPage::OnMSG(unsigned int, long, long)` | [522](../../source-files/522-ExpDesignerPage.cpp.md) |
| 11 | function `fcdlg::FCMarkingDesignerPage::DoDataExchange(void*)` | [522](../../source-files/522-ExpDesignerPage.cpp.md) |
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
| 38 | function `fcdlg::FCMarkingDesignerPage::OnKillActive()` | [522](../../source-files/522-ExpDesignerPage.cpp.md) |
| 39 | function `fcdlg::FCMarkingDesignerPage::OnSetActive()` | [522](../../source-files/522-ExpDesignerPage.cpp.md) |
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
| 84 | function `fcdlg::FCMarkingDesignerPage::OnWM_COMMAND_CATCH_ALL(int, int, long, long)` | [522](../../source-files/522-ExpDesignerPage.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10087ebf8` | `fcdlg::FCMarkingDesignerPage::FCMarkingDesignerPage()` | constructor | none | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087ed20` | `fcdlg::FCMarkingDesignerPage::~FCMarkingDesignerPage()` | destructor | none | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087edb0` | `fcdlg::FCMarkingDesignerPage::InitPage(TextExpression&, ShapeExpression&, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087edbc` | `fcdlg::FCMarkingDesignerPage::UpdateFontControls(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087f09c` | `fcdlg::FCMarkingDesignerPage::UpdateFontList(bool, TEXTSTYLE const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087f4cc` | `fcdlg::FCMarkingDesignerPage::DoDataExchange(void*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087f4d0` | `fcdlg::FCMarkingDesignerPage::OnMSG(unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087f6c4` | `fcdlg::FCMarkingDesignerPage::OnWM_COMMAND(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087f8cc` | `fcdlg::FCMarkingDesignerPage::OnTextChange()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087f908` | `fcdlg::FCMarkingDesignerPage::OnCategoryFontsCB()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087f9a0` | `fcdlg::FCMarkingDesignerPage::OnFontChange()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087fb38` | `fcdlg::FCMarkingDesignerPage::OnFontSizeChange()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087fc78` | `fcdlg::FCMarkingDesignerPage::OnBoldCB()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087fd28` | `fcdlg::FCMarkingDesignerPage::OnItalicCB()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087fde4` | `fcdlg::FCMarkingDesignerPage::OnUnderlineCB()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087fea0` | `fcdlg::FCMarkingDesignerPage::OnHiddenCB()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10087ff5c` | `fcdlg::FCMarkingDesignerPage::OnFixedSizeCB()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100880018` | `fcdlg::FCMarkingDesignerPage::OnDurationPopup()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x1008809b8` | `fcdlg::FCMarkingDesignerPage::OnEnclSelchange()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100880a94` | `fcdlg::FCMarkingDesignerPage::OnEnclEdit()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100880b04` | `fcdlg::FCMarkingDesignerPage::OnCharSettings()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100880c18` | `fcdlg::FCMarkingDesignerPage::OnTextRadio()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100880ca8` | `fcdlg::FCMarkingDesignerPage::OnShapeRadio()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100880d44` | `fcdlg::FCMarkingDesignerPage::OnShapeSelect()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100880e14` | `fcdlg::FCMarkingDesignerPage::OnShapeEdit()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100880e9c` | `fcdlg::FCMarkingDesignerPage::OnShapeCreate()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100880f1c` | `fcdlg::FCMarkingDesignerPage::OnShapeChange()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100880f98` | `fcdlg::FCMarkingDesignerPage::OnAutoRehearsalCheckbox()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100881150` | `fcdlg::FCMarkingDesignerPage::OnAutoRehearsalStyleChange()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100881288` | `fcdlg::FCMarkingDesignerPage::OnWM_COMMAND_CATCH_ALL(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100881788` | `fcdlg::FCMarkingDesignerPage::OnMenuCommand(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x1008818d4` | `fcdlg::FCMarkingDesignerPage::OnInitDialog()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100881dcc` | `fcdlg::FCMarkingDesignerPage::GetDescription()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100881e18` | `fcdlg::FCMarkingDesignerPage::InitCategoryFontControls()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10088212c` | `fcdlg::FCMarkingDesignerPage::ApplyStyle(TEXTSTYLE const&, TEXT_STYLE_MASK const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x1008821c4` | `fcdlg::FCMarkingDesignerPage::OnKillActive()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100882310` | `fcdlg::FCMarkingDesignerPage::ExtractSettings()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x10088261c` | `fcdlg::FCMarkingDesignerPage::OnSetActive()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x1008829ac` | `fcdlg::FCMarkingDesignerPage::InstallSettings()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100882c20` | `fcdlg::FCMarkingDesignerPage::OnOK()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100882c34` | `fcdlg::FCMarkingDesignerPage::ExtractTempoData()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x100882cb0` | `fcdlg::FCMarkingDesignerPage::SetExprTempo(unsigned short const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x1008831e4` | `fcdlg::FCMarkingDesignerPage::TextExprEnclosureDialog()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |
| `0x1008833cc` | `fcdlg::FCMarkingDesignerPage::GetUseCategoryFonts()` | method | `unknown_return_t` **slot** | none | [522](../../source-files/522-ExpDesignerPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:522` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FCMarkingDesignerPage.h`.

<!-- header: fcdlg/FCMarkingDesignerPage.h -->
```cpp
// Draft header for `fcdlg::FCMarkingDesignerPage`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/FCFinPropertyPage.h"

namespace fcdlg {
#pragma pack(push, 1)
class FCMarkingDesignerPage : public fcdlg::FCFinPropertyPage {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0059;  // +0x59, 1 bytes, observed accesses
    uint8_t field_0x005a;  // +0x5a, 1 bytes, observed accesses
    uint8_t unknown_0x005b[1];
    int32_t field_0x005c;  // +0x5c, 4 bytes, observed accesses
    uint8_t unknown_0x0060[96];
    int64_t field_0x00c0;  // +0xc0, 8 bytes, observed accesses
    int64_t field_0x00c8;  // +0xc8, 8 bytes, observed accesses
    int64_t field_0x00d0;  // +0xd0, 8 bytes, observed accesses
    uint8_t unknown_0x00d8[8];
    uint8_t field_0x00e0;  // +0xe0, 1 bytes, observed accesses
    uint8_t unknown_0x00e1[55];
    int64_t field_0x0118;  // +0x118, 8 bytes, observed accesses
    int64_t field_0x0120;  // +0x120, 8 bytes, observed accesses
    int64_t field_0x0128;  // +0x128, 8 bytes, observed accesses
    uint8_t unknown_0x0130[24];
    int64_t field_0x0148;  // +0x148, 8 bytes, observed accesses
    uint8_t unknown_0x0150[16];
    int32_t field_0x0160;  // +0x160, 4 bytes, observed accesses
    uint8_t unknown_0x0164[4];
    int64_t field_0x0168;  // +0x168, 8 bytes, observed accesses
    int64_t field_0x0170;  // +0x170, 8 bytes, observed accesses
    uint8_t unknown_0x0178[16];
    int64_t field_0x0188;  // +0x188, 8 bytes, observed accesses
    uint8_t unknown_0x0190[16];
    int64_t field_0x01a0;  // +0x1a0, 8 bytes, observed accesses
    uint8_t field_0x01a8;  // +0x1a8, 1 bytes, observed accesses
    uint8_t unknown_0x01a9[7];
    int64_t field_0x01b0;  // +0x1b0, 8 bytes, observed accesses
    int64_t field_0x01b8;  // +0x1b8, 8 bytes, observed accesses
    int64_t field_0x01c0;  // +0x1c0, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FCMarkingDesignerPage();  // slot 0
    virtual unknown_return_t OnOK();  // slot 6
    virtual unknown_return_t OnInitDialog();  // slot 7
    virtual unknown_return_t OnWM_COMMAND(int a1, int a2, long a3, long a4);  // slot 8
    virtual unknown_return_t OnMSG(unsigned int a1, long a2, long a3);  // slot 10
    virtual unknown_return_t DoDataExchange(void* a1);  // slot 11
    virtual unknown_return_t OnKillActive();  // slot 38
    virtual unknown_return_t OnSetActive();  // slot 39
    virtual unknown_return_t OnWM_COMMAND_CATCH_ALL(int a1, int a2, long a3, long a4);  // slot 84
    // Constructors and destructor.
    FCMarkingDesignerPage();
    // Methods.
    unknown_return_t ApplyStyle(TEXTSTYLE const& a1, TEXT_STYLE_MASK const& a2);
    unknown_return_t ExtractSettings();
    unknown_return_t ExtractTempoData();
    unknown_return_t GetDescription();
    unknown_return_t GetUseCategoryFonts();
    unknown_return_t InitCategoryFontControls();
    unknown_return_t InitPage(TextExpression& a1, ShapeExpression& a2, bool& a3);
    unknown_return_t InstallSettings();
    unknown_return_t OnAutoRehearsalCheckbox();
    unknown_return_t OnAutoRehearsalStyleChange();
    unknown_return_t OnBoldCB();
    unknown_return_t OnCategoryFontsCB();
    unknown_return_t OnCharSettings();
    unknown_return_t OnDurationPopup();
    unknown_return_t OnEnclEdit();
    unknown_return_t OnEnclSelchange();
    unknown_return_t OnFixedSizeCB();
    unknown_return_t OnFontChange();
    unknown_return_t OnFontSizeChange();
    unknown_return_t OnHiddenCB();
    unknown_return_t OnItalicCB();
    unknown_return_t OnMenuCommand(unsigned int a1);
    unknown_return_t OnShapeChange();
    unknown_return_t OnShapeCreate();
    unknown_return_t OnShapeEdit();
    unknown_return_t OnShapeRadio();
    unknown_return_t OnShapeSelect();
    unknown_return_t OnTextChange();
    unknown_return_t OnTextRadio();
    unknown_return_t OnUnderlineCB();
    unknown_return_t SetExprTempo(unsigned short const* a1);
    unknown_return_t TextExprEnclosureDialog();
    unknown_return_t UpdateFontControls(bool a1);
    unknown_return_t UpdateFontList(bool a1, TEXTSTYLE const& a2, bool a3);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::FCMarkingDesignerPage, field_0x0059) == 0x59, "");
static_assert(__builtin_offsetof(fcdlg::FCMarkingDesignerPage, field_0x005a) == 0x5a, "");
static_assert(__builtin_offsetof(fcdlg::FCMarkingDesignerPage, field_0x005c) == 0x5c, "");
static_assert(__builtin_offsetof(fcdlg::FCMarkingDesignerPage, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(fcdlg::FCMarkingDesignerPage, field_0x00c8) == 0xc8, "");
static_assert(__builtin_offsetof(fcdlg::FCMarkingDesignerPage, field_0x00d0) == 0xd0, "");
static_assert(__builtin_offsetof(fcdlg::FCMarkingDesignerPage, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(fcdlg::FCMarkingDesignerPage, field_0x0118) == 0x118, "");
static_assert(__builtin_offsetof(fcdlg::FCMarkingDesignerPage, field_0x0120) == 0x120, "");
static_assert(__builtin_offsetof(fcdlg::FCMarkingDesignerPage, field_0x0128) == 0x128, "");
static_assert(__builtin_offsetof(fcdlg::FCMarkingDesignerPage, field_0x0148) == 0x148, "");
static_assert(__builtin_offsetof(fcdlg::FCMarkingDesignerPage, field_0x0160) == 0x160, "");
static_assert(__builtin_offsetof(fcdlg::FCMarkingDesignerPage, field_0x0168) == 0x168, "");
static_assert(__builtin_offsetof(fcdlg::FCMarkingDesignerPage, field_0x0170) == 0x170, "");
static_assert(__builtin_offsetof(fcdlg::FCMarkingDesignerPage, field_0x0188) == 0x188, "");
static_assert(__builtin_offsetof(fcdlg::FCMarkingDesignerPage, field_0x01a0) == 0x1a0, "");
static_assert(__builtin_offsetof(fcdlg::FCMarkingDesignerPage, field_0x01a8) == 0x1a8, "");
static_assert(__builtin_offsetof(fcdlg::FCMarkingDesignerPage, field_0x01b0) == 0x1b0, "");
static_assert(__builtin_offsetof(fcdlg::FCMarkingDesignerPage, field_0x01b8) == 0x1b8, "");
static_assert(__builtin_offsetof(fcdlg::FCMarkingDesignerPage, field_0x01c0) == 0x1c0, "");
#pragma clang diagnostic pop
```
