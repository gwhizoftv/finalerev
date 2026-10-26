# MusicSharingLinkage.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 415 of 635 · previous: [FSTKeyMarkup.cpp](414-FSTKeyMarkup.cpp.md) · next: [chordoptionspage.cpp](416-chordoptionspage.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006f6690` |
| End (exclusive) | `0x1006f7064` |
| Bytes | 2,516 |
| Functions | 21 (21 names) |
| Static initializer | `__GLOBAL__sub_I_MusicSharingLinkage.cpp` at `0x1006f6fac`, 184 bytes |
| Types | static initializer 1, constructor 2, method 12, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 21 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 16, file-local 5 |
| Main owners | `edb::MusicSharingLinkage` 12, `std::__1` 4, `MusicSharingLinkageTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 17, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 3 objects: qualified variable 2, static member 1 |
| Data bytes | 0 exact, plus at most 104 more |
| Exception tables | 7 (180 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1006f6690` | 80 | method | hidden | `MusicSharingLinkageTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:415` |
| `0x1006f66e0` | 88 | constructor | hidden | `MusicSharingLinkageTags::MusicSharingLinkageTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:415` |
| `0x1006f6738` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006f67d4` | 8 | constructor | hidden | `edb::MusicSharingLinkage::MusicSharingLinkage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:415` |
| `0x1006f67dc` | 92 | method | hidden | `edb::MusicSharingLinkage::LoadMusicSharingLinkageForUserID(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:415` |
| `0x1006f6838` | 168 | method | hidden | `edb::MusicSharingLinkage::GetCmperForUserID(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:415` |
| `0x1006f68e0` | 120 | method | hidden | `edb::MusicSharingLinkage::SaveCurrentMusicSharingLinkage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:415` |
| `0x1006f6958` | 52 | method | hidden | `edb::MusicSharingLinkage::DeleteCurrentMusicSharingLinkage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:415` |
| `0x1006f698c` | 208 | method | hidden | `edb::MusicSharingLinkage::CreateMusicSharingLinkage(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:415` |
| `0x1006f6a5c` | 100 | method | hidden | `edb::MusicSharingLinkage::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:415` |
| `0x1006f6ac0` | 312 | method | hidden | `edb::MusicSharingLinkage::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:415` |
| `0x1006f6bf8` | 276 | method | hidden | `edb::MusicSharingLinkage::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:415` |
| `0x1006f6d0c` | 44 | method | hidden | `edb::MusicSharingLinkage::SetBundleID(edb::MusicSharingLinkage&, MarkupElement const&)` | — | 1. `edb::MusicSharingLinkage&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:415` |
| `0x1006f6d38` | 44 | method | hidden | `edb::MusicSharingLinkage::SetUserID(edb::MusicSharingLinkage&, MarkupElement const&)` | — | 1. `edb::MusicSharingLinkage&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:415` |
| `0x1006f6d64` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(edb::MusicSharingLinkage&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(edb::MusicSharingLinkage&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006f6d8c` | 68 | method | hidden | `edb::MusicSharingLinkage::GetMusicSharingLinkageSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:415` |
| `0x1006f6dd0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(edb::MusicSharingLinkage&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(edb::MusicSharingLinkage&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(edb::MusicSharingLinkage&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(edb::MusicSharingLinkage&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(edb::MusicSharingLinkage&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006f6e74` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(edb::MusicSharingLinkage&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(edb::MusicSharingLinkage&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(edb::MusicSharingLinkage&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(edb::MusicSharingLinkage&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(edb::MusicSharingLinkage&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006f6ee0` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(edb::MusicSharingLinkage&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(edb::MusicSharingLinkage&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006f6f2c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006f6fac` | 184 | static initializer | file-local | `__GLOBAL__sub_I_MusicSharingLinkage.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:415` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102bc4018` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `MusicSharingLinkageTags::instance` | used by code in this file only | 1 function (`MusicSharingLinkageTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc4020` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `edb::MusicSharingLinkage::markupReader` | most functions of `edb::MusicSharingLinkage` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `edb::MusicSharingLinkage::CreateMusicSharingLinkage`, …) | zero-filled |
| `0x102bc4068` | ≤ 24 | `__DATA,__common` | static member | hidden | `edb::MusicSharingLinkage::m_markupMap` | used by code in this file only | 2 functions (`edb::MusicSharingLinkage::GetMusicSharingLinkageSetterFromTag`, `__GLOBAL__sub_I_MusicSharingLinkage.cpp`) | zero-filled |
