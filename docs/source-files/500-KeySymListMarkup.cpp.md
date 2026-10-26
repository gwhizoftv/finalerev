# KeySymListMarkup.cpp

[Index](../SOURCE-FILES.md) · range 500 of 635 · previous: [STFSTYLE.CPP](499-STFSTYLE.CPP.md) · next: [ExprAssigns.cpp](501-ExprAssigns.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10083d030` |
| End (exclusive) | `0x10083e960` |
| Bytes | 6,448 |
| Functions | 43 (43 names) |
| Static initializer | `__GLOBAL__sub_I_KeySymListMarkup.cpp` at `0x10083e8a8`, 184 bytes |
| Types | static initializer 1, constructor 5, destructor 6, method 17, namespace function 1, qualified function 1, C++ function 1, C function 4, library 7 |
| Linkage | hidden 32, file-local 11 |
| Main owners | `fcdlg::FCStemOptionsPage` 14, `FCScrollingTextDialog` 6, (unqualified) 6, `KeySymList` 6, `std::__1` 4 |
| Cold parts at the end of the code | 3 (108 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10083d030` | 400 | constructor | hidden | `FCScrollingTextDialog::FCScrollingTextDialog(FinString const&, FinString const&)` |
| `0x10083d1c0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10083d25c` | 4 | constructor | hidden | `FCScrollingTextDialog::FCScrollingTextDialog(FinString const&, FinString const&)` |
| `0x10083d260` | 56 | destructor | hidden | `FCScrollingTextDialog::~FCScrollingTextDialog()` |
| `0x10083d298` | 4 | destructor | hidden | `FCScrollingTextDialog::~FCScrollingTextDialog()` |
| `0x10083d29c` | 60 | method | hidden | `FCScrollingTextDialog::RunDialog()` |
| `0x10083d2d8` | 1,100 | namespace function | file-local | `edlg::ScrollingTextBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10083d724` | 12 | method | hidden | `FCScrollingTextDialog::setHelpId(ScrollingDialogHelpId)` |
| `0x10083d730` | 220 | constructor | hidden | `FCScrollingTextDialogData::FCScrollingTextDialogData()` |
| `0x10083d80c` | 88 | destructor | hidden | `FCScrollingTextDialogData::~FCScrollingTextDialogData()` |
| `0x10083d864` | 116 | constructor | hidden | `fcdlg::FCStemOptionsPage::FCStemOptionsPage()` |
| `0x10083d8d8` | 260 | method | hidden | `fcdlg::FCStemOptionsPage::LoadStemSettings()` |
| `0x10083d9dc` | 4 | constructor | hidden | `fcdlg::FCStemOptionsPage::FCStemOptionsPage()` |
| `0x10083d9e0` | 56 | destructor | hidden | `fcdlg::FCStemOptionsPage::~FCStemOptionsPage()` |
| `0x10083da18` | 4 | destructor | hidden | `fcdlg::FCStemOptionsPage::~FCStemOptionsPage()` |
| `0x10083da1c` | 20 | destructor | hidden | `fcdlg::FCStemOptionsPage::~FCStemOptionsPage()` |
| `0x10083da30` | 4 | method | hidden | `fcdlg::FCStemOptionsPage::DoDataExchange(void*)` |
| `0x10083da34` | 116 | method | hidden | `fcdlg::FCStemOptionsPage::OnWM_COMMAND(int, int, long, long)` |
| `0x10083daa8` | 152 | method | hidden | `fcdlg::FCStemOptionsPage::OnStemConnectionsClicked()` |
| `0x10083db40` | 276 | method | hidden | `fcdlg::FCStemOptionsPage::OnKillActive()` |
| `0x10083dc54` | 332 | method | hidden | `fcdlg::FCStemOptionsPage::OnOK()` |
| `0x10083dda0` | 288 | method | hidden | `fcdlg::FCStemOptionsPage::OnSetActive()` |
| `0x10083dec0` | 8 | method | hidden | `fcdlg::FCStemOptionsPage::OnInitDialog()` |
| `0x10083dec8` | 4 | method | hidden | `fcdlg::FCStemOptionsPage::LoadSettings()` |
| `0x10083decc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10083dedc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10083deec` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10083def4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10083defc` | 68 | method | hidden | `KeySymList::GetKeySymListSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10083df40` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10083dfdc` | 88 | qualified function | hidden | `KeySymListTags::GetInstance()` |
| `0x10083e034` | 100 | method | hidden | `KeySymList::SetString(KeySymList&, MarkupElement const&)` |
| `0x10083e098` | 180 | method | hidden | `KeySymList::CreateMarkupMap()` |
| `0x10083e14c` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySymList&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(KeySymList&, MarkupElement const&)>>>::~map()` |
| `0x10083e174` | 424 | method | hidden | `KeySymList::CreateKeySymList(MarkupElement const&, void*)` |
| `0x10083e31c` | 180 | method | hidden | `KeySymList::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` |
| `0x10083e3d0` | 308 | method | hidden | `KeySymList::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, unsigned short) const` |
| `0x10083e504` | 456 | C++ function | hidden | `FixKeySymListTextEncoding_25_3(TEXT_ENCODING)` |
| `0x10083e6cc` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySymList&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySymList&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySymList&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySymList&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySymList&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10083e770` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySymList&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySymList&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySymList&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySymList&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySymList&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10083e7dc` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySymList&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySymList&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10083e828` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10083e8a8` | 184 | static initializer | file-local | `__GLOBAL__sub_I_KeySymListMarkup.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1a480` | 36 | cold clone | file-local | `fcdlg::FCStemOptionsPage::LoadStemSettings() (.cold.1)`<br>part of `0x10083d8d8` |
| `0x100b1a4a4` | 36 | cold clone | file-local | `fcdlg::FCStemOptionsPage::OnOK() (.cold.1)`<br>part of `0x10083dc54` |
| `0x100b1a4c8` | 36 | cold clone | file-local | `fcdlg::FCStemOptionsPage::OnOK() (.cold.2)`<br>part of `0x10083dc54` |
