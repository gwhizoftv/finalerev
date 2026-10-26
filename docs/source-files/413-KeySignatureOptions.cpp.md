# KeySignatureOptions.cpp

[Index](../SOURCE-FILES.md) · range 413 of 635 · previous: [MusicSpacingOptions.cpp](412-MusicSpacingOptions.cpp.md) · next: [FSTKeyMarkup.cpp](414-FSTKeyMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006f34ec` |
| End (exclusive) | `0x1006f5144` |
| Bytes | 7,256 |
| Functions | 42 (42 names) |
| Static initializer | `__GLOBAL__sub_I_KeySignatureOptions.cpp` at `0x1006f4e64`, 736 bytes |
| Types | static initializer 1, constructor 3, method 26, operator 1, C function 4, library 7 |
| Linkage | hidden 32, file-local 10 |
| Main owners | `KeySignatureOptions` 28, `std::__1` 5, (unqualified) 5, `KeySignatureOptionsTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 5 (180 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1006f34ec` | 68 | method | hidden | `KeySignatureOptions::GetKeySignatureOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1006f3530` | 576 | constructor | hidden | `KeySignatureOptionsTags::KeySignatureOptionsTags()` |
| `0x1006f3770` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1006f380c` | 80 | method | hidden | `KeySignatureOptionsTags::GetInstance()` |
| `0x1006f385c` | 140 | constructor | hidden | `KeySignatureOptions::KeySignatureOptions(KeySignatureOptions const&)` |
| `0x1006f38e8` | 4 | constructor | hidden | `KeySignatureOptions::KeySignatureOptions(KeySignatureOptions const&)` |
| `0x1006f38ec` | 132 | operator | hidden | `KeySignatureOptions::operator=(KeySignatureOptions const&)` |
| `0x1006f3970` | 72 | method | hidden | `KeySignatureOptions::Load()` |
| `0x1006f39b8` | 104 | method | hidden | `KeySignatureOptions::Reset()` |
| `0x1006f3a20` | 80 | method | hidden | `KeySignatureOptions::Save() const` |
| `0x1006f3a70` | 12 | method | hidden | `KeySignatureOptions::SetDoKeyCancel(KeySignatureOptions&, MarkupElement const&)` |
| `0x1006f3a7c` | 12 | method | hidden | `KeySignatureOptions::SetDoKeyCancelAtSysStart(KeySignatureOptions&, MarkupElement const&)` |
| `0x1006f3a88` | 12 | method | hidden | `KeySignatureOptions::SetDoBankDiff(KeySignatureOptions&, MarkupElement const&)` |
| `0x1006f3a94` | 44 | method | hidden | `KeySignatureOptions::SetKeyFront(KeySignatureOptions&, MarkupElement const&)` |
| `0x1006f3ac0` | 44 | method | hidden | `KeySignatureOptions::SetKeyMid(KeySignatureOptions&, MarkupElement const&)` |
| `0x1006f3aec` | 44 | method | hidden | `KeySignatureOptions::SetKeyBack(KeySignatureOptions&, MarkupElement const&)` |
| `0x1006f3b18` | 44 | method | hidden | `KeySignatureOptions::SetAcciSeparation(KeySignatureOptions&, MarkupElement const&)` |
| `0x1006f3b44` | 12 | method | hidden | `KeySignatureOptions::SetShowKeyFirstSystemOnly(KeySignatureOptions&, MarkupElement const&)` |
| `0x1006f3b50` | 44 | method | hidden | `KeySignatureOptions::SetKeyTime(KeySignatureOptions&, MarkupElement const&)` |
| `0x1006f3b7c` | 12 | method | hidden | `KeySignatureOptions::SetSimplifyKeyHoldOctave(KeySignatureOptions&, MarkupElement const&)` |
| `0x1006f3b88` | 12 | method | hidden | `KeySignatureOptions::SetCautionaryKeyChanges(KeySignatureOptions&, MarkupElement const&)` |
| `0x1006f3b94` | 12 | method | hidden | `KeySignatureOptions::SetCancelKeySignatureWhenSwitchingBetweenSharpsAndFlats(KeySignatureOptions&, MarkupElement const&)` |
| `0x1006f3ba0` | 1,116 | method | hidden | `KeySignatureOptions::CreateMarkupMap()` |
| `0x1006f3ffc` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignatureOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(KeySignatureOptions&, MarkupElement const&)>>>::~map()` |
| `0x1006f4024` | 512 | method | hidden | `KeySignatureOptions::CreateKeySignatureOptions(MarkupElement const&, void*)` |
| `0x1006f4224` | 208 | method | hidden | `KeySignatureOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` |
| `0x1006f42f4` | 868 | method | hidden | `KeySignatureOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x1006f4658` | 488 | method | hidden | `KeySignatureOptions::InitializeLibIOList() const` |
| `0x1006f4840` | 140 | method | hidden | `KeySignatureOptions::ReadLibRecord(LIBFILE&)` |
| `0x1006f48cc` | 140 | method | hidden | `KeySignatureOptions::WriteLibRecord(LIBFILE&) const` |
| `0x1006f4958` | 332 | method | hidden | `KeySignatureOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x1006f4aa4` | 384 | method | hidden | `KeySignatureOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x1006f4c24` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x1006f4c58` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignatureOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignatureOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignatureOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignatureOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignatureOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1006f4cfc` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignatureOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignatureOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignatureOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignatureOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignatureOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1006f4d68` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignatureOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignatureOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1006f4db4` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1006f4e34` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1006f4e44` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1006f4e54` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1006f4e5c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1006f4e64` | 736 | static initializer | file-local | `__GLOBAL__sub_I_KeySignatureOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1777c` | 36 | cold clone | file-local | `KeySignatureOptions::CreateKeySignatureOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x1006f4024` |
| `0x100b177a0` | 36 | cold clone | file-local | `KeySignatureOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x1006f4224` |
| `0x100b177c4` | 36 | cold clone | file-local | `KeySignatureOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x1006f4224` |
| `0x100b177e8` | 36 | cold clone | file-local | `KeySignatureOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x1006f4958` |
| `0x100b1780c` | 36 | cold clone | file-local | `KeySignatureOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x1006f4aa4` |
