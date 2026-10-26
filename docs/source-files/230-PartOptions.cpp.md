# PartOptions.cpp

[Index](../SOURCE-FILES.md) · range 230 of 635 · previous: [HPOptionsMarkup.cpp](229-HPOptionsMarkup.cpp.md) · next: [NoteShapesListMarkup.cpp](231-NoteShapesListMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100403488` |
| End (exclusive) | `0x100404394` |
| Bytes | 3,852 |
| Functions | 33 (33 names) |
| Static initializer | `__GLOBAL__sub_I_PartOptions.cpp` at `0x1004042dc`, 184 bytes |
| Types | static initializer 1, constructor 1, method 21, C function 4, library 6 |
| Linkage | hidden 24, file-local 9 |
| Main owners | `PartOptions` 20, (unqualified) 5, `std::__1` 4, `PartOptionsTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 4 (144 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100403488` | 192 | constructor | hidden | `PartOptionsTags::PartOptionsTags()` |
| `0x100403548` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1004035e4` | 80 | method | hidden | `PartOptionsTags::GetInstance()` |
| `0x100403634` | 68 | method | hidden | `PartOptions::Load()` |
| `0x100403678` | 88 | method | hidden | `PartOptions::Reset()` |
| `0x1004036d0` | 76 | method | hidden | `PartOptions::Save() const` |
| `0x10040371c` | 248 | method | hidden | `PartOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x100403814` | 304 | method | hidden | `PartOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x100403944` | 16 | method | hidden | `PartOptions::GetPartExtractMode() const` |
| `0x100403954` | 20 | method | hidden | `PartOptions::SetPartExtractMode(PartExtractMode)` |
| `0x100403968` | 16 | method | hidden | `PartOptions::PartExtractModeToIUList(PartExtractMode)` |
| `0x100403978` | 108 | method | hidden | `PartOptions::GetViewStyleIUlist(ViewStyle const&) const` |
| `0x1004039e4` | 92 | method | hidden | `PartOptions::GetCurrentViewStyleIUlist() const` |
| `0x100403a40` | 20 | method | hidden | `PartOptions::ExistPartOptionsPart(short)` |
| `0x100403a54` | 68 | method | hidden | `PartOptions::GetPartOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100403a98` | 12 | method | hidden | `PartOptions::SetShowTransposed(PartOptions&, MarkupElement const&)` |
| `0x100403aa4` | 44 | method | hidden | `PartOptions::SetScrollViewStyleIUList(PartOptions&, MarkupElement const&)` |
| `0x100403ad0` | 44 | method | hidden | `PartOptions::SetStudioViewStyleIUList(PartOptions&, MarkupElement const&)` |
| `0x100403afc` | 44 | method | hidden | `PartOptions::SetPageViewStyleIUList(PartOptions&, MarkupElement const&)` |
| `0x100403b28` | 444 | method | hidden | `PartOptions::CreateMarkupMap()` |
| `0x100403ce4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PartOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(PartOptions&, MarkupElement const&)>>>::~map()` |
| `0x100403d0c` | 412 | method | hidden | `PartOptions::CreatePartOptions(MarkupElement const&, void*)` |
| `0x100403ea8` | 100 | method | hidden | `PartOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x100403f0c` | 452 | method | hidden | `PartOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short) const` |
| `0x1004040d0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PartOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PartOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PartOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PartOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PartOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100404174` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PartOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PartOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PartOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PartOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PartOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1004041e0` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PartOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PartOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10040422c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1004042ac` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1004042bc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1004042cc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1004042d4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1004042dc` | 184 | static initializer | file-local | `__GLOBAL__sub_I_PartOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0f970` | 36 | cold clone | file-local | `PartOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x10040371c` |
| `0x100b0f994` | 36 | cold clone | file-local | `PartOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x100403814` |
| `0x100b0f9b8` | 36 | cold clone | file-local | `PartOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.2)`<br>part of `0x100403814` |
| `0x100b0f9dc` | 36 | cold clone | file-local | `PartOptions::CreatePartOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x100403d0c` |
