# AccidentalOptions.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 284 of 635 · previous: [EDLGController.mm](283-EDLGController.mm.md) · next: [CONVERT.CPP](285-CONVERT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1004d5ac0` |
| End (exclusive) | `0x1004d6f3c` |
| Bytes | 5,244 |
| Functions | 32 (32 names) |
| Static initializer | `__GLOBAL__sub_I_AccidentalOptions.cpp` at `0x1004d6c5c`, 736 bytes |
| Types | static initializer 1, constructor 2, method 20, operator 1, C function 4, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 38 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 23, file-local 9 |
| Main owners | `AccidentalOptions` 21, (unqualified) 5, `AccidentalOptionsTags` 2, `std::__1` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 6 (216 bytes) |
| Signatures | parameter types for 27, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 27 objects: file-local static 21, qualified variable 2, static member 4 |
| Data bytes | 0 exact, plus at most 468 more |
| Exception tables | 10 (388 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1004d5ac0` | 288 | constructor | hidden | `AccidentalOptionsTags::AccidentalOptionsTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d5be0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004d5c7c` | 80 | method | hidden | `AccidentalOptionsTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d5ccc` | 68 | constructor | hidden | `AccidentalOptions::AccidentalOptions(AccidentalOptions const&)` | none (constructor) | 1. `AccidentalOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d5d10` | 60 | operator | hidden | `AccidentalOptions::operator=(AccidentalOptions const&)` | — | 1. `AccidentalOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d5d4c` | 68 | method | hidden | `AccidentalOptions::GetAccidentalOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d5d90` | 44 | method | hidden | `AccidentalOptions::SetOverlap(AccidentalOptions&, MarkupElement const&)` | — | 1. `AccidentalOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d5dbc` | 44 | method | hidden | `AccidentalOptions::SetMultiSymAcciIntraSymGap(AccidentalOptions&, MarkupElement const&)` | — | 1. `AccidentalOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d5de8` | 12 | method | hidden | `AccidentalOptions::SetUseNewAcciPositioning(AccidentalOptions&, MarkupElement const&)` | — | 1. `AccidentalOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d5df4` | 44 | method | hidden | `AccidentalOptions::SetFrontAcciSepar(AccidentalOptions&, MarkupElement const&)` | — | 1. `AccidentalOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d5e20` | 44 | method | hidden | `AccidentalOptions::SetAcciNoteSpace(AccidentalOptions&, MarkupElement const&)` | — | 1. `AccidentalOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d5e4c` | 44 | method | hidden | `AccidentalOptions::SetAcciAcciSpace(AccidentalOptions&, MarkupElement const&)` | — | 1. `AccidentalOptions&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d5e78` | 612 | method | hidden | `AccidentalOptions::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d60dc` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(AccidentalOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(AccidentalOptions&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004d6104` | 500 | method | hidden | `AccidentalOptions::CreateAccidentalOptions(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d62f8` | 68 | method | hidden | `AccidentalOptions::Load()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d633c` | 208 | method | hidden | `AccidentalOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d640c` | 508 | method | hidden | `AccidentalOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d6608` | 96 | method | hidden | `AccidentalOptions::Reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d6668` | 76 | method | hidden | `AccidentalOptions::Save() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d66b4` | 356 | method | hidden | `AccidentalOptions::InitializeLibIOList() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d6818` | 140 | method | hidden | `AccidentalOptions::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d68a4` | 140 | method | hidden | `AccidentalOptions::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d6930` | 264 | method | hidden | `AccidentalOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d6a38` | 320 | method | hidden | `AccidentalOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d6b78` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004d6bac` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004d6c2c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d6c3c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d6c4c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d6c54` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |
| `0x1004d6c5c` | 736 | static initializer | file-local | `__GLOBAL__sub_I_AccidentalOptions.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:284` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b11fb0` | 36 | cold clone | file-local | `AccidentalOptions::CreateAccidentalOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x1004d6104` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004d6104; range-inference:284` |
| `0x100b11fd4` | 36 | cold clone | file-local | `AccidentalOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x1004d633c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004d633c; range-inference:284` |
| `0x100b11ff8` | 36 | cold clone | file-local | `AccidentalOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x1004d633c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004d633c; range-inference:284` |
| `0x100b1201c` | 36 | cold clone | file-local | `AccidentalOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x1004d6930` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004d6930; range-inference:284` |
| `0x100b12040` | 36 | cold clone | file-local | `AccidentalOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x1004d6a38` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004d6a38; range-inference:284` |
| `0x100b12064` | 36 | cold clone | file-local | `AccidentalOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.2)`<br>part of `0x1004d6a38` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004d6a38; range-inference:284` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102866de0` | ≤ 2 | `__TEXT,__const` | static member | hidden | `AccidentalOptions::s_kDefaultAcciNoteSpace` | most functions of `AccidentalOptions` are here | 2 functions (`ConvertPre2KLibPacket`, `NumericGlobalHandler::SetDataFromGlobal59Inci0`): read 2 at +0x0 |  |
| `0x102866de2` | ≤ 2 | `__TEXT,__const` | static member | hidden | `AccidentalOptions::s_kDefaultAcciAcciSpace` | most functions of `AccidentalOptions` are here | 2 functions (`ConvertPre2KLibPacket`, `NumericGlobalHandler::SetDataFromGlobal59Inci0`): read 2 at +0x0 |  |
| `0x102b74ef8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AccidentalOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74f08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AccidentalOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74f18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AccidentalOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74f28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AccidentalOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74f38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AccidentalOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74f48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AccidentalOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74f58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AccidentalOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74f68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AccidentalOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74f78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AccidentalOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74f88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AccidentalOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74f98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AccidentalOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74fa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AccidentalOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74fb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AccidentalOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74fc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AccidentalOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74fd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AccidentalOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74fe8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AccidentalOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74ff8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AccidentalOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75008` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AccidentalOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75018` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AccidentalOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75028` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AccidentalOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75038` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_AccidentalOptions.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc16c0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `AccidentalOptionsTags::instance` | used by code in this file only | 1 function (`AccidentalOptionsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc16c8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `AccidentalOptions::markupReader` | most functions of `AccidentalOptions` are here | 3 functions (`AccidentalOptions::CreateAccidentalOptions`, `__GLOBAL__sub_I_AccidentalOptions.cpp`, …) | zero-filled |
| `0x102bc1710` | ≤ 24 | `__DATA,__common` | static member | hidden | `AccidentalOptions::m_markupMap` | used by code in this file only | 2 functions (`AccidentalOptions::GetAccidentalOptionsSetterFromTag`, `__GLOBAL__sub_I_AccidentalOptions.cpp`) | zero-filled |
| `0x102bc1728` | ≤ 24 | `__DATA,__common` | static member | hidden | `AccidentalOptions::s_libIOItems` | used by code in this file only | 4 functions (`AccidentalOptions::InitializeLibIOList`, `AccidentalOptions::ReadLibRecord`, …): write 16 at +0x0; read 8 at +0x8; read 8 at +0x10; write 8 at +0x10 | zero-filled |
