# MultiStaffInstGroupMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 190 of 635 · previous: [BarlineOptions.cpp](189-BarlineOptions.cpp.md) · next: [TMOPTDLG.CPP](191-TMOPTDLG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10034b9dc` |
| End (exclusive) | `0x10034c5a4` |
| Bytes | 3,016 |
| Functions | 22 (22 names) |
| Static initializer | `__GLOBAL__sub_I_MultiStaffInstGroupMarkup.cpp` at `0x10034c4ec`, 184 bytes |
| Types | static initializer 1, constructor 1, method 9, C++ function 1, C function 4, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 26 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 13, file-local 9 |
| Main owners | `MultiStaffInstGroup` 8, (unqualified) 6, `std::__1` 4, `MultiStaffInstGroupTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 4 (144 bytes) |
| Signatures | parameter types for 14, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 4 objects: qualified variable 3, static member 1 |
| Data bytes | 0 exact, plus at most 105 more |
| Exception tables | 8 (264 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10034b9dc` | 644 | C++ function | hidden | `printfrac(short, short, short, int, int, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `int`<br>5. `int`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:190` |
| `0x10034bc60` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:190` |
| `0x10034bc70` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:190` |
| `0x10034bc80` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:190` |
| `0x10034bc88` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:190` |
| `0x10034bc90` | 140 | constructor | hidden | `MultiStaffInstGroupTags::MultiStaffInstGroupTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:190` |
| `0x10034bd1c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10034bdb8` | 80 | method | hidden | `MultiStaffInstGroupTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:190` |
| `0x10034be08` | 68 | method | hidden | `MultiStaffInstGroup::GetMultiStaffInstGroupSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:190` |
| `0x10034be4c` | 44 | method | hidden | `MultiStaffInstGroup::SetStaffNum1(MultiStaffInstGroup&, MarkupElement const&)` | — | 1. `MultiStaffInstGroup&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:190` |
| `0x10034be78` | 44 | method | hidden | `MultiStaffInstGroup::SetStaffNum2(MultiStaffInstGroup&, MarkupElement const&)` | — | 1. `MultiStaffInstGroup&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:190` |
| `0x10034bea4` | 44 | method | hidden | `MultiStaffInstGroup::SetStaffNum3(MultiStaffInstGroup&, MarkupElement const&)` | — | 1. `MultiStaffInstGroup&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:190` |
| `0x10034bed0` | 360 | method | hidden | `MultiStaffInstGroup::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:190` |
| `0x10034c038` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultiStaffInstGroup&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(MultiStaffInstGroup&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10034c060` | 248 | method | hidden | `MultiStaffInstGroup::CreateMultiStaffInstGroup(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:190` |
| `0x10034c158` | 76 | method | hidden | `MultiStaffInstGroup::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:190` |
| `0x10034c1a4` | 364 | method | hidden | `MultiStaffInstGroup::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:190` |
| `0x10034c310` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultiStaffInstGroup&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultiStaffInstGroup&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultiStaffInstGroup&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultiStaffInstGroup&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultiStaffInstGroup&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10034c3b4` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultiStaffInstGroup&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultiStaffInstGroup&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultiStaffInstGroup&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultiStaffInstGroup&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultiStaffInstGroup&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10034c420` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultiStaffInstGroup&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MultiStaffInstGroup&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10034c46c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10034c4ec` | 184 | static initializer | file-local | `__GLOBAL__sub_I_MultiStaffInstGroupMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:190` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0d718` | 36 | cold clone | file-local | `printfrac(short, short, short, int, int, bool) (.cold.1)`<br>part of `0x10034b9dc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10034b9dc; range-inference:190` |
| `0x100b0d73c` | 36 | cold clone | file-local | `printfrac(short, short, short, int, int, bool) (.cold.2)`<br>part of `0x10034b9dc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10034b9dc; range-inference:190` |
| `0x100b0d760` | 36 | cold clone | file-local | `printfrac(short, short, short, int, int, bool) (.cold.3)`<br>part of `0x10034b9dc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10034b9dc; range-inference:190` |
| `0x100b0d784` | 36 | cold clone | file-local | `printfrac(short, short, short, int, int, bool) (.cold.4)`<br>part of `0x10034b9dc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10034b9dc; range-inference:190` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286138b` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`MultiStaffInstGroup::CreateMarkupMap`) |  |
| `0x102bbf6e8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `MultiStaffInstGroupTags::instance` | used by code in this file only | 1 function (`MultiStaffInstGroupTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbf6f0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `MultiStaffInstGroup::markupReader` | lies between data placed in this file (other evidence, “most functions of `MultiStaffInstGroup` are here”, pointed to range 159) | 3 functions (`MultiStaffInstGroup::CreateMultiStaffInstGroup`, `__GLOBAL__sub_I_MultiStaffInstGroupMarkup.cpp`, …) | zero-filled |
| `0x102bbf738` | ≤ 24 | `__DATA,__common` | static member | hidden | `MultiStaffInstGroup::m_markupMap` | used by code in this file only | 2 functions (`MultiStaffInstGroup::GetMultiStaffInstGroupSetterFromTag`, `__GLOBAL__sub_I_MultiStaffInstGroupMarkup.cpp`) | zero-filled |
