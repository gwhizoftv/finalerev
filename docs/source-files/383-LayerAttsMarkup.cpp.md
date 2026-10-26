# LayerAttsMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 383 of 635 · previous: [MARKERS.CPP](382-MARKERS.CPP.md) · next: [DRAWFRBR.CPP](384-DRAWFRBR.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10067b388` |
| End (exclusive) | `0x10067c2e4` |
| Bytes | 3,932 |
| Functions | 25 (25 names) |
| Static initializer | `__GLOBAL__sub_I_LayerAttsMarkup.cpp` at `0x10067c22c`, 184 bytes |
| Types | static initializer 1, constructor 1, method 17, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 25 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 20, file-local 5 |
| Main owners | `LAYERATTS` 16, `std::__1` 4, `LayerAttsTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 21, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 4 objects: qualified variable 3, static member 1 |
| Data bytes | 0 exact, plus at most 105 more |
| Exception tables | 7 (460 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10067b388` | 68 | method | hidden | `LAYERATTS::GetLayerAttsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067b3cc` | 524 | constructor | hidden | `LayerAttsTags::LayerAttsTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067b5d8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10067b674` | 80 | method | hidden | `LayerAttsTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067b6c4` | 44 | method | hidden | `LAYERATTS::SetRestOffset(LAYERATTS&, MarkupElement const&)` | — | 1. `LAYERATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067b6f0` | 16 | method | hidden | `LAYERATTS::SetIgnoreHiddenLayers(LAYERATTS&, MarkupElement const&)` | — | 1. `LAYERATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067b700` | 16 | method | hidden | `LAYERATTS::SetHideLayer(LAYERATTS&, MarkupElement const&)` | — | 1. `LAYERATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067b710` | 16 | method | hidden | `LAYERATTS::SetFreezeTiesWithStems(LAYERATTS&, MarkupElement const&)` | — | 1. `LAYERATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067b720` | 16 | method | hidden | `LAYERATTS::SetFloatLayer(LAYERATTS&, MarkupElement const&)` | — | 1. `LAYERATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067b730` | 16 | method | hidden | `LAYERATTS::SetUseRestOffset(LAYERATTS&, MarkupElement const&)` | — | 1. `LAYERATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067b740` | 16 | method | hidden | `LAYERATTS::SetFreezeDirUp(LAYERATTS&, MarkupElement const&)` | — | 1. `LAYERATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067b750` | 16 | method | hidden | `LAYERATTS::SetFreezeStems(LAYERATTS&, MarkupElement const&)` | — | 1. `LAYERATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067b760` | 16 | method | hidden | `LAYERATTS::SetDoPlayback(LAYERATTS&, MarkupElement const&)` | — | 1. `LAYERATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067b770` | 16 | method | hidden | `LAYERATTS::SetUseInSpacing(LAYERATTS&, MarkupElement const&)` | — | 1. `LAYERATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067b780` | 16 | method | hidden | `LAYERATTS::SetIgnoreLayersWithHiddenNotes(LAYERATTS&, MarkupElement const&)` | — | 1. `LAYERATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067b790` | 1,032 | method | hidden | `LAYERATTS::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067bb98` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LAYERATTS&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(LAYERATTS&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10067bbc0` | 248 | method | hidden | `LAYERATTS::CreateLayerAtts(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067bcb8` | 72 | method | hidden | `LAYERATTS::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067bd00` | 848 | method | hidden | `LAYERATTS::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:383` |
| `0x10067c050` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LAYERATTS&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LAYERATTS&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LAYERATTS&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LAYERATTS&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LAYERATTS&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10067c0f4` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LAYERATTS&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LAYERATTS&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LAYERATTS&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LAYERATTS&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LAYERATTS&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10067c160` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LAYERATTS&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(LAYERATTS&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10067c1ac` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10067c22c` | 184 | static initializer | file-local | `__GLOBAL__sub_I_LayerAttsMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:383` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286cbff` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`LAYERATTS::CreateMarkupMap`) |  |
| `0x102bc3640` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `LAYERATTS::markupReader` | most functions of `LAYERATTS` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `LAYERATTS::CreateLayerAtts`, …) | zero-filled |
| `0x102bc3688` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `LayerAttsTags::instance` | used by code in this file only | 1 function (`LayerAttsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc3690` | ≤ 24 | `__DATA,__common` | static member | hidden | `LAYERATTS::m_markupMap` | used by code in this file only | 2 functions (`LAYERATTS::GetLayerAttsSetterFromTag`, `__GLOBAL__sub_I_LayerAttsMarkup.cpp`) | zero-filled |
