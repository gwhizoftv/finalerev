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
| Signatures | parameter types for 34, return types for 4; see [record layouts](record-layouts.md) |
| Data placed here | 26 objects: file-local static 21, qualified variable 3, static member 2 |
| Data bytes | 0 exact, plus at most 465 more |
| Exception tables | 11 (584 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x1006f34ec` | 68 | method | hidden | `KeySignatureOptions::GetKeySignatureOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` |
| `0x1006f3530` | 576 | constructor | hidden | `KeySignatureOptionsTags::KeySignatureOptionsTags()` | none (constructor) | none |
| `0x1006f3770` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x1006f380c` | 80 | method | hidden | `KeySignatureOptionsTags::GetInstance()` | — | none |
| `0x1006f385c` | 140 | constructor | hidden | `KeySignatureOptions::KeySignatureOptions(KeySignatureOptions const&)` | none (constructor) | 1. `KeySignatureOptions const&` |
| `0x1006f38e8` | 4 | constructor | hidden | `KeySignatureOptions::KeySignatureOptions(KeySignatureOptions const&)` | none (constructor) | 1. `KeySignatureOptions const&` |
| `0x1006f38ec` | 132 | operator | hidden | `KeySignatureOptions::operator=(KeySignatureOptions const&)` | — | 1. `KeySignatureOptions const&` |
| `0x1006f3970` | 72 | method | hidden | `KeySignatureOptions::Load()` | — | none |
| `0x1006f39b8` | 104 | method | hidden | `KeySignatureOptions::Reset()` | — | none |
| `0x1006f3a20` | 80 | method | hidden | `KeySignatureOptions::Save() const` | — | none<br>qualifier `const` |
| `0x1006f3a70` | 12 | method | hidden | `KeySignatureOptions::SetDoKeyCancel(KeySignatureOptions&, MarkupElement const&)` | — | 1. `KeySignatureOptions&`<br>2. `MarkupElement const&` |
| `0x1006f3a7c` | 12 | method | hidden | `KeySignatureOptions::SetDoKeyCancelAtSysStart(KeySignatureOptions&, MarkupElement const&)` | — | 1. `KeySignatureOptions&`<br>2. `MarkupElement const&` |
| `0x1006f3a88` | 12 | method | hidden | `KeySignatureOptions::SetDoBankDiff(KeySignatureOptions&, MarkupElement const&)` | — | 1. `KeySignatureOptions&`<br>2. `MarkupElement const&` |
| `0x1006f3a94` | 44 | method | hidden | `KeySignatureOptions::SetKeyFront(KeySignatureOptions&, MarkupElement const&)` | — | 1. `KeySignatureOptions&`<br>2. `MarkupElement const&` |
| `0x1006f3ac0` | 44 | method | hidden | `KeySignatureOptions::SetKeyMid(KeySignatureOptions&, MarkupElement const&)` | — | 1. `KeySignatureOptions&`<br>2. `MarkupElement const&` |
| `0x1006f3aec` | 44 | method | hidden | `KeySignatureOptions::SetKeyBack(KeySignatureOptions&, MarkupElement const&)` | — | 1. `KeySignatureOptions&`<br>2. `MarkupElement const&` |
| `0x1006f3b18` | 44 | method | hidden | `KeySignatureOptions::SetAcciSeparation(KeySignatureOptions&, MarkupElement const&)` | — | 1. `KeySignatureOptions&`<br>2. `MarkupElement const&` |
| `0x1006f3b44` | 12 | method | hidden | `KeySignatureOptions::SetShowKeyFirstSystemOnly(KeySignatureOptions&, MarkupElement const&)` | — | 1. `KeySignatureOptions&`<br>2. `MarkupElement const&` |
| `0x1006f3b50` | 44 | method | hidden | `KeySignatureOptions::SetKeyTime(KeySignatureOptions&, MarkupElement const&)` | — | 1. `KeySignatureOptions&`<br>2. `MarkupElement const&` |
| `0x1006f3b7c` | 12 | method | hidden | `KeySignatureOptions::SetSimplifyKeyHoldOctave(KeySignatureOptions&, MarkupElement const&)` | — | 1. `KeySignatureOptions&`<br>2. `MarkupElement const&` |
| `0x1006f3b88` | 12 | method | hidden | `KeySignatureOptions::SetCautionaryKeyChanges(KeySignatureOptions&, MarkupElement const&)` | — | 1. `KeySignatureOptions&`<br>2. `MarkupElement const&` |
| `0x1006f3b94` | 12 | method | hidden | `KeySignatureOptions::SetCancelKeySignatureWhenSwitchingBetweenSharpsAndFlats(KeySignatureOptions&, MarkupElement const&)` | — | 1. `KeySignatureOptions&`<br>2. `MarkupElement const&` |
| `0x1006f3ba0` | 1,116 | method | hidden | `KeySignatureOptions::CreateMarkupMap()` | — | none |
| `0x1006f3ffc` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignatureOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(KeySignatureOptions&, MarkupElement const&)>>>::~map()` | — | — |
| `0x1006f4024` | 512 | method | hidden | `KeySignatureOptions::CreateKeySignatureOptions(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` |
| `0x1006f4224` | 208 | method | hidden | `KeySignatureOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&` |
| `0x1006f42f4` | 868 | method | hidden | `KeySignatureOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>qualifier `const` |
| `0x1006f4658` | 488 | method | hidden | `KeySignatureOptions::InitializeLibIOList() const` | — | none<br>qualifier `const` |
| `0x1006f4840` | 140 | method | hidden | `KeySignatureOptions::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` |
| `0x1006f48cc` | 140 | method | hidden | `KeySignatureOptions::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` |
| `0x1006f4958` | 332 | method | hidden | `KeySignatureOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x1006f4aa4` | 384 | method | hidden | `KeySignatureOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x1006f4c24` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none |
| `0x1006f4c58` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignatureOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignatureOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignatureOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignatureOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignatureOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x1006f4cfc` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignatureOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignatureOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignatureOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignatureOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignatureOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x1006f4d68` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignatureOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(KeySignatureOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — |
| `0x1006f4db4` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1006f4e34` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x1006f4e44` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x1006f4e54` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x1006f4e5c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — |
| `0x1006f4e64` | 736 | static initializer | file-local | `__GLOBAL__sub_I_KeySignatureOptions.cpp` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b1777c` | 36 | cold clone | file-local | `KeySignatureOptions::CreateKeySignatureOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x1006f4024` |
| `0x100b177a0` | 36 | cold clone | file-local | `KeySignatureOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x1006f4224` |
| `0x100b177c4` | 36 | cold clone | file-local | `KeySignatureOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x1006f4224` |
| `0x100b177e8` | 36 | cold clone | file-local | `KeySignatureOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x1006f4958` |
| `0x100b1780c` | 36 | cold clone | file-local | `KeySignatureOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x1006f4aa4` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286e609` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`KeySignatureOptions::CreateMarkupMap`) |  |
| `0x102b8ada0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KeySignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8adb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KeySignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8adc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KeySignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8add0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KeySignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ade0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KeySignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8adf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KeySignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ae00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KeySignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ae10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KeySignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ae20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KeySignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ae30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KeySignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ae40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KeySignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ae50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KeySignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ae60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KeySignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ae70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KeySignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ae80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KeySignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ae90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KeySignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8aea0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KeySignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8aeb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KeySignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8aec0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KeySignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8aed0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KeySignatureOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8aee0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_KeySignatureOptions.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc3ee8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `KeySignatureOptions::markupReader` | most functions of `KeySignatureOptions` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `KeySignatureOptions::CreateKeySignatureOptions`, …) | zero-filled |
| `0x102bc3f30` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `KeySignatureOptionsTags::instance` | used by code in this file only | 1 function (`KeySignatureOptionsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc3f38` | ≤ 24 | `__DATA,__common` | static member | hidden | `KeySignatureOptions::m_markupMap` | used by code in this file only | 2 functions (`KeySignatureOptions::GetKeySignatureOptionsSetterFromTag`, `__GLOBAL__sub_I_KeySignatureOptions.cpp`) | zero-filled |
| `0x102bc3f50` | ≤ 24 | `__DATA,__common` | static member | hidden | `KeySignatureOptions::s_libIOItems` | used by code in this file only | 4 functions (`KeySignatureOptions::InitializeLibIOList`, `KeySignatureOptions::ReadLibRecord`, …): write 16 at +0x0; read 8 at +0x8; read 8 at +0x10; write 8 at +0x10 | zero-filled |
