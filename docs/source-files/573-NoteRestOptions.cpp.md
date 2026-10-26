# NoteRestOptions.cpp

[Index](../SOURCE-FILES.md) · range 573 of 635 · previous: [DRAWDTXT.CPP](572-DRAWDTXT.CPP.md) · next: [EventTrackingStrings.cpp](574-EventTrackingStrings.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10098d360` |
| End (exclusive) | `0x10098f498` |
| Bytes | 8,504 |
| Functions | 49 (49 names) |
| Static initializer | `__GLOBAL__sub_I_NoteRestOptions.cpp` at `0x10098f108`, 912 bytes |
| Types | static initializer 1, constructor 3, method 29, operator 1, C function 4, library 11 |
| Linkage | hidden 37, file-local 12 |
| Main owners | `NoteRestOptions` 26, `std::__1` 9, `FCNoteColors` 5, (unqualified) 5, `NoteRestOptionsTags` 2 |
| Cold parts at the end of the code | 5 (180 bytes) |
| Data placed here | 43 objects: file-local static 21, function-local static 1, qualified variable 3, static member 18 |
| Data bytes | 0 exact, plus at most 604 more |
| Exception tables | 13 (660 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10098d360` | 628 | constructor | hidden | `NoteRestOptionsTags::NoteRestOptionsTags()` |
| `0x10098d5d4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10098d670` | 80 | method | hidden | `NoteRestOptionsTags::GetInstance()` |
| `0x10098d6c0` | 128 | constructor | hidden | `NoteRestOptions::NoteRestOptions(NoteRestOptions const&)` |
| `0x10098d740` | 4 | constructor | hidden | `NoteRestOptions::NoteRestOptions(NoteRestOptions const&)` |
| `0x10098d744` | 108 | operator | hidden | `NoteRestOptions::operator=(NoteRestOptions const&)` |
| `0x10098d7b0` | 68 | method | hidden | `NoteRestOptions::GetNoteRestOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10098d7f4` | 12 | method | hidden | `NoteRestOptions::SetDoShapeNotes(NoteRestOptions&, MarkupElement const&)` |
| `0x10098d800` | 12 | method | hidden | `NoteRestOptions::SetDoCrossStaff(NoteRestOptions&, MarkupElement const&)` |
| `0x10098d80c` | 44 | method | hidden | `NoteRestOptions::SetDrop64thRest(NoteRestOptions&, MarkupElement const&)` |
| `0x10098d838` | 44 | method | hidden | `NoteRestOptions::SetDrop128thRest(NoteRestOptions&, MarkupElement const&)` |
| `0x10098d864` | 12 | method | hidden | `NoteRestOptions::SetScaleManualPositioning(NoteRestOptions&, MarkupElement const&)` |
| `0x10098d870` | 44 | method | hidden | `NoteRestOptions::SetDrop8thRest(NoteRestOptions&, MarkupElement const&)` |
| `0x10098d89c` | 44 | method | hidden | `NoteRestOptions::SetDrop16thRest(NoteRestOptions&, MarkupElement const&)` |
| `0x10098d8c8` | 44 | method | hidden | `NoteRestOptions::SetDrop32ndRest(NoteRestOptions&, MarkupElement const&)` |
| `0x10098d8f4` | 12 | method | hidden | `NoteRestOptions::SetDrawOutline(NoteRestOptions&, MarkupElement const&)` |
| `0x10098d900` | 44 | method | hidden | `NoteRestOptions::SetNoteColor(NoteRestOptions&, MarkupElement const&)` |
| `0x10098d92c` | 948 | method | hidden | `NoteRestOptions::CreateMarkupMap()` |
| `0x10098dce0` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteRestOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(NoteRestOptions&, MarkupElement const&)>>>::~map()` |
| `0x10098dd08` | 484 | method | hidden | `NoteRestOptions::CreateNoteRestOptions(MarkupElement const&, void*)` |
| `0x10098deec` | 144 | method | hidden | `NoteRestOptions::Load()` |
| `0x10098df7c` | 208 | method | hidden | `NoteRestOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` |
| `0x10098e04c` | 1,080 | method | hidden | `NoteRestOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x10098e484` | 488 | method | hidden | `NoteRestOptions::InitializeLibIOList() const` |
| `0x10098e66c` | 68 | method | hidden | `FCNoteColors::GetNoteColorSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10098e6b0` | 360 | method | hidden | `FCNoteColors::CreateMarkupMap()` |
| `0x10098e818` | 56 | method | hidden | `FCNoteColors::SetRawRed(FCNoteColors&, MarkupElement const&)` |
| `0x10098e850` | 56 | method | hidden | `FCNoteColors::SetRawBlue(FCNoteColors&, MarkupElement const&)` |
| `0x10098e888` | 56 | method | hidden | `FCNoteColors::SetRawGreen(FCNoteColors&, MarkupElement const&)` |
| `0x10098e8c0` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCNoteColors&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FCNoteColors&, MarkupElement const&)>>>::~map()` |
| `0x10098e8e8` | 80 | method | hidden | `NoteRestOptions::Reset()` |
| `0x10098e938` | 80 | method | hidden | `NoteRestOptions::Save() const` |
| `0x10098e988` | 140 | method | hidden | `NoteRestOptions::ReadLibRecord(LIBFILE&)` |
| `0x10098ea14` | 140 | method | hidden | `NoteRestOptions::WriteLibRecord(LIBFILE&) const` |
| `0x10098eaa0` | 332 | method | hidden | `NoteRestOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x10098ebec` | 384 | method | hidden | `NoteRestOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x10098ed6c` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x10098eda0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteRestOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteRestOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteRestOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteRestOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteRestOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10098ee44` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteRestOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteRestOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteRestOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteRestOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteRestOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10098eeb0` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteRestOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NoteRestOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10098eefc` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10098ef7c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCNoteColors&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCNoteColors&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCNoteColors&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCNoteColors&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCNoteColors&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10098f020` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCNoteColors&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCNoteColors&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCNoteColors&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCNoteColors&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCNoteColors&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10098f08c` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCNoteColors&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCNoteColors&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10098f0d8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10098f0e8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10098f0f8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10098f100` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10098f108` | 912 | static initializer | file-local | `__GLOBAL__sub_I_NoteRestOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b1dcb4` | 36 | cold clone | file-local | `NoteRestOptions::CreateNoteRestOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x10098dd08` |
| `0x100b1dcd8` | 36 | cold clone | file-local | `NoteRestOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x10098df7c` |
| `0x100b1dcfc` | 36 | cold clone | file-local | `NoteRestOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x10098df7c` |
| `0x100b1dd20` | 36 | cold clone | file-local | `NoteRestOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x10098eaa0` |
| `0x100b1dd44` | 36 | cold clone | file-local | `NoteRestOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x10098ebec` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102878278` | ≤ 2 | `__TEXT,__const` | static member | hidden | `NoteRestOptions::s_kMaestro_Drop8thRest` | most functions of `NoteRestOptions` are here | 2 functions (`DEFAULT_FONT_DATA::SetDefaultMusicFont`, `ENCODETEXT_SMUFL::ClearMetricsForGlobals_NoteRestOptions`): read 2 at +0x0 |  |
| `0x10287827a` | ≤ 2 | `__TEXT,__const` | static member | hidden | `NoteRestOptions::s_kMaestro_Drop16thRest` | most functions of `NoteRestOptions` are here | 2 functions (`DEFAULT_FONT_DATA::SetDefaultMusicFont`, `ENCODETEXT_SMUFL::ClearMetricsForGlobals_NoteRestOptions`): read 2 at +0x0 |  |
| `0x10287827c` | ≤ 2 | `__TEXT,__const` | static member | hidden | `NoteRestOptions::s_kMaestro_Drop32ndRest` | most functions of `NoteRestOptions` are here | 2 functions (`DEFAULT_FONT_DATA::SetDefaultMusicFont`, `ENCODETEXT_SMUFL::ClearMetricsForGlobals_NoteRestOptions`): read 2 at +0x0 |  |
| `0x10287827e` | ≤ 2 | `__TEXT,__const` | static member | hidden | `NoteRestOptions::s_kMaestro_Drop64thRest` | most functions of `NoteRestOptions` are here | 2 functions (`DEFAULT_FONT_DATA::SetDefaultMusicFont`, `ENCODETEXT_SMUFL::ClearMetricsForGlobals_NoteRestOptions`): read 2 at +0x0 |  |
| `0x102878280` | ≤ 2 | `__TEXT,__const` | static member | hidden | `NoteRestOptions::s_kMaestro_Drop128thRest` | most functions of `NoteRestOptions` are here | 2 functions (`DEFAULT_FONT_DATA::SetDefaultMusicFont`, `ENCODETEXT_SMUFL::ClearMetricsForGlobals_NoteRestOptions`): read 2 at +0x0 |  |
| `0x102878282` | ≤ 2 | `__TEXT,__const` | static member | hidden | `NoteRestOptions::s_kSMuFL_Drop8thRest` | most functions of `NoteRestOptions` are here | 2 functions (`DEFAULT_FONT_DATA::SetDefaultMusicFont`, `ENCODETEXT_SMUFL::ClearMetricsForGlobals_NoteRestOptions`): read 2 at +0x0 |  |
| `0x102878284` | ≤ 2 | `__TEXT,__const` | static member | hidden | `NoteRestOptions::s_kSMuFL_Drop16thRest` | most functions of `NoteRestOptions` are here | 2 functions (`DEFAULT_FONT_DATA::SetDefaultMusicFont`, `ENCODETEXT_SMUFL::ClearMetricsForGlobals_NoteRestOptions`): read 2 at +0x0 |  |
| `0x102878286` | ≤ 2 | `__TEXT,__const` | static member | hidden | `NoteRestOptions::s_kSMuFL_Drop32ndRest` | most functions of `NoteRestOptions` are here | 2 functions (`DEFAULT_FONT_DATA::SetDefaultMusicFont`, `ENCODETEXT_SMUFL::ClearMetricsForGlobals_NoteRestOptions`): read 2 at +0x0 |  |
| `0x102878288` | ≤ 2 | `__TEXT,__const` | static member | hidden | `NoteRestOptions::s_kSMuFL_Drop64thRest` | most functions of `NoteRestOptions` are here | 2 functions (`DEFAULT_FONT_DATA::SetDefaultMusicFont`, `ENCODETEXT_SMUFL::ClearMetricsForGlobals_NoteRestOptions`): read 2 at +0x0 |  |
| `0x10287828a` | ≤ 2 | `__TEXT,__const` | static member | hidden | `NoteRestOptions::s_kSMuFL_Drop128thRest` | most functions of `NoteRestOptions` are here | 2 functions (`DEFAULT_FONT_DATA::SetDefaultMusicFont`, `ENCODETEXT_SMUFL::ClearMetricsForGlobals_NoteRestOptions`): read 2 at +0x0 |  |
| `0x102959e58` | ≤ 8 | `__DATA,__data` | function-local static | file-local | `(anonymous namespace)::colorIdx` | used only by code in this file | 5 functions (`NoteRestOptions::SetNoteColor`, `NoteRestOptions::CreateNoteRestOptions`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102b99de0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NoteRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99df0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NoteRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99e00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NoteRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99e10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NoteRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99e20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NoteRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99e30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NoteRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99e40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NoteRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99e50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NoteRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99e60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NoteRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99e70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NoteRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99e80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NoteRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99e90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NoteRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99ea0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NoteRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99eb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NoteRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99ec0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NoteRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99ed0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NoteRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99ee0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NoteRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99ef0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NoteRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99f00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NoteRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99f10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NoteRestOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99f20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NoteRestOptions.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc7060` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `NoteRestOptionsTags::instance` | used by code in this file only | 1 function (`NoteRestOptionsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc7068` | ≤ 2 | `__DATA,__common` | static member | hidden | `NoteRestOptions::s_kDefaultDrop8thRest` | used by code in this file only | 3 functions (`NoteRestOptions::Load`, `NoteRestOptions::Reset`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc706a` | ≤ 2 | `__DATA,__common` | static member | hidden | `NoteRestOptions::s_kDefaultDrop16thRest` | used by code in this file only | 3 functions (`NoteRestOptions::Load`, `NoteRestOptions::Reset`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc706c` | ≤ 2 | `__DATA,__common` | static member | hidden | `NoteRestOptions::s_kDefaultDrop32ndRest` | used by code in this file only | 3 functions (`NoteRestOptions::Load`, `NoteRestOptions::Reset`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc706e` | ≤ 2 | `__DATA,__common` | static member | hidden | `NoteRestOptions::s_kDefaultDrop64thRest` | used by code in this file only | 3 functions (`NoteRestOptions::Load`, `NoteRestOptions::Reset`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc7070` | ≤ 8 | `__DATA,__common` | static member | hidden | `NoteRestOptions::s_kDefaultDrop128thRest` | used by code in this file only | 3 functions (`NoteRestOptions::Load`, `NoteRestOptions::Reset`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc7078` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `NoteRestOptions::markupReader` | most functions of `NoteRestOptions` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `NoteRestOptions::CreateNoteRestOptions`, …) | zero-filled |
| `0x102bc70c0` | ≤ 24 | `__DATA,__common` | static member | hidden | `NoteRestOptions::m_markupMap` | used by code in this file only | 2 functions (`NoteRestOptions::GetNoteRestOptionsSetterFromTag`, `__GLOBAL__sub_I_NoteRestOptions.cpp`) | zero-filled |
| `0x102bc70d8` | ≤ 24 | `__DATA,__common` | static member | hidden | `NoteRestOptions::s_libIOItems` | used by code in this file only | 4 functions (`NoteRestOptions::InitializeLibIOList`, `NoteRestOptions::ReadLibRecord`, …): write 16 at +0x0; read 8 at +0x8; read 8 at +0x10; write 8 at +0x10 | zero-filled |
| `0x102bc70f0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FCNoteColors::markupReader` | lies between data placed in this file (other evidence, “most functions of `FCNoteColors` are here”, pointed to range 558) | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `NoteRestOptions::SetNoteColor`, …) | zero-filled |
| `0x102bc7138` | ≤ 24 | `__DATA,__common` | static member | hidden | `FCNoteColors::m_markupMap` | used by code in this file only | 2 functions (`FCNoteColors::GetNoteColorSetterFromTag`, `__GLOBAL__sub_I_NoteRestOptions.cpp`) | zero-filled |
