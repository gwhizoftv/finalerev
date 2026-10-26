# TextRepeatAssignMarkup.cpp

[Index](../SOURCE-FILES.md) · range 220 of 635 · previous: [RepeatOptions.cpp](219-RepeatOptions.cpp.md) · next: [PrePlogueEngineMidi.cpp](221-PrePlogueEngineMidi.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1003c820c` |
| End (exclusive) | `0x1003c9b10` |
| Bytes | 6,404 |
| Functions | 30 (30 names) |
| Static initializer | `__GLOBAL__sub_I_TextRepeatAssignMarkup.cpp` at `0x1003c9a2c`, 228 bytes |
| Types | static initializer 1, constructor 1, method 22, library 6 |
| Linkage | hidden 25, file-local 5 |
| Main owners | `TextRepeatAssign` 21, `std::__1` 4, `TextRepeatAssignTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 26, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 5 objects: file-local static 1, qualified variable 3, static member 1 |
| Data bytes | 0 exact, plus at most 121 more |
| Exception tables | 9 (660 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x1003c820c` | 876 | constructor | hidden | `TextRepeatAssignTags::TextRepeatAssignTags()` | none (constructor) | none |
| `0x1003c8578` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x1003c8614` | 80 | method | hidden | `TextRepeatAssignTags::GetInstance()` | — | none |
| `0x1003c8664` | 148 | method | hidden | `TextRepeatAssign::LoadMask(TextRepeatAssign&, short, short, short)` | — | 1. `TextRepeatAssign&`<br>2. `short`<br>3. `short`<br>4. `short` |
| `0x1003c86f8` | 108 | method | hidden | `TextRepeatAssign::GetTextRepeatAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `bool` |
| `0x1003c8764` | 56 | method | hidden | `TextRepeatAssign::SetHorzPos(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | — | 1. `TextRepeatAssign&`<br>2. `TextRepeatAssign&`<br>3. `MarkupElement const&` |
| `0x1003c879c` | 52 | method | hidden | `TextRepeatAssign::SetActuate(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | — | 1. `TextRepeatAssign&`<br>2. `TextRepeatAssign&`<br>3. `MarkupElement const&` |
| `0x1003c87d0` | 52 | method | hidden | `TextRepeatAssign::SetTarget(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | — | 1. `TextRepeatAssign&`<br>2. `TextRepeatAssign&`<br>3. `MarkupElement const&` |
| `0x1003c8804` | 52 | method | hidden | `TextRepeatAssign::SetRepnum(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | — | 1. `TextRepeatAssign&`<br>2. `TextRepeatAssign&`<br>3. `MarkupElement const&` |
| `0x1003c8838` | 56 | method | hidden | `TextRepeatAssign::SetVertPos(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | — | 1. `TextRepeatAssign&`<br>2. `TextRepeatAssign&`<br>3. `MarkupElement const&` |
| `0x1003c8870` | 84 | method | hidden | `TextRepeatAssign::SetIndivPlac(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | — | 1. `TextRepeatAssign&`<br>2. `TextRepeatAssign&`<br>3. `MarkupElement const&` |
| `0x1003c88c4` | 60 | method | hidden | `TextRepeatAssign::SetTopStaffOnly(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | — | 1. `TextRepeatAssign&`<br>2. `TextRepeatAssign&`<br>3. `MarkupElement const&` |
| `0x1003c8900` | 60 | method | hidden | `TextRepeatAssign::SetClrOnChange(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | — | 1. `TextRepeatAssign&`<br>2. `TextRepeatAssign&`<br>3. `MarkupElement const&` |
| `0x1003c893c` | 60 | method | hidden | `TextRepeatAssign::SetMultiActuate(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | — | 1. `TextRepeatAssign&`<br>2. `TextRepeatAssign&`<br>3. `MarkupElement const&` |
| `0x1003c8978` | 112 | method | hidden | `TextRepeatAssign::SetAction(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | — | 1. `TextRepeatAssign&`<br>2. `TextRepeatAssign&`<br>3. `MarkupElement const&` |
| `0x1003c89e8` | 60 | method | hidden | `TextRepeatAssign::SetAutoUpdate(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | — | 1. `TextRepeatAssign&`<br>2. `TextRepeatAssign&`<br>3. `MarkupElement const&` |
| `0x1003c8a24` | 112 | method | hidden | `TextRepeatAssign::SetTrigger(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | — | 1. `TextRepeatAssign&`<br>2. `TextRepeatAssign&`<br>3. `MarkupElement const&` |
| `0x1003c8a94` | 60 | method | hidden | `TextRepeatAssign::SetJmpIgnore(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | — | 1. `TextRepeatAssign&`<br>2. `TextRepeatAssign&`<br>3. `MarkupElement const&` |
| `0x1003c8ad0` | 60 | method | hidden | `TextRepeatAssign::SetHidden(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | — | 1. `TextRepeatAssign&`<br>2. `TextRepeatAssign&`<br>3. `MarkupElement const&` |
| `0x1003c8b0c` | 52 | method | hidden | `TextRepeatAssign::SetStaffList(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)` | — | 1. `TextRepeatAssign&`<br>2. `TextRepeatAssign&`<br>3. `MarkupElement const&` |
| `0x1003c8b40` | 1,368 | method | hidden | `TextRepeatAssign::CreateMarkupMap()` | — | none |
| `0x1003c9098` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)>>>::~map()` | — | — |
| `0x1003c90c0` | 332 | method | hidden | `TextRepeatAssign::CreateTextRepeatAssign(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` |
| `0x1003c920c` | 136 | method | hidden | `TextRepeatAssign::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` |
| `0x1003c9294` | 1,468 | method | hidden | `TextRepeatAssign::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `short`<br>4. `short`<br>qualifier `const` |
| `0x1003c9850` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1003c98d0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x1003c9974` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x1003c99e0` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TextRepeatAssign&, TextRepeatAssign&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — |
| `0x1003c9a2c` | 228 | static initializer | file-local | `__GLOBAL__sub_I_TextRepeatAssignMarkup.cpp` | `void` | none |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102864040` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`TextRepeatAssign::CreateMarkupMap`) |  |
| `0x1029f0e78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextRepeatAssignMarkup.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bbfde0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `TextRepeatAssignTags::instance` | used by code in this file only | 1 function (`TextRepeatAssignTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbfde8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `TextRepeatAssign::markupReader` | lies between data placed in this file (other evidence, “most functions of `TextRepeatAssign` are here”, pointed to range 606) | 3 functions (`TextRepeatAssign::CreateTextRepeatAssign`, `__GLOBAL__sub_I_TextRepeatAssignMarkup.cpp`, …) | zero-filled |
| `0x102bbfe30` | ≤ 24 | `__DATA,__common` | static member | hidden | `TextRepeatAssign::m_markupMap` | used by code in this file only | 2 functions (`TextRepeatAssign::GetTextRepeatAssignSetterFromTag`, `__GLOBAL__sub_I_TextRepeatAssignMarkup.cpp`) | zero-filled |
