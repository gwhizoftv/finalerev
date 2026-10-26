# PlayDumpMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 183 of 635 · previous: [BeamAltMarkup.cpp](182-BeamAltMarkup.cpp.md) · next: [MetaArticMarkup.cpp](184-MetaArticMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10033639c` |
| End (exclusive) | `0x100336eac` |
| Bytes | 2,832 |
| Functions | 20 (20 names) |
| Static initializer | `__GLOBAL__sub_I_PlayDumpMarkup.cpp` at `0x100336d10`, 412 bytes |
| Types | static initializer 1, constructor 1, method 11, library 7 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 20 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 14, file-local 6 |
| Main owners | `PLAYDUMP` 8, `std::__1` 4, `PlayDumpTags` 2, `PlayDumpETagMap` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 16, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 9 objects: function-local static 3, qualified variable 4, static member 2 |
| Data bytes | 0 exact, plus at most 253 more |
| Exception tables | 8 (208 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10033639c` | 88 | constructor | hidden | `PlayDumpTags::PlayDumpTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:183` |
| `0x1003363f4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100336490` | 80 | method | hidden | `PlayDumpTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:183` |
| `0x1003364e0` | 160 | method | hidden | `PlayDumpETagMap::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:183` |
| `0x100336580` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, short, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, short>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003365a8` | 60 | method | hidden | `PlayDumpETagMap::GetMarkupTextFromPlayDumpETag(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:183` |
| `0x1003365e4` | 68 | method | hidden | `PLAYDUMP::GetPlayDumpSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:183` |
| `0x100336628` | 44 | method | hidden | `PLAYDUMP::SetDataItems(PLAYDUMP&, MarkupElement const&)` | — | 1. `PLAYDUMP&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:183` |
| `0x100336654` | 76 | method | hidden | `PLAYDUMP::SetData(PLAYDUMP&, MarkupElement const&)` | — | 1. `PLAYDUMP&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:183` |
| `0x1003366a0` | 276 | method | hidden | `PLAYDUMP::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:183` |
| `0x1003367b4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PLAYDUMP&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(PLAYDUMP&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003367dc` | 328 | method | hidden | `PLAYDUMP::CreatePlayDump(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:183` |
| `0x100336924` | 68 | method | hidden | `PLAYDUMP::LoopThroughMarkup(short, PLAYDUMP&, MarkupElement const&)` | — | 1. `short`<br>2. `PLAYDUMP&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:183` |
| `0x100336968` | 92 | method | hidden | `PLAYDUMP::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:183` |
| `0x1003369c4` | 368 | method | hidden | `PLAYDUMP::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:183` |
| `0x100336b34` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100336bb4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PLAYDUMP&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PLAYDUMP&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PLAYDUMP&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PLAYDUMP&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PLAYDUMP&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100336c58` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PLAYDUMP&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PLAYDUMP&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PLAYDUMP&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PLAYDUMP&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PLAYDUMP&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100336cc4` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PLAYDUMP&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PLAYDUMP&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100336d10` | 412 | static initializer | file-local | `__GLOBAL__sub_I_PlayDumpMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:183` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102861115` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 2 functions (`PlayDumpETagMap::CreateMarkupMap`, `PLAYDUMP::CreateMarkupMap`) |  |
| `0x1029ee0e8` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PlayDumpShape` | used only by code in this file | 3 functions (`PlayDumpETagMap::CreateMarkupMap`, `PlayDumpETagMap::GetMarkupTextFromPlayDumpETag`, …) | zero-filled |
| `0x1029ee100` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PlayDumpText` | used only by code in this file | 3 functions (`PlayDumpETagMap::CreateMarkupMap`, `PlayDumpETagMap::GetMarkupTextFromPlayDumpETag`, …) | zero-filled |
| `0x1029ee118` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::DataIdx` | used only by code in this file | 2 functions (`PLAYDUMP::SetData`, `PLAYDUMP::CreatePlayDump`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bbf3f0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `PlayDumpTags::instance` | used by code in this file only | 1 function (`PlayDumpTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbf3f8` | ≤ 24 | `__DATA,__common` | static member | hidden | `PlayDumpETagMap::m_markupMap` | used by code in this file only | 2 functions (`PLAYDUMP::CreatePlayDump`, `__GLOBAL__sub_I_PlayDumpMarkup.cpp`) | zero-filled |
| `0x102bbf410` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `PLAYDUMP::markupReaderText` | most functions of `PLAYDUMP` are here | 3 functions (`PLAYDUMP::LoopThroughMarkup`, `__GLOBAL__sub_I_PlayDumpMarkup.cpp`, …) | zero-filled |
| `0x102bbf458` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `PLAYDUMP::markupReaderShape` | most functions of `PLAYDUMP` are here | 3 functions (`PLAYDUMP::LoopThroughMarkup`, `__GLOBAL__sub_I_PlayDumpMarkup.cpp`, …) | zero-filled |
| `0x102bbf4a0` | ≤ 24 | `__DATA,__common` | static member | hidden | `PLAYDUMP::m_markupMap` | used by code in this file only | 2 functions (`PLAYDUMP::GetPlayDumpSetterFromTag`, `__GLOBAL__sub_I_PlayDumpMarkup.cpp`) | zero-filled |
