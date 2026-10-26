# NoteRestOptions.cpp

[Index](../SOURCE-FILES.md) · range 573 of 635 · previous: [DRAWDTXT.CPP](572-DRAWDTXT.CPP.md) · next: [EventTrackingStrings.cpp](574-EventTrackingStrings.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10098d360` |
| End (exclusive) | `0x10098f498` |
| Bytes | 8,504 |
| Functions | 49 (49 names) |
| Static initializer | `__GLOBAL__sub_I_NoteRestOptions.cpp` at `0x10098f108`, 912 bytes |
| Types | static initializer 1, constructor 3, method 29, operator 1, C function 4, library 11 |
| Linkage | hidden 37, file-local 12 |
| Main owners | `NoteRestOptions` 26, `std::__1` 9, `FCNoteColors` 5, (unqualified) 5, `NoteRestOptionsTags` 2 |
| Cold parts at the end of the code | 5 (180 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10098d360` | 628 | constructor | hidden | `NoteRestOptionsTags::NoteRestOptionsTags()` |
| `0x10098d5d4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10098d670` | 80 | method | hidden | `NoteRestOptionsTags::GetInstance()` |
| `0x10098d6c0` | 128 | constructor | hidden | `NoteRestOptions::NoteRestOptions(NoteRestOptions const&)` |
| `0x10098d740` | 4 | constructor | hidden | `NoteRestOptions::NoteRestOptions(NoteRestOptions const&)` |
| `0x10098d744` | 108 | operator | hidden | `NoteRestOptions::operator=(NoteRestOptions const&)` |
| `0x10098d7b0` | 68 | method | hidden | `NoteRestOptions::GetNoteRestOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10098d7f4` | 12 | method | hidden | `NoteRestOptions::SetDoShapeNotes(NoteRestOptions&, MarkupElement const&)` |
| `0x10098d800` | 12 | method | hidden | `NoteRestOptions::SetDoCrossStaff(NoteRestOptions&, MarkupElement const&)` |
| `0x10098d80c` | 44 | method | hidden | `NoteRestOptions::SetDrop64thRest(NoteRestOptions&, MarkupElement const&)` |
| `0x10098d838` | 44 | method | hidden | `NoteRestOptions::SetDrop128thRest(NoteRestOptions&, MarkupElement const&)` |
| `0x10098d864` | 12 | method | hidden | `NoteRestOptions::SetScaleManualPositioning(NoteRestOptions&, MarkupElement const&)` |
| `0x10098d870` | 44 | method | hidden | `NoteRestOptions::SetDrop8thRest(NoteRestOptions&, MarkupElement const&)` |
| `0x10098d89c` | 44 | method | hidden | `NoteRestOptions::SetDrop16thRest(NoteRestOptions&, MarkupElement const&)` |
| `0x10098d8c8` | 44 | method | hidden | `NoteRestOptions::SetDrop32ndRest(NoteRestOptions&, MarkupElement const&)` |
| `0x10098d8f4` | 12 | method | hidden | `NoteRestOptions::SetDrawOutline(NoteRestOptions&, MarkupElement const&)` |
| `0x10098d900` | 44 | method | hidden | `NoteRestOptions::SetNoteColor(NoteRestOptions&, MarkupElement const&)` |
| `0x10098d92c` | 948 | method | hidden | `NoteRestOptions::CreateMarkupMap()` |
| `0x10098dce0` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteRestOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(NoteRestOptions&, MarkupElement const&)>>>::~map()` |
| `0x10098dd08` | 484 | method | hidden | `NoteRestOptions::CreateNoteRestOptions(MarkupElement const&, void*)` |
| `0x10098deec` | 144 | method | hidden | `NoteRestOptions::Load()` |
| `0x10098df7c` | 208 | method | hidden | `NoteRestOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` |
| `0x10098e04c` | 1,080 | method | hidden | `NoteRestOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x10098e484` | 488 | method | hidden | `NoteRestOptions::InitializeLibIOList() const` |
| `0x10098e66c` | 68 | method | hidden | `FCNoteColors::GetNoteColorSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10098e6b0` | 360 | method | hidden | `FCNoteColors::CreateMarkupMap()` |
| `0x10098e818` | 56 | method | hidden | `FCNoteColors::SetRawRed(FCNoteColors&, MarkupElement const&)` |
| `0x10098e850` | 56 | method | hidden | `FCNoteColors::SetRawBlue(FCNoteColors&, MarkupElement const&)` |
| `0x10098e888` | 56 | method | hidden | `FCNoteColors::SetRawGreen(FCNoteColors&, MarkupElement const&)` |
| `0x10098e8c0` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCNoteColors&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FCNoteColors&, MarkupElement const&)>>>::~map()` |
| `0x10098e8e8` | 80 | method | hidden | `NoteRestOptions::Reset()` |
| `0x10098e938` | 80 | method | hidden | `NoteRestOptions::Save() const` |
| `0x10098e988` | 140 | method | hidden | `NoteRestOptions::ReadLibRecord(LIBFILE&)` |
| `0x10098ea14` | 140 | method | hidden | `NoteRestOptions::WriteLibRecord(LIBFILE&) const` |
| `0x10098eaa0` | 332 | method | hidden | `NoteRestOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x10098ebec` | 384 | method | hidden | `NoteRestOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x10098ed6c` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x10098eda0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteRestOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteRestOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteRestOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteRestOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteRestOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10098ee44` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteRestOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteRestOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteRestOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteRestOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteRestOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10098eeb0` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteRestOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteRestOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10098eefc` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10098ef7c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCNoteColors&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCNoteColors&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCNoteColors&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCNoteColors&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCNoteColors&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10098f020` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCNoteColors&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCNoteColors&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCNoteColors&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCNoteColors&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCNoteColors&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10098f08c` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCNoteColors&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCNoteColors&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10098f0d8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10098f0e8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10098f0f8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10098f100` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10098f108` | 912 | static initializer | file-local | `__GLOBAL__sub_I_NoteRestOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1dcb4` | 36 | cold clone | file-local | `NoteRestOptions::CreateNoteRestOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x10098dd08` |
| `0x100b1dcd8` | 36 | cold clone | file-local | `NoteRestOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x10098df7c` |
| `0x100b1dcfc` | 36 | cold clone | file-local | `NoteRestOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x10098df7c` |
| `0x100b1dd20` | 36 | cold clone | file-local | `NoteRestOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x10098eaa0` |
| `0x100b1dd44` | 36 | cold clone | file-local | `NoteRestOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x10098ebec` |
