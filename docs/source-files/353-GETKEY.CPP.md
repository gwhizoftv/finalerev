# GETKEY.CPP

[Index](../SOURCE-FILES.md) · range 353 of 635 · previous: [MarkupReaderForTag.cpp](352-MarkupReaderForTag.cpp.md) · next: [LegacyGlobalLibraryReader.cpp](354-LegacyGlobalLibraryReader.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10060fe2c` |
| End (exclusive) | `0x100611540` |
| Bytes | 5,908 |
| Functions | 31 (34 names) |
| Static initializer | `__GLOBAL__sub_I_GETKEY.CPP` at `0x100611504`, 60 bytes |
| Types | static initializer 1, constructor 2, destructor 3, method 19, namespace function 1, library 5 |
| Linkage | hidden 29, file-local 2 |
| Main owners | `fcdlg::FCDocumentOptionsDlg` 16, `fcdlg::FCDocOptLoadLibMessage` 4, `fcdlg::FCSaveLibMessage` 4, `std::__1::__tree<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, compareStringByLocale, true>, std::__1::allocator<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>>>` 2, `std::__1::__tree<std::__1::__value_type<FinUString, HPFontID>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, HPFontID>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, HPFontID>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10060fe2c` | 104 | method | hidden | `fcdlg::FCDocumentOptionsDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x10060fe94` | 124 | method | hidden | `fcdlg::FCDocumentOptionsDlg::OnSelChangeMeasurementUnitsPopup()` |
| `0x10060ff10` | 356 | method | hidden | `fcdlg::FCDocumentOptionsDlg::OnLoadLibrary()` |
| `0x100610074` | 184 | method | hidden | `fcdlg::FCDocumentOptionsDlg::OnSaveLibrary()` |
| `0x10061012c` | 2,200 | method | hidden | `fcdlg::FCDocumentOptionsDlg::AddPages()` |
| `0x1006109c4` | 928 | constructor | hidden | `fcdlg::FCDocumentOptionsDlg::FCDocumentOptionsDlg(short)` |
| `0x100610d64` | 4 | constructor | hidden | `fcdlg::FCDocumentOptionsDlg::FCDocumentOptionsDlg(short)` |
| `0x100610d68` | 284 | destructor | hidden | `fcdlg::FCDocumentOptionsDlg::~FCDocumentOptionsDlg()` |
| `0x100610e84` | 4 | destructor | hidden | `fcdlg::FCDocumentOptionsDlg::~FCDocumentOptionsDlg()` |
| `0x100610e88` | 20 | destructor | hidden | `fcdlg::FCDocumentOptionsDlg::~FCDocumentOptionsDlg()` |
| `0x100610e9c` | 220 | method | hidden | `fcdlg::FCDocumentOptionsDlg::OnInitDialog()` |
| `0x100610f78` | 4 | method | hidden | `fcdlg::FCDocumentOptionsDlg::OnSelChangePageList()` |
| `0x100610f7c` | 48 | method | hidden | `fcdlg::FCDocumentOptionsDlg::SetActivePage(int)` |
| `0x100610fac` | 156 | method | hidden | `fcdlg::FCDocumentOptionsDlg::HasModifiedValue() const` |
| `0x100611048` | 12 | method | hidden | `fcdlg::FCDocumentOptionsDlg::GetShowLoadLibraryMessage()` |
| `0x100611054` | 4 | method | hidden | `fcdlg::FCDocOptLoadLibMessage::DoDataExchange(void*)` |
| `0x100611058` | 8 | method | hidden | `fcdlg::FCDocOptLoadLibMessage::OnWM_COMMAND(int, int, long, long)` |
| `0x100611060` | 128 | method | hidden | `fcdlg::FCDocOptLoadLibMessage::OnCancel()` |
| `0x1006110e0` | 12 | method | hidden | `fcdlg::FCDocumentOptionsDlg::SetShowLoadLibraryMessage(bool)` |
| `0x1006110ec` | 128 | method | hidden | `fcdlg::FCDocOptLoadLibMessage::OnOK()` |
| `0x10061116c` | 4 | method | hidden | `fcdlg::FCSaveLibMessage::DoDataExchange(void*)` |
| `0x100611170` | 8 | method | hidden | `fcdlg::FCSaveLibMessage::OnWM_COMMAND(int, int, long, long)` |
| `0x100611178` | 100 | method | hidden | `fcdlg::FCSaveLibMessage::OnCancel()` |
| `0x1006111dc` | 100 | method | hidden | `fcdlg::FCSaveLibMessage::OnOK()` |
| `0x100611240` | 72 | library | hidden | `std::__1::__tree<std::__1::__value_type<FinUString, HPFontID>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, HPFontID>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, HPFontID>>>::destroy(std::__1::__tree_node<std::__1::__value_type<FinUString, HPFontID>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<FinUString, SMuFLRange>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, SMuFLRange>, compareStringByLocale, true>, std::__1::allocator<std::__1::__value_type<FinUString, SMuFLRange>>>::destroy(std::__1::__tree_node<std::__1::__value_type<FinUString, SMuFLRange>, void*>*)`<br>also `std::__1::__tree<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, compareStringByLocale, true>, std::__1::allocator<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>>>::destroy(std::__1::__tree_node<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, void*>*)` |
| `0x100611288` | 140 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, std::__1::__tree_node<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, compareStringByLocale, true>, std::__1::allocator<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>>>::__emplace_unique_key_args<FinUString, std::__1::pair<FinUString, fcdlg::FCFinOptionPropertyPage*>>(FinUString const&, std::__1::pair<FinUString, fcdlg::FCFinOptionPropertyPage*>&&)` |
| `0x100611314` | 164 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinUString, SMuFLRange>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, SMuFLRange>, compareStringByLocale, true>, std::__1::allocator<std::__1::__value_type<FinUString, SMuFLRange>>>::__find_equal<FinUString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinUString const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, compareStringByLocale, true>, std::__1::allocator<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>>>::__find_equal<FinUString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinUString const&)` |
| `0x1006113b8` | 112 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, void*>>>> std::__1::__tree<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, compareStringByLocale, true>, std::__1::allocator<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>>>::__construct_node<std::__1::pair<FinUString, fcdlg::FCFinOptionPropertyPage*>>(std::__1::pair<FinUString, fcdlg::FCFinOptionPropertyPage*>&&)` |
| `0x100611428` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, fcdlg::FCFinOptionPropertyPage*>, void*>>>>::~unique_ptr()` |
| `0x10061146c` | 152 | namespace function | hidden | `escrb::DeleteTieStartNote(short, short)` |
| `0x100611504` | 60 | static initializer | file-local | `__GLOBAL__sub_I_GETKEY.CPP` |
