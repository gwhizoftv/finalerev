# StaffSystemSpecMarkup.cpp

[Index](../SOURCE-FILES.md) · range 439 of 635 · previous: [IMDLG.CPP](438-IMDLG.CPP.md) · next: [ChordAssignMarkup.cpp](440-ChordAssignMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10074b3e0` |
| End (exclusive) | `0x10074d68c` |
| Bytes | 8,876 |
| Functions | 59 (59 names) |
| Static initializer | `__GLOBAL__sub_I_StaffSystemSpecMarkup.cpp` at `0x10074d5d4`, 184 bytes |
| Types | static initializer 1, constructor 4, method 31, operator 2, qualified function 5, C++ function 8, Objective-C method 2, library 6 |
| Linkage | hidden 52, file-local 7 |
| Main owners | `StaffSystemSpec` 23, (unqualified) 9, `MarkupFile` 5, `TEXTSTYLE` 4, `fcdlg::PlogueEngineFailError` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10074b3e0` | 220 | qualified function | hidden | `MarkupFile::GetEnigmaFile(ENIGMAFILE const&, FinUString const&, ENIGMAFILE&)` |
| `0x10074b4bc` | 88 | qualified function | hidden | `MarkupFile::GetFullPathAsPosixUTF8(ENIGMAFILE const&)` |
| `0x10074b514` | 184 | qualified function | hidden | `MarkupFile::GetUTF8Path(ENIGMAFILE const&)` |
| `0x10074b5cc` | 272 | qualified function | hidden | `MarkupFile::InitializeMarkupFolder(ENIGMAFILE&)` |
| `0x10074b6dc` | 112 | qualified function | hidden | `MarkupFile::N4MCrypt(unsigned char*, int, unsigned int)` |
| `0x10074b74c` | 68 | constructor | hidden | `TEXTSTYLE::TEXTSTYLE(TEXTSTYLE const&)` |
| `0x10074b790` | 4 | constructor | hidden | `TEXTSTYLE::TEXTSTYLE(TEXTSTYLE const&)` |
| `0x10074b794` | 68 | operator | hidden | `TEXTSTYLE::operator=(TEXTSTYLE const&)` |
| `0x10074b7d8` | 228 | C++ function | hidden | `operator==(TEXTSTYLE const&, TEXTSTYLE const&)` |
| `0x10074b8bc` | 24 | C++ function | hidden | `operator!=(TEXTSTYLE const&, TEXTSTYLE const&)` |
| `0x10074b8d4` | 44 | method | hidden | `TEXTSTYLE::InitTextStyle(ENIGMAFONT const&, ECOLOR const&)` |
| `0x10074b900` | 36 | constructor | hidden | `TEXT_BLOCK_ENVIRON::TEXT_BLOCK_ENVIRON(TEXT_BLOCK_ENVIRON const&)` |
| `0x10074b924` | 44 | operator | hidden | `TEXT_BLOCK_ENVIRON::operator=(TEXT_BLOCK_ENVIRON const&)` |
| `0x10074b950` | 60 | C++ function | hidden | `operator==(TEXT_BLOCK_ENVIRON const&, TEXT_BLOCK_ENVIRON const&)` |
| `0x10074b98c` | 24 | C++ function | hidden | `operator!=(TEXT_BLOCK_ENVIRON const&, TEXT_BLOCK_ENVIRON const&)` |
| `0x10074b9a4` | 504 | C++ function | hidden | `operator==(INSERTINFO const&, INSERTINFO const&)` |
| `0x10074bb9c` | 104 | C++ function | hidden | `operator==(TEXTSTYLE_LISTELEM const&, TEXTSTYLE_LISTELEM const&)` |
| `0x10074bc04` | 88 | method | hidden | `TEXTSTYLE_LISTELEM::Equivalent(TEXTSTYLE_LISTELEM const&, TEXTSTYLE_LISTELEM const&)` |
| `0x10074bc5c` | 96 | C++ function | hidden | `operator==(STYLERUN const&, STYLERUN const&)` |
| `0x10074bcbc` | 76 | Objective-C method | file-local | `-[RunPlogueModalsInMainEventLoop initForProblem:error:]` |
| `0x10074bd08` | 216 | Objective-C method | file-local | `-[RunPlogueModalsInMainEventLoop runDlog]` |
| `0x10074bde0` | 64 | method | hidden | `fcdlg::PlogueEngineFailError::DoModal()` |
| `0x10074be20` | 152 | C++ function | hidden | `PlogueEngineFailed(PE_STATUS)` |
| `0x10074beb8` | 24 | method | hidden | `fcdlg::PlogueEngineFailError::OnInitDialog()` |
| `0x10074bed0` | 192 | method | hidden | `fcdlg::PlogueEngineFailError::InitializeErrorString()` |
| `0x10074bf90` | 8 | method | hidden | `fcdlg::PlogueEngineFailError::OnWM_COMMAND(int, int, long, long)` |
| `0x10074bf98` | 8 | method | hidden | `fcdlg::PlogueEngineRateError::OnWM_COMMAND(int, int, long, long)` |
| `0x10074bfa0` | 888 | constructor | hidden | `StaffSystemSpecTags::StaffSystemSpecTags()` |
| `0x10074c318` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10074c3b4` | 80 | method | hidden | `StaffSystemSpecTags::GetInstance()` |
| `0x10074c404` | 68 | method | hidden | `StaffSystemSpec::GetStaffSystemSpecSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10074c448` | 56 | method | hidden | `StaffSystemSpec::SetStartMeas(StaffSystemSpec&, MarkupElement const&)` |
| `0x10074c480` | 56 | method | hidden | `StaffSystemSpec::SetEndMeas(StaffSystemSpec&, MarkupElement const&)` |
| `0x10074c4b8` | 60 | method | hidden | `StaffSystemSpec::SetHorzPercent(StaffSystemSpec&, MarkupElement const&)` |
| `0x10074c4f4` | 56 | method | hidden | `StaffSystemSpec::SetSsysPercent(StaffSystemSpec&, MarkupElement const&)` |
| `0x10074c52c` | 64 | method | hidden | `StaffSystemSpec::SetStaffHeight(StaffSystemSpec&, MarkupElement const&)` |
| `0x10074c56c` | 44 | method | hidden | `StaffSystemSpec::SetTop(StaffSystemSpec&, MarkupElement const&)` |
| `0x10074c598` | 44 | method | hidden | `StaffSystemSpec::SetLeft(StaffSystemSpec&, MarkupElement const&)` |
| `0x10074c5c4` | 44 | method | hidden | `StaffSystemSpec::SetRight(StaffSystemSpec&, MarkupElement const&)` |
| `0x10074c5f0` | 44 | method | hidden | `StaffSystemSpec::SetBottom(StaffSystemSpec&, MarkupElement const&)` |
| `0x10074c61c` | 16 | method | hidden | `StaffSystemSpec::SetNoNames(StaffSystemSpec&, MarkupElement const&)` |
| `0x10074c62c` | 16 | method | hidden | `StaffSystemSpec::SetHasStaffScaling(StaffSystemSpec&, MarkupElement const&)` |
| `0x10074c63c` | 16 | method | hidden | `StaffSystemSpec::SetPlaceEndSpaceBeforeBarline(StaffSystemSpec&, MarkupElement const&)` |
| `0x10074c64c` | 16 | method | hidden | `StaffSystemSpec::SetDoFreezeSplit(StaffSystemSpec&, MarkupElement const&)` |
| `0x10074c65c` | 16 | method | hidden | `StaffSystemSpec::SetScaleVert(StaffSystemSpec&, MarkupElement const&)` |
| `0x10074c66c` | 16 | method | hidden | `StaffSystemSpec::SetScaleContentOnly(StaffSystemSpec&, MarkupElement const&)` |
| `0x10074c67c` | 44 | method | hidden | `StaffSystemSpec::SetDistanceToPrev(StaffSystemSpec&, MarkupElement const&)` |
| `0x10074c6a8` | 44 | method | hidden | `StaffSystemSpec::SetExtraStartSystemSpace(StaffSystemSpec&, MarkupElement const&)` |
| `0x10074c6d4` | 44 | method | hidden | `StaffSystemSpec::SetExtraEndSystemSpace(StaffSystemSpec&, MarkupElement const&)` |
| `0x10074c700` | 1,620 | method | hidden | `StaffSystemSpec::CreateMarkupMap()` |
| `0x10074cd54` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSystemSpec&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(StaffSystemSpec&, MarkupElement const&)>>>::~map()` |
| `0x10074cd7c` | 412 | method | hidden | `StaffSystemSpec::CreateStaffSystemSpec(MarkupElement const&, void*)` |
| `0x10074cf18` | 88 | method | hidden | `StaffSystemSpec::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x10074cf70` | 1,160 | method | hidden | `StaffSystemSpec::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short) const` |
| `0x10074d3f8` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSystemSpec&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSystemSpec&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSystemSpec&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSystemSpec&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSystemSpec&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10074d49c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSystemSpec&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSystemSpec&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSystemSpec&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSystemSpec&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSystemSpec&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10074d508` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSystemSpec&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StaffSystemSpec&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10074d554` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10074d5d4` | 184 | static initializer | file-local | `__GLOBAL__sub_I_StaffSystemSpecMarkup.cpp` |
