# GETKEY.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 353 of 635 · previous: [MarkupReaderForTag.cpp](352-MarkupReaderForTag.cpp.md) · next: [LegacyGlobalLibraryReader.cpp](354-LegacyGlobalLibraryReader.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10060fe2c` |
| End (exclusive) | `0x100611540` |
| Bytes | 5,908 |
| Functions | 31 (34 names) |
| Static initializer | `__GLOBAL__sub_I_GETKEY.CPP` at `0x100611504`, 60 bytes |
| Types | static initializer 1, constructor 2, destructor 3, method 19, namespace function 1, library 5 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 31 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 29, file-local 2 |
| Main owners | `fcdlg::FCDocumentOptionsDlg` 16, `fcdlg::FCDocOptLoadLibMessage` 4, `fcdlg::FCSaveLibMessage` 4, `std::__1::__tree<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, compareStringByLocale, true>, std::__1::allocator<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>>>` 2, `std::__1::__tree<std::__1::__value_type<FinUString, HPFontID>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, HPFontID>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, HPFontID>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 31, return types for 9; see [record layouts](record-layouts.md) |
| Data placed here | 13 objects: qualified variable 2, static member 2, typeinfo 3, typeinfo name 3, vtable 3 |
| Data bytes | 1,779 exact, plus at most 32 more |
| Exception tables | 5 (708 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10060fe2c` | 104 | method | hidden | `fcdlg::FCDocumentOptionsDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x10060fe94` | 124 | method | hidden | `fcdlg::FCDocumentOptionsDlg::OnSelChangeMeasurementUnitsPopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x10060ff10` | 356 | method | hidden | `fcdlg::FCDocumentOptionsDlg::OnLoadLibrary()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x100610074` | 184 | method | hidden | `fcdlg::FCDocumentOptionsDlg::OnSaveLibrary()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x10061012c` | 2,200 | method | hidden | `fcdlg::FCDocumentOptionsDlg::AddPages()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x1006109c4` | 928 | constructor | hidden | `fcdlg::FCDocumentOptionsDlg::FCDocumentOptionsDlg(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x100610d64` | 4 | constructor | hidden | `fcdlg::FCDocumentOptionsDlg::FCDocumentOptionsDlg(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x100610d68` | 284 | destructor | hidden | `fcdlg::FCDocumentOptionsDlg::~FCDocumentOptionsDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x100610e84` | 4 | destructor | hidden | `fcdlg::FCDocumentOptionsDlg::~FCDocumentOptionsDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x100610e88` | 20 | destructor | hidden | `fcdlg::FCDocumentOptionsDlg::~FCDocumentOptionsDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x100610e9c` | 220 | method | hidden | `fcdlg::FCDocumentOptionsDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x100610f78` | 4 | method | hidden | `fcdlg::FCDocumentOptionsDlg::OnSelChangePageList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x100610f7c` | 48 | method | hidden | `fcdlg::FCDocumentOptionsDlg::SetActivePage(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x100610fac` | 156 | method | hidden | `fcdlg::FCDocumentOptionsDlg::HasModifiedValue() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x100611048` | 12 | method | hidden | `fcdlg::FCDocumentOptionsDlg::GetShowLoadLibraryMessage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x100611054` | 4 | method | hidden | `fcdlg::FCDocOptLoadLibMessage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x100611058` | 8 | method | hidden | `fcdlg::FCDocOptLoadLibMessage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x100611060` | 128 | method | hidden | `fcdlg::FCDocOptLoadLibMessage::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x1006110e0` | 12 | method | hidden | `fcdlg::FCDocumentOptionsDlg::SetShowLoadLibraryMessage(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x1006110ec` | 128 | method | hidden | `fcdlg::FCDocOptLoadLibMessage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x10061116c` | 4 | method | hidden | `fcdlg::FCSaveLibMessage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x100611170` | 8 | method | hidden | `fcdlg::FCSaveLibMessage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x100611178` | 100 | method | hidden | `fcdlg::FCSaveLibMessage::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x1006111dc` | 100 | method | hidden | `fcdlg::FCSaveLibMessage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x100611240` | 72 | library | hidden | `std::__1::__tree<std::__1::__value_type<FinUString, HPFontID>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, HPFontID>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, HPFontID>>>::destroy(std::__1::__tree_node<std::__1::__value_type<FinUString, HPFontID>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<FinUString, SMuFLRange>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, SMuFLRange>, compareStringByLocale, true>, std::__1::allocator<std::__1::__value_type<FinUString, SMuFLRange>>>::destroy(std::__1::__tree_node<std::__1::__value_type<FinUString, SMuFLRange>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, compareStringByLocale, true>, std::__1::allocator<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>>>::destroy(std::__1::__tree_node<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, void*>*)` | — | 1. `std::__1::__tree_node<std::__1::__value_type<FinUString, HPFontID>, void*>*` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100611288` | 140 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, std::__1::__tree_node<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, compareStringByLocale, true>, std::__1::allocator<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>>>::__emplace_unique_key_args<FinUString, std::__1::pair<FinUString, fcdlg::FCFinOptionPropertyPage*>>(FinUString const&, std::__1::pair<FinUString, fcdlg::FCFinOptionPropertyPage*>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, std::__1::__tree_node<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, void*>*, long>, bool>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `std::__1::pair<FinUString, fcdlg::FCFinOptionPropertyPage*>&&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100611314` | 164 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinUString, SMuFLRange>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, SMuFLRange>, compareStringByLocale, true>, std::__1::allocator<std::__1::__value_type<FinUString, SMuFLRange>>>::__find_equal<FinUString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinUString const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, compareStringByLocale, true>, std::__1::allocator<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>>>::__find_equal<FinUString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinUString const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006113b8` | 112 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, void*>>>> std::__1::__tree<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, compareStringByLocale, true>, std::__1::allocator<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>>>::__construct_node<std::__1::pair<FinUString, fcdlg::FCFinOptionPropertyPage*>>(std::__1::pair<FinUString, fcdlg::FCFinOptionPropertyPage*>&&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, void*>>>>` (layout: [FinUString](record-layouts.md#layout-FinUString)) | 1. `std::__1::pair<FinUString, fcdlg::FCFinOptionPropertyPage*>&&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100611428` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, void*>>>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10061146c` | 152 | namespace function | hidden | `escrb::DeleteTieStartNote(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:353` |
| `0x100611504` | 60 | static initializer | file-local | `__GLOBAL__sub_I_GETKEY.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:353` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286b72f` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCDocumentOptionsDlg` | most functions of `fcdlg::FCDocumentOptionsDlg` are here |  | `N5fcdlg20FCDocumentOptionsDlgE` |
| `0x10286b74e` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCSaveLibMessage` | most functions of `fcdlg::FCSaveLibMessage` are here |  | `N5fcdlg16FCSaveLibMessageE` |
| `0x10286b769` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCDocOptLoadLibMessage` | most functions of `fcdlg::FCDocOptLoadLibMessage` are here |  | `N5fcdlg22FCDocOptLoadLibMessageE` |
| `0x1028f4050` | 384 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCDocumentOptionsDlg` | used by code in this file only | 2 functions (`fcdlg::FCDocumentOptionsDlg::FCDocumentOptionsDlg`, `fcdlg::FCDocumentOptionsDlg::~FCDocumentOptionsDlg`) | 1 group, 46 slots; see Classes |
| `0x1028f41d0` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCDocOptLoadLibMessage` | used by code in this file only | 1 function (`fcdlg::FCDocumentOptionsDlg::OnLoadLibrary`) | 1 group, 75 slots; see Classes |
| `0x1028f4438` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCSaveLibMessage` | used by code in this file only | 1 function (`fcdlg::FCDocumentOptionsDlg::OnSaveLibrary`) | 1 group, 75 slots; see Classes |
| `0x1028f46a0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCDocumentOptionsDlg` | most functions of `fcdlg::FCDocumentOptionsDlg` are here |  | single base: `fcdlg::FCFinListPropertySheet` (public) |
| `0x1028f46b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCSaveLibMessage` | most functions of `fcdlg::FCSaveLibMessage` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1028f46d0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCDocOptLoadLibMessage` | most functions of `fcdlg::FCDocOptLoadLibMessage` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x102958e30` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `fcdlg::FCDocumentOptionsDlg::ShowLoadLibraryMessage` | used by code in this file only | 5 functions (`fcdlg::FCDocumentOptionsDlg::OnLoadLibrary`, `fcdlg::FCDocumentOptionsDlg::GetShowLoadLibraryMessage`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102b7aa80` | ≤ 16 | `__DATA,__bss` | qualified variable | file-local | `escrb::CurNoteKey` | used only by code in this file | 1 function (`__GLOBAL__sub_I_GETKEY.CPP`) | zero-filled |
| `0x102bc2e00` | ≤ 4 | `__DATA,__common` | static member | hidden | `fcdlg::FCDocumentOptionsDlg::m_nLastActivePage` | used by code in this file only | 2 functions (`fcdlg::FCDocumentOptionsDlg::OnInitDialog`, `fcdlg::FCDocumentOptionsDlg::SetActivePage`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc2e04` | ≤ 4 | `__DATA,__common` | static member | hidden | `fcdlg::FCDocumentOptionsDlg::m_nUnitsOfMeasurement` | used by code in this file only | 2 functions (`fcdlg::FCDocumentOptionsDlg::FCDocumentOptionsDlg`, `fcdlg::FCDocumentOptionsDlg::~FCDocumentOptionsDlg`): read 4 at +0x0; write 4 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCDocumentOptionsDlg`

Vtable `0x1028f4050`, 384 bytes, 1 group(s), 46 slot(s). Typeinfo: single base: `fcdlg::FCFinListPropertySheet` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCDocumentOptionsDlg::~FCDocumentOptionsDlg()` | [353](353-GETKEY.CPP.md) |
| 0 (0) | 1 | function `fcdlg::FCDocumentOptionsDlg::~FCDocumentOptionsDlg()` | [353](353-GETKEY.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacPropertySheet::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacPropertySheet::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacPropertySheet::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacDialog::OnCancel()` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertySheet::OnOK()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCDocumentOptionsDlg::OnInitDialog()` | [353](353-GETKEY.CPP.md) |
| 0 (0) | 8 | function `fcdlg::FCDocumentOptionsDlg::OnWM_COMMAND(int, int, long, long)` | [353](353-GETKEY.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, char const*)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, char const*, int)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, FinString const&)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, FinUString const&)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, int)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCMacDialog::SetFCDlgItemText(short, __CFString const*)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCMacDialog::GetFCDlgItem(short) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, char*, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, FinString&, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, FinUString&, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCMacDialog::GetFCDlgItemChar(short) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCMacDialog::GetFCDlgItemCharForFont(short, short) const` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCMacDialog::SetFCDlgItemChar(short, unsigned int)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCMacDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCMacPropertySheet::EndDialog(int)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 36 | function `fcdlg::FCFinListPropertySheet::UpdateDialogTitle()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCDocumentOptionsDlg::SetActivePage(int)` | [353](353-GETKEY.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCDocumentOptionsDlg::SetActivePage(fcdlg::FCFinPropertyPage*)` | [297](297-ProgramOptionsDlg.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCMacPropertySheet::HideFCDlgControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertySheet::ShowFCDLGControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertySheet::DisableFCDlgControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertySheet::EnableFCDlgControl(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCMacPropertySheet::SetFCDlgFocus(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCMacPropertySheet::IsFCDlgItemEnabled(short)` | [389](389-FDEBUG.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCDocumentOptionsDlg::OnSelChangePageList()` | [353](353-GETKEY.CPP.md) |

</details>
### `fcdlg::FCDocOptLoadLibMessage`

Vtable `0x1028f41d0`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCDocOptLoadLibMessage::OnCancel()` | [353](353-GETKEY.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCDocOptLoadLibMessage::OnOK()` | [353](353-GETKEY.CPP.md) |
| 0 (0) | 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCDocOptLoadLibMessage::OnWM_COMMAND(int, int, long, long)` | [353](353-GETKEY.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCDocOptLoadLibMessage::DoDataExchange(void*)` | [353](353-GETKEY.CPP.md) |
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
### `fcdlg::FCSaveLibMessage`

Vtable `0x1028f4438`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCSaveLibMessage::OnCancel()` | [353](353-GETKEY.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCSaveLibMessage::OnOK()` | [353](353-GETKEY.CPP.md) |
| 0 (0) | 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCSaveLibMessage::OnWM_COMMAND(int, int, long, long)` | [353](353-GETKEY.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCSaveLibMessage::DoDataExchange(void*)` | [353](353-GETKEY.CPP.md) |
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
