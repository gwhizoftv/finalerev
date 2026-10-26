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
| Signatures | parameter types for 15, return types for 7; see [record layouts](record-layouts.md) |
| Data placed here | 6 objects: function-local static 3, qualified variable 1, static member 2 |
| Data bytes | 0 exact, plus at most 176 more |
| Exception tables | 8 (380 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100abbb20` | 1,844 | constructor | hidden | `ChordDefTags::ChordDefTags()` | none (constructor) | none |
| `0x100abc254` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x100abc2f0` | 80 | method | hidden | `ChordDefTags::GetInstance()` | — | none |
| `0x100abc340` | 48 | method | hidden | `ChordDefTags::IsUnlinkableTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>qualifier `const` |
| `0x100abc370` | 204 | method | hidden | `ChordBassPosMarkup::CreateMarkupMap()` | — | none |
| `0x100abc43c` | 40 | library | file-local | `std::__1::map<FinString, CH_BASS_POS_MODE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, CH_BASS_POS_MODE>>>::~map()` | — | none |
| `0x100abc464` | 60 | method | hidden | `ChordBassPosMarkup::GetChordBassPosFromMarkupText(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) |
| `0x100abc4a0` | 328 | template instantiation | hidden | `CH_BASS_POS_MODE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, CH_BASS_POS_MODE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, CH_BASS_POS_MODE>>>, CH_BASS_POS_MODE, FinString>(std::__1::map<FinString, CH_BASS_POS_MODE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, CH_BASS_POS_MODE>>> const&, CH_BASS_POS_MODE const&, FinString const&)` | `CH_BASS_POS_MODE const` | 1. `std::__1::map<FinString, CH_BASS_POS_MODE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, CH_BASS_POS_MODE>>> const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `CH_BASS_POS_MODE const&`<br>3. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) |
| `0x100abc5e8` | 80 | method | hidden | `ChordBassPosMarkup::GetMarkupTextFromChordBassPos(CH_BASS_POS_MODE, bool)` | — | 1. `CH_BASS_POS_MODE`<br>2. `bool` |
| `0x100abc638` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, std::__1::__tree_node<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, CH_BASS_POS_MODE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, CH_BASS_POS_MODE>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, std::__1::__tree_node<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, void*>*, long>, bool>` (layout: [FinString](record-layouts.md#layout-FinString)) | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<FinString const&>&&` (layout: [FinString](record-layouts.md#layout-FinString))<br>4. `std::__1::tuple<>&&` |
| `0x100abc6dc` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, CH_BASS_POS_MODE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, CH_BASS_POS_MODE>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) |
| `0x100abca58` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, CH_BASS_POS_MODE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, CH_BASS_POS_MODE>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, void*>>>>` (layout: [FinString](record-layouts.md#layout-FinString)) | 1. `std::__1::piecewise_construct_t const&`<br>2. `std::__1::tuple<FinString const&>&&` (layout: [FinString](record-layouts.md#layout-FinString))<br>3. `std::__1::tuple<>&&` |
| `0x100abcac4` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, void*>>>>::~unique_ptr()` | — | none |
| `0x100abcb08` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, std::__1::__tree_node<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, CH_BASS_POS_MODE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, CH_BASS_POS_MODE>>>::find<FinString>(FinString const&) const` | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, std::__1::__tree_node<std::__1::__value_type<FinString, CH_BASS_POS_MODE>, void*>*, long>` (layout: [FinString](record-layouts.md#layout-FinString)) | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>qualifier `const` |
| `0x100abce60` | 328 | static initializer | file-local | `__GLOBAL__sub_I_ChordDefMarkup.cpp` | `void` | none |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b9d540` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::BassPosAfterRoot` | used only by code in this file | 3 functions (`ChordBassPosMarkup::CreateMarkupMap`, `ChordBassPosMarkup::GetMarkupTextFromChordBassPos`, …) | zero-filled |
| `0x102b9d560` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::BassPosUnderRoot` | used only by code in this file | 3 functions (`ChordBassPosMarkup::CreateMarkupMap`, `ChordBassPosMarkup::GetMarkupTextFromChordBassPos`, …) | zero-filled |
| `0x102b9d580` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::BassPosSubtext` | used only by code in this file | 3 functions (`ChordBassPosMarkup::CreateMarkupMap`, `ChordBassPosMarkup::GetMarkupTextFromChordBassPos`, …) | zero-filled |
| `0x102bc7fb0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `ChordDefTags::instance` | most functions of `ChordDefTags` are here | 2 functions (`edlg::AudioClipAttributesBoxProc`, `ChordDefTags::GetInstance`): read 8 at +0x0; write 8 at +0x0; write 16 at +0x0 | zero-filled |
| `0x102bc7fb8` | ≤ 24 | `__DATA,__common` | static member | hidden | `ChordBassPosMarkup::m_markupMap` | most functions of `ChordBassPosMarkup` are here | 3 functions (`MeasNumbRegion::FX_LoadEData`, `ChordBassPosMarkup::GetChordBassPosFromMarkupText`, …): read 16 at +0x14 | zero-filled |
| `0x102bc7fd0` | ≤ 48 | `__DATA,__common` | static member | hidden | `ChordBassPosMarkup::m_markupEnumReader` | most functions of `ChordBassPosMarkup` are here | 3 functions (`MarkupReaderForEnum::PopulateMapsForAllEnumerations`, `ChordBassPosMarkup::GetChordBassPosFromMarkupText`, …) | zero-filled |
