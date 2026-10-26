# Chris.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 373 of 635 · previous: [FileAlias.cpp](372-FileAlias.cpp.md) · next: [HP_Options_Garritan.cpp](374-HP_Options_Garritan.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10065be24` |
| End (exclusive) | `0x10065c5d4` |
| Bytes | 1,968 |
| Functions | 19 (19 names) |
| Static initializer | `__GLOBAL__sub_I_Chris.cpp` at `0x10065c324`, 688 bytes |
| Types | static initializer 1, constructor 5, destructor 3, method 7, C++ function 1, library 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 19 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 17, file-local 2 |
| Main owners | `fcdlg::FCPercussionInputMapsDialog` 7, (unqualified) 2, `FinaleTestPackingAndAlignment_EF_SEGMENTTest` 2, `FinaleTestPackingAndAlignment_EF_SEGMENT2Test` 2, `FinaleTestPackingAndAlignment_EF_SEGMENT3Test` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 19, return types for 9; see [record layouts](record-layouts.md) |
| Data placed here | 35 objects: file-local static 21, global 4, typeinfo 4, typeinfo name 1, vtable 5 |
| Data bytes | 910 exact, plus at most 440 more |
| Exception tables | 6 (100 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10065be24` | 40 | library | file-local | `std::__1::multiset<FinString, std::__1::less<FinString>, std::__1::allocator<FinString>>::~multiset()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10065be4c` | 172 | constructor | hidden | `fcdlg::FCPercussionInputMapsDialog::FCPercussionInputMapsDialog(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:373` |
| `0x10065bef8` | 4 | method | hidden | `fcdlg::FCPercussionInputMapsDialog::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:373` |
| `0x10065befc` | 192 | method | hidden | `fcdlg::FCPercussionInputMapsDialog::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:373` |
| `0x10065bfbc` | 152 | method | hidden | `fcdlg::FCPercussionInputMapsDialog::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:373` |
| `0x10065c054` | 100 | C++ function | hidden | `PercussionInputMapsDialog(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:373` |
| `0x10065c0b8` | 4 | destructor | hidden | `fcdlg::FCPercussionInputMapsDialog::~FCPercussionInputMapsDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:373` |
| `0x10065c0bc` | 4 | method | hidden | `FinaleTestPackingAndAlignment_EF_SEGMENTTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:373` |
| `0x10065c0c0` | 4 | method | hidden | `FinaleTestPackingAndAlignment_EF_SEGMENT2Test::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:373` |
| `0x10065c0c4` | 4 | method | hidden | `FinaleTestPackingAndAlignment_EF_SEGMENT3Test::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:373` |
| `0x10065c0c8` | 4 | method | hidden | `FinaleTestPackingAndAlignment_EF_SEGMENT4Test::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:373` |
| `0x10065c0cc` | 20 | destructor | hidden | `fcdlg::FCPercussionInputMapsDialog::~FCPercussionInputMapsDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:373` |
| `0x10065c0e0` | 68 | destructor | hidden | `fcdlg::FCPercussionInputMapsDialog::~FCPercussionInputMapsDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:373` |
| `0x10065c124` | 108 | constructor | hidden | `FinaleTestPackingAndAlignment_EF_SEGMENTTest::FinaleTestPackingAndAlignment_EF_SEGMENTTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:373` |
| `0x10065c190` | 108 | constructor | hidden | `FinaleTestPackingAndAlignment_EF_SEGMENT2Test::FinaleTestPackingAndAlignment_EF_SEGMENT2Test()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:373` |
| `0x10065c1fc` | 108 | constructor | hidden | `FinaleTestPackingAndAlignment_EF_SEGMENT3Test::FinaleTestPackingAndAlignment_EF_SEGMENT3Test()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:373` |
| `0x10065c268` | 108 | constructor | hidden | `FinaleTestPackingAndAlignment_EF_SEGMENT4Test::FinaleTestPackingAndAlignment_EF_SEGMENT4Test()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:373` |
| `0x10065c2d4` | 80 | library | hidden | `std::__1::__tree<FinString, std::__1::less<FinString>, std::__1::allocator<FinString>>::destroy(std::__1::__tree_node<FinString, void*>*)` | — | 1. `std::__1::__tree_node<FinString, void*>*` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10065c324` | 688 | static initializer | file-local | `__GLOBAL__sub_I_Chris.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:373` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286c7dc` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCPercussionInputMapsDialog` | most functions of `fcdlg::FCPercussionInputMapsDialog` are here |  | `N5fcdlg27FCPercussionInputMapsDialogE` |
| `0x1028f6f20` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCPercussionInputMapsDialog` | used by code in this file only | 2 functions (`fcdlg::FCPercussionInputMapsDialog::FCPercussionInputMapsDialog`, `fcdlg::FCPercussionInputMapsDialog::~FCPercussionInputMapsDialog`) | 1 group, 75 slots; see Classes |
| `0x1028f7188` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCPercussionInputMapsDialog` | most functions of `fcdlg::FCPercussionInputMapsDialog` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1028f71a0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestPackingAndAlignment_EF_SEGMENTTest` | used by code in this file only | 1 function (`FinaleTestPackingAndAlignment_EF_SEGMENTTest::FinaleTestPackingAndAlignment_EF_SEGMENTTest`) | 1 group, 3 slots; see Classes |
| `0x1028f71c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestPackingAndAlignment_EF_SEGMENTTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestPackingAndAlignment_EF_SEGMENTTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028f71e0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestPackingAndAlignment_EF_SEGMENT2Test` | used by code in this file only | 1 function (`FinaleTestPackingAndAlignment_EF_SEGMENT2Test::FinaleTestPackingAndAlignment_EF_SEGMENT2Test`) | 1 group, 3 slots; see Classes |
| `0x1028f7208` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestPackingAndAlignment_EF_SEGMENT2Test` | lies between data placed in this file (other evidence, “most functions of `FinaleTestPackingAndAlignment_EF_SEGMENT2Test` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028f7220` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestPackingAndAlignment_EF_SEGMENT3Test` | used by code in this file only | 1 function (`FinaleTestPackingAndAlignment_EF_SEGMENT3Test::FinaleTestPackingAndAlignment_EF_SEGMENT3Test`) | 1 group, 3 slots; see Classes |
| `0x1028f7248` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestPackingAndAlignment_EF_SEGMENT3Test` | lies between data placed in this file (other evidence, “most functions of `FinaleTestPackingAndAlignment_EF_SEGMENT3Test` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028f7260` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestPackingAndAlignment_EF_SEGMENT4Test` | used by code in this file only | 1 function (`FinaleTestPackingAndAlignment_EF_SEGMENT4Test::FinaleTestPackingAndAlignment_EF_SEGMENT4Test`) | 1 group, 3 slots; see Classes |
| `0x102b7d490` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Chris.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d4a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Chris.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d4b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Chris.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d4c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Chris.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d4d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Chris.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d4e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Chris.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d4f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Chris.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d500` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Chris.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d510` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Chris.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d520` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Chris.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d530` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Chris.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d540` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Chris.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d550` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Chris.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d560` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Chris.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d570` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Chris.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d580` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Chris.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d590` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Chris.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d5a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Chris.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d5b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Chris.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d5c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Chris.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d5d0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `noteNames` | used only by code in this file | 1 function (`__GLOBAL__sub_I_Chris.cpp`): write 8 at +0x0; write 8 at +0x10 | zero-filled |
| `0x102bc34a8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestPackingAndAlignment_EF_SEGMENTInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_Chris.cpp`) | zero-filled |
| `0x102bc34c0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestPackingAndAlignment_EF_SEGMENT2Instance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_Chris.cpp`) | zero-filled |
| `0x102bc34d8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestPackingAndAlignment_EF_SEGMENT3Instance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_Chris.cpp`) | zero-filled |
| `0x102bc34f0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestPackingAndAlignment_EF_SEGMENT4Instance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_Chris.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCPercussionInputMapsDialog`

Vtable `0x1028f6f20`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCPercussionInputMapsDialog::~FCPercussionInputMapsDialog()` | [373](373-Chris.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCPercussionInputMapsDialog::~FCPercussionInputMapsDialog()` | [373](373-Chris.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCPercussionInputMapsDialog::OnOK()` | [373](373-Chris.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCPercussionInputMapsDialog::OnInitDialog()` | [373](373-Chris.cpp.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCPercussionInputMapsDialog::DoDataExchange(void*)` | [373](373-Chris.cpp.md) |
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
### `FinaleTestPackingAndAlignment_EF_SEGMENTTest`

Vtable `0x1028f71a0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestPackingAndAlignment_EF_SEGMENTTest::run(TestResult&)` | [373](373-Chris.cpp.md) |

</details>
### `FinaleTestPackingAndAlignment_EF_SEGMENT2Test`

Vtable `0x1028f71e0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestPackingAndAlignment_EF_SEGMENT2Test::run(TestResult&)` | [373](373-Chris.cpp.md) |

</details>
### `FinaleTestPackingAndAlignment_EF_SEGMENT3Test`

Vtable `0x1028f7220`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestPackingAndAlignment_EF_SEGMENT3Test::run(TestResult&)` | [373](373-Chris.cpp.md) |

</details>
### `FinaleTestPackingAndAlignment_EF_SEGMENT4Test`

Vtable `0x1028f7260`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestPackingAndAlignment_EF_SEGMENT4Test::run(TestResult&)` | [373](373-Chris.cpp.md) |

</details>
