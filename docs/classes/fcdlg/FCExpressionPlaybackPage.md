# `fcdlg::FCExpressionPlaybackPage`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 23, destructor 3, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 844 bytes | |
| Polymorphic | yes: vtable `0x1028dbab0`, 85 slots in its first group | decoded vtable |
| Base classes | `fcdlg::FCFinPropertyPage` (public) | typeinfo |
| Functions | 25 in 1 file range | [142](../../source-files/142-ExpPlaybackPage.cpp.md) (25) |
| Declared in the header | 25 functions; 0 commented out with a reason | |
| Fields | 13 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0059` | 1 | read 1×6; write 1×2 | 7 | `uint8_t` **slot** | `field_0x0059` **slot** | observed accesses |
| `0x005a` | 1 | read 1×1; write 1×7 | 7 | `uint8_t` **slot** | `field_0x005a` **slot** | observed accesses |
| `0x0060` | 8 | read 8×7; write 16×1 | 6 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | read 8×5 | 4 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 8 | read 8×3; write 8×1 | 4 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 1 | read 1×5; write 1×2 | 4 | `uint8_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x007a` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x007a` **slot** | observed accesses |
| `0x0110` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0110` **slot** | observed accesses |
| `0x0118` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0118` **slot** | observed accesses |
| `0x0120` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0120` **slot** | observed accesses |
| `0x0138` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0138` **slot** | observed accesses |
| `0x02e8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x02e8` **slot** | observed accesses |
| `0x0348` | 4 | read 2×2; read 4×1; write 4×2 | 3 | `int32_t` **slot** | `field_0x0348` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `fcdlg::FCExpressionPlaybackPage::~FCExpressionPlaybackPage()` | [142](../../source-files/142-ExpPlaybackPage.cpp.md) |
| 1 | function `fcdlg::FCExpressionPlaybackPage::~FCExpressionPlaybackPage()` | [142](../../source-files/142-ExpPlaybackPage.cpp.md) |
| 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](../../source-files/002-findata.cpp.md) |
| 6 | function `fcdlg::FCExpressionPlaybackPage::OnOK()` | [142](../../source-files/142-ExpPlaybackPage.cpp.md) |
| 7 | function `fcdlg::FCExpressionPlaybackPage::OnInitDialog()` | [142](../../source-files/142-ExpPlaybackPage.cpp.md) |
| 8 | function `fcdlg::FCExpressionPlaybackPage::OnWM_COMMAND(int, int, long, long)` | [142](../../source-files/142-ExpPlaybackPage.cpp.md) |
| 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](../../source-files/188-ExprAssignMarkup.cpp.md) |
| 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](../../source-files/002-findata.cpp.md) |
| 11 | function `fcdlg::FCExpressionPlaybackPage::DoDataExchange(void*)` | [142](../../source-files/142-ExpPlaybackPage.cpp.md) |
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
| 38 | function `fcdlg::FCExpressionPlaybackPage::OnKillActive()` | [142](../../source-files/142-ExpPlaybackPage.cpp.md) |
| 39 | function `fcdlg::FCExpressionPlaybackPage::OnSetActive()` | [142](../../source-files/142-ExpPlaybackPage.cpp.md) |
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
| 84 | function `fcdlg::FCExpressionPlaybackPage::OnMatchTempoCB()` | [142](../../source-files/142-ExpPlaybackPage.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10026b06c` | `fcdlg::FCExpressionPlaybackPage::FCExpressionPlaybackPage()` | constructor | none | none | [142](../../source-files/142-ExpPlaybackPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b18c` | `fcdlg::FCExpressionPlaybackPage::~FCExpressionPlaybackPage()` | destructor | none | none | [142](../../source-files/142-ExpPlaybackPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b218` | `fcdlg::FCExpressionPlaybackPage::InitPage(TextExpression&, ShapeExpression&, bool&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [142](../../source-files/142-ExpPlaybackPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b228` | `fcdlg::FCExpressionPlaybackPage::DoDataExchange(void*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [142](../../source-files/142-ExpPlaybackPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b22c` | `fcdlg::FCExpressionPlaybackPage::OnWM_COMMAND(int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [142](../../source-files/142-ExpPlaybackPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b2ec` | `fcdlg::FCExpressionPlaybackPage::OnPlaybackTypeSelchange()` | method | `unknown_return_t` **slot** | none | [142](../../source-files/142-ExpPlaybackPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b340` | `fcdlg::FCExpressionPlaybackPage::OnButtonPress()` | method | `unknown_return_t` **slot** | none | [142](../../source-files/142-ExpPlaybackPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b37c` | `fcdlg::FCExpressionPlaybackPage::OnCtlSelchange()` | method | `unknown_return_t` **slot** | none | [142](../../source-files/142-ExpPlaybackPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b3bc` | `fcdlg::FCExpressionPlaybackPage::DoExecShapeSelect()` | method | `unknown_return_t` **slot** | none | [142](../../source-files/142-ExpPlaybackPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b478` | `fcdlg::FCExpressionPlaybackPage::OnSwingSelchange()` | method | `unknown_return_t` **slot** | none | [142](../../source-files/142-ExpPlaybackPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b510` | `fcdlg::FCExpressionPlaybackPage::OnCtlEditChange()` | method | `unknown_return_t` **slot** | none | [142](../../source-files/142-ExpPlaybackPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b550` | `fcdlg::FCExpressionPlaybackPage::CheckDependencies()` | method | `unknown_return_t` **slot** | none | [142](../../source-files/142-ExpPlaybackPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b854` | `fcdlg::FCExpressionPlaybackPage::DoDumpItem()` | method | `unknown_return_t` **slot** | none | [142](../../source-files/142-ExpPlaybackPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b954` | `fcdlg::FCExpressionPlaybackPage::OnOK()` | method | `unknown_return_t` **slot** | none | [142](../../source-files/142-ExpPlaybackPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b968` | `fcdlg::FCExpressionPlaybackPage::OnKillActive()` | method | `unknown_return_t` **slot** | none | [142](../../source-files/142-ExpPlaybackPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b980` | `fcdlg::FCExpressionPlaybackPage::ExtractSettings()` | method | `unknown_return_t` **slot** | none | [142](../../source-files/142-ExpPlaybackPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026bd04` | `fcdlg::FCExpressionPlaybackPage::OnSetActive()` | method | `unknown_return_t` **slot** | none | [142](../../source-files/142-ExpPlaybackPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026bd44` | `fcdlg::FCExpressionPlaybackPage::InstallSettings()` | method | `unknown_return_t` **slot** | none | [142](../../source-files/142-ExpPlaybackPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026be0c` | `fcdlg::FCExpressionPlaybackPage::OnMatchTempoCB()` | method | `unknown_return_t` **slot** | none | [142](../../source-files/142-ExpPlaybackPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026bf5c` | `fcdlg::FCExpressionPlaybackPage::InstallExprPlaySettings(ExprPlay const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [142](../../source-files/142-ExpPlaybackPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026c0e0` | `fcdlg::FCExpressionPlaybackPage::OnInitDialog()` | method | `unknown_return_t` **slot** | none | [142](../../source-files/142-ExpPlaybackPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026c2e8` | `fcdlg::FCExpressionPlaybackPage::InitPlaybackControls(ExprPlay const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [142](../../source-files/142-ExpPlaybackPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026c4c8` | `fcdlg::FCExpressionPlaybackPage::InitTempoControls(short, ExprPlay const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [142](../../source-files/142-ExpPlaybackPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026c5b8` | `fcdlg::FCExpressionPlaybackPage::InitPatchControls(short, ExprPlay const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [142](../../source-files/142-ExpPlaybackPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026c640` | `fcdlg::FCExpressionPlaybackPage::InitPercMIDIMapControls(short, ExprPlay const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [142](../../source-files/142-ExpPlaybackPage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:142` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/FCExpressionPlaybackPage.h`.

<!-- header: fcdlg/FCExpressionPlaybackPage.h -->
```cpp
// Draft header for `fcdlg::FCExpressionPlaybackPage`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "fcdlg/FCFinPropertyPage.h"

namespace fcdlg {
#pragma pack(push, 1)
class FCExpressionPlaybackPage : public fcdlg::FCFinPropertyPage {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0059;  // +0x59, 1 bytes, observed accesses
    uint8_t field_0x005a;  // +0x5a, 1 bytes, observed accesses
    uint8_t unknown_0x005b[5];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    uint8_t field_0x0078;  // +0x78, 1 bytes, observed accesses
    uint8_t unknown_0x0079[1];
    int16_t field_0x007a;  // +0x7a, 2 bytes, observed accesses
    uint8_t unknown_0x007c[148];
    int64_t field_0x0110;  // +0x110, 8 bytes, observed accesses
    int64_t field_0x0118;  // +0x118, 8 bytes, observed accesses
    int64_t field_0x0120;  // +0x120, 8 bytes, observed accesses
    uint8_t unknown_0x0128[16];
    int64_t field_0x0138;  // +0x138, 8 bytes, observed accesses
    uint8_t unknown_0x0140[424];
    int64_t field_0x02e8;  // +0x2e8, 8 bytes, observed accesses
    uint8_t unknown_0x02f0[88];
    int32_t field_0x0348;  // +0x348, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FCExpressionPlaybackPage();  // slot 0
    virtual unknown_return_t OnOK();  // slot 6
    virtual unknown_return_t OnInitDialog();  // slot 7
    virtual unknown_return_t OnWM_COMMAND(int a1, int a2, long a3, long a4);  // slot 8
    virtual unknown_return_t DoDataExchange(void* a1);  // slot 11
    virtual unknown_return_t OnKillActive();  // slot 38
    virtual unknown_return_t OnSetActive();  // slot 39
    virtual unknown_return_t OnMatchTempoCB();  // slot 84
    // Constructors and destructor.
    FCExpressionPlaybackPage();
    // Methods.
    unknown_return_t CheckDependencies();
    unknown_return_t DoDumpItem();
    unknown_return_t DoExecShapeSelect();
    unknown_return_t ExtractSettings();
    unknown_return_t InitPage(TextExpression& a1, ShapeExpression& a2, bool& a3, short a4);
    unknown_return_t InitPatchControls(short a1, ExprPlay const& a2);
    unknown_return_t InitPercMIDIMapControls(short a1, ExprPlay const& a2);
    unknown_return_t InitPlaybackControls(ExprPlay const& a1);
    unknown_return_t InitTempoControls(short a1, ExprPlay const& a2);
    unknown_return_t InstallExprPlaySettings(ExprPlay const& a1);
    unknown_return_t InstallSettings();
    unknown_return_t OnButtonPress();
    unknown_return_t OnCtlEditChange();
    unknown_return_t OnCtlSelchange();
    unknown_return_t OnPlaybackTypeSelchange();
    unknown_return_t OnSwingSelchange();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::FCExpressionPlaybackPage, field_0x0059) == 0x59, "");
static_assert(__builtin_offsetof(fcdlg::FCExpressionPlaybackPage, field_0x005a) == 0x5a, "");
static_assert(__builtin_offsetof(fcdlg::FCExpressionPlaybackPage, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(fcdlg::FCExpressionPlaybackPage, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(fcdlg::FCExpressionPlaybackPage, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(fcdlg::FCExpressionPlaybackPage, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(fcdlg::FCExpressionPlaybackPage, field_0x007a) == 0x7a, "");
static_assert(__builtin_offsetof(fcdlg::FCExpressionPlaybackPage, field_0x0110) == 0x110, "");
static_assert(__builtin_offsetof(fcdlg::FCExpressionPlaybackPage, field_0x0118) == 0x118, "");
static_assert(__builtin_offsetof(fcdlg::FCExpressionPlaybackPage, field_0x0120) == 0x120, "");
static_assert(__builtin_offsetof(fcdlg::FCExpressionPlaybackPage, field_0x0138) == 0x138, "");
static_assert(__builtin_offsetof(fcdlg::FCExpressionPlaybackPage, field_0x02e8) == 0x2e8, "");
static_assert(__builtin_offsetof(fcdlg::FCExpressionPlaybackPage, field_0x0348) == 0x348, "");
#pragma clang diagnostic pop
```
