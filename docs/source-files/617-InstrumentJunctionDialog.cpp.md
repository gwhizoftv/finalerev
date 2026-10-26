# InstrumentJunctionDialog.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 617 of 635 · previous: [USTROTS.CPP](616-USTROTS.CPP.md) · next: [RPROTS.CPP](618-RPROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100a8cca0` |
| End (exclusive) | `0x100a8dc00` |
| Bytes | 3,936 |
| Functions | 19 (19 names) |
| Static initializer | `__GLOBAL__sub_I_InstrumentJunctionDialog.cpp` at `0x100a8d9e8`, 536 bytes |
| Types | static initializer 1, constructor 1, destructor 3, method 8, C++ function 5, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 19 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 12, file-local 7 |
| Main owners | `fcdlg::InstrumentJunctionDialog` 12, (unqualified) 6, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 19, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 26 objects: file-local static 21, qualified variable 1, typeinfo 1, typeinfo name 1, vtable 2 |
| Data bytes | 859 exact, plus at most 360 more |
| Exception tables | 4 (456 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100a8cca0` | 212 | constructor | hidden | `fcdlg::InstrumentJunctionDialog::InstrumentJunctionDialog(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:617` |
| `0x100a8cd74` | 4 | C++ function | file-local | `(anonymous namespace)::ScoreMergerJunctionList::~ScoreMergerJunctionList()` | — | 1. `anonymous namespace`<br>qualifier `::ScoreMergerJunctionList::~ScoreMergerJunctionList()` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:617` |
| `0x100a8cd78` | 72 | destructor | hidden | `fcdlg::InstrumentJunctionDialog::~InstrumentJunctionDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:617` |
| `0x100a8cdc0` | 4 | destructor | hidden | `fcdlg::InstrumentJunctionDialog::~InstrumentJunctionDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:617` |
| `0x100a8cdc4` | 20 | destructor | hidden | `fcdlg::InstrumentJunctionDialog::~InstrumentJunctionDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:617` |
| `0x100a8cdd8` | 100 | method | hidden | `fcdlg::InstrumentJunctionDialog::Open(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:617` |
| `0x100a8ce3c` | 112 | method | hidden | `fcdlg::InstrumentJunctionDialog::GetInstance(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:617` |
| `0x100a8ceac` | 156 | method | hidden | `fcdlg::InstrumentJunctionDialog::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:617` |
| `0x100a8cf48` | 40 | C++ function | file-local | `(anonymous namespace)::ScoreMergerJunctionList::SetInitialOptions()` | — | 1. `anonymous namespace`<br>qualifier `::ScoreMergerJunctionList::SetInitialOptions()` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:617` |
| `0x100a8cf70` | 1,868 | method | hidden | `fcdlg::InstrumentJunctionDialog::UpdateJunctionList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:617` |
| `0x100a8d6bc` | 148 | method | hidden | `fcdlg::InstrumentJunctionDialog::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:617` |
| `0x100a8d750` | 100 | method | hidden | `fcdlg::InstrumentJunctionDialog::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:617` |
| `0x100a8d7b4` | 116 | method | hidden | `fcdlg::InstrumentJunctionDialog::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:617` |
| `0x100a8d828` | 240 | method | hidden | `fcdlg::InstrumentJunctionDialog::OnCurrentLineEdit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:617` |
| `0x100a8d918` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a8d9b4` | 20 | C++ function | file-local | `(anonymous namespace)::ScoreMergerJunctionList::~ScoreMergerJunctionList()` | — | 1. `anonymous namespace`<br>qualifier `::ScoreMergerJunctionList::~ScoreMergerJunctionList()` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:617` |
| `0x100a8d9c8` | 16 | C++ function | file-local | `(anonymous namespace)::ScoreMergerJunctionList::CalcInitialSize(short&, short&) const` | — | 1. `anonymous namespace`<br>qualifier `::ScoreMergerJunctionList::CalcInitialSize(short&, short&) const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:617` |
| `0x100a8d9d8` | 16 | C++ function | file-local | `(anonymous namespace)::ScoreMergerJunctionList::SetInitialTitles()` | — | 1. `anonymous namespace`<br>qualifier `::ScoreMergerJunctionList::SetInitialTitles()` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:617` |
| `0x100a8d9e8` | 536 | static initializer | file-local | `__GLOBAL__sub_I_InstrumentJunctionDialog.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:617` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10287a59e` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::InstrumentJunctionDialog` | most functions of `fcdlg::InstrumentJunctionDialog` are here |  | `N5fcdlg24InstrumentJunctionDialogE` |
| `0x1029110a8` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::InstrumentJunctionDialog` | used by code in this file only | 2 functions (`fcdlg::InstrumentJunctionDialog::InstrumentJunctionDialog`, `fcdlg::InstrumentJunctionDialog::~InstrumentJunctionDialog`) | 1 group, 75 slots; see Classes |
| `0x102911310` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::InstrumentJunctionDialog` | most functions of `fcdlg::InstrumentJunctionDialog` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x102911328` | 184 | `__DATA_CONST,__const` | vtable | file-local | `vtable for (anonymous namespace)::ScoreMergerJunctionList` | used only by code in this file | 1 function (`fcdlg::InstrumentJunctionDialog::InstrumentJunctionDialog`) | 1 group, 21 slots; see Classes |
| `0x102b9ccb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InstrumentJunctionDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ccc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InstrumentJunctionDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ccd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InstrumentJunctionDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cce8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InstrumentJunctionDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ccf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InstrumentJunctionDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cd08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InstrumentJunctionDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cd18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InstrumentJunctionDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cd28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InstrumentJunctionDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cd38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InstrumentJunctionDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cd48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InstrumentJunctionDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cd58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InstrumentJunctionDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cd68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InstrumentJunctionDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cd78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InstrumentJunctionDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cd88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InstrumentJunctionDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cd98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InstrumentJunctionDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cda8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InstrumentJunctionDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cdb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InstrumentJunctionDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cdc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InstrumentJunctionDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cdd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InstrumentJunctionDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cde8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InstrumentJunctionDialog.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9cdf8` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_InstrumentJunctionDialog.cpp`) | zero-filled |
| `0x102bc7e50` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `fcdlg::InstrumentJunctionDialog::instance_` | used by code in this file only | 2 functions (`fcdlg::InstrumentJunctionDialog::Open`, `fcdlg::InstrumentJunctionDialog::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::InstrumentJunctionDialog`

Vtable `0x1029110a8`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::InstrumentJunctionDialog::~InstrumentJunctionDialog()` | [617](617-InstrumentJunctionDialog.cpp.md) |
| 0 (0) | 1 | function `fcdlg::InstrumentJunctionDialog::~InstrumentJunctionDialog()` | [617](617-InstrumentJunctionDialog.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::InstrumentJunctionDialog::OnCancel()` | [617](617-InstrumentJunctionDialog.cpp.md) |
| 0 (0) | 6 | function `fcdlg::InstrumentJunctionDialog::OnOK()` | [617](617-InstrumentJunctionDialog.cpp.md) |
| 0 (0) | 7 | function `fcdlg::InstrumentJunctionDialog::OnInitDialog()` | [617](617-InstrumentJunctionDialog.cpp.md) |
| 0 (0) | 8 | function `fcdlg::InstrumentJunctionDialog::OnWM_COMMAND(int, int, long, long)` | [617](617-InstrumentJunctionDialog.cpp.md) |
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
### `(anonymous namespace)::ScoreMergerJunctionList`

Vtable `0x102911328`, 184 bytes, 1 group(s), 21 slot(s). Typeinfo: single base: `UDlgTable` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `(anonymous namespace)::ScoreMergerJunctionList::~ScoreMergerJunctionList()` | [617](617-InstrumentJunctionDialog.cpp.md) |
| 0 (0) | 1 | function `(anonymous namespace)::ScoreMergerJunctionList::~ScoreMergerJunctionList()` | [617](617-InstrumentJunctionDialog.cpp.md) |
| 0 (0) | 2 | function `UDlgTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 3 | function `UDlgTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 4 | function `UDlgTable::SetCellText(UTableCell const&, char const*, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 5 | function `UDlgTable::SetCellText(UTableCell const&, icu::UnicodeString const&, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 6 | function `UDlgTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 7 | function `UDlgTable::DeleteRow(short, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `UDlgTable::OnInitDialog(EDLG, short, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 10 | function `(anonymous namespace)::ScoreMergerJunctionList::CalcInitialSize(short&, short&) const` | [617](617-InstrumentJunctionDialog.cpp.md) |
| 0 (0) | 11 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 12 | function `UDlgTable::ColumnIsHierarchical(short) const` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 13 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 14 | function `(anonymous namespace)::ScoreMergerJunctionList::SetInitialTitles()` | [617](617-InstrumentJunctionDialog.cpp.md) |
| 0 (0) | 15 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 17 | function `(anonymous namespace)::ScoreMergerJunctionList::SetInitialOptions()` | [617](617-InstrumentJunctionDialog.cpp.md) |
| 0 (0) | 18 | function `UDlgTable::CanEditSubItem(int, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 20 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
