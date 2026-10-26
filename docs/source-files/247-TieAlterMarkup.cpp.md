# TieAlterMarkup.cpp

[Index](../SOURCE-FILES.md) · range 247 of 635 · previous: [PianoBraceBracketOptions.cpp](246-PianoBraceBracketOptions.cpp.md) · next: [DrumLibNameMarkup.cpp](248-DrumLibNameMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100433120` |
| End (exclusive) | `0x100437540` |
| Bytes | 17,440 |
| Functions | 63 (63 names) |
| Static initializer | `__GLOBAL__sub_I_TieAlterMarkup.cpp` at `0x100436fbc`, 1,412 bytes |
| Types | static initializer 1, constructor 1, method 47, template instantiation 1, library 13 |
| Linkage | hidden 55, file-local 8 |
| Main owners | `TieSpec` 42, `std::__1` 4, `std::__1::__tree<std::__1::__value_type<FinString, TIE_ENTCNCT_INDEX>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, TIE_ENTCNCT_INDEX>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, TIE_ENTCNCT_INDEX>>>` 4, `TieAlterTags` 2, `TieEntryConnectionMarkup` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100433120` | 2,332 | constructor | hidden | `TieAlterTags::TieAlterTags()` |
| `0x100433a3c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100433ad8` | 80 | method | hidden | `TieAlterTags::GetInstance()` |
| `0x100433b28` | 816 | method | hidden | `TieEntryConnectionMarkup::CreateMarkupMap()` |
| `0x100433e58` | 40 | library | file-local | `std::__1::map<FinString, TIE_ENTCNCT_INDEX, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, TIE_ENTCNCT_INDEX>>>::~map()` |
| `0x100433e80` | 328 | template instantiation | hidden | `TIE_ENTCNCT_INDEX const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, TIE_ENTCNCT_INDEX, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, TIE_ENTCNCT_INDEX>>>, TIE_ENTCNCT_INDEX, FinString>(std::__1::map<FinString, TIE_ENTCNCT_INDEX, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, TIE_ENTCNCT_INDEX>>> const&, TIE_ENTCNCT_INDEX const&, FinString const&)` |
| `0x100433fc8` | 260 | method | hidden | `TieEntryConnectionMarkup::GetMarkupTextFromTieEntryConnection(TIE_ENTCNCT_INDEX, bool)` |
| `0x1004340cc` | 200 | method | hidden | `TieContextMarkup::CreateMarkupMap()` |
| `0x100434194` | 40 | library | file-local | `std::__1::map<FinString, unsigned short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, unsigned short>>>::~map()` |
| `0x1004341bc` | 76 | method | hidden | `TieContextMarkup::GetMarkupTextFromTieContext(unsigned short, bool)` |
| `0x100434208` | 108 | method | hidden | `TieSpec::GetTieAlterSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` |
| `0x100434274` | 180 | method | hidden | `TieSpec::LoadMask(short, int, short, short)` |
| `0x100434328` | 68 | method | hidden | `TieSpec::SetNoteID(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x10043436c` | 68 | method | hidden | `TieSpec::SetXStart(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x1004343b0` | 68 | method | hidden | `TieSpec::SetXEnd(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x1004343f4` | 56 | method | hidden | `TieSpec::SetOuterLocal(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x10043442c` | 56 | method | hidden | `TieSpec::SetOuterOn(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x100434464` | 56 | method | hidden | `TieSpec::SetAfterSingleDotLocal(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x10043449c` | 56 | method | hidden | `TieSpec::SetAfterSingleDotOn(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x1004344d4` | 56 | method | hidden | `TieSpec::SetAfterMultiDotsLocal(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x10043450c` | 56 | method | hidden | `TieSpec::SetAfterMultiDotsOn(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x100434544` | 56 | method | hidden | `TieSpec::SetShiftForSecondsLocal(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x10043457c` | 56 | method | hidden | `TieSpec::SetShiftForSecondsOn(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x1004345b4` | 56 | method | hidden | `TieSpec::SetBeforeSingleAcciLocal(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x1004345ec` | 56 | method | hidden | `TieSpec::SetBeforeSingleAcciOn(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x100434624` | 56 | method | hidden | `TieSpec::SetDown(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x10043465c` | 56 | method | hidden | `TieSpec::SetBreakTimeLocal(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x100434694` | 56 | method | hidden | `TieSpec::SetBreakTimeOn(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x1004346cc` | 56 | method | hidden | `TieSpec::SetBreakKeyLocal(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x100434704` | 56 | method | hidden | `TieSpec::SetBreakKeyOn(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x10043473c` | 56 | method | hidden | `TieSpec::SetFreeze(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x100434774` | 56 | method | hidden | `TieSpec::SetNoSpecialArc(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x1004347ac` | 68 | method | hidden | `TieSpec::SetYStart(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x1004347f0` | 68 | method | hidden | `TieSpec::SetYEnd(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x100434834` | 56 | method | hidden | `TieSpec::SetStPtAdjOn(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x10043486c` | 140 | method | hidden | `TieSpec::SetStPtEntCnct(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x1004348f8` | 148 | method | hidden | `TieSpec::SetStPtContext(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x10043498c` | 56 | method | hidden | `TieSpec::SetEnPtAdjOn(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x1004349c4` | 140 | method | hidden | `TieSpec::SetEnPtEntCnct(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x100434a50` | 148 | method | hidden | `TieSpec::SetEnPtContext(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x100434ae4` | 68 | method | hidden | `TieSpec::SetInsetRatio1(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x100434b28` | 68 | method | hidden | `TieSpec::SetHeight1(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x100434b6c` | 68 | method | hidden | `TieSpec::SetInsetRatio2(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x100434bb0` | 68 | method | hidden | `TieSpec::SetHeight2(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x100434bf4` | 56 | method | hidden | `TieSpec::SetCtlPtAdjOn(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x100434c2c` | 56 | method | hidden | `TieSpec::SetCtlPtFixed(TieSpec&, TieSpec&, MarkupElement const&)` |
| `0x100434c64` | 2,964 | method | hidden | `TieSpec::CreateMarkupMap()` |
| `0x1004357f8` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TieSpec&, TieSpec&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(TieSpec&, TieSpec&, MarkupElement const&)>>>::~map()` |
| `0x100435820` | 144 | method | hidden | `TieSpec::CreateTieStartAlter(MarkupElement const&, void*)` |
| `0x1004358b0` | 320 | method | hidden | `TieSpec::CreateTieAlter(short, MarkupElement const&, void*)` |
| `0x1004359f0` | 156 | method | hidden | `TieSpec::CreateTieEndAlter(MarkupElement const&, void*)` |
| `0x100435a8c` | 184 | method | hidden | `TieSpec::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` |
| `0x100435b44` | 2,676 | method | hidden | `TieSpec::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, int, short, short) const` |
| `0x1004365b8` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100436638` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, TIE_ENTCNCT_INDEX>, std::__1::__tree_node<std::__1::__value_type<FinString, TIE_ENTCNCT_INDEX>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, TIE_ENTCNCT_INDEX>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, TIE_ENTCNCT_INDEX>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, TIE_ENTCNCT_INDEX>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1004366dc` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, TIE_ENTCNCT_INDEX>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, TIE_ENTCNCT_INDEX>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, TIE_ENTCNCT_INDEX>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x100436a58` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, TIE_ENTCNCT_INDEX>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, TIE_ENTCNCT_INDEX>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, TIE_ENTCNCT_INDEX>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, TIE_ENTCNCT_INDEX>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, TIE_ENTCNCT_INDEX>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100436ac4` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, TIE_ENTCNCT_INDEX>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, TIE_ENTCNCT_INDEX>, void*>>>>::~unique_ptr()` |
| `0x100436b08` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, TIE_ENTCNCT_INDEX>, std::__1::__tree_node<std::__1::__value_type<FinString, TIE_ENTCNCT_INDEX>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, TIE_ENTCNCT_INDEX>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, TIE_ENTCNCT_INDEX>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, TIE_ENTCNCT_INDEX>>>::find<FinString>(FinString const&) const` |
| `0x100436e60` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TieSpec&, TieSpec&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TieSpec&, TieSpec&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TieSpec&, TieSpec&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TieSpec&, TieSpec&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TieSpec&, TieSpec&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100436f04` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TieSpec&, TieSpec&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TieSpec&, TieSpec&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TieSpec&, TieSpec&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TieSpec&, TieSpec&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TieSpec&, TieSpec&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100436f70` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TieSpec&, TieSpec&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TieSpec&, TieSpec&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100436fbc` | 1,412 | static initializer | file-local | `__GLOBAL__sub_I_TieAlterMarkup.cpp` |
