# ExtractPartOptions.cpp

[Index](../SOURCE-FILES.md) · range 109 of 635 · previous: [AlternateNotationOptions.cpp](108-AlternateNotationOptions.cpp.md) · next: [EXDLG.CPP](110-EXDLG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1001e61d8` |
| End (exclusive) | `0x1001e7304` |
| Bytes | 4,396 |
| Functions | 31 (31 names) |
| Static initializer | `__GLOBAL__sub_I_ExtractPartOptions.cpp` at `0x1001e7024`, 736 bytes |
| Types | static initializer 1, constructor 2, method 16, operator 1, C function 4, library 7 |
| Linkage | hidden 21, file-local 10 |
| Main owners | `ExtractPartOptions` 17, `std::__1` 5, (unqualified) 5, `ExtractPartOptionsTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 6 (216 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1001e61d8` | 88 | constructor | hidden | `ExtractPartOptionsTags::ExtractPartOptionsTags()` |
| `0x1001e6230` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1001e62cc` | 80 | method | hidden | `ExtractPartOptionsTags::GetInstance()` |
| `0x1001e631c` | 44 | constructor | hidden | `ExtractPartOptions::ExtractPartOptions(ExtractPartOptions const&)` |
| `0x1001e6348` | 36 | operator | hidden | `ExtractPartOptions::operator=(ExtractPartOptions const&)` |
| `0x1001e636c` | 68 | method | hidden | `ExtractPartOptions::GetExtractPartOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1001e63b0` | 12 | method | hidden | `ExtractPartOptions::SetAskForFileName(ExtractPartOptions&, MarkupElement const&)` |
| `0x1001e63bc` | 12 | method | hidden | `ExtractPartOptions::SetOpenPart(ExtractPartOptions&, MarkupElement const&)` |
| `0x1001e63c8` | 68 | method | hidden | `ExtractPartOptions::Load()` |
| `0x1001e640c` | 84 | method | hidden | `ExtractPartOptions::Reset()` |
| `0x1001e6460` | 76 | method | hidden | `ExtractPartOptions::Save() const` |
| `0x1001e64ac` | 240 | method | hidden | `ExtractPartOptions::InitializeLibIOList() const` |
| `0x1001e659c` | 140 | method | hidden | `ExtractPartOptions::ReadLibRecord(LIBFILE&)` |
| `0x1001e6628` | 140 | method | hidden | `ExtractPartOptions::WriteLibRecord(LIBFILE&) const` |
| `0x1001e66b4` | 236 | method | hidden | `ExtractPartOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x1001e67a0` | 296 | method | hidden | `ExtractPartOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x1001e68c8` | 276 | method | hidden | `ExtractPartOptions::CreateMarkupMap()` |
| `0x1001e69dc` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ExtractPartOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(ExtractPartOptions&, MarkupElement const&)>>>::~map()` |
| `0x1001e6a04` | 476 | method | hidden | `ExtractPartOptions::CreateExtractPartOptions(MarkupElement const&, void*)` |
| `0x1001e6be0` | 208 | method | hidden | `ExtractPartOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` |
| `0x1001e6cb0` | 308 | method | hidden | `ExtractPartOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x1001e6de4` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x1001e6e18` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ExtractPartOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ExtractPartOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ExtractPartOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ExtractPartOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ExtractPartOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1001e6ebc` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ExtractPartOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ExtractPartOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ExtractPartOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ExtractPartOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ExtractPartOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1001e6f28` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ExtractPartOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ExtractPartOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1001e6f74` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1001e6ff4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1001e7004` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1001e7014` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1001e701c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1001e7024` | 736 | static initializer | file-local | `__GLOBAL__sub_I_ExtractPartOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0a444` | 36 | cold clone | file-local | `ExtractPartOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x1001e66b4` |
| `0x100b0a468` | 36 | cold clone | file-local | `ExtractPartOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x1001e67a0` |
| `0x100b0a48c` | 36 | cold clone | file-local | `ExtractPartOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.2)`<br>part of `0x1001e67a0` |
| `0x100b0a4b0` | 36 | cold clone | file-local | `ExtractPartOptions::CreateExtractPartOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x1001e6a04` |
| `0x100b0a4d4` | 36 | cold clone | file-local | `ExtractPartOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x1001e6be0` |
| `0x100b0a4f8` | 36 | cold clone | file-local | `ExtractPartOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x1001e6be0` |
