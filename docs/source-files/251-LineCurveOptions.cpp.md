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
| Signatures | parameter types for 35, return types for 4; see [record layouts](record-layouts.md) |
| Data placed here | 28 objects: file-local static 21, qualified variable 2, static member 5 |
| Data bytes | 0 exact, plus at most 468 more |
| Exception tables | 11 (616 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100442030` | 68 | method | hidden | `LineCurveOptions::GetLineCurveOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` |
| `0x100442074` | 628 | constructor | hidden | `LineCurveOptionsTags::LineCurveOptionsTags()` | none (constructor) | none |
| `0x1004422e8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x100442384` | 80 | method | hidden | `LineCurveOptionsTags::GetInstance()` | — | none |
| `0x1004423d4` | 220 | constructor | hidden | `LineCurveOptions::LineCurveOptions(LineCurveOptions const&)` | none (constructor) | 1. `LineCurveOptions const&` |
| `0x1004424b0` | 4 | constructor | hidden | `LineCurveOptions::LineCurveOptions(LineCurveOptions const&)` | none (constructor) | 1. `LineCurveOptions const&` |
| `0x1004424b4` | 212 | operator | hidden | `LineCurveOptions::operator=(LineCurveOptions const&)` | — | 1. `LineCurveOptions const&` |
| `0x100442588` | 72 | method | hidden | `LineCurveOptions::Load()` | — | none |
| `0x1004425d0` | 184 | method | hidden | `LineCurveOptions::Reset()` | — | none |
| `0x100442688` | 80 | method | hidden | `LineCurveOptions::Save() const` | — | none<br>qualifier `const` |
| `0x1004426d8` | 504 | method | hidden | `LineCurveOptions::InitializeLibIOList() const` | — | none<br>qualifier `const` |
| `0x1004428d0` | 140 | method | hidden | `LineCurveOptions::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` |
| `0x10044295c` | 140 | method | hidden | `LineCurveOptions::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` |
| `0x1004429e8` | 360 | method | hidden | `LineCurveOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x100442b50` | 464 | method | hidden | `LineCurveOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x100442d20` | 44 | method | hidden | `LineCurveOptions::SetRestLegerFrontLength(LineCurveOptions&, MarkupElement const&)` | — | 1. `LineCurveOptions&`<br>2. `MarkupElement const&` |
| `0x100442d4c` | 44 | method | hidden | `LineCurveOptions::SetRestLegerBackLength(LineCurveOptions&, MarkupElement const&)` | — | 1. `LineCurveOptions&`<br>2. `MarkupElement const&` |
| `0x100442d78` | 80 | method | hidden | `LineCurveOptions::SetBezierStep(LineCurveOptions&, MarkupElement const&)` | — | 1. `LineCurveOptions&`<br>2. `MarkupElement const&` |
| `0x100442dc8` | 44 | method | hidden | `LineCurveOptions::SetEnclosureWidth(LineCurveOptions&, MarkupElement const&)` | — | 1. `LineCurveOptions&`<br>2. `MarkupElement const&` |
| `0x100442df4` | 12 | method | hidden | `LineCurveOptions::SetRoundEnclosureCorners(LineCurveOptions&, MarkupElement const&)` | — | 1. `LineCurveOptions&`<br>2. `MarkupElement const&` |
| `0x100442e00` | 44 | method | hidden | `LineCurveOptions::SetEnclosureCornerRadius(LineCurveOptions&, MarkupElement const&)` | — | 1. `LineCurveOptions&`<br>2. `MarkupElement const&` |
| `0x100442e2c` | 44 | method | hidden | `LineCurveOptions::SetStaffLineWidth(LineCurveOptions&, MarkupElement const&)` | — | 1. `LineCurveOptions&`<br>2. `MarkupElement const&` |
| `0x100442e58` | 44 | method | hidden | `LineCurveOptions::SetLegerLineWidth(LineCurveOptions&, MarkupElement const&)` | — | 1. `LineCurveOptions&`<br>2. `MarkupElement const&` |
| `0x100442e84` | 44 | method | hidden | `LineCurveOptions::SetLegerFrontLength(LineCurveOptions&, MarkupElement const&)` | — | 1. `LineCurveOptions&`<br>2. `MarkupElement const&` |
| `0x100442eb0` | 44 | method | hidden | `LineCurveOptions::SetLegerBackLength(LineCurveOptions&, MarkupElement const&)` | — | 1. `LineCurveOptions&`<br>2. `MarkupElement const&` |
| `0x100442edc` | 76 | method | hidden | `LineCurveOptions::SetUlDepthPoints(LineCurveOptions&, MarkupElement const&)` | — | 1. `LineCurveOptions&`<br>2. `MarkupElement const&` |
| `0x100442f28` | 76 | method | hidden | `LineCurveOptions::SetUlWidthPoints(LineCurveOptions&, MarkupElement const&)` | — | 1. `LineCurveOptions&`<br>2. `MarkupElement const&` |
| `0x100442f74` | 76 | method | hidden | `LineCurveOptions::SetPathSlurTipWidth(LineCurveOptions&, MarkupElement const&)` | — | 1. `LineCurveOptions&`<br>2. `MarkupElement const&` |
| `0x100442fc0` | 1,200 | method | hidden | `LineCurveOptions::CreateMarkupMap()` | — | none |
| `0x100443470` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LineCurveOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(LineCurveOptions&, MarkupElement const&)>>>::~map()` | — | — |
| `0x100443498` | 460 | method | hidden | `LineCurveOptions::CreateLineCurveOptions(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` |
| `0x100443664` | 208 | method | hidden | `LineCurveOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&` |
| `0x100443734` | 912 | method | hidden | `LineCurveOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>qualifier `const` |
| `0x100443ac4` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none |
| `0x100443af8` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LineCurveOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LineCurveOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LineCurveOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LineCurveOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LineCurveOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x100443b9c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LineCurveOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LineCurveOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LineCurveOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LineCurveOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LineCurveOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x100443c08` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LineCurveOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LineCurveOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — |
| `0x100443c54` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100443cd4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x100443ce4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x100443cf4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x100443cfc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — |
| `0x100443d04` | 772 | static initializer | file-local | `__GLOBAL__sub_I_LineCurveOptions.cpp` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b10508` | 36 | cold clone | file-local | `LineCurveOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x1004429e8` |
| `0x100b1052c` | 36 | cold clone | file-local | `LineCurveOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x100442b50` |
| `0x100b10550` | 36 | cold clone | file-local | `LineCurveOptions::CreateLineCurveOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x100443498` |
| `0x100b10574` | 36 | cold clone | file-local | `LineCurveOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x100443664` |
| `0x100b10598` | 36 | cold clone | file-local | `LineCurveOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x100443664` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b72fd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LineCurveOptions.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b72fe0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LineCurveOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b72ff0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LineCurveOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73000` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LineCurveOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73010` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LineCurveOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73020` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LineCurveOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73030` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LineCurveOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73040` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LineCurveOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73050` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LineCurveOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73060` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LineCurveOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73070` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LineCurveOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73080` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LineCurveOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73090` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LineCurveOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b730a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LineCurveOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b730b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LineCurveOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b730c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LineCurveOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b730d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LineCurveOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b730e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LineCurveOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b730f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LineCurveOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73100` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LineCurveOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73110` | ≤ 12 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LineCurveOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102bc0d08` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `LineCurveOptions::markupReader` | most functions of `LineCurveOptions` are here | 3 functions (`LineCurveOptions::CreateLineCurveOptions`, `__GLOBAL__sub_I_LineCurveOptions.cpp`, …) | zero-filled |
| `0x102bc0d50` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `LineCurveOptionsTags::instance` | used by code in this file only | 1 function (`LineCurveOptionsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc0d58` | ≤ 2 | `__DATA,__common` | static member | hidden | `LineCurveOptions::s_kDefaultEnclosureWidth` | most functions of `LineCurveOptions` are here | 3 functions (`LineCurveOptions::Reset`, `__GLOBAL__sub_I_LineCurveOptions.cpp`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc0d5a` | ≤ 2 | `__DATA,__common` | static member | hidden | `LineCurveOptions::s_kDefaultStaffLineWidth` | used by code in this file only | 2 functions (`LineCurveOptions::Reset`, `__GLOBAL__sub_I_LineCurveOptions.cpp`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc0d5c` | ≤ 4 | `__DATA,__common` | static member | hidden | `LineCurveOptions::s_kDefaultLegerLineWidth` | used by code in this file only | 2 functions (`LineCurveOptions::Reset`, `__GLOBAL__sub_I_LineCurveOptions.cpp`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc0d60` | ≤ 24 | `__DATA,__common` | static member | hidden | `LineCurveOptions::s_libIOItems` | used by code in this file only | 4 functions (`LineCurveOptions::InitializeLibIOList`, `LineCurveOptions::ReadLibRecord`, …): write 16 at +0x0; read 8 at +0x8; read 8 at +0x10; write 8 at +0x10 | zero-filled |
| `0x102bc0d78` | ≤ 24 | `__DATA,__common` | static member | hidden | `LineCurveOptions::m_markupMap` | used by code in this file only | 2 functions (`LineCurveOptions::GetLineCurveOptionsSetterFromTag`, `__GLOBAL__sub_I_LineCurveOptions.cpp`) | zero-filled |
