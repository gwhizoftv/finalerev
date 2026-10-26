# MiscOptions.cpp

[Index](../SOURCE-FILES.md) · range 348 of 635 · previous: [EXECSDLG.CPP](347-EXECSDLG.CPP.md) · next: [PercussionNoteCodeMarkup.cpp](349-PercussionNoteCodeMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100609d70` |
| End (exclusive) | `0x10060be18` |
| Bytes | 8,360 |
| Functions | 47 (47 names) |
| Static initializer | `__GLOBAL__sub_I_MiscOptions.cpp` at `0x10060bb08`, 784 bytes |
| Types | static initializer 1, constructor 3, method 26, operator 1, C function 5, library 11 |
| Linkage | hidden 35, file-local 12 |
| Main owners | `MiscOptions` 28, (unqualified) 6, `std::__1` 5, `std::__1::list<LibIOItem, std::__1::allocator<LibIOItem>>` 3, `MiscOptionsTags` 2 |
| Cold parts at the end of the code | 9 (300 bytes) |
| Signatures | parameter types for 38, return types for 7; see [record layouts](record-layouts.md) |
| Data placed here | 45 objects: file-local static 21, qualified variable 3, static member 20, typeinfo name 1 |
| Data bytes | 25 exact, plus at most 538 more |
| Exception tables | 16 (724 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100609d70` | 480 | constructor | hidden | `MiscOptionsTags::MiscOptionsTags()` | none (constructor) | none |
| `0x100609f50` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x100609fec` | 80 | method | hidden | `MiscOptionsTags::GetInstance()` | — | none |
| `0x10060a03c` | 100 | constructor | hidden | `MiscOptions::MiscOptions(MiscOptions const&)` | none (constructor) | 1. `MiscOptions const&` |
| `0x10060a0a0` | 4 | constructor | hidden | `MiscOptions::MiscOptions(MiscOptions const&)` | none (constructor) | 1. `MiscOptions const&` |
| `0x10060a0a4` | 88 | operator | hidden | `MiscOptions::operator=(MiscOptions const&)` | — | 1. `MiscOptions const&` |
| `0x10060a0fc` | 72 | method | hidden | `MiscOptions::Load()` | — | none |
| `0x10060a144` | 132 | method | hidden | `MiscOptions::Reset()` | — | none |
| `0x10060a1c8` | 80 | method | hidden | `MiscOptions::Save() const` | — | none<br>qualifier `const` |
| `0x10060a218` | 68 | method | hidden | `MiscOptions::GetMiscOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` |
| `0x10060a25c` | 12 | method | hidden | `MiscOptions::SetShowRepeatsForParts(MiscOptions&, MarkupElement const&)` | — | 1. `MiscOptions&`<br>2. `MarkupElement const&` |
| `0x10060a268` | 60 | method | hidden | `MiscOptions::SetPickupValue(MiscOptions&, MarkupElement const&)` | — | 1. `MiscOptions&`<br>2. `MarkupElement const&` |
| `0x10060a2a4` | 12 | method | hidden | `MiscOptions::SetRetainOctaveTransInConcertPitch(MiscOptions&, MarkupElement const&)` | — | 1. `MiscOptions&`<br>2. `MarkupElement const&` |
| `0x10060a2b0` | 12 | method | hidden | `MiscOptions::SetShowCurrentLayerOnly(MiscOptions&, MarkupElement const&)` | — | 1. `MiscOptions&`<br>2. `MarkupElement const&` |
| `0x10060a2bc` | 12 | method | hidden | `MiscOptions::SetCombineRestsAcrossLayers(MiscOptions&, MarkupElement const&)` | — | 1. `MiscOptions&`<br>2. `MarkupElement const&` |
| `0x10060a2c8` | 44 | method | hidden | `MiscOptions::SetSdDashOn(MiscOptions&, MarkupElement const&)` | — | 1. `MiscOptions&`<br>2. `MarkupElement const&` |
| `0x10060a2f4` | 44 | method | hidden | `MiscOptions::SetSdDashOff(MiscOptions&, MarkupElement const&)` | — | 1. `MiscOptions&`<br>2. `MarkupElement const&` |
| `0x10060a320` | 44 | method | hidden | `MiscOptions::SetRestWidthAdjust(MiscOptions&, MarkupElement const&)` | — | 1. `MiscOptions&`<br>2. `MarkupElement const&` |
| `0x10060a34c` | 44 | method | hidden | `MiscOptions::SetDblWholeVertAdjust(MiscOptions&, MarkupElement const&)` | — | 1. `MiscOptions&`<br>2. `MarkupElement const&` |
| `0x10060a378` | 12 | method | hidden | `MiscOptions::SetDrawMeasureNumbersOverBarlines(MiscOptions&, MarkupElement const&)` | — | 1. `MiscOptions&`<br>2. `MarkupElement const&` |
| `0x10060a384` | 948 | method | hidden | `MiscOptions::CreateMarkupMap()` | — | none |
| `0x10060a738` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MiscOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(MiscOptions&, MarkupElement const&)>>>::~map()` | — | — |
| `0x10060a760` | 508 | method | hidden | `MiscOptions::CreateMiscOptions(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` |
| `0x10060a95c` | 208 | method | hidden | `MiscOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&` |
| `0x10060aa2c` | 748 | method | hidden | `MiscOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>qualifier `const` |
| `0x10060ad18` | 480 | method | hidden | `MiscOptions::InitializeLibIOLists() const` | — | none<br>qualifier `const` |
| `0x10060aef8` | 160 | library | hidden | `void std::__1::list<LibIOItem, std::__1::allocator<LibIOItem>>::assign<std::__1::__list_iterator<LibIOItem, void*>>(std::__1::__list_iterator<LibIOItem, void*>, std::__1::__list_iterator<LibIOItem, void*>, std::__1::enable_if<__is_cpp17_input_iterator<std::__1::__list_iterator<LibIOItem, void*>>::value, void>::type*)` | `void` | 1. `std::__1::__list_iterator<LibIOItem, void*>`<br>2. `std::__1::__list_iterator<LibIOItem, void*>`<br>3. `std::__1::enable_if<__is_cpp17_input_iterator<std::__1::__list_iterator<LibIOItem, void*>>::value, void>::type*` |
| `0x10060af98` | 180 | library | hidden | `std::__1::list<LibIOItem, std::__1::allocator<LibIOItem>>::push_back(LibIOItem&&)` | — | 1. `LibIOItem&&` |
| `0x10060b04c` | 404 | method | hidden | `MiscOptions::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` |
| `0x10060b1e0` | 176 | method | hidden | `MiscOptions::GetLibIOList(FinVersion) const` | — | 1. `FinVersion` (layout: [FinVersion](record-layouts.md#layout-FinVersion))<br>qualifier `const` |
| `0x10060b290` | 144 | method | hidden | `MiscOptions::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` |
| `0x10060b320` | 256 | method | hidden | `MiscOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x10060b420` | 324 | method | hidden | `MiscOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x10060b564` | 448 | method | hidden | `MiscOptions::ToggleRetainOctaveTransInConcertPitch()` | — | none |
| `0x10060b724` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none |
| `0x10060b758` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MiscOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MiscOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MiscOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MiscOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MiscOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x10060b7fc` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MiscOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MiscOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MiscOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MiscOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MiscOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x10060b868` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MiscOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MiscOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — |
| `0x10060b8b4` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10060b934` | 312 | library | hidden | `std::__1::__list_iterator<LibIOItem, void*> std::__1::list<LibIOItem, std::__1::allocator<LibIOItem>>::insert<std::__1::__list_iterator<LibIOItem, void*>>(std::__1::__list_const_iterator<LibIOItem, void*>, std::__1::__list_iterator<LibIOItem, void*>, std::__1::__list_iterator<LibIOItem, void*>, std::__1::enable_if<__is_cpp17_input_iterator<std::__1::__list_iterator<LibIOItem, void*>>::value, void>::type*)` | `std::__1::__list_iterator<LibIOItem, void*>` | 1. `std::__1::__list_const_iterator<LibIOItem, void*>`<br>2. `std::__1::__list_iterator<LibIOItem, void*>`<br>3. `std::__1::__list_iterator<LibIOItem, void*>`<br>4. `std::__1::enable_if<__is_cpp17_input_iterator<std::__1::__list_iterator<LibIOItem, void*>>::value, void>::type*` |
| `0x10060ba6c` | 96 | library | file-local | `void std::__1::allocator_traits<std::__1::allocator<std::__1::__list_node<LibIOItem, void*>>>::construct<LibIOItem, LibIOItem&, void>(std::__1::allocator<std::__1::__list_node<LibIOItem, void*>>&, LibIOItem*, LibIOItem&)` | `void` | 1. `std::__1::allocator<std::__1::__list_node<LibIOItem, void*>>&`<br>2. `LibIOItem*`<br>3. `LibIOItem&` |
| `0x10060bacc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x10060badc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x10060baec` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x10060baf4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — |
| `0x10060bafc` | 12 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — |
| `0x10060bb08` | 784 | static initializer | file-local | `__GLOBAL__sub_I_MiscOptions.cpp` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b14c40` | 36 | cold clone | file-local | `MiscOptions::CreateMiscOptions(MarkupElement const&, void*) (.cold.1)`<br>part of `0x10060a760` |
| `0x100b14c64` | 36 | cold clone | file-local | `MiscOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.1)`<br>part of `0x10060a95c` |
| `0x100b14c88` | 36 | cold clone | file-local | `MiscOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) (.cold.2)`<br>part of `0x10060a95c` |
| `0x100b14cac` | 36 | cold clone | file-local | `MiscOptions::ReadLibRecord(LIBFILE&) (.cold.1)`<br>part of `0x10060b04c` |
| `0x100b14cd0` | 36 | cold clone | file-local | `MiscOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&) (.cold.1)`<br>part of `0x10060b320` |
| `0x100b14cf4` | 36 | cold clone | file-local | `MiscOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x10060b420` |
| `0x100b14d18` | 36 | cold clone | file-local | `MiscOptions::ToggleRetainOctaveTransInConcertPitch() (.cold.1)`<br>part of `0x10060b564` |
| `0x100b14d3c` | 36 | cold clone | file-local | `MiscOptions::ToggleRetainOctaveTransInConcertPitch() (.cold.2)`<br>part of `0x10060b564` |
| `0x100b14d60` | 12 | cold clone | file-local | `void std::__1::allocator_traits<std::__1::allocator<std::__1::__list_node<LibIOItem, void*>>>::construct<LibIOItem, LibIOItem&, void>(std::__1::allocator<std::__1::__list_node<LibIOItem, void*>>&, LibIOItem*, LibIOItem&) (.cold.1)`<br>part of `0x10060ba6c` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286b5c0` | ≤ 4 | `__TEXT,__const` | static member | hidden | `MiscOptions::s_kDefaultSdDashOn` | most functions of `MiscOptions` are here | 5 functions (`edlg::ShapeDesignerBoxProc`, `EGraphicsPath::ConvertPathInstruct`, …): read 4 at +0x0 |  |
| `0x10286b5c4` | ≤ 4 | `__TEXT,__const` | static member | hidden | `MiscOptions::s_kDefaultSdDashOff` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 480) | 1 function (`edlg::ShapeDashBoxProc`): read 4 at +0x0 |  |
| `0x10286b5c8` | ≤ 2 | `__TEXT,__const` | static member | hidden | `MiscOptions::s_kMaestroRestWidthAdjust` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 139) | 1 function (`DEFAULT_FONT_DATA::SetDefaultMusicFont`): read 2 at +0x0 |  |
| `0x10286b5ca` | ≤ 4 | `__TEXT,__const` | static member | hidden | `MiscOptions::s_kMaestroDblWholeVertAdjust` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 139) | 1 function (`DEFAULT_FONT_DATA::SetDefaultMusicFont`): read 2 at +0x0 |  |
| `0x10286b5ce` | ≤ 2 | `__TEXT,__const` | static member | hidden | `MiscOptions::s_kSMuFLRestWidthAdjust` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 139) | 1 function (`DEFAULT_FONT_DATA::SetDefaultMusicFont`): read 2 at +0x0 |  |
| `0x10286b5d0` | ≤ 2 | `__TEXT,__const` | static member | hidden | `MiscOptions::s_kSMuFLDblWholeVertAdjust` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 139) | 1 function (`DEFAULT_FONT_DATA::SetDefaultMusicFont`): read 2 at +0x0 |  |
| `0x10286b5d2` | ≤ 2 | `__TEXT,__const` | static member | hidden | `MiscOptions::s_kPetrucciRestWidthAdjust` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 139) | 1 function (`DEFAULT_FONT_DATA::SetDefaultMusicFont`): read 2 at +0x0 |  |
| `0x10286b5d4` | ≤ 2 | `__TEXT,__const` | static member | hidden | `MiscOptions::s_kPetrucciDblWholeVertAdjust` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 139) | 1 function (`DEFAULT_FONT_DATA::SetDefaultMusicFont`): read 2 at +0x0 |  |
| `0x10286b5d6` | ≤ 2 | `__TEXT,__const` | static member | hidden | `MiscOptions::s_kSonataRestWidthAdjust` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 139) | 1 function (`DEFAULT_FONT_DATA::SetDefaultMusicFont`): read 2 at +0x0 |  |
| `0x10286b5d8` | ≤ 2 | `__TEXT,__const` | static member | hidden | `MiscOptions::s_kSonataDblWholeVertAdjust` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 139) | 1 function (`DEFAULT_FONT_DATA::SetDefaultMusicFont`): read 2 at +0x0 |  |
| `0x10286b5da` | ≤ 2 | `__TEXT,__const` | static member | hidden | `MiscOptions::s_kJazzRestWidthAdjust` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 139) | 1 function (`DEFAULT_FONT_DATA::SetDefaultMusicFont`): read 2 at +0x0 |  |
| `0x10286b5dc` | ≤ 2 | `__TEXT,__const` | static member | hidden | `MiscOptions::s_kJazzDblWholeVertAdjust` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 139) | 1 function (`DEFAULT_FONT_DATA::SetDefaultMusicFont`): read 2 at +0x0 |  |
| `0x10286b5de` | ≤ 2 | `__TEXT,__const` | static member | hidden | `MiscOptions::s_kBroadwayCopyistRestWidthAdjust` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 139) | 1 function (`DEFAULT_FONT_DATA::SetDefaultMusicFont`): read 2 at +0x0 |  |
| `0x10286b5e0` | ≤ 4 | `__TEXT,__const` | static member | hidden | `MiscOptions::s_kBroadwayCopyistDblWholeVertAdjust` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 139) | 1 function (`DEFAULT_FONT_DATA::SetDefaultMusicFont`): read 2 at +0x0 |  |
| `0x10286b5e4` | ≤ 4 | `__TEXT,__const` | static member | hidden | `MiscOptions::s_kMaxPickupValue` | most functions of `MiscOptions` are here | 4 functions (`SetPickup`, `FinaleGetSetPickupValueTest::run`, …): read 4 at +0x0 |  |
| `0x10286b5e8` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MarkupReaderForTagBase` | lies between data placed in this file (other evidence, “most functions of `MarkupReaderForTagBase` are here”, pointed to range 352) |  | `22MarkupReaderForTagBase` |
| `0x10286b602` | ≤ 2 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`MiscOptions::CreateMarkupMap`) |  |
| `0x102b7a360` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MiscOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a370` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MiscOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a380` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MiscOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a390` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MiscOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a3a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MiscOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a3b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MiscOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a3c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MiscOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a3d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MiscOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a3e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MiscOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a3f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MiscOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a400` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MiscOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a410` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MiscOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a420` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MiscOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a430` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MiscOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a440` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MiscOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a450` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MiscOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a460` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MiscOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a470` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MiscOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a480` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MiscOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a490` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MiscOptions.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a4a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MiscOptions.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc2ce0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `MiscOptionsTags::instance` | used by code in this file only | 1 function (`MiscOptionsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc2ce8` | ≤ 2 | `__DATA,__common` | static member | hidden | `MiscOptions::s_kDefaultRestWidthAdjust` | used by code in this file only | 2 functions (`MiscOptions::Reset`, `__GLOBAL__sub_I_MiscOptions.cpp`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc2cea` | ≤ 6 | `__DATA,__common` | static member | hidden | `MiscOptions::s_kDefaultDblWholeVertAdjust` | used by code in this file only | 2 functions (`MiscOptions::Reset`, `__GLOBAL__sub_I_MiscOptions.cpp`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc2cf0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `MiscOptions::markupReader` | most functions of `MiscOptions` are here | 3 functions (`MiscOptions::CreateMiscOptions`, `__GLOBAL__sub_I_MiscOptions.cpp`, …) | zero-filled |
| `0x102bc2d38` | ≤ 24 | `__DATA,__common` | static member | hidden | `MiscOptions::m_markupMap` | used by code in this file only | 2 functions (`MiscOptions::GetMiscOptionsSetterFromTag`, `__GLOBAL__sub_I_MiscOptions.cpp`) | zero-filled |
| `0x102bc2d50` | ≤ 24 | `__DATA,__common` | static member | hidden | `MiscOptions::s_libIOItems` | used by code in this file only | 3 functions (`MiscOptions::InitializeLibIOLists`, `MiscOptions::GetLibIOList`, …): write 16 at +0x0; read 8 at +0x10; write 8 at +0x10 | zero-filled |
| `0x102bc2d68` | ≤ 24 | `__DATA,__common` | static member | hidden | `MiscOptions::s_libIOItemsPre27_4` | used by code in this file only | 3 functions (`MiscOptions::InitializeLibIOLists`, `MiscOptions::GetLibIOList`, …): write 16 at +0x0; read 8 at +0x8; read 8 at +0x10; write 8 at +0x10 | zero-filled |
