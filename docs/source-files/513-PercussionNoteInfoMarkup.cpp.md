# PercussionNoteInfoMarkup.cpp

[Index](../SOURCE-FILES.md) · range 513 of 635 · previous: [HPTechniqueNameMarkup.cpp](512-HPTechniqueNameMarkup.cpp.md) · next: [MSATTDLG.CPP](514-MSATTDLG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10085d1e4` |
| End (exclusive) | `0x10085de1c` |
| Bytes | 3,128 |
| Functions | 20 (20 names) |
| Static initializer | `__GLOBAL__sub_I_PercussionNoteInfoMarkup.cpp` at `0x10085dd64`, 184 bytes |
| Types | static initializer 1, constructor 1, method 12, library 6 |
| Linkage | hidden 15, file-local 5 |
| Main owners | `PercussionNoteInfo` 11, `std::__1` 4, `PercussionNoteInfoTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 16, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 4 objects: function-local static 1, qualified variable 2, static member 1 |
| Data bytes | 0 exact, plus at most 111 more |
| Exception tables | 7 (304 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x10085d1e4` | 288 | constructor | hidden | `PercussionNoteInfoTags::PercussionNoteInfoTags()` | none (constructor) | none |
| `0x10085d304` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x10085d3a0` | 80 | method | hidden | `PercussionNoteInfoTags::GetInstance()` | — | none |
| `0x10085d3f0` | 68 | method | hidden | `PercussionNoteInfo::GetPercussionNoteInfoSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` |
| `0x10085d434` | 56 | method | hidden | `PercussionNoteInfo::SetPercNoteType(PercussionNoteInfo&, MarkupElement const&)` | — | 1. `PercussionNoteInfo&`<br>2. `MarkupElement const&` |
| `0x10085d46c` | 44 | method | hidden | `PercussionNoteInfo::SetHarmLev(PercussionNoteInfo&, MarkupElement const&)` | — | 1. `PercussionNoteInfo&`<br>2. `MarkupElement const&` |
| `0x10085d498` | 44 | method | hidden | `PercussionNoteInfo::SetClosedNotehead(PercussionNoteInfo&, MarkupElement const&)` | — | 1. `PercussionNoteInfo&`<br>2. `MarkupElement const&` |
| `0x10085d4c4` | 44 | method | hidden | `PercussionNoteInfo::SetHalfNotehead(PercussionNoteInfo&, MarkupElement const&)` | — | 1. `PercussionNoteInfo&`<br>2. `MarkupElement const&` |
| `0x10085d4f0` | 44 | method | hidden | `PercussionNoteInfo::SetWholeNotehead(PercussionNoteInfo&, MarkupElement const&)` | — | 1. `PercussionNoteInfo&`<br>2. `MarkupElement const&` |
| `0x10085d51c` | 44 | method | hidden | `PercussionNoteInfo::SetDwholeNotehead(PercussionNoteInfo&, MarkupElement const&)` | — | 1. `PercussionNoteInfo&`<br>2. `MarkupElement const&` |
| `0x10085d548` | 612 | method | hidden | `PercussionNoteInfo::CreateMarkupMap()` | — | none |
| `0x10085d7ac` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PercussionNoteInfo&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(PercussionNoteInfo&, MarkupElement const&)>>>::~map()` | — | — |
| `0x10085d7d4` | 280 | method | hidden | `PercussionNoteInfo::CreatePercussionNoteInfo(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` |
| `0x10085d8ec` | 132 | method | hidden | `PercussionNoteInfo::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` |
| `0x10085d970` | 536 | method | hidden | `PercussionNoteInfo::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>3. `short`<br>qualifier `const` |
| `0x10085db88` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PercussionNoteInfo&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PercussionNoteInfo&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PercussionNoteInfo&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PercussionNoteInfo&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PercussionNoteInfo&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x10085dc2c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PercussionNoteInfo&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PercussionNoteInfo&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PercussionNoteInfo&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PercussionNoteInfo&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PercussionNoteInfo&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x10085dc98` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PercussionNoteInfo&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PercussionNoteInfo&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — |
| `0x10085dce4` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10085dd64` | 184 | static initializer | file-local | `__GLOBAL__sub_I_PercussionNoteInfoMarkup.cpp` | `void` | none |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b93e19` | ≤ 7 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundPercNoteType` | used only by code in this file | 2 functions (`PercussionNoteInfo::SetPercNoteType`, `PercussionNoteInfo::CreatePercussionNoteInfo`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc59c8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `PercussionNoteInfoTags::instance` | used by code in this file only | 1 function (`PercussionNoteInfoTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc59d0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `PercussionNoteInfo::markupReader` | lies between data placed in this file (other evidence, “most functions of `PercussionNoteInfo` are here”, pointed to range 222) | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `PercussionNoteInfo::CreatePercussionNoteInfo`, …) | zero-filled |
| `0x102bc5a18` | ≤ 24 | `__DATA,__common` | static member | hidden | `PercussionNoteInfo::m_markupMap` | used by code in this file only | 2 functions (`PercussionNoteInfo::GetPercussionNoteInfoSetterFromTag`, `__GLOBAL__sub_I_PercussionNoteInfoMarkup.cpp`) | zero-filled |
