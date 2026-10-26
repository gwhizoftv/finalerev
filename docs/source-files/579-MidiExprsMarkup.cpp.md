# MidiExprsMarkup.cpp

[Index](../SOURCE-FILES.md) · range 579 of 635 · previous: [CHROTS.CPP](578-CHROTS.CPP.md) · next: [MTEXT.CPP](580-MTEXT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1009a414c` |
| End (exclusive) | `0x1009a4bac` |
| Bytes | 2,656 |
| Functions | 18 (18 names) |
| Static initializer | `__GLOBAL__sub_I_MidiExprsMarkup.cpp` at `0x1009a4af4`, 184 bytes |
| Types | static initializer 1, constructor 1, method 10, library 6 |
| Linkage | hidden 13, file-local 5 |
| Main owners | `MidiExprs` 9, `std::__1` 4, `MidiExprsTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 14, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 3 objects: qualified variable 2, static member 1 |
| Data bytes | 0 exact, plus at most 104 more |
| Exception tables | 7 (244 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x1009a414c` | 192 | constructor | hidden | `MidiExprsTags::MidiExprsTags()` | none (constructor) | none |
| `0x1009a420c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x1009a42a8` | 80 | method | hidden | `MidiExprsTags::GetInstance()` | — | none |
| `0x1009a42f8` | 68 | method | hidden | `MidiExprs::GetMidiExprsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` |
| `0x1009a433c` | 44 | method | hidden | `MidiExprs::SetEldur(MidiExprs&, MarkupElement const&)` | — | 1. `MidiExprs&`<br>2. `MarkupElement const&` |
| `0x1009a4368` | 44 | method | hidden | `MidiExprs::SetStatus(MidiExprs&, MarkupElement const&)` | — | 1. `MidiExprs&`<br>2. `MarkupElement const&` |
| `0x1009a4394` | 44 | method | hidden | `MidiExprs::SetData1(MidiExprs&, MarkupElement const&)` | — | 1. `MidiExprs&`<br>2. `MarkupElement const&` |
| `0x1009a43c0` | 44 | method | hidden | `MidiExprs::SetData2(MidiExprs&, MarkupElement const&)` | — | 1. `MidiExprs&`<br>2. `MarkupElement const&` |
| `0x1009a43ec` | 444 | method | hidden | `MidiExprs::CreateMarkupMap()` | — | none |
| `0x1009a45a8` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MidiExprs&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(MidiExprs&, MarkupElement const&)>>>::~map()` | — | — |
| `0x1009a45d0` | 264 | method | hidden | `MidiExprs::CreateMidiExprs(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` |
| `0x1009a46d8` | 136 | method | hidden | `MidiExprs::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eDetailKey const&` |
| `0x1009a4760` | 440 | method | hidden | `MidiExprs::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `short`<br>4. `short`<br>qualifier `const` |
| `0x1009a4918` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MidiExprs&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MidiExprs&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MidiExprs&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MidiExprs&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MidiExprs&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x1009a49bc` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MidiExprs&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MidiExprs&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MidiExprs&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MidiExprs&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MidiExprs&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x1009a4a28` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MidiExprs&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MidiExprs&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — |
| `0x1009a4a74` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1009a4af4` | 184 | static initializer | file-local | `__GLOBAL__sub_I_MidiExprsMarkup.cpp` | `void` | none |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102bc7308` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `MidiExprsTags::instance` | used by code in this file only | 1 function (`MidiExprsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc7310` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `MidiExprs::markupReader` | lies between data placed in this file (other evidence, “most functions of `MidiExprs` are here”, pointed to range 84) | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `MidiExprs::CreateMidiExprs`, …) | zero-filled |
| `0x102bc7358` | ≤ 24 | `__DATA,__common` | static member | hidden | `MidiExprs::m_markupMap` | used by code in this file only | 2 functions (`MidiExprs::GetMidiExprsSetterFromTag`, `__GLOBAL__sub_I_MidiExprsMarkup.cpp`) | zero-filled |
