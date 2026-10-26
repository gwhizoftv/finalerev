# EntrySizeMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 488 of 635 · previous: [DeprecatedSelectionHandle.cpp](487-DeprecatedSelectionHandle.cpp.md) · next: [MASSEDIT.CPP](489-MASSEDIT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100809038` |
| End (exclusive) | `0x10080a150` |
| Bytes | 4,376 |
| Functions | 19 (19 names) |
| Static initializer | `__GLOBAL__sub_I_EntrySizeMarkup.cpp` at `0x10080a098`, 184 bytes |
| Types | static initializer 1, method 7, namespace function 4, qualified function 1, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 19 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 11, file-local 8 |
| Main owners | `EntrySize` 6, `std::__1` 4, `edlg` 3, `escrb::ScrbList` 1, `escrb` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 15, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 4 objects: function-local static 1, qualified variable 2, static member 1 |
| Data bytes | 0 exact, plus at most 112 more |
| Exception tables | 6 (140 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100809038` | 112 | namespace function | hidden | `edlg::BeamToLyricsDialog(EWND, LYRBEAM_OPTIONS&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `LYRBEAM_OPTIONS&` (layout: [LYRBEAM_OPTIONS](record-layouts.md#layout-LYRBEAM_OPTIONS)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:488` |
| `0x1008090a8` | 1,068 | namespace function | file-local | `edlg::BeamToLyricsBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:488` |
| `0x1008094d4` | 112 | namespace function | file-local | `edlg::GetMMLBMAll(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:488` |
| `0x100809544` | 1,224 | method | hidden | `escrb::ScrbList::SplitScrbList(escrb::SPLIT_TYPE, short, escrb::ScrbList&, escrb::ScrbList&, int, bool)` | — | 1. `escrb::SPLIT_TYPE`<br>2. `short`<br>3. `escrb::ScrbList&`<br>4. `escrb::ScrbList&`<br>5. `int`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:488` |
| `0x100809a0c` | 16 | namespace function | file-local | `escrb::splitCmpFunc(void const*, void const*)` | — | 1. `void const*`<br>2. `void const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:488` |
| `0x100809a1c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100809ab8` | 88 | qualified function | hidden | `EntrySizeTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:488` |
| `0x100809b10` | 68 | method | hidden | `EntrySize::GetEntrySizeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:488` |
| `0x100809b54` | 56 | method | hidden | `EntrySize::SetPercent(EntrySize&, MarkupElement const&)` | — | 1. `EntrySize&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:488` |
| `0x100809b8c` | 180 | method | hidden | `EntrySize::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:488` |
| `0x100809c40` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntrySize&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(EntrySize&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100809c68` | 236 | method | hidden | `EntrySize::CreateEntrySize(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:488` |
| `0x100809d54` | 104 | method | hidden | `EntrySize::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eDetailKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:488` |
| `0x100809dbc` | 256 | method | hidden | `EntrySize::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:488` |
| `0x100809ebc` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntrySize&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntrySize&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntrySize&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntrySize&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntrySize&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100809f60` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntrySize&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntrySize&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntrySize&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntrySize&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntrySize&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100809fcc` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntrySize&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntrySize&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10080a018` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10080a098` | 184 | static initializer | file-local | `__GLOBAL__sub_I_EntrySizeMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:488` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b91a40` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundPercent` | used only by code in this file | 2 functions (`EntrySize::SetPercent`, `EntrySize::CreateEntrySize`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc52f8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `EntrySizeTags::instance` | used by code in this file only | 1 function (`EntrySizeTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc5300` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `EntrySize::markupReader` | most functions of `EntrySize` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `EntrySize::CreateEntrySize`, …) | zero-filled |
| `0x102bc5348` | ≤ 24 | `__DATA,__common` | static member | hidden | `EntrySize::m_markupMap` | used by code in this file only | 2 functions (`EntrySize::GetEntrySizeSetterFromTag`, `__GLOBAL__sub_I_EntrySizeMarkup.cpp`) | zero-filled |
