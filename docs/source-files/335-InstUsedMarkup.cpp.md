# InstUsedMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 335 of 635 · previous: [DYNAMPRO.CPP](334-DYNAMPRO.CPP.md) · next: [DatabaseClassMgr.cpp](336-DatabaseClassMgr.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005d9eb8` |
| End (exclusive) | `0x1005dcdf0` |
| Bytes | 12,088 |
| Functions | 62 (62 names) |
| Static initializer | `__GLOBAL__sub_I_InstUsedMarkup.cpp` at `0x1005dcc54`, 412 bytes |
| Types | static initializer 1, global variable initializer 1, constructor 4, destructor 5, method 35, C function 2, template instantiation 1, library 13 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 64 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 51, file-local 11 |
| Main owners | `fcdlg::FCEditOptionsPage` 17, `INSTUSED` 13, `fcdlg::PartsCheckPropertyPageLayout` 9, `std::__1` 5, (unqualified) 4 |
| Cold parts at the end of the code | 2 (112 bytes) |
| Signatures | parameter types for 56, return types for 16; see [record layouts](record-layouts.md) |
| Data placed here | 21 objects: function-local static 10, qualified variable 3, static member 3, typeinfo 1, typeinfo name 2, vtable 2 |
| Data bytes | 1,483 exact, plus at most 249 more |
| Exception tables | 19 (708 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1005d9eb8` | 136 | constructor | hidden | `fcdlg::FCEditOptionsPage::FCEditOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005d9f40` | 296 | method | hidden | `fcdlg::FCEditOptionsPage::LoadEditOptionsSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005da068` | 4 | constructor | hidden | `fcdlg::FCEditOptionsPage::FCEditOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005da06c` | 56 | destructor | hidden | `fcdlg::FCEditOptionsPage::~FCEditOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005da0a4` | 4 | destructor | hidden | `fcdlg::FCEditOptionsPage::~FCEditOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005da0a8` | 20 | destructor | hidden | `fcdlg::FCEditOptionsPage::~FCEditOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005da0bc` | 4 | method | hidden | `fcdlg::FCEditOptionsPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005da0c0` | 124 | method | hidden | `fcdlg::FCEditOptionsPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005da13c` | 132 | method | hidden | `fcdlg::FCEditOptionsPage::OnAllowUndoClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005da1c0` | 84 | method | hidden | `fcdlg::FCEditOptionsPage::OnFontAnnotationClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005da214` | 712 | method | hidden | `fcdlg::FCEditOptionsPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005da4dc` | 164 | method | hidden | `fcdlg::FCEditOptionsPage::DisplayUndoMessage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005da580` | 372 | method | hidden | `fcdlg::FCEditOptionsPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005da6f4` | 856 | method | hidden | `fcdlg::FCEditOptionsPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005daa4c` | 8 | method | hidden | `fcdlg::FCEditOptionsPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005daa54` | 4 | method | hidden | `fcdlg::FCEditOptionsPage::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005daa58` | 32 | method | hidden | `fcdlg::FCEditOptionsPage::OnValueModified()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005daa78` | 116 | constructor | hidden | `fcdlg::EDITOPTIONSDATA::EDITOPTIONSDATA()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005daaec` | 172 | method | hidden | `fcdlg::PartsCheckPropertyPageLayout::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005dab98` | 4 | method | hidden | `fcdlg::PartsCheckPropertyPageLayout::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005dab9c` | 104 | method | hidden | `fcdlg::PartsCheckPropertyPageLayout::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005dac04` | 592 | method | hidden | `fcdlg::PartsCheckPropertyPageLayout::OnShareClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005dae54` | 176 | method | hidden | `fcdlg::PartsCheckPropertyPageLayout::OnSelchangeSMInstPopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005daf04` | 176 | method | hidden | `fcdlg::PartsCheckPropertyPageLayout::OnClickInstrumentsList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005dafb4` | 92 | method | hidden | `fcdlg::PartsCheckPropertyPageLayout::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db010` | 48 | destructor | hidden | `fcdlg::PartsCheckPropertyPageLayout::~PartsCheckPropertyPageLayout()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db040` | 52 | destructor | hidden | `fcdlg::PartsCheckPropertyPageLayout::~PartsCheckPropertyPageLayout()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db074` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005db0a8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db0b0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db0c0` | 184 | global variable initializer | file-local | `___cxx_global_var_init.20` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db178` | 384 | constructor | hidden | `InstUsedTags::InstUsedTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db2f8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005db394` | 80 | method | hidden | `InstUsedTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db3e4` | 156 | method | hidden | `TrackTypeMarkup::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db480` | 40 | library | file-local | `std::__1::map<FinString, IU_TRACK_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, IU_TRACK_TYPE>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005db4a8` | 328 | template instantiation | hidden | `IU_TRACK_TYPE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, IU_TRACK_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, IU_TRACK_TYPE>>>, IU_TRACK_TYPE, FinString>(std::__1::map<FinString, IU_TRACK_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, IU_TRACK_TYPE>>> const&, IU_TRACK_TYPE const&, FinString const&)` | `IU_TRACK_TYPE const` | 1. `std::__1::map<FinString, IU_TRACK_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, IU_TRACK_TYPE>>> const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `IU_TRACK_TYPE const&`<br>3. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db5f0` | 56 | method | hidden | `TrackTypeMarkup::GetMarkupTextFromTrackType(IU_TRACK_TYPE, bool)` | — | 1. `IU_TRACK_TYPE`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db628` | 68 | method | hidden | `INSTUSED::GetInstUsedSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db66c` | 56 | method | hidden | `INSTUSED::SetInst(INSTUSED&, MarkupElement const&)` | — | 1. `INSTUSED&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db6a4` | 132 | method | hidden | `INSTUSED::SetTrackType(INSTUSED&, MarkupElement const&)` | — | 1. `INSTUSED&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db728` | 56 | method | hidden | `INSTUSED::SetDistFromTop(INSTUSED&, MarkupElement const&)` | — | 1. `INSTUSED&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db760` | 340 | method | hidden | `INSTUSED::SetRange(INSTUSED&, MarkupElement const&)` | — | 1. `INSTUSED&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db8b4` | 56 | method | hidden | `INSTUSED::SetStartMeas(INSTUSED&, MarkupElement const&)` | — | 1. `INSTUSED&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db8ec` | 56 | method | hidden | `INSTUSED::SetStartEdu(INSTUSED&, MarkupElement const&)` | — | 1. `INSTUSED&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db924` | 56 | method | hidden | `INSTUSED::SetEndMeas(INSTUSED&, MarkupElement const&)` | — | 1. `INSTUSED&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db95c` | 56 | method | hidden | `INSTUSED::SetEndEdu(INSTUSED&, MarkupElement const&)` | — | 1. `INSTUSED&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db994` | 780 | method | hidden | `INSTUSED::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005dbca0` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(INSTUSED&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(INSTUSED&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005dbcc8` | 464 | method | hidden | `INSTUSED::CreateInstUsed(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005dbe98` | 172 | method | hidden | `INSTUSED::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005dbf44` | 780 | method | hidden | `INSTUSED::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005dc250` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, IU_TRACK_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, IU_TRACK_TYPE>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, IU_TRACK_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, IU_TRACK_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, IU_TRACK_TYPE>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, IU_TRACK_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, IU_TRACK_TYPE>, void*>*, long>, bool>` (layout: [FinString](record-layouts.md#layout-FinString)) | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<FinString const&>&&` (layout: [FinString](record-layouts.md#layout-FinString))<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005dc2f4` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, IU_TRACK_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, IU_TRACK_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, IU_TRACK_TYPE>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005dc670` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, IU_TRACK_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, IU_TRACK_TYPE>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, IU_TRACK_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, IU_TRACK_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, IU_TRACK_TYPE>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, IU_TRACK_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, IU_TRACK_TYPE>, void*>>>>` (layout: [FinString](record-layouts.md#layout-FinString)) | 1. `std::__1::piecewise_construct_t const&`<br>2. `std::__1::tuple<FinString const&>&&` (layout: [FinString](record-layouts.md#layout-FinString))<br>3. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005dc6dc` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, IU_TRACK_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, IU_TRACK_TYPE>, void*>>>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005dc720` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, IU_TRACK_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, IU_TRACK_TYPE>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, IU_TRACK_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, IU_TRACK_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, IU_TRACK_TYPE>>>::find<FinString>(FinString const&) const` | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, IU_TRACK_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, IU_TRACK_TYPE>, void*>*, long>` (layout: [FinString](record-layouts.md#layout-FinString)) | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005dca78` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005dcaf8` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(INSTUSED&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(INSTUSED&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(INSTUSED&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(INSTUSED&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(INSTUSED&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005dcb9c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(INSTUSED&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(INSTUSED&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(INSTUSED&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(INSTUSED&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(INSTUSED&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005dcc08` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(INSTUSED&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(INSTUSED&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005dcc54` | 412 | static initializer | file-local | `__GLOBAL__sub_I_InstUsedMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:335` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b142d0` | 56 | cold clone | file-local | `fcdlg::PartsCheckPropertyPageLayout::OnSelchangeSMInstPopup() (.cold.1)`<br>part of `0x1005dae54` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005dae54; range-inference:335` |
| `0x100b14308` | 56 | cold clone | file-local | `fcdlg::PartsCheckPropertyPageLayout::OnClickInstrumentsList() (.cold.1)`<br>part of `0x1005daf04` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005daf04; range-inference:335` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286b2ea` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCEditOptionsPage` | most functions of `fcdlg::FCEditOptionsPage` are here |  | `N5fcdlg17FCEditOptionsPageE` |
| `0x10286b306` | 39 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::PartsCheckPropertyPageLayout` | most functions of `fcdlg::PartsCheckPropertyPageLayout` are here |  | `N5fcdlg28PartsCheckPropertyPageLayoutE` |
| `0x10286b32d` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 2 functions (`TrackTypeMarkup::CreateMarkupMap`, `INSTUSED::CreateMarkupMap`) |  |
| `0x1028f2f18` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCEditOptionsPage` | used by code in this file only | 2 functions (`fcdlg::FCEditOptionsPage::FCEditOptionsPage`, `fcdlg::FCEditOptionsPage::~FCEditOptionsPage`) | 1 group, 86 slots; see Classes |
| `0x1028f31d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCEditOptionsPage` | most functions of `fcdlg::FCEditOptionsPage` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x1028f31f0` | 688 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::PartsCheckPropertyPageLayout` | virtual functions of `fcdlg::PartsCheckPropertyPageLayout` are in this file | 3 functions (`fcdlg::PartsCheckPropertyPageLayout::PartsCheckPropertyPageLayout`, `fcdlg::PartsCheckPropertyPageLayout::~PartsCheckPropertyPageLayout`, …) | 1 group, 84 slots; see Classes |
| `0x102b79578` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TrackTypeStaff` | used only by code in this file | 3 functions (`TrackTypeMarkup::CreateMarkupMap`, `TrackTypeMarkup::GetMarkupTextFromTrackType`, …) | zero-filled |
| `0x102b79598` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TrackTypeAudio` | used only by code in this file | 3 functions (`TrackTypeMarkup::CreateMarkupMap`, `TrackTypeMarkup::GetMarkupTextFromTrackType`, …) | zero-filled |
| `0x102b795b8` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundInst` | used only by code in this file | 2 functions (`INSTUSED::SetInst`, `INSTUSED::CreateInstUsed`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b795b9` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundTrackType` | used only by code in this file | 2 functions (`INSTUSED::SetTrackType`, `INSTUSED::CreateInstUsed`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b795ba` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundDistFromTop` | used only by code in this file | 2 functions (`INSTUSED::SetDistFromTop`, `INSTUSED::CreateInstUsed`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b795bb` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundStartMeas` | used only by code in this file | 2 functions (`INSTUSED::SetRange`, `INSTUSED::SetStartMeas`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b795bc` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundStartEdu` | used only by code in this file | 2 functions (`INSTUSED::SetRange`, `INSTUSED::SetStartEdu`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b795bd` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundEndMeas` | used only by code in this file | 2 functions (`INSTUSED::SetRange`, `INSTUSED::SetEndMeas`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b795be` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundEndEdu` | used only by code in this file | 2 functions (`INSTUSED::SetRange`, `INSTUSED::SetEndEdu`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b795bf` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundValidRange` | used only by code in this file | 2 functions (`INSTUSED::SetRange`, `INSTUSED::CreateInstUsed`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc2758` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `InstUsedTags::instance` | used by code in this file only | 1 function (`InstUsedTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc2760` | ≤ 24 | `__DATA,__common` | static member | hidden | `TrackTypeMarkup::m_markupMap` | used by code in this file only | 2 functions (`INSTUSED::SetTrackType`, `__GLOBAL__sub_I_InstUsedMarkup.cpp`) | zero-filled |
| `0x102bc2778` | ≤ 48 | `__DATA,__common` | static member | hidden | `TrackTypeMarkup::m_markupEnumReader` | most functions of `TrackTypeMarkup` are here | 3 functions (`MarkupReaderForEnum::PopulateMapsForAllEnumerations`, `INSTUSED::SetTrackType`, …) | zero-filled |
| `0x102bc27a8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `INSTUSED::markupReader` | lies between data placed in this file (other evidence, “most functions of `INSTUSED` are here”, pointed to range 367) | 3 functions (`INSTUSED::CreateInstUsed`, `__GLOBAL__sub_I_InstUsedMarkup.cpp`, …) | zero-filled |
| `0x102bc27f0` | ≤ 24 | `__DATA,__common` | static member | hidden | `INSTUSED::m_markupMap` | used by code in this file only | 3 functions (`INSTUSED::GetInstUsedSetterFromTag`, `INSTUSED::SetRange`, …) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCEditOptionsPage`

Vtable `0x1028f2f18`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCEditOptionsPage::~FCEditOptionsPage()` | [335](335-InstUsedMarkup.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCEditOptionsPage::~FCEditOptionsPage()` | [335](335-InstUsedMarkup.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCEditOptionsPage::OnOK()` | [335](335-InstUsedMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCEditOptionsPage::OnInitDialog()` | [335](335-InstUsedMarkup.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCEditOptionsPage::OnWM_COMMAND(int, int, long, long)` | [335](335-InstUsedMarkup.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCEditOptionsPage::DoDataExchange(void*)` | [335](335-InstUsedMarkup.cpp.md) |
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
| 0 (0) | 38 | function `fcdlg::FCEditOptionsPage::OnKillActive()` | [335](335-InstUsedMarkup.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCEditOptionsPage::OnSetActive()` | [335](335-InstUsedMarkup.cpp.md) |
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
| 0 (0) | 84 | function `fcdlg::FCEditOptionsPage::LoadSettings()` | [335](335-InstUsedMarkup.cpp.md) |
| 0 (0) | 85 | function `fcdlg::FCEditOptionsPage::OnValueModified()` | [335](335-InstUsedMarkup.cpp.md) |

</details>
### `fcdlg::PartsCheckPropertyPageLayout`

Vtable `0x1028f31f0`, 688 bytes, 1 group(s), 84 slot(s). Typeinfo: single base: `fcdlg::MusicSharingPropertyPageLayout` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::PartsCheckPropertyPageLayout::~PartsCheckPropertyPageLayout()` | [335](335-InstUsedMarkup.cpp.md) |
| 0 (0) | 1 | function `fcdlg::PartsCheckPropertyPageLayout::~PartsCheckPropertyPageLayout()` | [335](335-InstUsedMarkup.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCMacPropertyPage::OnOK()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `fcdlg::PartsCheckPropertyPageLayout::OnInitDialog()` | [335](335-InstUsedMarkup.cpp.md) |
| 0 (0) | 8 | function `fcdlg::PartsCheckPropertyPageLayout::OnWM_COMMAND(int, int, long, long)` | [335](335-InstUsedMarkup.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::PartsCheckPropertyPageLayout::DoDataExchange(void*)` | [335](335-InstUsedMarkup.cpp.md) |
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
| 0 (0) | 38 | function `fcdlg::FCMacPropertyPage::OnKillActive()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `fcdlg::PartsCheckPropertyPageLayout::OnSetActive()` | [335](335-InstUsedMarkup.cpp.md) |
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

</details>
