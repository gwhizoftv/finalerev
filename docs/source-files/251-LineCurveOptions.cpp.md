# LineCurveOptions.cpp

[Index](../SOURCE-FILES.md) · range 251 of 635 · previous: [DocumentFontContext.cpp](250-DocumentFontContext.cpp.md) · next: [ClickGenerator.cpp](252-ClickGenerator.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100442030` |
| End (exclusive) | `0x100444008` |
| Bytes | 8,152 |
| Functions | 43 (43 names) |
| Static initializer | `__GLOBAL__sub_I_LineCurveOptions.cpp` at `0x100443d04`, 772 bytes |
| Types | static initializer 1, constructor 3, method 27, operator 1, C function 4, library 7 |
| Linkage | hidden 33, file-local 10 |
| Main owners | `LineCurveOptions` 29, `std::__1` 5, (unqualified) 5, `LineCurveOptionsTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 5 (180 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100442030` | 68 | method | hidden | `LineCurveOptions::GetLineCurveOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100442074` | 628 | constructor | hidden | `LineCurveOptionsTags::LineCurveOptionsTags()` |
| `0x1004422e8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100442384` | 80 | method | hidden | `LineCurveOptionsTags::GetInstance()` |
| `0x1004423d4` | 220 | constructor | hidden | `LineCurveOptions::LineCurveOptions(LineCurveOptions const&)` |
| `0x1004424b0` | 4 | constructor | hidden | `LineCurveOptions::LineCurveOptions(LineCurveOptions const&)` |
| `0x1004424b4` | 212 | operator | hidden | `LineCurveOptions::operator=(LineCurveOptions const&)` |
| `0x100442588` | 72 | method | hidden | `LineCurveOptions::Load()` |
| `0x1004425d0` | 184 | method | hidden | `LineCurveOptions::Reset()` |
| `0x100442688` | 80 | method | hidden | `LineCurveOptions::Save() const` |
| `0x1004426d8` | 504 | method | hidden | `LineCurveOptions::InitializeLibIOList() const` |
| `0x1004428d0` | 140 | method | hidden | `LineCurveOptions::ReadLibRecord(LIBFILE&)` |
| `0x10044295c` | 140 | method | hidden | `LineCurveOptions::WriteLibRecord(LIBFILE&) const` |
| `0x1004429e8` | 360 | method | hidden | `LineCurveOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x100442b50` | 464 | method | hidden | `LineCurveOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x100442d20` | 44 | method | hidden | `LineCurveOptions::SetRestLegerFrontLength(LineCurveOptions&, MarkupElement const&)` |
| `0x100442d4c` | 44 | method | hidden | `LineCurveOptions::SetRestLegerBackLength(LineCurveOptions&, MarkupElement const&)` |
| `0x100442d78` | 80 | method | hidden | `LineCurveOptions::SetBezierStep(LineCurveOptions&, MarkupElement const&)` |
| `0x100442dc8` | 44 | method | hidden | `LineCurveOptions::SetEnclosureWidth(LineCurveOptions&, MarkupElement const&)` |
| `0x100442df4` | 12 | method | hidden | `LineCurveOptions::SetRoundEnclosureCorners(LineCurveOptions&, MarkupElement const&)` |
| `0x100442e00` | 44 | method | hidden | `LineCurveOptions::SetEnclosureCornerRadius(LineCurveOptions&, MarkupElement const&)` |
| `0x100442e2c` | 44 | method | hidden | `LineCurveOptions::SetStaffLineWidth(LineCurveOptions&, MarkupElement const&)` |
| `0x100442e58` | 44 | method | hidden | `LineCurveOptions::SetLegerLineWidth(LineCurveOptions&, MarkupElement const&)` |
| `0x100442e84` | 44 | method | hidden | `LineCurveOptions::SetLegerFrontLength(LineCurveOptions&, MarkupElement const&)` |
| `0x100442eb0` | 44 | method | hidden | `LineCurveOptions::SetLegerBackLength(LineCurveOptions&, MarkupElement const&)` |
| `0x100442edc` | 76 | method | hidden | `LineCurveOptions::SetUlDepthPoints(LineCurveOptions&, MarkupElement const&)` |
| `0x100442f28` | 76 | method | hidden | `LineCurveOptions::SetUlWidthPoints(LineCurveOptions&, MarkupElement const&)` |
| `0x100442f74` | 76 | method | hidden | `LineCurveOptions::SetPathSlurTipWidth(LineCurveOptions&, MarkupElement const&)` |
| `0x100442fc0` | 1,200 | method | hidden | `LineCurveOptions::CreateMarkupMap()` |
| `0x100443470` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LineCurveOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(LineCurveOptions&, MarkupElement const&)>>>::~map()` |
| `0x100443498` | 460 | method | hidden | `LineCurveOptions::CreateLineCurveOptions(MarkupElement const&, void*)` |
| `0x100443664` | 208 | method | hidden | `LineCurveOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` |
| `0x100443734` | 912 | method | hidden | `LineCurveOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x100443ac4` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x100443af8` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LineCurveOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LineCurveOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LineCurveOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LineCurveOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LineCurveOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100443b9c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LineCurveOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LineCurveOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LineCurveOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LineCurveOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LineCurveOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100443c08` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LineCurveOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LineCurveOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100443c54` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100443cd4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100443ce4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100443cf4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100443cfc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100443d04` | 772 | static initializer | file-local | `__GLOBAL__sub_I_LineCurveOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b10508` | 36 | cold clone | file-local | `LineCurveOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x1004429e8` |
| `0x100b1052c` | 36 | cold clone | file-local | `LineCurveOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x100442b50` |
| `0x100b10550` | 36 | cold clone | file-local | `LineCurveOptions::CreateLineCurveOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x100443498` |
| `0x100b10574` | 36 | cold clone | file-local | `LineCurveOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x100443664` |
| `0x100b10598` | 36 | cold clone | file-local | `LineCurveOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x100443664` |
