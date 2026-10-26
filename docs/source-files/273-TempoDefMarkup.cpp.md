# TempoDefMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 273 of 635 · previous: [ShapeExprDefMarkup.cpp](272-ShapeExprDefMarkup.cpp.md) · next: [edbDetails.cpp](274-edbDetails.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10048f6e0` |
| End (exclusive) | `0x100490068` |
| Bytes | 2,440 |
| Functions | 17 (17 names) |
| Static initializer | `__GLOBAL__sub_I_TempoDefMarkup.cpp` at `0x10048fed0`, 408 bytes |
| Types | static initializer 1, method 10, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 17 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 12, file-local 5 |
| Main owners | `TempoDef` 10, `std::__1` 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 13, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 8 objects: qualified variable 7, static member 1 |
| Data bytes | 0 exact, plus at most 224 more |
| Exception tables | 5 (100 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10048f6e0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10048f77c` | 68 | method | hidden | `TempoDef::GetTempoDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:273` |
| `0x10048f7c0` | 44 | method | hidden | `TempoDef::SetEldur(TempoDef&, MarkupElement const&)` | — | 1. `TempoDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:273` |
| `0x10048f7ec` | 72 | method | hidden | `TempoDef::SetRelativeRatio(TempoDef&, MarkupElement const&)` | — | 1. `TempoDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:273` |
| `0x10048f834` | 56 | method | hidden | `TempoDef::SetAbsoluteRatio(TempoDef&, MarkupElement const&)` | — | 1. `TempoDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:273` |
| `0x10048f86c` | 44 | method | hidden | `TempoDef::SetUnit(TempoDef&, MarkupElement const&)` | — | 1. `TempoDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:273` |
| `0x10048f898` | 16 | method | hidden | `TempoDef::SetReservedForHP(TempoDef&, MarkupElement const&)` | — | 1. `TempoDef&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:273` |
| `0x10048f8a8` | 312 | method | hidden | `TempoDef::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:273` |
| `0x10048f9e0` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TempoDef&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(TempoDef&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10048fa08` | 320 | method | hidden | `TempoDef::CreateTempoDef(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:273` |
| `0x10048fb48` | 124 | method | hidden | `TempoDef::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:273` |
| `0x10048fbc4` | 304 | method | hidden | `TempoDef::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:273` |
| `0x10048fcf4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TempoDef&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TempoDef&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TempoDef&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TempoDef&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TempoDef&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10048fd98` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TempoDef&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TempoDef&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TempoDef&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TempoDef&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TempoDef&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10048fe04` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TempoDef&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TempoDef&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10048fe50` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10048fed0` | 408 | static initializer | file-local | `__GLOBAL__sub_I_TempoDefMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:273` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102bc1220` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `TempoDefTags::eldurTag` | used by code in this file only | 3 functions (`TempoDef::CreateMarkupMap`, `TempoDef::GetMarkupText`, …) | zero-filled |
| `0x102bc1238` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `TempoDefTags::relativeRatioTag` | used by code in this file only | 3 functions (`TempoDef::CreateMarkupMap`, `TempoDef::GetMarkupText`, …) | zero-filled |
| `0x102bc1250` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `TempoDefTags::absoluteRatioTag` | used by code in this file only | 3 functions (`TempoDef::CreateMarkupMap`, `TempoDef::GetMarkupText`, …) | zero-filled |
| `0x102bc1268` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `TempoDefTags::unitTag` | used by code in this file only | 3 functions (`TempoDef::CreateMarkupMap`, `TempoDef::GetMarkupText`, …) | zero-filled |
| `0x102bc1280` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `TempoDefTags::reservedForHPTag` | used by code in this file only | 3 functions (`TempoDef::CreateMarkupMap`, `TempoDef::GetMarkupText`, …) | zero-filled |
| `0x102bc1298` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `TempoDef::markupReader` | lies between data placed in this file (other evidence, “most functions of `TempoDef` are here”, pointed to range 277) | 3 functions (`TempoDef::CreateTempoDef`, `__GLOBAL__sub_I_TempoDefMarkup.cpp`, …) | zero-filled |
| `0x102bc12e0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `TempoDef::FoundRatio` | used by code in this file only | 3 functions (`TempoDef::SetRelativeRatio`, `TempoDef::SetAbsoluteRatio`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc12e8` | ≤ 24 | `__DATA,__common` | static member | hidden | `TempoDef::m_markupMap` | used by code in this file only | 2 functions (`TempoDef::GetTempoDefSetterFromTag`, `__GLOBAL__sub_I_TempoDefMarkup.cpp`) | zero-filled |
