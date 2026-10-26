# OssiaMusicMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 452 of 635 · previous: [FloatsMarkup.cpp](451-FloatsMarkup.cpp.md) · next: [TEXTBLOK.CPP](453-TEXTBLOK.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10077817c` |
| End (exclusive) | `0x1007791c4` |
| Bytes | 4,168 |
| Functions | 25 (25 names) |
| Static initializer | `__GLOBAL__sub_I_OssiaMusicMarkup.cpp` at `0x1007790e0`, 228 bytes |
| Types | static initializer 1, constructor 1, method 17, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 25 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 20, file-local 5 |
| Main owners | `OssiaMusic` 16, `std::__1` 4, `OssiaMusicTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 21, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 4 objects: file-local static 1, qualified variable 2, static member 1 |
| Data bytes | 0 exact, plus at most 120 more |
| Exception tables | 8 (480 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10077817c` | 524 | constructor | hidden | `OssiaMusicTags::OssiaMusicTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x100778388` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100778424` | 80 | method | hidden | `OssiaMusicTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x100778474` | 68 | method | hidden | `OssiaMusic::GetOssiaMusicSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x1007784b8` | 44 | method | hidden | `OssiaMusic::SetPercent(OssiaMusic&, MarkupElement const&)` | — | 1. `OssiaMusic&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x1007784e4` | 44 | method | hidden | `OssiaMusic::SetQinst(OssiaMusic&, MarkupElement const&)` | — | 1. `OssiaMusic&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x100778510` | 44 | method | hidden | `OssiaMusic::SetQmeasure(OssiaMusic&, MarkupElement const&)` | — | 1. `OssiaMusic&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x10077853c` | 16 | method | hidden | `OssiaMusic::SetNegLeftLine(OssiaMusic&, MarkupElement const&)` | — | 1. `OssiaMusic&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x10077854c` | 16 | method | hidden | `OssiaMusic::SetNegKey(OssiaMusic&, MarkupElement const&)` | — | 1. `OssiaMusic&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x10077855c` | 16 | method | hidden | `OssiaMusic::SetNegTime(OssiaMusic&, MarkupElement const&)` | — | 1. `OssiaMusic&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x10077856c` | 16 | method | hidden | `OssiaMusic::SetNegDynamic(OssiaMusic&, MarkupElement const&)` | — | 1. `OssiaMusic&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x10077857c` | 16 | method | hidden | `OssiaMusic::SetNegStaff(OssiaMusic&, MarkupElement const&)` | — | 1. `OssiaMusic&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x10077858c` | 16 | method | hidden | `OssiaMusic::SetNegRepeat(OssiaMusic&, MarkupElement const&)` | — | 1. `OssiaMusic&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x10077859c` | 16 | method | hidden | `OssiaMusic::SetNegClef(OssiaMusic&, MarkupElement const&)` | — | 1. `OssiaMusic&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x1007785ac` | 96 | method | hidden | `OssiaMusic::SetPosMode(OssiaMusic&, MarkupElement const&)` | — | 1. `OssiaMusic&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x10077860c` | 1,032 | method | hidden | `OssiaMusic::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x100778a14` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaMusic&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(OssiaMusic&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100778a3c` | 268 | method | hidden | `OssiaMusic::CreateOssiaMusic(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x100778b48` | 88 | method | hidden | `OssiaMusic::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x100778ba0` | 868 | method | hidden | `OssiaMusic::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:452` |
| `0x100778f04` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaMusic&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaMusic&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaMusic&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaMusic&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaMusic&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100778fa8` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaMusic&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaMusic&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaMusic&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaMusic&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaMusic&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100779014` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaMusic&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(OssiaMusic&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100779060` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007790e0` | 228 | static initializer | file-local | `__GLOBAL__sub_I_OssiaMusicMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:452` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b8dfd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OssiaMusicMarkup.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc47d8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `OssiaMusicTags::instance` | used by code in this file only | 1 function (`OssiaMusicTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc47e0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `OssiaMusic::markupReader` | most functions of `OssiaMusic` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `OssiaMusic::CreateOssiaMusic`, …) | zero-filled |
| `0x102bc4828` | ≤ 24 | `__DATA,__common` | static member | hidden | `OssiaMusic::m_markupMap` | used by code in this file only | 2 functions (`OssiaMusic::GetOssiaMusicSetterFromTag`, `__GLOBAL__sub_I_OssiaMusicMarkup.cpp`) | zero-filled |
