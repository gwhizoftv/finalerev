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

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100609d70` | 480 | constructor | hidden | `MiscOptionsTags::MiscOptionsTags()` |
| `0x100609f50` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100609fec` | 80 | method | hidden | `MiscOptionsTags::GetInstance()` |
| `0x10060a03c` | 100 | constructor | hidden | `MiscOptions::MiscOptions(MiscOptions const&)` |
| `0x10060a0a0` | 4 | constructor | hidden | `MiscOptions::MiscOptions(MiscOptions const&)` |
| `0x10060a0a4` | 88 | operator | hidden | `MiscOptions::operator=(MiscOptions const&)` |
| `0x10060a0fc` | 72 | method | hidden | `MiscOptions::Load()` |
| `0x10060a144` | 132 | method | hidden | `MiscOptions::Reset()` |
| `0x10060a1c8` | 80 | method | hidden | `MiscOptions::Save() const` |
| `0x10060a218` | 68 | method | hidden | `MiscOptions::GetMiscOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10060a25c` | 12 | method | hidden | `MiscOptions::SetShowRepeatsForParts(MiscOptions&, MarkupElement const&)` |
| `0x10060a268` | 60 | method | hidden | `MiscOptions::SetPickupValue(MiscOptions&, MarkupElement const&)` |
| `0x10060a2a4` | 12 | method | hidden | `MiscOptions::SetRetainOctaveTransInConcertPitch(MiscOptions&, MarkupElement const&)` |
| `0x10060a2b0` | 12 | method | hidden | `MiscOptions::SetShowCurrentLayerOnly(MiscOptions&, MarkupElement const&)` |
| `0x10060a2bc` | 12 | method | hidden | `MiscOptions::SetCombineRestsAcrossLayers(MiscOptions&, MarkupElement const&)` |
| `0x10060a2c8` | 44 | method | hidden | `MiscOptions::SetSdDashOn(MiscOptions&, MarkupElement const&)` |
| `0x10060a2f4` | 44 | method | hidden | `MiscOptions::SetSdDashOff(MiscOptions&, MarkupElement const&)` |
| `0x10060a320` | 44 | method | hidden | `MiscOptions::SetRestWidthAdjust(MiscOptions&, MarkupElement const&)` |
| `0x10060a34c` | 44 | method | hidden | `MiscOptions::SetDblWholeVertAdjust(MiscOptions&, MarkupElement const&)` |
| `0x10060a378` | 12 | method | hidden | `MiscOptions::SetDrawMeasureNumbersOverBarlines(MiscOptions&, MarkupElement const&)` |
| `0x10060a384` | 948 | method | hidden | `MiscOptions::CreateMarkupMap()` |
| `0x10060a738` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MiscOptions&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(MiscOptions&, MarkupElement const&)>>>::~map()` |
| `0x10060a760` | 508 | method | hidden | `MiscOptions::CreateMiscOptions(MarkupElement const&, void*)` |
| `0x10060a95c` | 208 | method | hidden | `MiscOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` |
| `0x10060aa2c` | 748 | method | hidden | `MiscOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x10060ad18` | 480 | method | hidden | `MiscOptions::InitializeLibIOLists() const` |
| `0x10060aef8` | 160 | library | hidden | `void std::__1::list<LibIOItem, std::__1::allocator<LibIOItem>>::assign<std::__1::__list_iterator<LibIOItem, void*>>(std::__1::__list_iterator<LibIOItem, void*>, std::__1::__list_iterator<LibIOItem, void*>, std::__1::enable_if<__is_cpp17_input_iterator<std::__1::__list_iterator<LibIOItem, void*>>::value, void>::type*)` |
| `0x10060af98` | 180 | library | hidden | `std::__1::list<LibIOItem, std::__1::allocator<LibIOItem>>::push_back(LibIOItem&&)` |
| `0x10060b04c` | 404 | method | hidden | `MiscOptions::ReadLibRecord(LIBFILE&)` |
| `0x10060b1e0` | 176 | method | hidden | `MiscOptions::GetLibIOList(FinVersion) const` |
| `0x10060b290` | 144 | method | hidden | `MiscOptions::WriteLibRecord(LIBFILE&) const` |
| `0x10060b320` | 256 | method | hidden | `MiscOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x10060b420` | 324 | method | hidden | `MiscOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x10060b564` | 448 | method | hidden | `MiscOptions::ToggleRetainOctaveTransInConcertPitch()` |
| `0x10060b724` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x10060b758` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MiscOptions&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MiscOptions&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MiscOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MiscOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MiscOptions&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10060b7fc` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MiscOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MiscOptions&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MiscOptions&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MiscOptions&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MiscOptions&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10060b868` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MiscOptions&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MiscOptions&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10060b8b4` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10060b934` | 312 | library | hidden | `std::__1::__list_iterator<LibIOItem, void*> std::__1::list<LibIOItem, std::__1::allocator<LibIOItem>>::insert<std::__1::__list_iterator<LibIOItem, void*>>(std::__1::__list_const_iterator<LibIOItem, void*>, std::__1::__list_iterator<LibIOItem, void*>, std::__1::__list_iterator<LibIOItem, void*>, std::__1::enable_if<__is_cpp17_input_iterator<std::__1::__list_iterator<LibIOItem, void*>>::value, void>::type*)` |
| `0x10060ba6c` | 96 | library | file-local | `void std::__1::allocator_traits<std::__1::allocator<std::__1::__list_node<LibIOItem, void*>>>::construct<LibIOItem, LibIOItem&, void>(std::__1::allocator<std::__1::__list_node<LibIOItem, void*>>&, LibIOItem*, LibIOItem&)` |
| `0x10060bacc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10060badc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10060baec` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10060baf4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10060bafc` | 12 | C function | file-local | `_OUTLINED_FUNCTION_4` |
| `0x10060bb08` | 784 | static initializer | file-local | `__GLOBAL__sub_I_MiscOptions.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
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
