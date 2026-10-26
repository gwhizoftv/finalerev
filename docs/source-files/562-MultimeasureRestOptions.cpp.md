# MultimeasureRestOptions.cpp

[Index](../SOURCE-FILES.md) · range 562 of 635 · previous: [SEROTS.CPP](561-SEROTS.CPP.md) · next: [EESEARCH.CPP](563-EESEARCH.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10095a9a0` |
| End (exclusive) | `0x10095cb7c` |
| Bytes | 8,668 |
| Functions | 53 (53 names) |
| Static initializer | `__GLOBAL__sub_I_MultimeasureRestOptions.cpp` at `0x10095c81c`, 864 bytes |
| Types | static initializer 1, constructor 2, method 33, operator 1, qualified function 1, C function 4, library 11 |
| Linkage | hidden 41, file-local 12 |
| Main owners | `MULTIMEASREST` 18, `MultimeasureRestOptions` 16, `std::__1` 9, (unqualified) 5, `MultimeasRestTags` 2 |
| Cold parts at the end of the code | 5 (180 bytes) |
| Data placed here | 28 objects: file-local static 21, qualified variable 4, static member 3 |
| Data bytes | 0 exact, plus at most 568 more |
| Exception tables | 17 (704 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10095a9a0` | 576 | constructor | hidden | `MultimeasRestTags::MultimeasRestTags()` |
| `0x10095abe0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10095ac7c` | 80 | method | hidden | `MultimeasRestTags::GetInstance()` |
| `0x10095accc` | 68 | method | hidden | `MULTIMEASREST::GetMultimeasRestSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10095ad10` | 44 | method | hidden | `MULTIMEASREST::SetMeaSpace(MULTIMEASREST&, MarkupElement const&)` |
| `0x10095ad3c` | 44 | method | hidden | `MULTIMEASREST::SetNextMeas(MULTIMEASREST&, MarkupElement const&)` |
| `0x10095ad68` | 44 | method | hidden | `MULTIMEASREST::SetNumdec(MULTIMEASREST&, MarkupElement const&)` |
| `0x10095ad94` | 44 | method | hidden | `MULTIMEASREST::SetShapeDef(MULTIMEASREST&, MarkupElement const&)` |
| `0x10095adc0` | 44 | method | hidden | `MULTIMEASREST::SetNumStart(MULTIMEASREST&, MarkupElement const&)` |
| `0x10095adec` | 44 | method | hidden | `MULTIMEASREST::SetThreshold(MULTIMEASREST&, MarkupElement const&)` |
| `0x10095ae18` | 44 | method | hidden | `MULTIMEASREST::SetSpacing(MULTIMEASREST&, MarkupElement const&)` |
| `0x10095ae44` | 44 | method | hidden | `MULTIMEASREST::SetNumAdjX(MULTIMEASREST&, MarkupElement const&)` |
| `0x10095ae70` | 44 | method | hidden | `MULTIMEASREST::SetStartAdjust(MULTIMEASREST&, MarkupElement const&)` |
| `0x10095ae9c` | 44 | method | hidden | `MULTIMEASREST::SetEndAdjust(MULTIMEASREST&, MarkupElement const&)` |
| `0x10095aec8` | 16 | method | hidden | `MULTIMEASREST::SetUseCharRestStyle(MULTIMEASREST&, MarkupElement const&)` |
| `0x10095aed8` | 16 | method | hidden | `MULTIMEASREST::SetNoHorizontalStretch(MULTIMEASREST&, MarkupElement const&)` |
| `0x10095aee8` | 1,116 | method | hidden | `MULTIMEASREST::CreateMarkupMap()` |
| `0x10095b344` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MULTIMEASREST&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(MULTIMEASREST&, MarkupElement const&)>>>::~map()` |
| `0x10095b36c` | 296 | method | hidden | `MULTIMEASREST::CreateMultimeasRest(MarkupElement const&, void*)` |
| `0x10095b494` | 84 | method | hidden | `MULTIMEASREST::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x10095b4e8` | 216 | method | hidden | `MULTIMEASREST::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` |
| `0x10095b5c0` | 664 | method | hidden | `MULTIMEASREST::AddMarkupTextForData(MarkupElement&, MULTIMEASREST const*)` |
| `0x10095b858` | 88 | qualified function | hidden | `MultimeasRestOptionsTags::GetInstance()` |
| `0x10095b8b0` | 76 | constructor | hidden | `MultimeasureRestOptions::MultimeasureRestOptions(MultimeasureRestOptions const&)` |
| `0x10095b8fc` | 36 | operator | hidden | `MultimeasureRestOptions::operator=(MultimeasureRestOptions const&)` |
| `0x10095b920` | 72 | method | hidden | `MultimeasureRestOptions::Load()` |
| `0x10095b968` | 124 | method | hidden | `MultimeasureRestOptions::Reset()` |
| `0x10095b9e4` | 80 | method | hidden | `MultimeasureRestOptions::Save() const` |
| `0x10095ba34` | 68 | method | hidden | `MultimeasureRestOptions::GetMultimeasRestOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10095ba78` | 12 | method | hidden | `MultimeasureRestOptions::SetAutoUpdateMmRests(MultimeasureRestOptions&, MarkupElement const&)` |
| `0x10095ba84` | 180 | method | hidden | `MultimeasureRestOptions::CreateMarkupMap()` |
| `0x10095bb38` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultimeasureRestOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(MultimeasureRestOptions&, MarkupElement const&)>>>::~map()` |
| `0x10095bb60` | 540 | method | hidden | `MultimeasureRestOptions::CreateMultimeasureRestOptions(MarkupElement const&, void*)` |
| `0x10095bd7c` | 208 | method | hidden | `MultimeasureRestOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` |
| `0x10095be4c` | 276 | method | hidden | `MultimeasureRestOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x10095bf60` | 460 | method | hidden | `MultimeasureRestOptions::InitializeLibIOList() const` |
| `0x10095c12c` | 140 | method | hidden | `MultimeasureRestOptions::ReadLibRecord(LIBFILE&)` |
| `0x10095c1b8` | 140 | method | hidden | `MultimeasureRestOptions::WriteLibRecord(LIBFILE&) const` |
| `0x10095c244` | 244 | method | hidden | `MultimeasureRestOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x10095c338` | 328 | method | hidden | `MultimeasureRestOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x10095c480` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x10095c4b4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MULTIMEASREST&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MULTIMEASREST&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MULTIMEASREST&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MULTIMEASREST&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MULTIMEASREST&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10095c558` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MULTIMEASREST&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MULTIMEASREST&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MULTIMEASREST&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MULTIMEASREST&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MULTIMEASREST&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10095c5c4` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MULTIMEASREST&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MULTIMEASREST&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10095c610` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10095c690` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultimeasureRestOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultimeasureRestOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultimeasureRestOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultimeasureRestOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultimeasureRestOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10095c734` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultimeasureRestOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultimeasureRestOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultimeasureRestOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultimeasureRestOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultimeasureRestOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10095c7a0` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultimeasureRestOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultimeasureRestOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10095c7ec` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10095c7fc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10095c80c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10095c814` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10095c81c` | 864 | static initializer | file-local | `__GLOBAL__sub_I_MultimeasureRestOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b1d4ec` | 36 | cold clone | file-local | `MultimeasureRestOptions::CreateMultimeasureRestOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x10095bb60` |
| `0x100b1d510` | 36 | cold clone | file-local | `MultimeasureRestOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x10095bd7c` |
| `0x100b1d534` | 36 | cold clone | file-local | `MultimeasureRestOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x10095bd7c` |
| `0x100b1d558` | 36 | cold clone | file-local | `MultimeasureRestOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x10095c244` |
| `0x100b1d57c` | 36 | cold clone | file-local | `MultimeasureRestOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x10095c338` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b98d98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MultimeasureRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98da8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MultimeasureRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98db8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MultimeasureRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98dc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MultimeasureRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98dd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MultimeasureRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98de8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MultimeasureRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98df8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MultimeasureRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98e08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MultimeasureRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98e18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MultimeasureRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98e28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MultimeasureRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98e38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MultimeasureRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98e48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MultimeasureRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98e58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MultimeasureRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98e68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MultimeasureRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98e78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MultimeasureRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98e88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MultimeasureRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98e98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MultimeasureRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98ea8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MultimeasureRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98eb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MultimeasureRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98ec8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MultimeasureRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98ed8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MultimeasureRestOptions.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc6c60` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `MultimeasRestTags::instance` | used by code in this file only | 1 function (`MultimeasRestTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc6c68` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `MULTIMEASREST::markupReader` | lies between data placed in this file (other evidence, “most functions of `MULTIMEASREST` are here”, pointed to range 521) | 4 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `MULTIMEASREST::CreateMultimeasRest`, …) | zero-filled |
| `0x102bc6cb0` | ≤ 24 | `__DATA,__common` | static member | hidden | `MULTIMEASREST::m_markupMap` | used by code in this file only | 2 functions (`MULTIMEASREST::GetMultimeasRestSetterFromTag`, `__GLOBAL__sub_I_MultimeasureRestOptions.cpp`) | zero-filled |
| `0x102bc6cc8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `MultimeasRestOptionsTags::instance` | used by code in this file only | 1 function (`MultimeasRestOptionsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc6cd0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `MultimeasureRestOptions::markupReader` | most functions of `MultimeasureRestOptions` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `MultimeasureRestOptions::CreateMultimeasureRestOptions`, …) | zero-filled |
| `0x102bc6d18` | ≤ 24 | `__DATA,__common` | static member | hidden | `MultimeasureRestOptions::m_markupMap` | used by code in this file only | 2 functions (`MultimeasureRestOptions::GetMultimeasRestOptionsSetterFromTag`, `__GLOBAL__sub_I_MultimeasureRestOptions.cpp`) | zero-filled |
| `0x102bc6d30` | ≤ 24 | `__DATA,__common` | static member | hidden | `MultimeasureRestOptions::s_libIOItems` | used by code in this file only | 4 functions (`MultimeasureRestOptions::InitializeLibIOList`, `MultimeasureRestOptions::ReadLibRecord`, …): write 16 at +0x0; read 8 at +0x8; read 8 at +0x10; write 8 at +0x10 | zero-filled |
