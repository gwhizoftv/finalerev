# MetaArticMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 184 of 635 · previous: [PlayDumpMarkup.cpp](183-PlayDumpMarkup.cpp.md) · next: [MIDIFILE.CPP](185-MIDIFILE.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100336eac` |
| End (exclusive) | `0x100337684` |
| Bytes | 2,008 |
| Functions | 26 (26 names) |
| Static initializer | `__GLOBAL__sub_I_MetaArticMarkup.cpp` at `0x1003375cc`, 184 bytes |
| Types | static initializer 1, method 6, qualified function 1, C++ function 12, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 26 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 21, file-local 5 |
| Main owners | (unqualified) 13, `METAARTIC` 6, `std::__1` 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `MetaArticTags` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 22, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 10 objects: file-local static 6, function-local static 1, qualified variable 2, static member 1 |
| Data bytes | 0 exact, plus at most 124 more |
| Exception tables | 7 (164 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100336eac` | 12 | C++ function | hidden | `GetFretStylePerc()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:184` |
| `0x100336eb8` | 12 | C++ function | hidden | `SetFretStylePerc(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:184` |
| `0x100336ec4` | 12 | C++ function | hidden | `GetFretEditPerc()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:184` |
| `0x100336ed0` | 12 | C++ function | hidden | `SetFretEditPerc(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:184` |
| `0x100336edc` | 12 | C++ function | hidden | `GetFretEditMaximized()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:184` |
| `0x100336ee8` | 12 | C++ function | hidden | `SetFretEditMaximized(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:184` |
| `0x100336ef4` | 12 | C++ function | hidden | `GetFretEditToolMode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:184` |
| `0x100336f00` | 12 | C++ function | hidden | `SetFretEditToolMode(FRET_TOOL_MODE)` | — | 1. `FRET_TOOL_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:184` |
| `0x100336f0c` | 12 | C++ function | hidden | `GetFretEditToolID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:184` |
| `0x100336f18` | 12 | C++ function | hidden | `SetFretEditToolID(ftool::FINTOOLID)` | — | 1. `ftool::FINTOOLID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:184` |
| `0x100336f24` | 12 | C++ function | hidden | `GetChDefMaximized()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:184` |
| `0x100336f30` | 12 | C++ function | hidden | `SetChDefMaximized(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:184` |
| `0x100336f3c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100336fd8` | 88 | qualified function | hidden | `MetaArticTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:184` |
| `0x100337030` | 68 | method | hidden | `METAARTIC::GetMetaArticSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:184` |
| `0x100337074` | 56 | method | hidden | `METAARTIC::SetArtic(METAARTIC&, MarkupElement const&)` | — | 1. `METAARTIC&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:184` |
| `0x1003370ac` | 180 | method | hidden | `METAARTIC::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:184` |
| `0x100337160` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METAARTIC&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(METAARTIC&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100337188` | 256 | method | hidden | `METAARTIC::CreateMetaArtic(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:184` |
| `0x100337288` | 104 | method | hidden | `METAARTIC::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:184` |
| `0x1003372f0` | 256 | method | hidden | `METAARTIC::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:184` |
| `0x1003373f0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METAARTIC&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METAARTIC&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METAARTIC&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METAARTIC&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METAARTIC&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100337494` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METAARTIC&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METAARTIC&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METAARTIC&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METAARTIC&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METAARTIC&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100337500` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METAARTIC&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METAARTIC&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10033754c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003375cc` | 184 | static initializer | file-local | `__GLOBAL__sub_I_MetaArticMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:184` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1029569a0` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `gFretStylePerc` | used only by code in this file | 2 functions (`GetFretStylePerc`, `SetFretStylePerc`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x1029569a2` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `gFretEditPerc` | used only by code in this file | 2 functions (`GetFretEditPerc`, `SetFretEditPerc`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x1029569a4` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `gFretEditToolMode` | used only by code in this file | 2 functions (`GetFretEditToolMode`, `SetFretEditToolMode`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x1029569a8` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `gFretEditToolID` | used only by code in this file | 2 functions (`GetFretEditToolID`, `SetFretEditToolID`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x1029ee11c` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `gFretEditMaximized` | used only by code in this file | 2 functions (`GetFretEditMaximized`, `SetFretEditMaximized`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ee11d` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `gChDefMaximized` | used only by code in this file | 2 functions (`GetChDefMaximized`, `SetChDefMaximized`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ee11e` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundArtic` | used only by code in this file | 2 functions (`METAARTIC::SetArtic`, `METAARTIC::CreateMetaArtic`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bbf4b8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `MetaArticTags::instance` | used by code in this file only | 1 function (`MetaArticTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbf4c0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `METAARTIC::markupReader` | lies between data placed in this file (other evidence, “most functions of `METAARTIC` are here”, pointed to range 464) | 3 functions (`METAARTIC::CreateMetaArtic`, `__GLOBAL__sub_I_MetaArticMarkup.cpp`, …) | zero-filled |
| `0x102bbf508` | ≤ 24 | `__DATA,__common` | static member | hidden | `METAARTIC::m_markupMap` | used by code in this file only | 2 functions (`METAARTIC::GetMetaArticSetterFromTag`, `__GLOBAL__sub_I_MetaArticMarkup.cpp`) | zero-filled |
