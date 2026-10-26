# ScoreManagerOptions.cpp

[Index](../SOURCE-FILES.md) · range 323 of 635 · previous: [UniversalInstrument.cpp](322-UniversalInstrument.cpp.md) · next: [EnigmaFileHeaderMarkup.cpp](324-EnigmaFileHeaderMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005a52f8` |
| End (exclusive) | `0x1005a627c` |
| Bytes | 3,972 |
| Functions | 28 (28 names) |
| Static initializer | `__GLOBAL__sub_I_ScoreManagerOptions.cpp` at `0x1005a5f9c`, 736 bytes |
| Types | static initializer 1, constructor 1, method 14, qualified function 1, C function 4, library 7 |
| Linkage | hidden 18, file-local 10 |
| Main owners | `ScoreManagerOptions` 15, `std::__1` 5, (unqualified) 5, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `ScoreManagerOptionsTags` 1 |
| Cold parts at the end of the code | 6 (216 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1005a52f8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1005a5394` | 88 | qualified function | hidden | `ScoreManagerOptionsTags::GetInstance()` |
| `0x1005a53ec` | 12 | constructor | hidden | `ScoreManagerOptions::ScoreManagerOptions()` |
| `0x1005a53f8` | 72 | method | hidden | `ScoreManagerOptions::Load()` |
| `0x1005a5440` | 84 | method | hidden | `ScoreManagerOptions::Reset()` |
| `0x1005a5494` | 80 | method | hidden | `ScoreManagerOptions::Save() const` |
| `0x1005a54e4` | 68 | method | hidden | `ScoreManagerOptions::GetScoreManagerOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1005a5528` | 44 | method | hidden | `ScoreManagerOptions::SetScoreOrder(ScoreManagerOptions&, MarkupElement const&)` |
| `0x1005a5554` | 180 | method | hidden | `ScoreManagerOptions::CreateMarkupMap()` |
| `0x1005a5608` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ScoreManagerOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(ScoreManagerOptions&, MarkupElement const&)>>>::~map()` |
| `0x1005a5630` | 460 | method | hidden | `ScoreManagerOptions::CreateScoreManagerOptions(MarkupElement const&, void*)` |
| `0x1005a57fc` | 208 | method | hidden | `ScoreManagerOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` |
| `0x1005a58cc` | 236 | method | hidden | `ScoreManagerOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x1005a59b8` | 160 | method | hidden | `ScoreManagerOptions::InitializeLibIOList() const` |
| `0x1005a5a58` | 140 | method | hidden | `ScoreManagerOptions::ReadLibRecord(LIBFILE&)` |
| `0x1005a5ae4` | 140 | method | hidden | `ScoreManagerOptions::WriteLibRecord(LIBFILE&) const` |
| `0x1005a5b70` | 216 | method | hidden | `ScoreManagerOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x1005a5c48` | 276 | method | hidden | `ScoreManagerOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x1005a5d5c` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x1005a5d90` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ScoreManagerOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ScoreManagerOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ScoreManagerOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ScoreManagerOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ScoreManagerOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1005a5e34` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ScoreManagerOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ScoreManagerOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ScoreManagerOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ScoreManagerOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ScoreManagerOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1005a5ea0` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ScoreManagerOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ScoreManagerOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1005a5eec` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1005a5f6c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1005a5f7c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1005a5f8c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1005a5f94` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1005a5f9c` | 736 | static initializer | file-local | `__GLOBAL__sub_I_ScoreManagerOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b13950` | 36 | cold clone | file-local | `ScoreManagerOptions::CreateScoreManagerOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x1005a5630` |
| `0x100b13974` | 36 | cold clone | file-local | `ScoreManagerOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x1005a57fc` |
| `0x100b13998` | 36 | cold clone | file-local | `ScoreManagerOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x1005a57fc` |
| `0x100b139bc` | 36 | cold clone | file-local | `ScoreManagerOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x1005a5b70` |
| `0x100b139e0` | 36 | cold clone | file-local | `ScoreManagerOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x1005a5c48` |
| `0x100b13a04` | 36 | cold clone | file-local | `ScoreManagerOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.2)`<br>part of `0x1005a5c48` |
