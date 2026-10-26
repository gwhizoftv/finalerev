# ChordDefMarkup.cpp

[Index](../SOURCE-FILES.md) · range 625 of 635 · previous: [PRNTMNUM.CPP](624-PRNTMNUM.CPP.md) · next: [FretStyleMarkup.cpp](626-FretStyleMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100abbb20` |
| End (exclusive) | `0x100abcfa8` |
| Bytes | 5,256 |
| Functions | 15 (15 names) |
| Static initializer | `__GLOBAL__sub_I_ChordDefMarkup.cpp` at `0x100abce60`, 328 bytes |
| Types | static initializer 1, constructor 1, method 5, template instantiation 1, library 7 |
| Linkage | hidden 11, file-local 4 |
| Main owners | `std::__1::__tree<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, CH_BASS_POS_MODE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, CH_BASS_POS_MODE>>>` 4, `ChordDefTags` 3, `ChordBassPosMarkup` 3, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::map<FinString, CH_BASS_POS_MODE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, CH_BASS_POS_MODE>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100abbb20` | 1,844 | constructor | hidden | `ChordDefTags::ChordDefTags()` |
| `0x100abc254` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100abc2f0` | 80 | method | hidden | `ChordDefTags::GetInstance()` |
| `0x100abc340` | 48 | method | hidden | `ChordDefTags::IsUnlinkableTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100abc370` | 204 | method | hidden | `ChordBassPosMarkup::CreateMarkupMap()` |
| `0x100abc43c` | 40 | library | file-local | `std::__1::map<FinString, CH_BASS_POS_MODE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, CH_BASS_POS_MODE>>>::~map()` |
| `0x100abc464` | 60 | method | hidden | `ChordBassPosMarkup::GetChordBassPosFromMarkupText(FinString const&)` |
| `0x100abc4a0` | 328 | template instantiation | hidden | `CH_BASS_POS_MODE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, CH_BASS_POS_MODE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, CH_BASS_POS_MODE>>>, CH_BASS_POS_MODE, FinString>(std::__1::map<FinString, CH_BASS_POS_MODE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, CH_BASS_POS_MODE>>> const&, CH_BASS_POS_MODE const&, FinString const&)` |
| `0x100abc5e8` | 80 | method | hidden | `ChordBassPosMarkup::GetMarkupTextFromChordBassPos(CH_BASS_POS_MODE, bool)` |
| `0x100abc638` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, std::__1::__tree_node<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, CH_BASS_POS_MODE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, CH_BASS_POS_MODE>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100abc6dc` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, CH_BASS_POS_MODE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, CH_BASS_POS_MODE>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x100abca58` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, CH_BASS_POS_MODE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, CH_BASS_POS_MODE>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100abcac4` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, void*>>>>::~unique_ptr()` |
| `0x100abcb08` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, std::__1::__tree_node<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, CH_BASS_POS_MODE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, CH_BASS_POS_MODE>>>::find<FinString>(FinString const&) const` |
| `0x100abce60` | 328 | static initializer | file-local | `__GLOBAL__sub_I_ChordDefMarkup.cpp` |
