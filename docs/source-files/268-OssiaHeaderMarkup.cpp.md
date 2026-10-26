# OssiaHeaderMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 268 of 635 · previous: [PlaybackRouteNameMarkup.cpp](267-PlaybackRouteNameMarkup.cpp.md) · next: [ArticAssignMarkup.cpp](269-ArticAssignMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100480c50` |
| End (exclusive) | `0x100481db4` |
| Bytes | 4,452 |
| Functions | 26 (26 names) |
| Static initializer | `__GLOBAL__sub_I_OssiaHeaderMarkup.cpp` at `0x100481cd0`, 228 bytes |
| Types | static initializer 1, constructor 1, method 18, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 26 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 21, file-local 5 |
| Main owners | `OssiaHeader` 14, `std::__1` 4, `METACHORD` 3, `OssiaHeaderTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 22, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 4 objects: file-local static 1, qualified variable 2, static member 1 |
| Data bytes | 0 exact, plus at most 120 more |
| Exception tables | 11 (476 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100480c50` | 368 | method | hidden | `METACHORD::CreateMetaChord(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x100480dc0` | 104 | method | hidden | `METACHORD::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x100480e28` | 208 | method | hidden | `METACHORD::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x100480ef8` | 428 | constructor | hidden | `OssiaHeaderTags::OssiaHeaderTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x1004810a4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100481140` | 80 | method | hidden | `OssiaHeaderTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x100481190` | 68 | method | hidden | `OssiaHeader::GetOssiaHeaderSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x1004811d4` | 44 | method | hidden | `OssiaHeader::SetClef(OssiaHeader&, MarkupElement const&)` | — | 1. `OssiaHeader&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x100481200` | 64 | method | hidden | `OssiaHeader::SetKeyPre18(OssiaHeader&, MarkupElement const&)` | — | 1. `OssiaHeader&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x100481240` | 8 | method | hidden | `OssiaHeader::SetKeySig(OssiaHeader&, MarkupElement const&)` | — | 1. `OssiaHeader&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x100481248` | 44 | method | hidden | `OssiaHeader::SetBeats(OssiaHeader&, MarkupElement const&)` | — | 1. `OssiaHeader&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x100481274` | 44 | method | hidden | `OssiaHeader::SetDivbeat(OssiaHeader&, MarkupElement const&)` | — | 1. `OssiaHeader&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x1004812a0` | 44 | method | hidden | `OssiaHeader::SetGroup(OssiaHeader&, MarkupElement const&)` | — | 1. `OssiaHeader&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x1004812cc` | 16 | method | hidden | `OssiaHeader::SetAltNumTsig(OssiaHeader&, MarkupElement const&)` | — | 1. `OssiaHeader&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x1004812dc` | 16 | method | hidden | `OssiaHeader::SetAltDenTsig(OssiaHeader&, MarkupElement const&)` | — | 1. `OssiaHeader&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x1004812ec` | 96 | method | hidden | `OssiaHeader::SetBarline(OssiaHeader&, MarkupElement const&)` | — | 1. `OssiaHeader&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x10048134c` | 864 | method | hidden | `OssiaHeader::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x1004816ac` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaHeader&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(OssiaHeader&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004816d4` | 264 | method | hidden | `OssiaHeader::CreateOssiaHeader(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x1004817dc` | 76 | method | hidden | `OssiaHeader::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x100481828` | 716 | method | hidden | `OssiaHeader::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:268` |
| `0x100481af4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaHeader&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaHeader&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaHeader&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaHeader&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaHeader&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100481b98` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaHeader&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaHeader&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaHeader&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaHeader&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaHeader&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100481c04` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaHeader&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaHeader&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100481c50` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100481cd0` | 228 | static initializer | file-local | `__GLOBAL__sub_I_OssiaHeaderMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:268` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b738d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OssiaHeaderMarkup.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc10e8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `OssiaHeaderTags::instance` | used by code in this file only | 1 function (`OssiaHeaderTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc10f0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `OssiaHeader::markupReader` | most functions of `OssiaHeader` are here | 3 functions (`OssiaHeader::CreateOssiaHeader`, `__GLOBAL__sub_I_OssiaHeaderMarkup.cpp`, …) | zero-filled |
| `0x102bc1138` | ≤ 24 | `__DATA,__common` | static member | hidden | `OssiaHeader::m_markupMap` | used by code in this file only | 2 functions (`OssiaHeader::GetOssiaHeaderSetterFromTag`, `__GLOBAL__sub_I_OssiaHeaderMarkup.cpp`) | zero-filled |
