# CrossChordMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 447 of 635 · previous: [DYNAMICS.CPP](446-DYNAMICS.CPP.md) · next: [HP_Options_Gliss.cpp](448-HP_Options_Gliss.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100774750` |
| End (exclusive) | `0x1007750c0` |
| Bytes | 2,416 |
| Functions | 16 (16 names) |
| Static initializer | `__GLOBAL__sub_I_CrossChordMarkup.cpp` at `0x100775008`, 184 bytes |
| Types | static initializer 1, constructor 1, method 8, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 16 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 11, file-local 5 |
| Main owners | `CROSSCHORD` 7, `std::__1` 4, `CrossChordTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 12, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 6 objects: function-local static 2, qualified variable 3, static member 1 |
| Data bytes | 0 exact, plus at most 113 more |
| Exception tables | 7 (184 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100774750` | 88 | constructor | hidden | `CrossChordTags::CrossChordTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:447` |
| `0x1007747a8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100774844` | 80 | method | hidden | `CrossChordTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:447` |
| `0x100774894` | 68 | method | hidden | `CROSSCHORD::GetCrossChordSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:447` |
| `0x1007748d8` | 56 | method | hidden | `CROSSCHORD::SetFretboardSymbolID(CROSSCHORD&, MarkupElement const&)` | — | 1. `CROSSCHORD&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:447` |
| `0x100774910` | 76 | method | hidden | `CROSSCHORD::SetKeyMatch(CROSSCHORD&, MarkupElement const&)` | — | 1. `CROSSCHORD&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:447` |
| `0x10077495c` | 276 | method | hidden | `CROSSCHORD::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:447` |
| `0x100774a70` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CROSSCHORD&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(CROSSCHORD&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100774a98` | 364 | method | hidden | `CROSSCHORD::CreateCrossChord(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:447` |
| `0x100774c04` | 192 | method | hidden | `CROSSCHORD::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eDetailKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:447` |
| `0x100774cc4` | 360 | method | hidden | `CROSSCHORD::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, unsigned short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:447` |
| `0x100774e2c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CROSSCHORD&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CROSSCHORD&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CROSSCHORD&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CROSSCHORD&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CROSSCHORD&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100774ed0` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CROSSCHORD&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CROSSCHORD&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CROSSCHORD&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CROSSCHORD&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CROSSCHORD&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100774f3c` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CROSSCHORD&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CROSSCHORD&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100774f88` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100775008` | 184 | static initializer | file-local | `__GLOBAL__sub_I_CrossChordMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:447` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286fb47` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`CROSSCHORD::CreateMarkupMap`) |  |
| `0x102b8d838` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundFretSymID` | used only by code in this file | 2 functions (`CROSSCHORD::SetFretboardSymbolID`, `CROSSCHORD::CreateCrossChord`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b8d83c` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::numKeyMatchesRead` | used only by code in this file | 2 functions (`CROSSCHORD::SetKeyMatch`, `CROSSCHORD::CreateCrossChord`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc4708` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `CrossChordTags::instance` | used by code in this file only | 1 function (`CrossChordTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc4710` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `CROSSCHORD::markupReader` | most functions of `CROSSCHORD` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `CROSSCHORD::CreateCrossChord`, …) | zero-filled |
| `0x102bc4758` | ≤ 24 | `__DATA,__common` | static member | hidden | `CROSSCHORD::m_markupMap` | used by code in this file only | 2 functions (`CROSSCHORD::GetCrossChordSetterFromTag`, `__GLOBAL__sub_I_CrossChordMarkup.cpp`) | zero-filled |
