# DotOffsetMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 288 of 635 · previous: [FRETEDITDLG.CPP](287-FRETEDITDLG.CPP.md) · next: [MIDROTS.CPP](289-MIDROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1004e2070` |
| End (exclusive) | `0x1004e2d28` |
| Bytes | 3,256 |
| Functions | 19 (19 names) |
| Static initializer | `__GLOBAL__sub_I_DotOffsetMarkup.cpp` at `0x1004e2c70`, 184 bytes |
| Types | static initializer 1, constructor 1, method 11, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 19 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 14, file-local 5 |
| Main owners | `DotOffset` 10, `std::__1` 4, `DotOffsetTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 15, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 5 objects: qualified variable 4, static member 1 |
| Data bytes | 0 exact, plus at most 113 more |
| Exception tables | 7 (260 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1004e2070` | 312 | constructor | hidden | `DotOffsetTags::DotOffsetTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:288` |
| `0x1004e21a8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004e2244` | 80 | method | hidden | `DotOffsetTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:288` |
| `0x1004e2294` | 164 | method | hidden | `DotOffset::LoadMaskByIncident(DotOffset&, int, short, short)` | — | 1. `DotOffset&`<br>2. `int`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:288` |
| `0x1004e2338` | 108 | method | hidden | `DotOffset::GetDotOffsetSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:288` |
| `0x1004e23a4` | 52 | method | hidden | `DotOffset::SetNoteID(DotOffset&, DotOffset&, MarkupElement const&)` | — | 1. `DotOffset&`<br>2. `DotOffset&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:288` |
| `0x1004e23d8` | 68 | method | hidden | `DotOffset::SetXadd(DotOffset&, DotOffset&, MarkupElement const&)` | — | 1. `DotOffset&`<br>2. `DotOffset&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:288` |
| `0x1004e241c` | 68 | method | hidden | `DotOffset::SetYadd(DotOffset&, DotOffset&, MarkupElement const&)` | — | 1. `DotOffset&`<br>2. `DotOffset&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:288` |
| `0x1004e2460` | 68 | method | hidden | `DotOffset::SetPosIncr(DotOffset&, DotOffset&, MarkupElement const&)` | — | 1. `DotOffset&`<br>2. `DotOffset&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:288` |
| `0x1004e24a4` | 444 | method | hidden | `DotOffset::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:288` |
| `0x1004e2660` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DotOffset&, DotOffset&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(DotOffset&, DotOffset&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004e2688` | 332 | method | hidden | `DotOffset::CreateDotOffset(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:288` |
| `0x1004e27d4` | 176 | method | hidden | `DotOffset::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eDetailKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:288` |
| `0x1004e2884` | 528 | method | hidden | `DotOffset::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int, short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `int`<br>3. `short`<br>4. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:288` |
| `0x1004e2a94` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004e2b14` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DotOffset&, DotOffset&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DotOffset&, DotOffset&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DotOffset&, DotOffset&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DotOffset&, DotOffset&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DotOffset&, DotOffset&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004e2bb8` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DotOffset&, DotOffset&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DotOffset&, DotOffset&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DotOffset&, DotOffset&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DotOffset&, DotOffset&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DotOffset&, DotOffset&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004e2c24` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DotOffset&, DotOffset&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DotOffset&, DotOffset&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004e2c70` | 184 | static initializer | file-local | `__GLOBAL__sub_I_DotOffsetMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:288` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102867150` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`DotOffset::CreateMarkupMap`) |  |
| `0x102958408` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `DotOffset::loadMask` | used by code in this file only | 2 functions (`DotOffset::CreateDotOffset`, `DotOffset::GetMarkupText`): read 8 at +0x0 | 1 pointer: +0x0 function `DotOffset::LoadMaskByIncident(DotOffset&, int, short, short)` |
| `0x102bc1788` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `DotOffsetTags::instance` | used by code in this file only | 1 function (`DotOffsetTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc1790` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `DotOffset::markupReader` | lies between data placed in this file (other evidence, “most functions of `DotOffset` are here”, pointed to range 555) | 3 functions (`DotOffset::CreateDotOffset`, `__GLOBAL__sub_I_DotOffsetMarkup.cpp`, …) | zero-filled |
| `0x102bc17d8` | ≤ 24 | `__DATA,__common` | static member | hidden | `DotOffset::m_markupMap` | used by code in this file only | 2 functions (`DotOffset::GetDotOffsetSetterFromTag`, `__GLOBAL__sub_I_DotOffsetMarkup.cpp`) | zero-filled |
