# MergerProgressBar.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 216 of 635 · previous: [MarkingsListMarkup.cpp](215-MarkingsListMarkup.cpp.md) · next: [LIBROTS.CPP](217-LIBROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1003a62e8` |
| End (exclusive) | `0x1003a6a2c` |
| Bytes | 1,860 |
| Functions | 17 (17 names) |
| Static initializer | `__GLOBAL__sub_I_MergerProgressBar.cpp` at `0x1003a6814`, 536 bytes |
| Types | static initializer 1, constructor 1, destructor 3, method 12 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 17 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 16, file-local 1 |
| Main owners | `fcdlg::MergerProgressBar` 16, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 17, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 25 objects: file-local static 21, qualified variable 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 668 exact, plus at most 360 more |
| Exception tables | 5 (112 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1003a62e8` | 104 | constructor | hidden | `fcdlg::MergerProgressBar::MergerProgressBar(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:216` |
| `0x1003a6350` | 112 | method | hidden | `fcdlg::MergerProgressBar::GetInstance(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:216` |
| `0x1003a63c0` | 52 | method | hidden | `fcdlg::MergerProgressBar::DestroyInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:216` |
| `0x1003a63f4` | 144 | destructor | hidden | `fcdlg::MergerProgressBar::~MergerProgressBar()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:216` |
| `0x1003a6484` | 4 | destructor | hidden | `fcdlg::MergerProgressBar::~MergerProgressBar()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:216` |
| `0x1003a6488` | 20 | destructor | hidden | `fcdlg::MergerProgressBar::~MergerProgressBar()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:216` |
| `0x1003a649c` | 40 | method | hidden | `fcdlg::MergerProgressBar::DoModeless(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:216` |
| `0x1003a64c4` | 4 | method | hidden | `fcdlg::MergerProgressBar::EndModeless()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:216` |
| `0x1003a64c8` | 96 | method | hidden | `fcdlg::MergerProgressBar::SetProgress(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:216` |
| `0x1003a6528` | 328 | method | hidden | `fcdlg::MergerProgressBar::AddValue(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:216` |
| `0x1003a6670` | 120 | method | hidden | `fcdlg::MergerProgressBar::SetProgressTextPart(UniversalString const&, bool)` | — | 1. `UniversalString const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:216` |
| `0x1003a66e8` | 76 | method | hidden | `fcdlg::MergerProgressBar::ShowHide(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:216` |
| `0x1003a6734` | 24 | method | hidden | `fcdlg::MergerProgressBar::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:216` |
| `0x1003a674c` | 92 | method | hidden | `fcdlg::MergerProgressBar::Setup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:216` |
| `0x1003a67a8` | 100 | method | hidden | `fcdlg::MergerProgressBar::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:216` |
| `0x1003a680c` | 8 | method | hidden | `fcdlg::MergerProgressBar::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:216` |
| `0x1003a6814` | 536 | static initializer | file-local | `__GLOBAL__sub_I_MergerProgressBar.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:216` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028636ec` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::MergerProgressBar` | most functions of `fcdlg::MergerProgressBar` are here |  | `N5fcdlg17MergerProgressBarE` |
| `0x1028e64d0` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::MergerProgressBar` | used by code in this file only | 2 functions (`fcdlg::MergerProgressBar::MergerProgressBar`, `fcdlg::MergerProgressBar::~MergerProgressBar`) | 1 group, 75 slots; see Classes |
| `0x1028e6738` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::MergerProgressBar` | most functions of `fcdlg::MergerProgressBar` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1029f07c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f07d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f07e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f07f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0808` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0818` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0828` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0838` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0848` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0858` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0868` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0878` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0888` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0898` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f08a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f08b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f08c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f08d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f08e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f08f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerProgressBar.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029f0908` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerProgressBar.cpp`) | zero-filled |
| `0x102bbfcb8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `fcdlg::MergerProgressBar::instance_` | used by code in this file only | 5 functions (`fcdlg::MergerProgressBar::GetInstance`, `fcdlg::MergerProgressBar::DestroyInstance`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::MergerProgressBar`

Vtable `0x1028e64d0`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::MergerProgressBar::~MergerProgressBar()` | [216](216-MergerProgressBar.cpp.md) |
| 0 (0) | 1 | function `fcdlg::MergerProgressBar::~MergerProgressBar()` | [216](216-MergerProgressBar.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::MergerProgressBar::DoModeless(EWND)` | [216](216-MergerProgressBar.cpp.md) |
| 0 (0) | 4 | function `fcdlg::MergerProgressBar::EndModeless()` | [216](216-MergerProgressBar.cpp.md) |
| 0 (0) | 5 | function `fcdlg::MergerProgressBar::OnCancel()` | [216](216-MergerProgressBar.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCFinaleDialog::OnOK()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::MergerProgressBar::OnInitDialog()` | [216](216-MergerProgressBar.cpp.md) |
| 0 (0) | 8 | function `fcdlg::MergerProgressBar::OnWM_COMMAND(int, int, long, long)` | [216](216-MergerProgressBar.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
