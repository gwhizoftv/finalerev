# ExpPlaybackPage.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 142 of 635 · previous: [ENDRPTS.CPP](141-ENDRPTS.CPP.md) · next: [KeyFormatMarkup.cpp](143-KeyFormatMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10026b06c` |
| End (exclusive) | `0x10026c8f8` |
| Bytes | 6,284 |
| Functions | 29 (29 names) |
| Static initializer | `__GLOBAL__sub_I_ExpPlaybackPage.cpp` at `0x10026c6a8`, 592 bytes |
| Types | static initializer 1, constructor 2, destructor 3, method 23 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 29 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 28, file-local 1 |
| Main owners | `fcdlg::FCExpressionPlaybackPage` 28, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 29, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 25 objects: file-local static 22, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 755 exact, plus at most 360 more |
| Exception tables | 2 (56 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10026b06c` | 284 | constructor | hidden | `fcdlg::FCExpressionPlaybackPage::FCExpressionPlaybackPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b188` | 4 | constructor | hidden | `fcdlg::FCExpressionPlaybackPage::FCExpressionPlaybackPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b18c` | 116 | destructor | hidden | `fcdlg::FCExpressionPlaybackPage::~FCExpressionPlaybackPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b200` | 4 | destructor | hidden | `fcdlg::FCExpressionPlaybackPage::~FCExpressionPlaybackPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b204` | 20 | destructor | hidden | `fcdlg::FCExpressionPlaybackPage::~FCExpressionPlaybackPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b218` | 16 | method | hidden | `fcdlg::FCExpressionPlaybackPage::InitPage(TextExpression&, ShapeExpression&, bool&, short)` | — | 1. `TextExpression&`<br>2. `ShapeExpression&`<br>3. `bool&`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b228` | 4 | method | hidden | `fcdlg::FCExpressionPlaybackPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b22c` | 192 | method | hidden | `fcdlg::FCExpressionPlaybackPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b2ec` | 84 | method | hidden | `fcdlg::FCExpressionPlaybackPage::OnPlaybackTypeSelchange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b340` | 60 | method | hidden | `fcdlg::FCExpressionPlaybackPage::OnButtonPress()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b37c` | 64 | method | hidden | `fcdlg::FCExpressionPlaybackPage::OnCtlSelchange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b3bc` | 188 | method | hidden | `fcdlg::FCExpressionPlaybackPage::DoExecShapeSelect()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b478` | 152 | method | hidden | `fcdlg::FCExpressionPlaybackPage::OnSwingSelchange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b510` | 64 | method | hidden | `fcdlg::FCExpressionPlaybackPage::OnCtlEditChange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b550` | 772 | method | hidden | `fcdlg::FCExpressionPlaybackPage::CheckDependencies()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b854` | 256 | method | hidden | `fcdlg::FCExpressionPlaybackPage::DoDumpItem()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b954` | 20 | method | hidden | `fcdlg::FCExpressionPlaybackPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b968` | 24 | method | hidden | `fcdlg::FCExpressionPlaybackPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026b980` | 900 | method | hidden | `fcdlg::FCExpressionPlaybackPage::ExtractSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026bd04` | 64 | method | hidden | `fcdlg::FCExpressionPlaybackPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026bd44` | 200 | method | hidden | `fcdlg::FCExpressionPlaybackPage::InstallSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026be0c` | 336 | method | hidden | `fcdlg::FCExpressionPlaybackPage::OnMatchTempoCB()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026bf5c` | 388 | method | hidden | `fcdlg::FCExpressionPlaybackPage::InstallExprPlaySettings(ExprPlay const&)` | — | 1. `ExprPlay const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026c0e0` | 520 | method | hidden | `fcdlg::FCExpressionPlaybackPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026c2e8` | 480 | method | hidden | `fcdlg::FCExpressionPlaybackPage::InitPlaybackControls(ExprPlay const&)` | — | 1. `ExprPlay const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026c4c8` | 240 | method | hidden | `fcdlg::FCExpressionPlaybackPage::InitTempoControls(short, ExprPlay const&)` | — | 1. `short`<br>2. `ExprPlay const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026c5b8` | 136 | method | hidden | `fcdlg::FCExpressionPlaybackPage::InitPatchControls(short, ExprPlay const&)` | — | 1. `short`<br>2. `ExprPlay const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026c640` | 104 | method | hidden | `fcdlg::FCExpressionPlaybackPage::InitPercMIDIMapControls(short, ExprPlay const&)` | — | 1. `short`<br>2. `ExprPlay const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |
| `0x10026c6a8` | 592 | static initializer | file-local | `__GLOBAL__sub_I_ExpPlaybackPage.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:142` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285bc25` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCExpressionPlaybackPage` | most functions of `fcdlg::FCExpressionPlaybackPage` are here |  | `N5fcdlg24FCExpressionPlaybackPageE` |
| `0x1028dbab0` | 696 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCExpressionPlaybackPage` | used by code in this file only | 2 functions (`fcdlg::FCExpressionPlaybackPage::FCExpressionPlaybackPage`, `fcdlg::FCExpressionPlaybackPage::~FCExpressionPlaybackPage`) | 1 group, 85 slots; see Classes |
| `0x1028dbd68` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCExpressionPlaybackPage` | most functions of `fcdlg::FCExpressionPlaybackPage` are here |  | single base: `fcdlg::FCFinPropertyPage` (public) |
| `0x1029ea528` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpPlaybackPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea538` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpPlaybackPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea548` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpPlaybackPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea558` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpPlaybackPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea568` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpPlaybackPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea578` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpPlaybackPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea588` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpPlaybackPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea598` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpPlaybackPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea5a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpPlaybackPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea5b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpPlaybackPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea5c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpPlaybackPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea5d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpPlaybackPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea5e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpPlaybackPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea5f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpPlaybackPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea608` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpPlaybackPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea618` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpPlaybackPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea628` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpPlaybackPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea638` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpPlaybackPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea648` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpPlaybackPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea658` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpPlaybackPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea668` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpPlaybackPage.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029ea678` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExpPlaybackPage.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCExpressionPlaybackPage`

Vtable `0x1028dbab0`, 696 bytes, 1 group(s), 85 slot(s). Typeinfo: single base: `fcdlg::FCFinPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCExpressionPlaybackPage::~FCExpressionPlaybackPage()` | [142](142-ExpPlaybackPage.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCExpressionPlaybackPage::~FCExpressionPlaybackPage()` | [142](142-ExpPlaybackPage.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCExpressionPlaybackPage::OnOK()` | [142](142-ExpPlaybackPage.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCExpressionPlaybackPage::OnInitDialog()` | [142](142-ExpPlaybackPage.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCExpressionPlaybackPage::OnWM_COMMAND(int, int, long, long)` | [142](142-ExpPlaybackPage.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCExpressionPlaybackPage::DoDataExchange(void*)` | [142](142-ExpPlaybackPage.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCFinPropertyPage::IsCheckboxChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `fcdlg::FCFinPropertyPage::IsRadioButtonChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCFinPropertyPage::CheckFCDlgRadioButton(short, short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 16 | function `fcdlg::FCFinPropertyPage::CheckFCDlgButton(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinUString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 22 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, icu::UnicodeString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, __CFString const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `fcdlg::FCFinPropertyPage::GetFCDlgItem(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, char*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinUString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 29 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemChar(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemCharForFont(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemChar(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemCharForFont(short, unsigned int, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `fcdlg::FCFinPropertyPage::EnableFCDlgItem(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `fcdlg::FCMacPropertyPage::OnReset()` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `fcdlg::FCMacPropertyPage::OnApply()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCMacPropertyPage::OnQueryCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCExpressionPlaybackPage::OnKillActive()` | [142](142-ExpPlaybackPage.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCExpressionPlaybackPage::OnSetActive()` | [142](142-ExpPlaybackPage.cpp.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertyPage::OnWizardFinish()` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemBlank(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemBlank(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `fcdlg::FCFinPropertyPage::WhichRadioIsChecked(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `fcdlg::FCFinPropertyPage::SetFCDlgFocus(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `fcdlg::FCFinPropertyPage::ResetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `fcdlg::FCFinPropertyPage::SetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTwobyte(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUtwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUtwobyte(short, unsigned short)` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFourbyte(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 55 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUfourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 56 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUfourbyte(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFloat(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFloat(short, float, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemDouble(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemDouble(short, double, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTextLength(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `fcdlg::FCFinPropertyPage::SelectFCDlgText(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTextLimit(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 64 | function `fcdlg::FCFinPropertyPage::GetEFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUser(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUser(short, double, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 75 | function `fcdlg::FCFinPropertyPage::GetControlRect(short, EHRECT&)` | [2](002-findata.cpp.md) |
| 0 (0) | 76 | function `fcdlg::FCFinPropertyPage::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 77 | function `fcdlg::FCFinPropertyPage::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 78 | function `fcdlg::FCFinPropertyPage::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 79 | function `fcdlg::FCFinPropertyPage::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 80 | function `fcdlg::FCFinPropertyPage::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 81 | function `fcdlg::FCFinPropertyPage::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 82 | function `fcdlg::FCFinPropertyPage::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 83 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemEnabled(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 84 | function `fcdlg::FCExpressionPlaybackPage::OnMatchTempoCB()` | [142](142-ExpPlaybackPage.cpp.md) |

</details>
