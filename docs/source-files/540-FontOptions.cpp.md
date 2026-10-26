# FontOptions.cpp

[Index](../SOURCE-FILES.md) · range 540 of 635 · previous: [NEXTPLME.CPP](539-NEXTPLME.CPP.md) · next: [SmartShapeMarkup.cpp](541-SmartShapeMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1008d2b78` |
| End (exclusive) | `0x1008d5044` |
| Bytes | 9,420 |
| Functions | 35 (35 names) |
| Static initializer | `__GLOBAL__sub_I_FontOptions.cpp` at `0x1008d4598`, 2,732 bytes |
| Types | static initializer 1, constructor 1, method 17, operator 1, qualified function 1, C function 4, library 10 |
| Linkage | hidden 24, file-local 11 |
| Main owners | `FontOptions` 17, (unqualified) 5, `std::__1` 4, `FontIdxMarkup` 2, `std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, EFONTIDX>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, EFONTIDX>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, EFONTIDX>>>` 2 |
| Cold parts at the end of the code | 6 (216 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1008d2b78` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1008d2c14` | 88 | qualified function | hidden | `FontOptionsTags::GetInstance()` |
| `0x1008d2c6c` | 2,048 | method | hidden | `FontIdxMarkup::CreateMarkupMap()` |
| `0x1008d346c` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, EFONTIDX, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, EFONTIDX>>>::~map()` |
| `0x1008d3494` | 600 | method | hidden | `FontIdxMarkup::GetMarkupTextFromFontIdx(EFONTIDX, bool)` |
| `0x1008d36ec` | 68 | method | hidden | `FontOptions::GetFontOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1008d3730` | 92 | constructor | hidden | `FontOptions::FontOptions(FontOptions const&)` |
| `0x1008d378c` | 52 | operator | hidden | `FontOptions::operator=(FontOptions const&)` |
| `0x1008d37c0` | 60 | method | hidden | `FontOptions::Load()` |
| `0x1008d37fc` | 152 | method | hidden | `FontOptions::LoadFont(EFONTIDX)` |
| `0x1008d3894` | 108 | method | hidden | `FontOptions::Save() const` |
| `0x1008d3900` | 28 | method | hidden | `FontOptions::SaveFont(EFONTIDX) const` |
| `0x1008d391c` | 124 | method | hidden | `FontOptions::Reset()` |
| `0x1008d3998` | 116 | method | hidden | `FontOptions::SetFont(FontOptions&, MarkupElement const&)` |
| `0x1008d3a0c` | 180 | method | hidden | `FontOptions::CreateMarkupMap()` |
| `0x1008d3ac0` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FontOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FontOptions&, MarkupElement const&)>>>::~map()` |
| `0x1008d3ae8` | 532 | method | hidden | `FontOptions::CreateFontOptions(MarkupElement const&, void*)` |
| `0x1008d3cfc` | 384 | method | hidden | `FontOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x1008d3e7c` | 208 | method | hidden | `FontOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` |
| `0x1008d3f4c` | 204 | method | hidden | `FontOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x1008d4018` | 336 | method | hidden | `FontOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x1008d4168` | 136 | method | hidden | `FontOptions::LoadEnigmaFontList(ENIGMAFONT*, int)` |
| `0x1008d41f0` | 64 | method | hidden | `FontOptions::SaveEnigmaFontList(ENIGMAFONT const*, int)` |
| `0x1008d4230` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, EFONTIDX>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, EFONTIDX>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, EFONTIDX>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, EFONTIDX>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, EFONTIDX>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1008d42d4` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, EFONTIDX>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, EFONTIDX>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, EFONTIDX>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, EFONTIDX>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, EFONTIDX>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1008d4340` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, EFONTIDX>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, EFONTIDX>, void*>>>>::~unique_ptr()` |
| `0x1008d438c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1008d440c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FontOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FontOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FontOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FontOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FontOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1008d44b0` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FontOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FontOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FontOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FontOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FontOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1008d451c` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FontOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FontOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1008d4568` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1008d4578` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1008d4588` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1008d4590` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1008d4598` | 2,732 | static initializer | file-local | `__GLOBAL__sub_I_FontOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1bff8` | 36 | cold clone | file-local | `FontOptions::CreateFontOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x1008d3ae8` |
| `0x100b1c01c` | 36 | cold clone | file-local | `FontOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x1008d3e7c` |
| `0x100b1c040` | 36 | cold clone | file-local | `FontOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x1008d3e7c` |
| `0x100b1c064` | 36 | cold clone | file-local | `FontOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x1008d3f4c` |
| `0x100b1c088` | 36 | cold clone | file-local | `FontOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x1008d4018` |
| `0x100b1c0ac` | 36 | cold clone | file-local | `FontOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.2)`<br>part of `0x1008d4018` |
