# InstUsedMarkup.cpp

[Index](../SOURCE-FILES.md) · range 335 of 635 · previous: [DYNAMPRO.CPP](334-DYNAMPRO.CPP.md) · next: [DatabaseClassMgr.cpp](336-DatabaseClassMgr.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005d9eb8` |
| End (exclusive) | `0x1005dcdf0` |
| Bytes | 12,088 |
| Functions | 62 (62 names) |
| Static initializer | `__GLOBAL__sub_I_InstUsedMarkup.cpp` at `0x1005dcc54`, 412 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 4, destructor 5, method 35, C function 2, template instantiation 1, library 13 |
| Linkage | hidden 51, file-local 11 |
| Main owners | `fcdlg::FCEditOptionsPage` 17, `INSTUSED` 13, `fcdlg::PartsCheckPropertyPageLayout` 9, `std::__1` 5, (unqualified) 4 |
| Cold parts at the end of the code | 2 (112 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1005d9eb8` | 136 | constructor | hidden | `fcdlg::FCEditOptionsPage::FCEditOptionsPage()` |
| `0x1005d9f40` | 296 | method | hidden | `fcdlg::FCEditOptionsPage::LoadEditOptionsSettings()` |
| `0x1005da068` | 4 | constructor | hidden | `fcdlg::FCEditOptionsPage::FCEditOptionsPage()` |
| `0x1005da06c` | 56 | destructor | hidden | `fcdlg::FCEditOptionsPage::~FCEditOptionsPage()` |
| `0x1005da0a4` | 4 | destructor | hidden | `fcdlg::FCEditOptionsPage::~FCEditOptionsPage()` |
| `0x1005da0a8` | 20 | destructor | hidden | `fcdlg::FCEditOptionsPage::~FCEditOptionsPage()` |
| `0x1005da0bc` | 4 | method | hidden | `fcdlg::FCEditOptionsPage::DoDataExchange(void*)` |
| `0x1005da0c0` | 124 | method | hidden | `fcdlg::FCEditOptionsPage::OnWM_COMMAND(int, int, long, long)` |
| `0x1005da13c` | 132 | method | hidden | `fcdlg::FCEditOptionsPage::OnAllowUndoClicked()` |
| `0x1005da1c0` | 84 | method | hidden | `fcdlg::FCEditOptionsPage::OnFontAnnotationClicked()` |
| `0x1005da214` | 712 | method | hidden | `fcdlg::FCEditOptionsPage::OnKillActive()` |
| `0x1005da4dc` | 164 | method | hidden | `fcdlg::FCEditOptionsPage::DisplayUndoMessage()` |
| `0x1005da580` | 372 | method | hidden | `fcdlg::FCEditOptionsPage::OnOK()` |
| `0x1005da6f4` | 856 | method | hidden | `fcdlg::FCEditOptionsPage::OnSetActive()` |
| `0x1005daa4c` | 8 | method | hidden | `fcdlg::FCEditOptionsPage::OnInitDialog()` |
| `0x1005daa54` | 4 | method | hidden | `fcdlg::FCEditOptionsPage::LoadSettings()` |
| `0x1005daa58` | 32 | method | hidden | `fcdlg::FCEditOptionsPage::OnValueModified()` |
| `0x1005daa78` | 116 | constructor | hidden | `fcdlg::EDITOPTIONSDATA::EDITOPTIONSDATA()` |
| `0x1005daaec` | 172 | method | hidden | `fcdlg::PartsCheckPropertyPageLayout::OnInitDialog()` |
| `0x1005dab98` | 4 | method | hidden | `fcdlg::PartsCheckPropertyPageLayout::DoDataExchange(void*)` |
| `0x1005dab9c` | 104 | method | hidden | `fcdlg::PartsCheckPropertyPageLayout::OnSetActive()` |
| `0x1005dac04` | 592 | method | hidden | `fcdlg::PartsCheckPropertyPageLayout::OnShareClicked()` |
| `0x1005dae54` | 176 | method | hidden | `fcdlg::PartsCheckPropertyPageLayout::OnSelchangeSMInstPopup()` |
| `0x1005daf04` | 176 | method | hidden | `fcdlg::PartsCheckPropertyPageLayout::OnClickInstrumentsList()` |
| `0x1005dafb4` | 92 | method | hidden | `fcdlg::PartsCheckPropertyPageLayout::OnWM_COMMAND(int, int, long, long)` |
| `0x1005db010` | 48 | destructor | hidden | `fcdlg::PartsCheckPropertyPageLayout::~PartsCheckPropertyPageLayout()` |
| `0x1005db040` | 52 | destructor | hidden | `fcdlg::PartsCheckPropertyPageLayout::~PartsCheckPropertyPageLayout()` |
| `0x1005db074` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x1005db0a8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1005db0b0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1005db0c0` | 184 | global variable initializer | file-local | `___cxx_global_var_init.20` |
| `0x1005db178` | 384 | constructor | hidden | `InstUsedTags::InstUsedTags()` |
| `0x1005db2f8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1005db394` | 80 | method | hidden | `InstUsedTags::GetInstance()` |
| `0x1005db3e4` | 156 | method | hidden | `TrackTypeMarkup::CreateMarkupMap()` |
| `0x1005db480` | 40 | library | file-local | `std::__1::map<FinString, IU_TRACK_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, IU_TRACK_TYPE>>>::~map()` |
| `0x1005db4a8` | 328 | template instantiation | hidden | `IU_TRACK_TYPE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, IU_TRACK_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, IU_TRACK_TYPE>>>, IU_TRACK_TYPE, FinString>(std::__1::map<FinString, IU_TRACK_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, IU_TRACK_TYPE>>> const&, IU_TRACK_TYPE const&, FinString const&)` |
| `0x1005db5f0` | 56 | method | hidden | `TrackTypeMarkup::GetMarkupTextFromTrackType(IU_TRACK_TYPE, bool)` |
| `0x1005db628` | 68 | method | hidden | `INSTUSED::GetInstUsedSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1005db66c` | 56 | method | hidden | `INSTUSED::SetInst(INSTUSED&, MarkupElement const&)` |
| `0x1005db6a4` | 132 | method | hidden | `INSTUSED::SetTrackType(INSTUSED&, MarkupElement const&)` |
| `0x1005db728` | 56 | method | hidden | `INSTUSED::SetDistFromTop(INSTUSED&, MarkupElement const&)` |
| `0x1005db760` | 340 | method | hidden | `INSTUSED::SetRange(INSTUSED&, MarkupElement const&)` |
| `0x1005db8b4` | 56 | method | hidden | `INSTUSED::SetStartMeas(INSTUSED&, MarkupElement const&)` |
| `0x1005db8ec` | 56 | method | hidden | `INSTUSED::SetStartEdu(INSTUSED&, MarkupElement const&)` |
| `0x1005db924` | 56 | method | hidden | `INSTUSED::SetEndMeas(INSTUSED&, MarkupElement const&)` |
| `0x1005db95c` | 56 | method | hidden | `INSTUSED::SetEndEdu(INSTUSED&, MarkupElement const&)` |
| `0x1005db994` | 780 | method | hidden | `INSTUSED::CreateMarkupMap()` |
| `0x1005dbca0` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(INSTUSED&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(INSTUSED&, MarkupElement const&)>>>::~map()` |
| `0x1005dbcc8` | 464 | method | hidden | `INSTUSED::CreateInstUsed(MarkupElement const&, void*)` |
| `0x1005dbe98` | 172 | method | hidden | `INSTUSED::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x1005dbf44` | 780 | method | hidden | `INSTUSED::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short, short) const` |
| `0x1005dc250` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, IU_TRACK_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, IU_TRACK_TYPE>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, IU_TRACK_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, IU_TRACK_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, IU_TRACK_TYPE>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1005dc2f4` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, IU_TRACK_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, IU_TRACK_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, IU_TRACK_TYPE>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x1005dc670` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, IU_TRACK_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, IU_TRACK_TYPE>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, IU_TRACK_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, IU_TRACK_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, IU_TRACK_TYPE>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1005dc6dc` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, IU_TRACK_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, IU_TRACK_TYPE>, void*>>>>::~unique_ptr()` |
| `0x1005dc720` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, IU_TRACK_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, IU_TRACK_TYPE>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, IU_TRACK_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, IU_TRACK_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, IU_TRACK_TYPE>>>::find<FinString>(FinString const&) const` |
| `0x1005dca78` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1005dcaf8` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(INSTUSED&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(INSTUSED&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(INSTUSED&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(INSTUSED&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(INSTUSED&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1005dcb9c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(INSTUSED&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(INSTUSED&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(INSTUSED&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(INSTUSED&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(INSTUSED&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1005dcc08` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(INSTUSED&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(INSTUSED&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1005dcc54` | 412 | static initializer | file-local | `__GLOBAL__sub_I_InstUsedMarkup.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b142d0` | 56 | cold clone | file-local | `fcdlg::PartsCheckPropertyPageLayout::OnSelchangeSMInstPopup() (.cold.1)`<br>part of `0x1005dae54` |
| `0x100b14308` | 56 | cold clone | file-local | `fcdlg::PartsCheckPropertyPageLayout::OnClickInstrumentsList() (.cold.1)`<br>part of `0x1005daf04` |
