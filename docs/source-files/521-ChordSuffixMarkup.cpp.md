# ChordSuffixMarkup.cpp

[Index](../SOURCE-FILES.md) · range 521 of 635 · previous: [BeatChartMarkup.cpp](520-BeatChartMarkup.cpp.md) · next: [ExpDesignerPage.cpp](522-ExpDesignerPage.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10087ae88` |
| End (exclusive) | `0x10087ebf8` |
| Bytes | 15,728 |
| Functions | 61 (61 names) |
| Static initializer | `__GLOBAL__sub_I_ChordSuffixMarkup.cpp` at `0x10087e9d8`, 544 bytes |
| Types | static initializer 1, constructor 4, method 32, C++ function 7, C function 4, template instantiation 1, library 12 |
| Linkage | hidden 49, file-local 12 |
| Main owners | `MULTIMEASREST` 19, `ChordSuffix` 13, (unqualified) 12, `std::__1` 4, `std::__1::__tree<std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>>>` 4 |
| Cold parts at the end of the code | 15 (540 bytes) |
| Signatures | parameter types for 53, return types for 10; see [record layouts](record-layouts.md) |
| Data placed here | 13 objects: function-local static 8, qualified variable 2, static member 3 |
| Data bytes | 0 exact, plus at most 344 more |
| Exception tables | 21 (1,172 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x10087ae88` | 2,772 | C++ function | hidden | `CreateMultiMeasureRests(PartExtractMode, short, short)` | — | 1. `PartExtractMode`<br>2. `short`<br>3. `short` |
| `0x10087b95c` | 280 | C++ function | hidden | `DeleteMultiMeasureRests(short, short, short*, short*)` | — | 1. `short`<br>2. `short`<br>3. `short*`<br>4. `short*` |
| `0x10087ba74` | 236 | C++ function | file-local | `CheckForMeasureItems(short, short, bool&)` | — | 1. `short`<br>2. `short`<br>3. `bool&` |
| `0x10087bb60` | 96 | method | hidden | `MULTIMEASREST::Save(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x10087bbc0` | 960 | C++ function | hidden | `CheckForFrame(short, short, bool&)` | — | 1. `short`<br>2. `short`<br>3. `bool&` |
| `0x10087bf80` | 92 | method | hidden | `MULTIMEASREST::Sweep(short&)` | — | 1. `short&` |
| `0x10087bfdc` | 48 | constructor | hidden | `MULTIMEASREST::MULTIMEASREST(short)` | none (constructor) | 1. `short` |
| `0x10087c00c` | 20 | method | hidden | `MULTIMEASREST::Delete(short)` | — | 1. `short` |
| `0x10087c020` | 260 | C++ function | hidden | `FindMultiMeasureRests(short, short, short*, short*)` | — | 1. `short`<br>2. `short`<br>3. `short*`<br>4. `short*` |
| `0x10087c124` | 528 | C++ function | hidden | `RefreshMultiMeasureRests(PartExtractMode, short, short, bool, short*)` | — | 1. `PartExtractMode`<br>2. `short`<br>3. `short`<br>4. `bool`<br>5. `short*` |
| `0x10087c334` | 636 | C++ function | hidden | `RefreshMultiMeasureRests(bool)` | — | 1. `bool` |
| `0x10087c5b0` | 28 | constructor | hidden | `MULTIMEASREST::MULTIMEASREST()` | none (constructor) | none |
| `0x10087c5cc` | 12 | constructor | hidden | `MULTIMEASREST::MULTIMEASREST(char const*)` | none (constructor) | 1. `char const*` |
| `0x10087c5d8` | 16 | method | hidden | `MULTIMEASREST::Load(short)` | — | 1. `short` |
| `0x10087c5e8` | 96 | method | hidden | `MULTIMEASREST::Load(short, short)` | — | 1. `short`<br>2. `short` |
| `0x10087c648` | 84 | method | hidden | `MULTIMEASREST::Save(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` |
| `0x10087c69c` | 92 | method | hidden | `MULTIMEASREST::SweepBack(short&)` | — | 1. `short&` |
| `0x10087c6f8` | 16 | method | hidden | `MULTIMEASREST::Exist(short)` | — | 1. `short` |
| `0x10087c708` | 20 | method | hidden | `MULTIMEASREST::ExistPart(short, short)` | — | 1. `short`<br>2. `short` |
| `0x10087c71c` | 140 | method | hidden | `MULTIMEASREST::IsMeasureInAnyRest(short, MULTIMEASREST&, short&)` | — | 1. `short`<br>2. `MULTIMEASREST&` (layout: [MULTIMEASREST](record-layouts.md#layout-MULTIMEASREST))<br>3. `short&` |
| `0x10087c7a8` | 8 | method | hidden | `MULTIMEASREST::IsMusicPointInAnyRest(FINMUSICPOINT const&, MULTIMEASREST&, short&)` | — | 1. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>2. `MULTIMEASREST&` (layout: [MULTIMEASREST](record-layouts.md#layout-MULTIMEASREST))<br>3. `short&` |
| `0x10087c7b0` | 484 | method | hidden | `MULTIMEASREST::ReplaceShapes(short, short)` | — | 1. `short`<br>2. `short` |
| `0x10087c994` | 264 | method | hidden | `MULTIMEASREST::SearchShapes(short)` | — | 1. `short` |
| `0x10087ca9c` | 492 | method | hidden | `MULTIMEASREST::ModifyShapes(short, short)` | — | 1. `short`<br>2. `short` |
| `0x10087cc88` | 492 | method | hidden | `MULTIMEASREST::SetStretchHorzForShape(short, bool)` | — | 1. `short`<br>2. `bool` |
| `0x10087ce74` | 468 | method | hidden | `MULTIMEASREST::DeleteShapes(short)` | — | 1. `short` |
| `0x10087d048` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x10087d058` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x10087d068` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x10087d070` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — |
| `0x10087d078` | 384 | constructor | hidden | `ChordSuffixTags::ChordSuffixTags()` | none (constructor) | none |
| `0x10087d1f8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x10087d294` | 80 | method | hidden | `ChordSuffixTags::GetInstance()` | — | none |
| `0x10087d2e4` | 288 | method | hidden | `ChordPrefixMarkup::CreateMarkupMap()` | — | none |
| `0x10087d404` | 40 | library | file-local | `std::__1::map<FinString, ChordSuffix::Suffix_Flags, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, ChordSuffix::Suffix_Flags>>>::~map()` | — | none |
| `0x10087d42c` | 328 | template instantiation | hidden | `ChordSuffix::Suffix_Flags const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, ChordSuffix::Suffix_Flags, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, ChordSuffix::Suffix_Flags>>>, ChordSuffix::Suffix_Flags, FinString>(std::__1::map<FinString, ChordSuffix::Suffix_Flags, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, ChordSuffix::Suffix_Flags>>> const&, ChordSuffix::Suffix_Flags const&, FinString const&)` | `ChordSuffix::Suffix_Flags const` | 1. `std::__1::map<FinString, ChordSuffix::Suffix_Flags, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, ChordSuffix::Suffix_Flags>>> const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `ChordSuffix::Suffix_Flags const&`<br>3. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) |
| `0x10087d574` | 116 | method | hidden | `ChordPrefixMarkup::GetMarkupTextFromChordPrefix(ChordSuffix::Suffix_Flags, bool)` | — | 1. `ChordSuffix::Suffix_Flags`<br>2. `bool` |
| `0x10087d5e8` | 68 | method | hidden | `ChordSuffix::GetChordSuffixSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` |
| `0x10087d62c` | 60 | method | hidden | `ChordSuffix::SetSuffix(ChordSuffix&, MarkupElement const&)` | — | 1. `ChordSuffix&`<br>2. `MarkupElement const&` |
| `0x10087d668` | 56 | method | hidden | `ChordSuffix::SetFontID(ChordSuffix&, MarkupElement const&)` | — | 1. `ChordSuffix&`<br>2. `MarkupElement const&` |
| `0x10087d6a0` | 56 | method | hidden | `ChordSuffix::SetFontSize(ChordSuffix&, MarkupElement const&)` | — | 1. `ChordSuffix&`<br>2. `MarkupElement const&` |
| `0x10087d6d8` | 48 | method | hidden | `ChordSuffix::SetEfx(ChordSuffix&, MarkupElement const&)` | — | 1. `ChordSuffix&`<br>2. `MarkupElement const&` |
| `0x10087d708` | 44 | method | hidden | `ChordSuffix::SetXdisp(ChordSuffix&, MarkupElement const&)` | — | 1. `ChordSuffix&`<br>2. `MarkupElement const&` |
| `0x10087d734` | 44 | method | hidden | `ChordSuffix::SetYdisp(ChordSuffix&, MarkupElement const&)` | — | 1. `ChordSuffix&`<br>2. `MarkupElement const&` |
| `0x10087d760` | 16 | method | hidden | `ChordSuffix::SetIsNumber(ChordSuffix&, MarkupElement const&)` | — | 1. `ChordSuffix&`<br>2. `MarkupElement const&` |
| `0x10087d770` | 124 | method | hidden | `ChordSuffix::SetPrefix(ChordSuffix&, MarkupElement const&)` | — | 1. `ChordSuffix&`<br>2. `MarkupElement const&` |
| `0x10087d7ec` | 780 | method | hidden | `ChordSuffix::CreateMarkupMap()` | — | none |
| `0x10087daf8` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordSuffix&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(ChordSuffix&, MarkupElement const&)>>>::~map()` | — | — |
| `0x10087db20` | 340 | method | hidden | `ChordSuffix::CreateChordSuffix(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` |
| `0x10087dc74` | 140 | method | hidden | `ChordSuffix::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` |
| `0x10087dd00` | 724 | method | hidden | `ChordSuffix::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>3. `short`<br>qualifier `const` |
| `0x10087dfd4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>, std::__1::__tree_node<std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>, std::__1::__tree_node<std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>, void*>*, long>, bool>` (layout: [FinString](record-layouts.md#layout-FinString)) | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<FinString const&>&&` (layout: [FinString](record-layouts.md#layout-FinString))<br>4. `std::__1::tuple<>&&` |
| `0x10087e078` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) |
| `0x10087e3f4` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>, void*>>>>` (layout: [FinString](record-layouts.md#layout-FinString)) | 1. `std::__1::piecewise_construct_t const&`<br>2. `std::__1::tuple<FinString const&>&&` (layout: [FinString](record-layouts.md#layout-FinString))<br>3. `std::__1::tuple<>&&` |
| `0x10087e460` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>, void*>>>>::~unique_ptr()` | — | none |
| `0x10087e4a4` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>, std::__1::__tree_node<std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>>>::find<FinString>(FinString const&) const` | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>, std::__1::__tree_node<std::__1::__value_type<FinString, ChordSuffix::Suffix_Flags>, void*>*, long>` (layout: [FinString](record-layouts.md#layout-FinString)) | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>qualifier `const` |
| `0x10087e7fc` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10087e87c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordSuffix&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordSuffix&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordSuffix&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordSuffix&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordSuffix&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x10087e920` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordSuffix&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordSuffix&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordSuffix&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordSuffix&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordSuffix&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x10087e98c` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordSuffix&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ChordSuffix&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — |
| `0x10087e9d8` | 544 | static initializer | file-local | `__GLOBAL__sub_I_ChordSuffixMarkup.cpp` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b1b4c0` | 36 | cold clone | file-local | `CreateMultiMeasureRests(PartExtractMode, short, short) (.cold.1)`<br>part of `0x10087ae88` |
| `0x100b1b4e4` | 36 | cold clone | file-local | `CreateMultiMeasureRests(PartExtractMode, short, short) (.cold.2)`<br>part of `0x10087ae88` |
| `0x100b1b508` | 36 | cold clone | file-local | `CreateMultiMeasureRests(PartExtractMode, short, short) (.cold.3)`<br>part of `0x10087ae88` |
| `0x100b1b52c` | 36 | cold clone | file-local | `RefreshMultiMeasureRests(bool) (.cold.1)`<br>part of `0x10087c334` |
| `0x100b1b550` | 36 | cold clone | file-local | `RefreshMultiMeasureRests(bool) (.cold.2)`<br>part of `0x10087c334` |
| `0x100b1b574` | 36 | cold clone | file-local | `RefreshMultiMeasureRests(bool) (.cold.3)`<br>part of `0x10087c334` |
| `0x100b1b598` | 36 | cold clone | file-local | `MULTIMEASREST::ReplaceShapes(short, short) (.cold.1)`<br>part of `0x10087c7b0` |
| `0x100b1b5bc` | 36 | cold clone | file-local | `MULTIMEASREST::ReplaceShapes(short, short) (.cold.2)`<br>part of `0x10087c7b0` |
| `0x100b1b5e0` | 36 | cold clone | file-local | `MULTIMEASREST::SearchShapes(short) (.cold.1)`<br>part of `0x10087c994` |
| `0x100b1b604` | 36 | cold clone | file-local | `MULTIMEASREST::ModifyShapes(short, short) (.cold.1)`<br>part of `0x10087ca9c` |
| `0x100b1b628` | 36 | cold clone | file-local | `MULTIMEASREST::ModifyShapes(short, short) (.cold.2)`<br>part of `0x10087ca9c` |
| `0x100b1b64c` | 36 | cold clone | file-local | `MULTIMEASREST::SetStretchHorzForShape(short, bool) (.cold.1)`<br>part of `0x10087cc88` |
| `0x100b1b670` | 36 | cold clone | file-local | `MULTIMEASREST::SetStretchHorzForShape(short, bool) (.cold.2)`<br>part of `0x10087cc88` |
| `0x100b1b694` | 36 | cold clone | file-local | `MULTIMEASREST::DeleteShapes(short) (.cold.1)`<br>part of `0x10087ce74` |
| `0x100b1b6b8` | 36 | cold clone | file-local | `MULTIMEASREST::DeleteShapes(short) (.cold.2)`<br>part of `0x10087ce74` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b94860` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PrefixNone` | used only by code in this file | 3 functions (`ChordPrefixMarkup::CreateMarkupMap`, `ChordPrefixMarkup::GetMarkupTextFromChordPrefix`, …) | zero-filled |
| `0x102b94880` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PrefixFlat` | used only by code in this file | 3 functions (`ChordPrefixMarkup::CreateMarkupMap`, `ChordPrefixMarkup::GetMarkupTextFromChordPrefix`, …) | zero-filled |
| `0x102b948a0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PrefixSharp` | used only by code in this file | 3 functions (`ChordPrefixMarkup::CreateMarkupMap`, `ChordPrefixMarkup::GetMarkupTextFromChordPrefix`, …) | zero-filled |
| `0x102b948c0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PrefixPlus` | used only by code in this file | 3 functions (`ChordPrefixMarkup::CreateMarkupMap`, `ChordPrefixMarkup::GetMarkupTextFromChordPrefix`, …) | zero-filled |
| `0x102b948e0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PrefixMinus` | used only by code in this file | 3 functions (`ChordPrefixMarkup::CreateMarkupMap`, `ChordPrefixMarkup::GetMarkupTextFromChordPrefix`, …) | zero-filled |
| `0x102b94900` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundSuffixSymbol` | used only by code in this file | 2 functions (`ChordSuffix::SetSuffix`, `ChordSuffix::CreateChordSuffix`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b94901` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundFontID` | used only by code in this file | 2 functions (`ChordSuffix::SetFontID`, `ChordSuffix::CreateChordSuffix`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b94902` | ≤ 6 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundFontSize` | used only by code in this file | 2 functions (`ChordSuffix::SetFontSize`, `ChordSuffix::CreateChordSuffix`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc5b38` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `ChordSuffixTags::instance` | used by code in this file only | 1 function (`ChordSuffixTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc5b40` | ≤ 24 | `__DATA,__common` | static member | hidden | `ChordPrefixMarkup::m_markupMap` | used by code in this file only | 2 functions (`ChordSuffix::SetPrefix`, `__GLOBAL__sub_I_ChordSuffixMarkup.cpp`) | zero-filled |
| `0x102bc5b58` | ≤ 48 | `__DATA,__common` | static member | hidden | `ChordPrefixMarkup::m_markupEnumReader` | most functions of `ChordPrefixMarkup` are here | 3 functions (`MarkupReaderForEnum::PopulateMapsForAllEnumerations`, `ChordSuffix::SetPrefix`, …) | zero-filled |
| `0x102bc5b88` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `ChordSuffix::markupReader` | lies between data placed in this file (other evidence, “most functions of `ChordSuffix` are here”, pointed to range 631) | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `ChordSuffix::CreateChordSuffix`, …) | zero-filled |
| `0x102bc5bd0` | ≤ 24 | `__DATA,__common` | static member | hidden | `ChordSuffix::m_markupMap` | used by code in this file only | 2 functions (`ChordSuffix::GetChordSuffixSetterFromTag`, `__GLOBAL__sub_I_ChordSuffixMarkup.cpp`) | zero-filled |
