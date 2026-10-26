# DisplayColorsOptionsPage.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 400 of 635 · previous: [KILLPLAY.CPP](399-KILLPLAY.CPP.md) · next: [ClefOptions.cpp](401-ClefOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006be1dc` |
| End (exclusive) | `0x1006beb8c` |
| Bytes | 2,480 |
| Functions | 16 (16 names) |
| Static initializer | `__GLOBAL__sub_I_DisplayColorsOptionsPage.cpp` at `0x1006be974`, 536 bytes |
| Types | static initializer 1, constructor 3, destructor 3, method 9 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 16 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 15, file-local 1 |
| Main owners | `fcdlg::FCDisplayColorsOptionsPage` 13, `fcdlg::FinaleColorButtonControlItemTableSizeTest` 2, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 16, return types for 7; see [record layouts](record-layouts.md) |
| Data placed here | 28 objects: file-local static 20, qualified variable 2, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 881 exact, plus at most 536 more |
| Exception tables | 3 (60 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1006be1dc` | 4 | method | hidden | `fcdlg::FinaleColorButtonControlItemTableSizeTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:400` |
| `0x1006be1e0` | 220 | constructor | hidden | `fcdlg::FCDisplayColorsOptionsPage::FCDisplayColorsOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:400` |
| `0x1006be2bc` | 4 | constructor | hidden | `fcdlg::FCDisplayColorsOptionsPage::FCDisplayColorsOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:400` |
| `0x1006be2c0` | 88 | destructor | hidden | `fcdlg::FCDisplayColorsOptionsPage::~FCDisplayColorsOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:400` |
| `0x1006be318` | 4 | destructor | hidden | `fcdlg::FCDisplayColorsOptionsPage::~FCDisplayColorsOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:400` |
| `0x1006be31c` | 20 | destructor | hidden | `fcdlg::FCDisplayColorsOptionsPage::~FCDisplayColorsOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:400` |
| `0x1006be330` | 4 | method | hidden | `fcdlg::FCDisplayColorsOptionsPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:400` |
| `0x1006be334` | 256 | method | hidden | `fcdlg::FCDisplayColorsOptionsPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:400` |
| `0x1006be434` | 176 | method | hidden | `fcdlg::FCDisplayColorsOptionsPage::OnUseScoreColorsClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:400` |
| `0x1006be4e4` | 308 | method | hidden | `fcdlg::FCDisplayColorsOptionsPage::OnColorChanged(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:400` |
| `0x1006be618` | 172 | method | hidden | `fcdlg::FCDisplayColorsOptionsPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:400` |
| `0x1006be6c4` | 84 | method | hidden | `fcdlg::FCDisplayColorsOptionsPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:400` |
| `0x1006be718` | 488 | method | hidden | `fcdlg::FCDisplayColorsOptionsPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:400` |
| `0x1006be900` | 8 | method | hidden | `fcdlg::FCDisplayColorsOptionsPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:400` |
| `0x1006be908` | 108 | constructor | hidden | `fcdlg::FinaleColorButtonControlItemTableSizeTest::FinaleColorButtonControlItemTableSizeTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:400` |
| `0x1006be974` | 536 | static initializer | file-local | `__GLOBAL__sub_I_DisplayColorsOptionsPage.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:400` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286d820` | ≤ 192 | `__TEXT,__const` | qualified variable | file-local | `fcdlg::ColorButtonControlItemTable` | used only by code in this file | 3 functions (`fcdlg::FCDisplayColorsOptionsPage::OnUseScoreColorsClicked`, `fcdlg::FCDisplayColorsOptionsPage::OnColorChanged`, …) |  |
| `0x10286d8e0` | 52 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FinaleColorButtonControlItemTableSizeTest` | lies between data placed in this file (other evidence, “most functions of `fcdlg::FinaleColorButtonControlItemTableSizeTest` are here”, pointed to range 78) |  | `N5fcdlg41FinaleColorButtonControlItemTableSizeTestE` |
| `0x10286d916` | 37 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCDisplayColorsOptionsPage` | most functions of `fcdlg::FCDisplayColorsOptionsPage` are here |  | `N5fcdlg26FCDisplayColorsOptionsPageE` |
| `0x1028f9fd0` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCDisplayColorsOptionsPage` | used by code in this file only | 2 functions (`fcdlg::FCDisplayColorsOptionsPage::FCDisplayColorsOptionsPage`, `fcdlg::FCDisplayColorsOptionsPage::~FCDisplayColorsOptionsPage`) | 1 group, 86 slots; see Classes |
| `0x1028fa290` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FinaleColorButtonControlItemTableSizeTest` | used by code in this file only | 1 function (`fcdlg::FinaleColorButtonControlItemTableSizeTest::FinaleColorButtonControlItemTableSizeTest`) | 1 group, 3 slots; see Classes |
| `0x1028fa2b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FinaleColorButtonControlItemTableSizeTest` | lies between data placed in this file (other evidence, “most functions of `fcdlg::FinaleColorButtonControlItemTableSizeTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028fa2d0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCDisplayColorsOptionsPage` | most functions of `fcdlg::FCDisplayColorsOptionsPage` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x102b7edd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DisplayColorsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ede0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DisplayColorsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7edf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DisplayColorsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ee00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DisplayColorsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ee10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DisplayColorsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ee20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DisplayColorsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ee30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DisplayColorsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ee40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DisplayColorsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ee50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DisplayColorsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ee60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DisplayColorsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ee70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DisplayColorsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ee80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DisplayColorsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ee90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DisplayColorsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7eea0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DisplayColorsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7eeb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DisplayColorsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7eec0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DisplayColorsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7eed0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DisplayColorsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7eee0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DisplayColorsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7eef0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DisplayColorsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7ef00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DisplayColorsOptionsPage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102bc3a38` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `fcdlg::FinaleColorButtonControlItemTableSizeInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DisplayColorsOptionsPage.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCDisplayColorsOptionsPage`

Vtable `0x1028f9fd0`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCDisplayColorsOptionsPage::~FCDisplayColorsOptionsPage()` | [400](400-DisplayColorsOptionsPage.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCDisplayColorsOptionsPage::~FCDisplayColorsOptionsPage()` | [400](400-DisplayColorsOptionsPage.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCDisplayColorsOptionsPage::OnOK()` | [400](400-DisplayColorsOptionsPage.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCDisplayColorsOptionsPage::OnInitDialog()` | [400](400-DisplayColorsOptionsPage.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCDisplayColorsOptionsPage::OnWM_COMMAND(int, int, long, long)` | [400](400-DisplayColorsOptionsPage.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCDisplayColorsOptionsPage::DoDataExchange(void*)` | [400](400-DisplayColorsOptionsPage.cpp.md) |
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
| 0 (0) | 38 | function `fcdlg::FCDisplayColorsOptionsPage::OnKillActive()` | [400](400-DisplayColorsOptionsPage.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCDisplayColorsOptionsPage::OnSetActive()` | [400](400-DisplayColorsOptionsPage.cpp.md) |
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
| 0 (0) | 84 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 85 | function `fcdlg::FCFinOptionPropertyPage::OnValueModified()` | [508](508-OptionPage.cpp.md) |

</details>
### `fcdlg::FinaleColorButtonControlItemTableSizeTest`

Vtable `0x1028fa290`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FinaleColorButtonControlItemTableSizeTest::run(TestResult&)` | [400](400-DisplayColorsOptionsPage.cpp.md) |

</details>
