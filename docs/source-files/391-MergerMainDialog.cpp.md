# MergerMainDialog.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 391 of 635 · previous: [MIDIUTIL.CPP](390-MIDIUTIL.CPP.md) · next: [NEWFILE.CPP](392-NEWFILE.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1006a9588` |
| End (exclusive) | `0x1006aafc4` |
| Bytes | 6,716 |
| Functions | 28 (28 names) |
| Static initializer | `__GLOBAL__sub_I_MergerMainDialog.cpp` at `0x1006aad78`, 588 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 18, C++ function 5, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 28 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 21, file-local 7 |
| Main owners | `fcdlg::MergerMainDialog` 21, (unqualified) 6, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 28, return types for 4; see [record layouts](record-layouts.md) |
| Data placed here | 27 objects: file-local static 22, qualified variable 1, typeinfo 1, typeinfo name 1, vtable 2 |
| Data bytes | 851 exact, plus at most 384 more |
| Exception tables | 8 (340 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1006a9588` | 120 | constructor | hidden | `fcdlg::MergerMainDialog::MergerMainDialog(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |
| `0x1006a9600` | 4 | C++ function | file-local | `(anonymous namespace)::ScoreMergerFileList::~ScoreMergerFileList()` | — | 1. `anonymous namespace`<br>qualifier `::ScoreMergerFileList::~ScoreMergerFileList()` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |
| `0x1006a9604` | 48 | destructor | hidden | `fcdlg::MergerMainDialog::~MergerMainDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |
| `0x1006a9634` | 52 | destructor | hidden | `fcdlg::MergerMainDialog::~MergerMainDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |
| `0x1006a9668` | 96 | method | hidden | `fcdlg::MergerMainDialog::Open(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |
| `0x1006a96c8` | 112 | method | hidden | `fcdlg::MergerMainDialog::GetInstance(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |
| `0x1006a9738` | 80 | method | hidden | `fcdlg::MergerMainDialog::GetWND()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |
| `0x1006a9788` | 24 | method | hidden | `fcdlg::MergerMainDialog::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |
| `0x1006a97a0` | 496 | method | hidden | `fcdlg::MergerMainDialog::Setup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |
| `0x1006a9990` | 1,016 | method | hidden | `fcdlg::MergerMainDialog::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |
| `0x1006a9d88` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006a9e24` | 416 | method | hidden | `fcdlg::MergerMainDialog::UpdateOptionsFromInterface()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |
| `0x1006a9fc4` | 436 | method | hidden | `fcdlg::MergerMainDialog::ChooseSaveMergedFileAs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |
| `0x1006aa178` | 104 | method | hidden | `fcdlg::MergerMainDialog::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |
| `0x1006aa1e0` | 328 | method | hidden | `fcdlg::MergerMainDialog::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |
| `0x1006aa328` | 224 | method | hidden | `fcdlg::MergerMainDialog::OnChooseFiles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |
| `0x1006aa408` | 152 | method | hidden | `fcdlg::MergerMainDialog::OnRemoveFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |
| `0x1006aa4a0` | 292 | method | hidden | `fcdlg::MergerMainDialog::OnMoveFileUp()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |
| `0x1006aa5c4` | 320 | method | hidden | `fcdlg::MergerMainDialog::OnMoveFileDown()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |
| `0x1006aa704` | 96 | method | hidden | `fcdlg::MergerMainDialog::OnViewReport()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |
| `0x1006aa764` | 460 | method | hidden | `fcdlg::MergerMainDialog::UpdateControlState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |
| `0x1006aa930` | 404 | method | hidden | `fcdlg::MergerMainDialog::UpdateButtonsState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |
| `0x1006aaac4` | 40 | C++ function | file-local | `(anonymous namespace)::ScoreMergerFileList::SetInitialOptions()` | — | 1. `anonymous namespace`<br>qualifier `::ScoreMergerFileList::SetInitialOptions()` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |
| `0x1006aaaec` | 612 | method | hidden | `fcdlg::MergerMainDialog::UpdateFileList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |
| `0x1006aad50` | 20 | C++ function | file-local | `(anonymous namespace)::ScoreMergerFileList::~ScoreMergerFileList()` | — | 1. `anonymous namespace`<br>qualifier `::ScoreMergerFileList::~ScoreMergerFileList()` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |
| `0x1006aad64` | 16 | C++ function | file-local | `(anonymous namespace)::ScoreMergerFileList::CalcInitialSize(short&, short&) const` | — | 1. `anonymous namespace`<br>qualifier `::ScoreMergerFileList::CalcInitialSize(short&, short&) const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |
| `0x1006aad74` | 4 | C++ function | file-local | `(anonymous namespace)::ScoreMergerFileList::SetInitialTitles()` | — | 1. `anonymous namespace`<br>qualifier `::ScoreMergerFileList::SetInitialTitles()` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |
| `0x1006aad78` | 588 | static initializer | file-local | `__GLOBAL__sub_I_MergerMainDialog.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:391` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286d5a4` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::MergerMainDialog` | most functions of `fcdlg::MergerMainDialog` are here |  | `N5fcdlg16MergerMainDialogE` |
| `0x1028f94e0` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::MergerMainDialog` | used by code in this file only | 3 functions (`fcdlg::MergerMainDialog::MergerMainDialog`, `fcdlg::MergerMainDialog::~MergerMainDialog`, …) | 1 group, 75 slots; see Classes |
| `0x1028f9748` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::MergerMainDialog` | most functions of `fcdlg::MergerMainDialog` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1028f9760` | 184 | `__DATA_CONST,__const` | vtable | file-local | `vtable for (anonymous namespace)::ScoreMergerFileList` | used only by code in this file | 1 function (`fcdlg::MergerMainDialog::MergerMainDialog`) | 1 group, 21 slots; see Classes |
| `0x102b7e668` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerMainDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e678` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerMainDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e688` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerMainDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e698` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerMainDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e6a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerMainDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e6b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerMainDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e6c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerMainDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e6d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerMainDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e6e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerMainDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e6f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerMainDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e708` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerMainDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e718` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerMainDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e728` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerMainDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e738` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerMainDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e748` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerMainDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e758` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerMainDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e768` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerMainDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e778` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerMainDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e788` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerMainDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e798` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerMainDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e7a8` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerMainDialog.cpp`) | zero-filled |
| `0x102b7e7c8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerMainDialog.cpp`) | zero-filled |
| `0x102bc38c0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `fcdlg::MergerMainDialog::instance_` | used by code in this file only | 3 functions (`fcdlg::MergerMainDialog::Open`, `fcdlg::MergerMainDialog::GetInstance`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::MergerMainDialog`

Vtable `0x1028f94e0`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::MergerMainDialog::~MergerMainDialog()` | [391](391-MergerMainDialog.cpp.md) |
| 0 (0) | 1 | function `fcdlg::MergerMainDialog::~MergerMainDialog()` | [391](391-MergerMainDialog.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::MergerMainDialog::OnCancel()` | [391](391-MergerMainDialog.cpp.md) |
| 0 (0) | 6 | function `fcdlg::MergerMainDialog::OnOK()` | [391](391-MergerMainDialog.cpp.md) |
| 0 (0) | 7 | function `fcdlg::MergerMainDialog::OnInitDialog()` | [391](391-MergerMainDialog.cpp.md) |
| 0 (0) | 8 | function `fcdlg::MergerMainDialog::OnWM_COMMAND(int, int, long, long)` | [391](391-MergerMainDialog.cpp.md) |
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
### `(anonymous namespace)::ScoreMergerFileList`

Vtable `0x1028f9760`, 184 bytes, 1 group(s), 21 slot(s). Typeinfo: single base: `UDlgTable` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `(anonymous namespace)::ScoreMergerFileList::~ScoreMergerFileList()` | [391](391-MergerMainDialog.cpp.md) |
| 0 (0) | 1 | function `(anonymous namespace)::ScoreMergerFileList::~ScoreMergerFileList()` | [391](391-MergerMainDialog.cpp.md) |
| 0 (0) | 2 | function `UDlgTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 3 | function `UDlgTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 4 | function `UDlgTable::SetCellText(UTableCell const&, char const*, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 5 | function `UDlgTable::SetCellText(UTableCell const&, icu::UnicodeString const&, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 6 | function `UDlgTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 7 | function `UDlgTable::DeleteRow(short, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `UDlgTable::OnInitDialog(EDLG, short, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 10 | function `(anonymous namespace)::ScoreMergerFileList::CalcInitialSize(short&, short&) const` | [391](391-MergerMainDialog.cpp.md) |
| 0 (0) | 11 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 12 | function `UDlgTable::ColumnIsHierarchical(short) const` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 13 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 14 | function `(anonymous namespace)::ScoreMergerFileList::SetInitialTitles()` | [391](391-MergerMainDialog.cpp.md) |
| 0 (0) | 15 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 17 | function `(anonymous namespace)::ScoreMergerFileList::SetInitialOptions()` | [391](391-MergerMainDialog.cpp.md) |
| 0 (0) | 18 | function `UDlgTable::CanEditSubItem(int, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 20 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
