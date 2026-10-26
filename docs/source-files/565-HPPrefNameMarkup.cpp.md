# HPPrefNameMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 565 of 635 · previous: [PercLayoutSelection.cpp](564-PercLayoutSelection.cpp.md) · next: [XSELGRP.CPP](566-XSELGRP.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1009763c8` |
| End (exclusive) | `0x100976e38` |
| Bytes | 2,672 |
| Functions | 20 (20 names) |
| Static initializer | `__GLOBAL__sub_I_HPPrefNameMarkup.cpp` at `0x100976d58`, 224 bytes |
| Types | static initializer 1, constructor 2, method 9, qualified function 1, C++ function 1, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 20 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 15, file-local 5 |
| Main owners | `HPPrefName` 6, `TEXTSEGMENT` 5, `std::__1` 4, (unqualified) 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 16, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 6 objects: file-local static 1, function-local static 1, qualified variable 3, static member 1 |
| Data bytes | 0 exact, plus at most 145 more |
| Exception tables | 8 (188 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1009763c8` | 32 | constructor | hidden | `TEXTSEGMENT::TEXTSEGMENT()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:565` |
| `0x1009763e8` | 80 | constructor | hidden | `TEXTSEGMENT::TEXTSEGMENT(int, int, int, int, int, int)` | none (constructor) | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:565` |
| `0x100976438` | 36 | method | hidden | `TEXTSEGMENT::ITEXTSEGMENT(int, Efix32BoundRect const&, int, int, short, short, unsigned short)` | — | 1. `int`<br>2. `Efix32BoundRect const&`<br>3. `int`<br>4. `int`<br>5. `short`<br>6. `short`<br>7. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:565` |
| `0x10097645c` | 24 | method | hidden | `TEXTSEGMENT::AdjustTextIndex(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:565` |
| `0x100976474` | 380 | method | hidden | `TEXTSEGMENT::SegmentWithinRect(ERECT const&) const` | — | 1. `ERECT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:565` |
| `0x1009765f0` | 152 | C++ function | hidden | `operator==(TEXTSEGMENT const&, TEXTSEGMENT const&)` | — | 1. `TEXTSEGMENT const&`<br>2. `TEXTSEGMENT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:565` |
| `0x100976688` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100976724` | 88 | qualified function | hidden | `HPPrefNameTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:565` |
| `0x10097677c` | 68 | method | hidden | `HPPrefName::GetHPPrefNameSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:565` |
| `0x1009767c0` | 100 | method | hidden | `HPPrefName::SetName(HPPrefName&, MarkupElement const&)` | — | 1. `HPPrefName&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:565` |
| `0x100976824` | 180 | method | hidden | `HPPrefName::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:565` |
| `0x1009768d8` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPPrefName&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(HPPrefName&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100976900` | 248 | method | hidden | `HPPrefName::CreateHPPrefName(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:565` |
| `0x1009769f8` | 96 | method | hidden | `HPPrefName::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:565` |
| `0x100976a58` | 292 | method | hidden | `HPPrefName::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:565` |
| `0x100976b7c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPPrefName&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPPrefName&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPPrefName&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPPrefName&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPPrefName&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100976c20` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPPrefName&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPPrefName&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPPrefName&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPPrefName&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPPrefName&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100976c8c` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPPrefName&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPPrefName&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100976cd8` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100976d58` | 224 | static initializer | file-local | `__GLOBAL__sub_I_HPPrefNameMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:565` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028780c0` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`HPPrefName::CreateMarkupMap`) |  |
| `0x102b99190` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HPPrefNameMarkup.cpp`) | zero-filled |
| `0x102b991b0` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundName` | used only by code in this file | 2 functions (`HPPrefName::SetName`, `HPPrefName::CreateHPPrefName`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc6f58` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `HPPrefNameTags::instance` | used by code in this file only | 1 function (`HPPrefNameTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc6f60` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `HPPrefName::markupReader` | most functions of `HPPrefName` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `HPPrefName::CreateHPPrefName`, …) | zero-filled |
| `0x102bc6fa8` | ≤ 24 | `__DATA,__common` | static member | hidden | `HPPrefName::m_markupMap` | used by code in this file only | 2 functions (`HPPrefName::GetHPPrefNameSetterFromTag`, `__GLOBAL__sub_I_HPPrefNameMarkup.cpp`) | zero-filled |
