# AccidentalOptions.cpp

[Index](../SOURCE-FILES.md) · range 284 of 635 · previous: [EDLGController.mm](283-EDLGController.mm.md) · next: [CONVERT.CPP](285-CONVERT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1004d5ac0` |
| End (exclusive) | `0x1004d6f3c` |
| Bytes | 5,244 |
| Functions | 32 (32 names) |
| Static initializer | `__GLOBAL__sub_I_AccidentalOptions.cpp` at `0x1004d6c5c`, 736 bytes |
| Types | static initializer 1, constructor 2, method 20, operator 1, C function 4, library 4 |
| Linkage | hidden 23, file-local 9 |
| Main owners | `AccidentalOptions` 21, (unqualified) 5, `AccidentalOptionsTags` 2, `std::__1` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 6 (216 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1004d5ac0` | 288 | constructor | hidden | `AccidentalOptionsTags::AccidentalOptionsTags()` |
| `0x1004d5be0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1004d5c7c` | 80 | method | hidden | `AccidentalOptionsTags::GetInstance()` |
| `0x1004d5ccc` | 68 | constructor | hidden | `AccidentalOptions::AccidentalOptions(AccidentalOptions const&)` |
| `0x1004d5d10` | 60 | operator | hidden | `AccidentalOptions::operator=(AccidentalOptions const&)` |
| `0x1004d5d4c` | 68 | method | hidden | `AccidentalOptions::GetAccidentalOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1004d5d90` | 44 | method | hidden | `AccidentalOptions::SetOverlap(AccidentalOptions&, MarkupElement const&)` |
| `0x1004d5dbc` | 44 | method | hidden | `AccidentalOptions::SetMultiSymAcciIntraSymGap(AccidentalOptions&, MarkupElement const&)` |
| `0x1004d5de8` | 12 | method | hidden | `AccidentalOptions::SetUseNewAcciPositioning(AccidentalOptions&, MarkupElement const&)` |
| `0x1004d5df4` | 44 | method | hidden | `AccidentalOptions::SetFrontAcciSepar(AccidentalOptions&, MarkupElement const&)` |
| `0x1004d5e20` | 44 | method | hidden | `AccidentalOptions::SetAcciNoteSpace(AccidentalOptions&, MarkupElement const&)` |
| `0x1004d5e4c` | 44 | method | hidden | `AccidentalOptions::SetAcciAcciSpace(AccidentalOptions&, MarkupElement const&)` |
| `0x1004d5e78` | 612 | method | hidden | `AccidentalOptions::CreateMarkupMap()` |
| `0x1004d60dc` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(AccidentalOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(AccidentalOptions&, MarkupElement const&)>>>::~map()` |
| `0x1004d6104` | 500 | method | hidden | `AccidentalOptions::CreateAccidentalOptions(MarkupElement const&, void*)` |
| `0x1004d62f8` | 68 | method | hidden | `AccidentalOptions::Load()` |
| `0x1004d633c` | 208 | method | hidden | `AccidentalOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` |
| `0x1004d640c` | 508 | method | hidden | `AccidentalOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x1004d6608` | 96 | method | hidden | `AccidentalOptions::Reset()` |
| `0x1004d6668` | 76 | method | hidden | `AccidentalOptions::Save() const` |
| `0x1004d66b4` | 356 | method | hidden | `AccidentalOptions::InitializeLibIOList() const` |
| `0x1004d6818` | 140 | method | hidden | `AccidentalOptions::ReadLibRecord(LIBFILE&)` |
| `0x1004d68a4` | 140 | method | hidden | `AccidentalOptions::WriteLibRecord(LIBFILE&) const` |
| `0x1004d6930` | 264 | method | hidden | `AccidentalOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x1004d6a38` | 320 | method | hidden | `AccidentalOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x1004d6b78` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x1004d6bac` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1004d6c2c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1004d6c3c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1004d6c4c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1004d6c54` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1004d6c5c` | 736 | static initializer | file-local | `__GLOBAL__sub_I_AccidentalOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b11fb0` | 36 | cold clone | file-local | `AccidentalOptions::CreateAccidentalOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x1004d6104` |
| `0x100b11fd4` | 36 | cold clone | file-local | `AccidentalOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x1004d633c` |
| `0x100b11ff8` | 36 | cold clone | file-local | `AccidentalOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x1004d633c` |
| `0x100b1201c` | 36 | cold clone | file-local | `AccidentalOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x1004d6930` |
| `0x100b12040` | 36 | cold clone | file-local | `AccidentalOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x1004d6a38` |
| `0x100b12064` | 36 | cold clone | file-local | `AccidentalOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.2)`<br>part of `0x1004d6a38` |
