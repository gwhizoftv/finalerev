# PageOssiaAssignMarkup.cpp

[Index](../SOURCE-FILES.md) · range 525 of 635 · previous: [MIDIDLGS.CPP](524-MIDIDLGS.CPP.md) · next: [PBCTLWND.CPP](526-PBCTLWND.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1008885d8` |
| End (exclusive) | `0x100889394` |
| Bytes | 3,516 |
| Functions | 20 (20 names) |
| Static initializer | `__GLOBAL__sub_I_PageOssiaAssignMarkup.cpp` at `0x1008892dc`, 184 bytes |
| Types | static initializer 1, constructor 1, method 12, library 6 |
| Linkage | hidden 15, file-local 5 |
| Main owners | `PageOssiaAssign` 11, `std::__1` 4, `PageOssiaAssignTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 16, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 4 objects: qualified variable 3, static member 1 |
| Data bytes | 0 exact, plus at most 112 more |
| Exception tables | 7 (316 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x1008885d8` | 356 | constructor | hidden | `PageOssiaAssignTags::PageOssiaAssignTags()` | none (constructor) | none |
| `0x10088873c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x1008887d8` | 80 | method | hidden | `PageOssiaAssignTags::GetInstance()` | — | none |
| `0x100888828` | 108 | method | hidden | `PageOssiaAssign::GetPageOssiaAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `bool` |
| `0x100888894` | 132 | method | hidden | `PageOssiaAssign::LoadMask(PageOssiaAssign&, short, short, short)` | — | 1. `PageOssiaAssign&`<br>2. `short`<br>3. `short`<br>4. `short` |
| `0x100888918` | 52 | method | hidden | `PageOssiaAssign::SetArbnum(PageOssiaAssign&, PageOssiaAssign&, MarkupElement const&)` | — | 1. `PageOssiaAssign&`<br>2. `PageOssiaAssign&`<br>3. `MarkupElement const&` |
| `0x10088894c` | 52 | method | hidden | `PageOssiaAssign::SetTopAdd(PageOssiaAssign&, PageOssiaAssign&, MarkupElement const&)` | — | 1. `PageOssiaAssign&`<br>2. `PageOssiaAssign&`<br>3. `MarkupElement const&` |
| `0x100888980` | 52 | method | hidden | `PageOssiaAssign::SetLeftAdd(PageOssiaAssign&, PageOssiaAssign&, MarkupElement const&)` | — | 1. `PageOssiaAssign&`<br>2. `PageOssiaAssign&`<br>3. `MarkupElement const&` |
| `0x1008889b4` | 52 | method | hidden | `PageOssiaAssign::SetMwidth(PageOssiaAssign&, PageOssiaAssign&, MarkupElement const&)` | — | 1. `PageOssiaAssign&`<br>2. `PageOssiaAssign&`<br>3. `MarkupElement const&` |
| `0x1008889e8` | 44 | method | hidden | `PageOssiaAssign::SetHidden(PageOssiaAssign&, PageOssiaAssign&, MarkupElement const&)` | — | 1. `PageOssiaAssign&`<br>2. `PageOssiaAssign&`<br>3. `MarkupElement const&` |
| `0x100888a14` | 528 | method | hidden | `PageOssiaAssign::CreateMarkupMap()` | — | none |
| `0x100888c24` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageOssiaAssign&, PageOssiaAssign&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(PageOssiaAssign&, PageOssiaAssign&, MarkupElement const&)>>>::~map()` | — | — |
| `0x100888c4c` | 476 | method | hidden | `PageOssiaAssign::CreatePageOssiaAssign(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` |
| `0x100888e28` | 136 | method | hidden | `PageOssiaAssign::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` |
| `0x100888eb0` | 592 | method | hidden | `PageOssiaAssign::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `short`<br>4. `short`<br>qualifier `const` |
| `0x100889100` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100889180` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageOssiaAssign&, PageOssiaAssign&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageOssiaAssign&, PageOssiaAssign&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageOssiaAssign&, PageOssiaAssign&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageOssiaAssign&, PageOssiaAssign&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageOssiaAssign&, PageOssiaAssign&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x100889224` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageOssiaAssign&, PageOssiaAssign&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageOssiaAssign&, PageOssiaAssign&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageOssiaAssign&, PageOssiaAssign&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageOssiaAssign&, PageOssiaAssign&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageOssiaAssign&, PageOssiaAssign&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x100889290` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageOssiaAssign&, PageOssiaAssign&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageOssiaAssign&, PageOssiaAssign&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — |
| `0x1008892dc` | 184 | static initializer | file-local | `__GLOBAL__sub_I_PageOssiaAssignMarkup.cpp` | `void` | none |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102959a28` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `PageOssiaAssign::loadMask` | used by code in this file only | 2 functions (`PageOssiaAssign::CreatePageOssiaAssign`, `PageOssiaAssign::GetMarkupText`): read 8 at +0x0 | 1 pointer: +0x0 function `PageOssiaAssign::LoadMask(PageOssiaAssign&, short, short, short)` |
| `0x102bc5be8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `PageOssiaAssignTags::instance` | used by code in this file only | 1 function (`PageOssiaAssignTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc5bf0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `PageOssiaAssign::markupReader` | most functions of `PageOssiaAssign` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `PageOssiaAssign::CreatePageOssiaAssign`, …) | zero-filled |
| `0x102bc5c38` | ≤ 24 | `__DATA,__common` | static member | hidden | `PageOssiaAssign::m_markupMap` | used by code in this file only | 2 functions (`PageOssiaAssign::GetPageOssiaAssignSetterFromTag`, `__GLOBAL__sub_I_PageOssiaAssignMarkup.cpp`) | zero-filled |
