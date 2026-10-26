# ShowStaffListMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 454 of 635 · previous: [TEXTBLOK.CPP](453-TEXTBLOK.CPP.md) · next: [XGRAFGRP.CPP](455-XGRAFGRP.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10077c1ac` |
| End (exclusive) | `0x10077cd04` |
| Bytes | 2,904 |
| Functions | 20 (20 names) |
| Static initializer | `__GLOBAL__sub_I_ShowStaffListMarkup.cpp` at `0x10077cb9c`, 360 bytes |
| Types | static initializer 1, constructor 1, method 11, C function 1, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 22 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 14, file-local 6 |
| Main owners | `ShowStaffList` 10, `std::__1` 4, `ShowStaffListTags` 2, (unqualified) 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 2 (216 bytes) |
| Signatures | parameter types for 15, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 7 objects: function-local static 1, qualified variable 5, static member 1 |
| Data bytes | 0 exact, plus at most 257 more |
| Exception tables | 9 (244 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10077c1ac` | 192 | constructor | hidden | `ShowStaffListTags::ShowStaffListTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:454` |
| `0x10077c26c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10077c308` | 80 | method | hidden | `ShowStaffListTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:454` |
| `0x10077c358` | 104 | method | hidden | `ShowStaffList::GetMarkupTagName(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:454` |
| `0x10077c3c0` | 68 | method | hidden | `ShowStaffList::GetShowStaffListSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:454` |
| `0x10077c404` | 100 | method | hidden | `ShowStaffList::SetName(ShowStaffList&, MarkupElement const&)` | — | 1. `ShowStaffList&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:454` |
| `0x10077c468` | 180 | method | hidden | `ShowStaffList::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:454` |
| `0x10077c51c` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShowStaffList&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(ShowStaffList&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10077c544` | 16 | method | hidden | `ShowStaffList::CreateShowStaffList_Category(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:454` |
| `0x10077c554` | 512 | method | hidden | `ShowStaffList::CreateShowStaffList(short, MarkupElement const&, void*)` | — | 1. `short`<br>2. `MarkupElement const&`<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:454` |
| `0x10077c754` | 16 | method | hidden | `ShowStaffList::CreateShowStaffList_Repeat(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:454` |
| `0x10077c764` | 16 | method | hidden | `ShowStaffList::CreateShowStaffList_StaffAssign(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:454` |
| `0x10077c774` | 288 | method | hidden | `ShowStaffList::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:454` |
| `0x10077c894` | 288 | method | hidden | `ShowStaffList::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:454` |
| `0x10077c9b4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShowStaffList&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShowStaffList&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShowStaffList&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShowStaffList&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShowStaffList&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10077ca58` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShowStaffList&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShowStaffList&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShowStaffList&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShowStaffList&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShowStaffList&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10077cac4` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShowStaffList&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShowStaffList&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10077cb10` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10077cb90` | 12 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:454` |
| `0x10077cb9c` | 360 | static initializer | file-local | `__GLOBAL__sub_I_ShowStaffListMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:454` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b185c0` | 112 | cold clone | file-local | `ShowStaffList::CreateShowStaffList(short, MarkupElement const&, void*) (.cold.1)`<br>part of `0x10077c554` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10077c554; range-inference:454` |
| `0x100b18630` | 104 | cold clone | file-local | `ShowStaffList::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&) (.cold.1)`<br>part of `0x10077c774` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10077c774; range-inference:454` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286fb70` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`ShowStaffList::CreateMarkupMap`) |  |
| `0x102b8e138` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundName` | used only by code in this file | 2 functions (`ShowStaffList::SetName`, `ShowStaffList::CreateShowStaffList`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc4848` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `ShowStaffListTags::instance` | used by code in this file only | 1 function (`ShowStaffListTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc4850` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `ShowStaffList::markupReaderCategory` | lies between data placed in this file (other evidence, “most functions of `ShowStaffList` are here”, pointed to range 320) | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `ShowStaffList::CreateShowStaffList`, …) | zero-filled |
| `0x102bc4898` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `ShowStaffList::markupReaderRepeat` | lies between data placed in this file (other evidence, “most functions of `ShowStaffList` are here”, pointed to range 320) | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `ShowStaffList::CreateShowStaffList`, …) | zero-filled |
| `0x102bc48e0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `ShowStaffList::markupReaderStaffAssign` | lies between data placed in this file (other evidence, “most functions of `ShowStaffList` are here”, pointed to range 320) | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `ShowStaffList::CreateShowStaffList`, …) | zero-filled |
| `0x102bc4928` | ≤ 24 | `__DATA,__common` | static member | hidden | `ShowStaffList::m_markupMap` | used by code in this file only | 2 functions (`ShowStaffList::GetShowStaffListSetterFromTag`, `__GLOBAL__sub_I_ShowStaffListMarkup.cpp`) | zero-filled |
