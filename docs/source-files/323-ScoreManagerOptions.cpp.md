# ScoreManagerOptions.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 323 of 635 · previous: [UniversalInstrument.cpp](322-UniversalInstrument.cpp.md) · next: [EnigmaFileHeaderMarkup.cpp](324-EnigmaFileHeaderMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005a52f8` |
| End (exclusive) | `0x1005a627c` |
| Bytes | 3,972 |
| Functions | 28 (28 names) |
| Static initializer | `__GLOBAL__sub_I_ScoreManagerOptions.cpp` at `0x1005a5f9c`, 736 bytes |
| Types | static initializer 1, constructor 1, method 14, qualified function 1, C function 4, library 7 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 34 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 18, file-local 10 |
| Main owners | `ScoreManagerOptions` 15, `std::__1` 5, (unqualified) 5, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `ScoreManagerOptionsTags` 1 |
| Cold parts at the end of the code | 6 (216 bytes) |
| Signatures | parameter types for 20, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 26 objects: file-local static 21, qualified variable 2, static member 3 |
| Data bytes | 0 exact, plus at most 466 more |
| Exception tables | 10 (236 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1005a52f8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005a5394` | 88 | qualified function | hidden | `ScoreManagerOptionsTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a53ec` | 12 | constructor | hidden | `ScoreManagerOptions::ScoreManagerOptions()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a53f8` | 72 | method | hidden | `ScoreManagerOptions::Load()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a5440` | 84 | method | hidden | `ScoreManagerOptions::Reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a5494` | 80 | method | hidden | `ScoreManagerOptions::Save() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a54e4` | 68 | method | hidden | `ScoreManagerOptions::GetScoreManagerOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a5528` | 44 | method | hidden | `ScoreManagerOptions::SetScoreOrder(ScoreManagerOptions&, MarkupElement const&)` | — | 1. `ScoreManagerOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a5554` | 180 | method | hidden | `ScoreManagerOptions::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a5608` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ScoreManagerOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(ScoreManagerOptions&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005a5630` | 460 | method | hidden | `ScoreManagerOptions::CreateScoreManagerOptions(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a57fc` | 208 | method | hidden | `ScoreManagerOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a58cc` | 236 | method | hidden | `ScoreManagerOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a59b8` | 160 | method | hidden | `ScoreManagerOptions::InitializeLibIOList() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a5a58` | 140 | method | hidden | `ScoreManagerOptions::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a5ae4` | 140 | method | hidden | `ScoreManagerOptions::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a5b70` | 216 | method | hidden | `ScoreManagerOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a5c48` | 276 | method | hidden | `ScoreManagerOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a5d5c` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005a5d90` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ScoreManagerOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ScoreManagerOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ScoreManagerOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ScoreManagerOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ScoreManagerOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005a5e34` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ScoreManagerOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ScoreManagerOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ScoreManagerOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ScoreManagerOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ScoreManagerOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005a5ea0` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ScoreManagerOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ScoreManagerOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005a5eec` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005a5f6c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a5f7c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a5f8c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a5f94` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:323` |
| `0x1005a5f9c` | 736 | static initializer | file-local | `__GLOBAL__sub_I_ScoreManagerOptions.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:323` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b13950` | 36 | cold clone | file-local | `ScoreManagerOptions::CreateScoreManagerOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x1005a5630` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005a5630; range-inference:323` |
| `0x100b13974` | 36 | cold clone | file-local | `ScoreManagerOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x1005a57fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005a57fc; range-inference:323` |
| `0x100b13998` | 36 | cold clone | file-local | `ScoreManagerOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x1005a57fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005a57fc; range-inference:323` |
| `0x100b139bc` | 36 | cold clone | file-local | `ScoreManagerOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x1005a5b70` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005a5b70; range-inference:323` |
| `0x100b139e0` | 36 | cold clone | file-local | `ScoreManagerOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x1005a5c48` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005a5c48; range-inference:323` |
| `0x100b13a04` | 36 | cold clone | file-local | `ScoreManagerOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.2)`<br>part of `0x1005a5c48` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005a5c48; range-inference:323` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286ad8c` | ≤ 2 | `__TEXT,__const` | static member | hidden | `ScoreManagerOptions::s_kScoreOrderCustom` | most functions of `ScoreManagerOptions` are here | 13 functions (`ScoreManagerInstrumentsController::OnViewReady`, `ScoreManagerInstrumentsController::VerifyScoreOrder`, …): read 2 at +0x0 |  |
| `0x102b784a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b784b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b784c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b784d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b784e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b784f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78508` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78518` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78528` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78538` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78548` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78558` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78568` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78578` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78588` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78598` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b785a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b785b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b785c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b785d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b785e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreManagerOptions.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc2530` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `ScoreManagerOptionsTags::instance` | used by code in this file only | 1 function (`ScoreManagerOptionsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc2538` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `ScoreManagerOptions::markupReader` | most functions of `ScoreManagerOptions` are here | 3 functions (`ScoreManagerOptions::CreateScoreManagerOptions`, `__GLOBAL__sub_I_ScoreManagerOptions.cpp`, …) | zero-filled |
| `0x102bc2580` | ≤ 24 | `__DATA,__common` | static member | hidden | `ScoreManagerOptions::m_markupMap` | used by code in this file only | 2 functions (`ScoreManagerOptions::GetScoreManagerOptionsSetterFromTag`, `__GLOBAL__sub_I_ScoreManagerOptions.cpp`) | zero-filled |
| `0x102bc2598` | ≤ 24 | `__DATA,__common` | static member | hidden | `ScoreManagerOptions::s_libIOItems` | used by code in this file only | 4 functions (`ScoreManagerOptions::InitializeLibIOList`, `ScoreManagerOptions::ReadLibRecord`, …): write 16 at +0x0; read 8 at +0x8; read 8 at +0x10; write 8 at +0x10 | zero-filled |
