# RepeatOptions.cpp

[Index](../SOURCE-FILES.md) · range 219 of 635 · previous: [SPFRAME.CPP](218-SPFRAME.CPP.md) · next: [TextRepeatAssignMarkup.cpp](220-TextRepeatAssignMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1003c3bb4` |
| End (exclusive) | `0x1003c820c` |
| Bytes | 18,008 |
| Functions | 77 (77 names) |
| Static initializer | `__GLOBAL__sub_I_RepeatOptions.cpp` at `0x1003c7ca4`, 1,384 bytes |
| Types | static initializer 1, constructor 3, method 44, operator 1, C function 4, template instantiation 2, library 22 |
| Linkage | hidden 62, file-local 15 |
| Main owners | `RepeatOptions` 42, `std::__1` 5, (unqualified) 5, `std::__1::__tree<std::__1::__value_type<FinString, TRepeatBackToBackStyle>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, TRepeatBackToBackStyle>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, TRepeatBackToBackStyle>>>` 4, `std::__1::__tree<std::__1::__value_type<FinString, TRepeatWingStyle>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, TRepeatWingStyle>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, TRepeatWingStyle>>>` 4 |
| Cold parts at the end of the code | 8 (256 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1003c3bb4` | 1,252 | constructor | hidden | `RepeatOptionsTags::RepeatOptionsTags()` |
| `0x1003c4098` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1003c4134` | 80 | method | hidden | `RepeatOptionsTags::GetInstance()` |
| `0x1003c4184` | 200 | method | hidden | `RepeatBackToBackStyleMarkup::CreateMarkupMap()` |
| `0x1003c424c` | 40 | library | file-local | `std::__1::map<FinString, TRepeatBackToBackStyle, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, TRepeatBackToBackStyle>>>::~map()` |
| `0x1003c4274` | 328 | template instantiation | hidden | `TRepeatBackToBackStyle const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, TRepeatBackToBackStyle, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, TRepeatBackToBackStyle>>>, TRepeatBackToBackStyle, FinString>(std::__1::map<FinString, TRepeatBackToBackStyle, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, TRepeatBackToBackStyle>>> const&, TRepeatBackToBackStyle const&, FinString const&)` |
| `0x1003c43bc` | 76 | method | hidden | `RepeatBackToBackStyleMarkup::GetMarkupTextFromRepeatBackToBackStyle(TRepeatBackToBackStyle, bool)` |
| `0x1003c4408` | 244 | method | hidden | `RepeatWingStyleMarkup::CreateMarkupMap()` |
| `0x1003c44fc` | 40 | library | file-local | `std::__1::map<FinString, TRepeatWingStyle, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, TRepeatWingStyle>>>::~map()` |
| `0x1003c4524` | 328 | template instantiation | hidden | `TRepeatWingStyle const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, TRepeatWingStyle, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, TRepeatWingStyle>>>, TRepeatWingStyle, FinString>(std::__1::map<FinString, TRepeatWingStyle, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, TRepeatWingStyle>>> const&, TRepeatWingStyle const&, FinString const&)` |
| `0x1003c466c` | 104 | method | hidden | `RepeatWingStyleMarkup::GetMarkupTextFromRepeatWingStyle(TRepeatWingStyle, bool)` |
| `0x1003c46d4` | 196 | constructor | hidden | `RepeatOptions::RepeatOptions(RepeatOptions const&)` |
| `0x1003c4798` | 60 | method | hidden | `RepeatOptions::SetMaxPasses(short)` |
| `0x1003c47d4` | 4 | constructor | hidden | `RepeatOptions::RepeatOptions(RepeatOptions const&)` |
| `0x1003c47d8` | 180 | operator | hidden | `RepeatOptions::operator=(RepeatOptions const&)` |
| `0x1003c488c` | 72 | method | hidden | `RepeatOptions::Load()` |
| `0x1003c48d4` | 164 | method | hidden | `RepeatOptions::Reset()` |
| `0x1003c4978` | 80 | method | hidden | `RepeatOptions::Save() const` |
| `0x1003c49c8` | 768 | method | hidden | `RepeatOptions::InitializeLibIOList() const` |
| `0x1003c4cc8` | 440 | method | hidden | `RepeatOptions::ReadLibRecord(LIBFILE&)` |
| `0x1003c4e80` | 204 | method | hidden | `RepeatOptions::WriteLibRecord(LIBFILE&) const` |
| `0x1003c4f4c` | 332 | method | hidden | `RepeatOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x1003c5098` | 408 | method | hidden | `RepeatOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x1003c5230` | 68 | method | hidden | `RepeatOptions::GetRepeatOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1003c5274` | 44 | method | hidden | `RepeatOptions::SetBracketHeight(RepeatOptions&, MarkupElement const&)` |
| `0x1003c52a0` | 72 | method | hidden | `RepeatOptions::SetMaxPasses(RepeatOptions&, MarkupElement const&)` |
| `0x1003c52e8` | 12 | method | hidden | `RepeatOptions::SetAddPeriod(RepeatOptions&, MarkupElement const&)` |
| `0x1003c52f4` | 44 | method | hidden | `RepeatOptions::SetThickLineWidth(RepeatOptions&, MarkupElement const&)` |
| `0x1003c5320` | 44 | method | hidden | `RepeatOptions::SetThinLineWidth(RepeatOptions&, MarkupElement const&)` |
| `0x1003c534c` | 44 | method | hidden | `RepeatOptions::SetLineSpace(RepeatOptions&, MarkupElement const&)` |
| `0x1003c5378` | 112 | method | hidden | `RepeatOptions::SetBackToBackStyle(RepeatOptions&, MarkupElement const&)` |
| `0x1003c53e8` | 44 | method | hidden | `RepeatOptions::SetForwardDotHPos(RepeatOptions&, MarkupElement const&)` |
| `0x1003c5414` | 44 | method | hidden | `RepeatOptions::SetBackwardDotHPos(RepeatOptions&, MarkupElement const&)` |
| `0x1003c5440` | 44 | method | hidden | `RepeatOptions::SetUpperDotVPos(RepeatOptions&, MarkupElement const&)` |
| `0x1003c546c` | 44 | method | hidden | `RepeatOptions::SetLowerDotVPos(RepeatOptions&, MarkupElement const&)` |
| `0x1003c5498` | 112 | method | hidden | `RepeatOptions::SetWingStyle(RepeatOptions&, MarkupElement const&)` |
| `0x1003c5508` | 44 | method | hidden | `RepeatOptions::SetAfterClefSpace(RepeatOptions&, MarkupElement const&)` |
| `0x1003c5534` | 44 | method | hidden | `RepeatOptions::SetAfterKeySpace(RepeatOptions&, MarkupElement const&)` |
| `0x1003c5560` | 44 | method | hidden | `RepeatOptions::SetAfterTimeSpace(RepeatOptions&, MarkupElement const&)` |
| `0x1003c558c` | 44 | method | hidden | `RepeatOptions::SetBracketHookLen(RepeatOptions&, MarkupElement const&)` |
| `0x1003c55b8` | 44 | method | hidden | `RepeatOptions::SetBracketLineWidth(RepeatOptions&, MarkupElement const&)` |
| `0x1003c55e4` | 44 | method | hidden | `RepeatOptions::SetBracketStartInset(RepeatOptions&, MarkupElement const&)` |
| `0x1003c5610` | 44 | method | hidden | `RepeatOptions::SetBracketEndInset(RepeatOptions&, MarkupElement const&)` |
| `0x1003c563c` | 44 | method | hidden | `RepeatOptions::SetBracketTextHPos(RepeatOptions&, MarkupElement const&)` |
| `0x1003c5668` | 44 | method | hidden | `RepeatOptions::SetBracketTextVPos(RepeatOptions&, MarkupElement const&)` |
| `0x1003c5694` | 44 | method | hidden | `RepeatOptions::SetBracketEndHookLen(RepeatOptions&, MarkupElement const&)` |
| `0x1003c56c0` | 12 | method | hidden | `RepeatOptions::SetBracketEndAnchorThinLine(RepeatOptions&, MarkupElement const&)` |
| `0x1003c56cc` | 12 | method | hidden | `RepeatOptions::SetShowOnTopStaffOnly(RepeatOptions&, MarkupElement const&)` |
| `0x1003c56d8` | 44 | method | hidden | `RepeatOptions::SetShowOnStaffListNumber(RepeatOptions&, MarkupElement const&)` |
| `0x1003c5704` | 2,208 | method | hidden | `RepeatOptions::CreateMarkupMap()` |
| `0x1003c5fa4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(RepeatOptions&, MarkupElement const&)>>>::~map()` |
| `0x1003c5fcc` | 512 | method | hidden | `RepeatOptions::CreateRepeatOptions(MarkupElement const&, void*)` |
| `0x1003c61cc` | 208 | method | hidden | `RepeatOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` |
| `0x1003c629c` | 1,596 | method | hidden | `RepeatOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x1003c68d8` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x1003c690c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, TRepeatBackToBackStyle>, std::__1::__tree_node<std::__1::__value_type<FinString, TRepeatBackToBackStyle>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, TRepeatBackToBackStyle>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, TRepeatBackToBackStyle>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, TRepeatBackToBackStyle>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1003c69b0` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, TRepeatBackToBackStyle>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, TRepeatBackToBackStyle>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, TRepeatBackToBackStyle>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x1003c6d2c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, TRepeatBackToBackStyle>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, TRepeatBackToBackStyle>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, TRepeatBackToBackStyle>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, TRepeatBackToBackStyle>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, TRepeatBackToBackStyle>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1003c6d98` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, TRepeatBackToBackStyle>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, TRepeatBackToBackStyle>, void*>>>>::~unique_ptr()` |
| `0x1003c6ddc` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, TRepeatBackToBackStyle>, std::__1::__tree_node<std::__1::__value_type<FinString, TRepeatBackToBackStyle>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, TRepeatBackToBackStyle>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, TRepeatBackToBackStyle>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, TRepeatBackToBackStyle>>>::find<FinString>(FinString const&) const` |
| `0x1003c7134` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1003c71b4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, TRepeatWingStyle>, std::__1::__tree_node<std::__1::__value_type<FinString, TRepeatWingStyle>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, TRepeatWingStyle>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, TRepeatWingStyle>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, TRepeatWingStyle>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1003c7258` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, TRepeatWingStyle>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, TRepeatWingStyle>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, TRepeatWingStyle>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x1003c75d4` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, TRepeatWingStyle>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, TRepeatWingStyle>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, TRepeatWingStyle>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, TRepeatWingStyle>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, TRepeatWingStyle>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1003c7640` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, TRepeatWingStyle>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, TRepeatWingStyle>, void*>>>>::~unique_ptr()` |
| `0x1003c7684` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, TRepeatWingStyle>, std::__1::__tree_node<std::__1::__value_type<FinString, TRepeatWingStyle>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, TRepeatWingStyle>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, TRepeatWingStyle>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, TRepeatWingStyle>>>::find<FinString>(FinString const&) const` |
| `0x1003c79dc` | 96 | library | file-local | `void std::__1::allocator_traits<std::__1::allocator<std::__1::__list_node<LibIOItem, void*>>>::construct<LibIOItem, LibIOItem const&, void>(std::__1::allocator<std::__1::__list_node<LibIOItem, void*>>&, LibIOItem*, LibIOItem const&)` |
| `0x1003c7a3c` | 108 | library | hidden | `std::__1::list<LibIOItem, std::__1::allocator<LibIOItem>>::list(std::__1::list<LibIOItem, std::__1::allocator<LibIOItem>> const&)` |
| `0x1003c7aa8` | 112 | library | hidden | `std::__1::list<LibIOItem, std::__1::allocator<LibIOItem>>::push_back(LibIOItem const&)` |
| `0x1003c7b18` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1003c7bbc` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1003c7c28` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1003c7c74` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1003c7c84` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1003c7c94` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1003c7c9c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1003c7ca4` | 1,384 | static initializer | file-local | `__GLOBAL__sub_I_RepeatOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0f044` | 36 | cold clone | file-local | `RepeatOptions::ReadLibRecord(LIBFILE&) (.cold.1)`<br>part of `0x1003c4cc8` |
| `0x100b0f068` | 36 | cold clone | file-local | `RepeatOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x1003c4f4c` |
| `0x100b0f08c` | 36 | cold clone | file-local | `RepeatOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x1003c5098` |
| `0x100b0f0b0` | 36 | cold clone | file-local | `RepeatOptions::CreateRepeatOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x1003c5fcc` |
| `0x100b0f0d4` | 36 | cold clone | file-local | `RepeatOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x1003c61cc` |
| `0x100b0f0f8` | 36 | cold clone | file-local | `RepeatOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x1003c61cc` |
| `0x100b0f11c` | 20 | cold clone | file-local | `void std::__1::allocator_traits<std::__1::allocator<std::__1::__list_node<LibIOItem, void*>>>::construct<LibIOItem, LibIOItem const&, void>(std::__1::allocator<std::__1::__list_node<LibIOItem, void*>>&, LibIOItem*, LibIOItem const&) (.cold.1)`<br>part of `0x1003c79dc` |
| `0x100b25058` | 20 | cold clone | file-local | `void std::__1::allocator_traits<std::__1::allocator<std::__1::__list_node<LibIOItem, void*>>>::construct<LibIOItem, LibIOItem const&, void>(std::__1::allocator<std::__1::__list_node<LibIOItem, void*>>&, LibIOItem*, LibIOItem const&) (.cold.1)`<br>part of `0x1003c79dc` |
