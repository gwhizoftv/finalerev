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
| Data placed here | 30 objects: file-local static 1, function-local static 20, qualified variable 4, static member 5 |
| Data bytes | 0 exact, plus at most 964 more |
| Exception tables | 18 (1,488 bytes) |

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

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102864fa2` | ≤ 3 | `__TEXT,__const` | file-local static | file-local | `TIE_CONTEXT_DIR_NONE` | used only by code in this file | 2 functions (`TieSpec::SetStPtContext`, `TieSpec::SetEnPtContext`) |  |
| `0x102864fa5` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 3 functions (`TieEntryConnectionMarkup::CreateMarkupMap`, `TieContextMarkup::CreateMarkupMap`, …) |  |
| `0x102b72d50` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TieEntryConnectNone` | used only by code in this file | 3 functions (`TieEntryConnectionMarkup::CreateMarkupMap`, `TieEntryConnectionMarkup::GetMarkupTextFromTieEntryConnection`, …) | zero-filled |
| `0x102b72d70` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TieEntryConnectEntryLeftNoteCenter` | used only by code in this file | 3 functions (`TieEntryConnectionMarkup::CreateMarkupMap`, `TieEntryConnectionMarkup::GetMarkupTextFromTieEntryConnection`, …) | zero-filled |
| `0x102b72d90` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TieEntryConnectEntryRightNoteCenter` | used only by code in this file | 3 functions (`TieEntryConnectionMarkup::CreateMarkupMap`, `TieEntryConnectionMarkup::GetMarkupTextFromTieEntryConnection`, …) | zero-filled |
| `0x102b72db0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TieEntryConnectNoteLeftNoteCenter` | used only by code in this file | 3 functions (`TieEntryConnectionMarkup::CreateMarkupMap`, `TieEntryConnectionMarkup::GetMarkupTextFromTieEntryConnection`, …) | zero-filled |
| `0x102b72dd0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TieEntryConnectNoteRightNoteCenter` | used only by code in this file | 3 functions (`TieEntryConnectionMarkup::CreateMarkupMap`, `TieEntryConnectionMarkup::GetMarkupTextFromTieEntryConnection`, …) | zero-filled |
| `0x102b72df0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TieEntryConnectNoteCenterNoteBottom` | used only by code in this file | 3 functions (`TieEntryConnectionMarkup::CreateMarkupMap`, `TieEntryConnectionMarkup::GetMarkupTextFromTieEntryConnection`, …) | zero-filled |
| `0x102b72e10` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TieEntryConnectNoteCenterNoteTop` | used only by code in this file | 3 functions (`TieEntryConnectionMarkup::CreateMarkupMap`, `TieEntryConnectionMarkup::GetMarkupTextFromTieEntryConnection`, …) | zero-filled |
| `0x102b72e30` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TieEntryConnectDotRightNoteCenter` | used only by code in this file | 3 functions (`TieEntryConnectionMarkup::CreateMarkupMap`, `TieEntryConnectionMarkup::GetMarkupTextFromTieEntryConnection`, …) | zero-filled |
| `0x102b72e50` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TieEntryConnectAcciLeftNoteCenter` | used only by code in this file | 3 functions (`TieEntryConnectionMarkup::CreateMarkupMap`, `TieEntryConnectionMarkup::GetMarkupTextFromTieEntryConnection`, …) | zero-filled |
| `0x102b72e70` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TieEntryConnectEntryCenterNoteBottom` | used only by code in this file | 3 functions (`TieEntryConnectionMarkup::CreateMarkupMap`, `TieEntryConnectionMarkup::GetMarkupTextFromTieEntryConnection`, …) | zero-filled |
| `0x102b72e90` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TieEntryConnectEntryCenterNoteTop` | used only by code in this file | 3 functions (`TieEntryConnectionMarkup::CreateMarkupMap`, `TieEntryConnectionMarkup::GetMarkupTextFromTieEntryConnection`, …) | zero-filled |
| `0x102b72eb0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TieEntryConnectNoteLeftNoteBottom` | used only by code in this file | 3 functions (`TieEntryConnectionMarkup::CreateMarkupMap`, `TieEntryConnectionMarkup::GetMarkupTextFromTieEntryConnection`, …) | zero-filled |
| `0x102b72ed0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TieEntryConnectNoteRightNoteBottom` | used only by code in this file | 3 functions (`TieEntryConnectionMarkup::CreateMarkupMap`, `TieEntryConnectionMarkup::GetMarkupTextFromTieEntryConnection`, …) | zero-filled |
| `0x102b72ef0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TieEntryConnectNoteLeftNoteTop` | used only by code in this file | 3 functions (`TieEntryConnectionMarkup::CreateMarkupMap`, `TieEntryConnectionMarkup::GetMarkupTextFromTieEntryConnection`, …) | zero-filled |
| `0x102b72f10` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TieEntryConnectNoteRightNoteTop` | used only by code in this file | 3 functions (`TieEntryConnectionMarkup::CreateMarkupMap`, `TieEntryConnectionMarkup::GetMarkupTextFromTieEntryConnection`, …) | zero-filled |
| `0x102b72f30` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TieEntryConnectSystemEnd` | used only by code in this file | 3 functions (`TieEntryConnectionMarkup::CreateMarkupMap`, `TieEntryConnectionMarkup::GetMarkupTextFromTieEntryConnection`, …) | zero-filled |
| `0x102b72f50` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TieEntryConnectSystemStart` | used only by code in this file | 3 functions (`TieEntryConnectionMarkup::CreateMarkupMap`, `TieEntryConnectionMarkup::GetMarkupTextFromTieEntryConnection`, …) | zero-filled |
| `0x102b72f70` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TieContextNone` | used only by code in this file | 3 functions (`TieContextMarkup::CreateMarkupMap`, `TieContextMarkup::GetMarkupTextFromTieContext`, …) | zero-filled |
| `0x102b72f90` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TieContextOver` | used only by code in this file | 3 functions (`TieContextMarkup::CreateMarkupMap`, `TieContextMarkup::GetMarkupTextFromTieContext`, …) | zero-filled |
| `0x102b72fb0` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TieContextUnder` | used only by code in this file | 3 functions (`TieContextMarkup::CreateMarkupMap`, `TieContextMarkup::GetMarkupTextFromTieContext`, …) | zero-filled |
| `0x102bc09c0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `TieAlterTags::instance` | used by code in this file only | 1 function (`TieAlterTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc09c8` | ≤ 24 | `__DATA,__common` | static member | hidden | `TieEntryConnectionMarkup::m_markupMap` | used by code in this file only | 3 functions (`TieSpec::SetStPtEntCnct`, `TieSpec::SetEnPtEntCnct`, …) | zero-filled |
| `0x102bc09e0` | ≤ 48 | `__DATA,__common` | static member | hidden | `TieEntryConnectionMarkup::m_markupEnumReader` | most functions of `TieEntryConnectionMarkup` are here | 4 functions (`MarkupReaderForEnum::PopulateMapsForAllEnumerations`, `TieSpec::SetStPtEntCnct`, …) | zero-filled |
| `0x102bc0a10` | ≤ 24 | `__DATA,__common` | static member | hidden | `TieContextMarkup::m_markupMap` | used by code in this file only | 3 functions (`TieSpec::SetStPtContext`, `TieSpec::SetEnPtContext`, …) | zero-filled |
| `0x102bc0a28` | ≤ 48 | `__DATA,__common` | static member | hidden | `TieContextMarkup::m_markupEnumReader` | most functions of `TieContextMarkup` are here | 4 functions (`MarkupReaderForEnum::PopulateMapsForAllEnumerations`, `TieSpec::SetStPtContext`, …) | zero-filled |
| `0x102bc0a58` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `TieSpec::markupReaderTieStart` | lies between data placed in this file (other evidence, “most functions of `TieSpec` are here”, pointed to range 491) | 3 functions (`TieSpec::CreateTieAlter`, `__GLOBAL__sub_I_TieAlterMarkup.cpp`, …) | zero-filled |
| `0x102bc0aa0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `TieSpec::markupReaderTieEnd` | lies between data placed in this file (other evidence, “most functions of `TieSpec` are here”, pointed to range 491) | 3 functions (`TieSpec::CreateTieAlter`, `__GLOBAL__sub_I_TieAlterMarkup.cpp`, …) | zero-filled |
| `0x102bc0ae8` | ≤ 24 | `__DATA,__common` | static member | hidden | `TieSpec::m_markupMap` | used by code in this file only | 2 functions (`TieSpec::GetTieAlterSetterFromTag`, `__GLOBAL__sub_I_TieAlterMarkup.cpp`) | zero-filled |
