# CenterShapeMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 79 of 635 · previous: [IMRKROTS.CPP](078-IMRKROTS.CPP.md) · next: [PlogueEngineCallback.cpp](080-PlogueEngineCallback.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100169e5c` |
| End (exclusive) | `0x10016a810` |
| Bytes | 2,484 |
| Functions | 17 (17 names) |
| Static initializer | `__GLOBAL__sub_I_CenterShapeMarkup.cpp` at `0x10016a758`, 184 bytes |
| Types | static initializer 1, constructor 1, method 9, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 17 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 12, file-local 5 |
| Main owners | `CenterShape` 8, `std::__1` 4, `CenterShapeTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 13, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 3 objects: qualified variable 2, static member 1 |
| Data bytes | 0 exact, plus at most 104 more |
| Exception tables | 7 (208 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100169e5c` | 140 | constructor | hidden | `CenterShapeTags::CenterShapeTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:79` |
| `0x100169ee8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100169f84` | 80 | method | hidden | `CenterShapeTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:79` |
| `0x100169fd4` | 68 | method | hidden | `CenterShape::GetCenterShapeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:79` |
| `0x10016a018` | 40 | method | hidden | `CenterShape::SetStartBreakAdj(CenterShape&, MarkupElement const&)` | — | 1. `CenterShape&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:79` |
| `0x10016a040` | 44 | method | hidden | `CenterShape::SetEndBreakAdj(CenterShape&, MarkupElement const&)` | — | 1. `CenterShape&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:79` |
| `0x10016a06c` | 44 | method | hidden | `CenterShape::SetCtlPtAdj(CenterShape&, MarkupElement const&)` | — | 1. `CenterShape&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:79` |
| `0x10016a098` | 360 | method | hidden | `CenterShape::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:79` |
| `0x10016a200` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CenterShape&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(CenterShape&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10016a228` | 328 | method | hidden | `CenterShape::CreateCenterShape(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:79` |
| `0x10016a370` | 92 | method | hidden | `CenterShape::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eDetailKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:79` |
| `0x10016a3cc` | 432 | method | hidden | `CenterShape::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, unsigned short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:79` |
| `0x10016a57c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CenterShape&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CenterShape&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CenterShape&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CenterShape&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CenterShape&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10016a620` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CenterShape&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CenterShape&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CenterShape&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CenterShape&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CenterShape&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10016a68c` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CenterShape&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CenterShape&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10016a6d8` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10016a758` | 184 | static initializer | file-local | `__GLOBAL__sub_I_CenterShapeMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:79` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102bbc5b0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `CenterShapeTags::instance` | used by code in this file only | 1 function (`CenterShapeTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbc5b8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `CenterShape::markupReader` | lies between data placed in this file (other evidence, “most functions of `CenterShape` are here”, pointed to range 263) | 3 functions (`CenterShape::CreateCenterShape`, `__GLOBAL__sub_I_CenterShapeMarkup.cpp`, …) | zero-filled |
| `0x102bbc600` | ≤ 24 | `__DATA,__common` | static member | hidden | `CenterShape::m_markupMap` | used by code in this file only | 2 functions (`CenterShape::GetCenterShapeSetterFromTag`, `__GLOBAL__sub_I_CenterShapeMarkup.cpp`) | zero-filled |
