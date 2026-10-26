# NoteMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 505 of 635 · previous: [MetaDynamMarkup.cpp](504-MetaDynamMarkup.cpp.md) · next: [HPTechniqueMarkup.cpp](506-HPTechniqueMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10084776c` |
| End (exclusive) | `0x100848a9c` |
| Bytes | 4,912 |
| Functions | 29 (29 names) |
| Static initializer | `__GLOBAL__sub_I_NoteMarkup.cpp` at `0x1008489e4`, 184 bytes |
| Types | static initializer 1, constructor 1, method 21, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 29 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 24, file-local 5 |
| Main owners | `ENOTE` 20, `std::__1` 4, `NoteTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 25, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 7 objects: function-local static 4, qualified variable 2, static member 1 |
| Data bytes | 0 exact, plus at most 118 more |
| Exception tables | 6 (592 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10084776c` | 836 | constructor | hidden | `NoteTags::NoteTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847ab0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100847b4c` | 80 | method | hidden | `NoteTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847b9c` | 68 | method | hidden | `ENOTE::GetNoteSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847be0` | 48 | method | hidden | `ENOTE::SetHarmLev(ENOTE&, MarkupElement const&)` | — | 1. `ENOTE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847c10` | 48 | method | hidden | `ENOTE::SetHarmAlt(ENOTE&, MarkupElement const&)` | — | 1. `ENOTE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847c40` | 16 | method | hidden | `ENOTE::SetIsValid(ENOTE&, MarkupElement const&)` | — | 1. `ENOTE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847c50` | 16 | method | hidden | `ENOTE::SetTieStart(ENOTE&, MarkupElement const&)` | — | 1. `ENOTE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847c60` | 16 | method | hidden | `ENOTE::SetTieEnd(ENOTE&, MarkupElement const&)` | — | 1. `ENOTE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847c70` | 16 | method | hidden | `ENOTE::SetCrossStaff(ENOTE&, MarkupElement const&)` | — | 1. `ENOTE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847c80` | 16 | method | hidden | `ENOTE::SetUpStemSecond(ENOTE&, MarkupElement const&)` | — | 1. `ENOTE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847c90` | 16 | method | hidden | `ENOTE::SetDownStemSecond(ENOTE&, MarkupElement const&)` | — | 1. `ENOTE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847ca0` | 16 | method | hidden | `ENOTE::SetUpSplitStem(ENOTE&, MarkupElement const&)` | — | 1. `ENOTE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847cb0` | 16 | method | hidden | `ENOTE::SetShowAcci(ENOTE&, MarkupElement const&)` | — | 1. `ENOTE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847cc0` | 16 | method | hidden | `ENOTE::SetParenAcci(ENOTE&, MarkupElement const&)` | — | 1. `ENOTE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847cd0` | 16 | method | hidden | `ENOTE::SetNoPlayback(ENOTE&, MarkupElement const&)` | — | 1. `ENOTE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847ce0` | 16 | method | hidden | `ENOTE::SetNoSpacing(ENOTE&, MarkupElement const&)` | — | 1. `ENOTE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847cf0` | 16 | method | hidden | `ENOTE::SetFreezeAcci(ENOTE&, MarkupElement const&)` | — | 1. `ENOTE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847d00` | 16 | method | hidden | `ENOTE::SetHidden(ENOTE&, MarkupElement const&)` | — | 1. `ENOTE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847d10` | 16 | method | hidden | `ENOTE::SetPlayDisabledByHP(ENOTE&, MarkupElement const&)` | — | 1. `ENOTE&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847d20` | 1,452 | method | hidden | `ENOTE::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x1008482cc` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ENOTE&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(ENOTE&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008482f4` | 192 | method | hidden | `ENOTE::CreateFromMarkup(MarkupElement const&)` | — | 1. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x1008483b4` | 1,108 | method | hidden | `ENOTE::CreateMarkupElement() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100848808` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ENOTE&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ENOTE&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ENOTE&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ENOTE&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ENOTE&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008488ac` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ENOTE&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ENOTE&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ENOTE&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ENOTE&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ENOTE&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100848918` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ENOTE&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ENOTE&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100848964` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008489e4` | 184 | static initializer | file-local | `__GLOBAL__sub_I_NoteMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:505` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b92b52` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HarmLev` | used only by code in this file | 2 functions (`ENOTE::SetHarmLev`, `ENOTE::CreateFromMarkup`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b92b54` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundHarmLev` | used only by code in this file | 2 functions (`ENOTE::SetHarmLev`, `ENOTE::CreateFromMarkup`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b92b56` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HarmAlt` | used only by code in this file | 2 functions (`ENOTE::SetHarmAlt`, `ENOTE::CreateFromMarkup`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b92b58` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundHarmAlt` | used only by code in this file | 2 functions (`ENOTE::SetHarmAlt`, `ENOTE::CreateFromMarkup`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc5580` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `NoteTags::instance` | used by code in this file only | 1 function (`NoteTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc5588` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `ENOTE::markupReader` | most functions of `ENOTE` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `ENOTE::CreateFromMarkup`, …) | zero-filled |
| `0x102bc55d0` | ≤ 24 | `__DATA,__common` | static member | hidden | `ENOTE::m_markupMap` | used by code in this file only | 2 functions (`ENOTE::GetNoteSetterFromTag`, `__GLOBAL__sub_I_NoteMarkup.cpp`) | zero-filled |
