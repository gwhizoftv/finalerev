# HPTechniqueNameMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 512 of 635 · previous: [RealizedInstalledFontLegacy.cpp](511-RealizedInstalledFontLegacy.cpp.md) · next: [PercussionNoteInfoMarkup.cpp](513-PercussionNoteInfoMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10085ca04` |
| End (exclusive) | `0x10085d1e4` |
| Bytes | 2,016 |
| Functions | 14 (14 names) |
| Static initializer | `__GLOBAL__sub_I_HPTechniqueNameMarkup.cpp` at `0x10085d104`, 224 bytes |
| Types | static initializer 1, method 6, qualified function 1, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 14 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 9, file-local 5 |
| Main owners | `HPTechniqueName` 6, `std::__1` 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `HPTechniqueNameTags` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 10, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 6 objects: file-local static 1, function-local static 1, qualified variable 3, static member 1 |
| Data bytes | 0 exact, plus at most 138 more |
| Exception tables | 8 (188 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10085ca04` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10085caa0` | 88 | qualified function | hidden | `HPTechniqueNameTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:512` |
| `0x10085caf8` | 68 | method | hidden | `HPTechniqueName::GetHPTechniqueNameSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:512` |
| `0x10085cb3c` | 100 | method | hidden | `HPTechniqueName::SetName(HPTechniqueName&, MarkupElement const&)` | — | 1. `HPTechniqueName&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:512` |
| `0x10085cba0` | 180 | method | hidden | `HPTechniqueName::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:512` |
| `0x10085cc54` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueName&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(HPTechniqueName&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10085cc7c` | 272 | method | hidden | `HPTechniqueName::CreateHPTechniqueName(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:512` |
| `0x10085cd8c` | 104 | method | hidden | `HPTechniqueName::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eDetailKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:512` |
| `0x10085cdf4` | 308 | method | hidden | `HPTechniqueName::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, unsigned short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>3. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:512` |
| `0x10085cf28` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueName&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueName&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueName&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueName&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueName&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10085cfcc` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueName&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueName&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueName&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueName&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueName&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10085d038` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueName&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPTechniqueName&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10085d084` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10085d104` | 224 | static initializer | file-local | `__GLOBAL__sub_I_HPTechniqueNameMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:512` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028740f9` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`HPTechniqueName::CreateMarkupMap`) |  |
| `0x102b93df8` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HPTechniqueNameMarkup.cpp`) | zero-filled |
| `0x102b93e18` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundName` | used only by code in this file | 2 functions (`HPTechniqueName::SetName`, `HPTechniqueName::CreateHPTechniqueName`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc5960` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `HPTechniqueNameTags::instance` | used by code in this file only | 1 function (`HPTechniqueNameTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc5968` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `HPTechniqueName::markupReader` | most functions of `HPTechniqueName` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `HPTechniqueName::CreateHPTechniqueName`, …) | zero-filled |
| `0x102bc59b0` | ≤ 24 | `__DATA,__common` | static member | hidden | `HPTechniqueName::m_markupMap` | used by code in this file only | 2 functions (`HPTechniqueName::GetHPTechniqueNameSetterFromTag`, `__GLOBAL__sub_I_HPTechniqueNameMarkup.cpp`) | zero-filled |
