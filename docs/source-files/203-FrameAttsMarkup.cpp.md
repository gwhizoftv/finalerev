# FrameAttsMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 203 of 635 · previous: [TextSearchAndReplaceWrapper.cpp](202-TextSearchAndReplaceWrapper.cpp.md) · next: [ARBMUSIC.CPP](204-ARBMUSIC.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1003677cc` |
| End (exclusive) | `0x1003694a0` |
| Bytes | 7,380 |
| Functions | 41 (41 names) |
| Static initializer | `__GLOBAL__sub_I_FrameAttsMarkup.cpp` at `0x1003693e8`, 184 bytes |
| Types | static initializer 1, constructor 1, method 33, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 41 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 36, file-local 5 |
| Main owners | `FRAMEATTS` 32, `std::__1` 4, `FrameAttsTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 37, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 4 objects: qualified variable 3, static member 1 |
| Data bytes | 0 exact, plus at most 105 more |
| Exception tables | 7 (940 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1003677cc` | 1,356 | constructor | hidden | `FrameAttsTags::FrameAttsTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367d18` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100367db4` | 80 | method | hidden | `FrameAttsTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367e04` | 68 | method | hidden | `FRAMEATTS::GetFrameAttsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367e48` | 44 | method | hidden | `FRAMEATTS::SetTranspose(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367e74` | 44 | method | hidden | `FRAMEATTS::SetRestLevel(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367ea0` | 44 | method | hidden | `FRAMEATTS::SetHhockID(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367ecc` | 24 | method | hidden | `FRAMEATTS::SetDoMask(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367ee4` | 16 | method | hidden | `FRAMEATTS::SetNoNoteAlt(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367ef4` | 16 | method | hidden | `FRAMEATTS::SetNoArtics(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367f04` | 16 | method | hidden | `FRAMEATTS::SetNoSlurs(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367f14` | 16 | method | hidden | `FRAMEATTS::SetNoLyrics(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367f24` | 16 | method | hidden | `FRAMEATTS::SetNoBeamExt(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367f34` | 16 | method | hidden | `FRAMEATTS::SetNoSecBeam(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367f44` | 16 | method | hidden | `FRAMEATTS::SetNoStemAlt(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367f54` | 16 | method | hidden | `FRAMEATTS::SetNoCrossEnt(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367f64` | 16 | method | hidden | `FRAMEATTS::SetNoRevUpStem(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367f74` | 16 | method | hidden | `FRAMEATTS::SetNoRevDownStem(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367f84` | 16 | method | hidden | `FRAMEATTS::SetNoDblStem(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367f94` | 16 | method | hidden | `FRAMEATTS::SetNoSplitStem(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367fa4` | 16 | method | hidden | `FRAMEATTS::SetDoTranspose(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367fb4` | 16 | method | hidden | `FRAMEATTS::SetDoHocketting(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367fc4` | 16 | method | hidden | `FRAMEATTS::SetFreezeStems(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367fd4` | 16 | method | hidden | `FRAMEATTS::SetHideOthers(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367fe4` | 16 | method | hidden | `FRAMEATTS::SetHideVoice2(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367ff4` | 16 | method | hidden | `FRAMEATTS::SetUseRestLevel(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100368004` | 16 | method | hidden | `FRAMEATTS::SetRebeam(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100368014` | 16 | method | hidden | `FRAMEATTS::SetUseBeamChart(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100368024` | 16 | method | hidden | `FRAMEATTS::SetFreezeToUp(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100368034` | 16 | method | hidden | `FRAMEATTS::SetHockEntVsDur(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100368044` | 16 | method | hidden | `FRAMEATTS::SetRealChrom(FRAMEATTS&, MarkupElement const&)` | — | 1. `FRAMEATTS&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100368054` | 2,376 | method | hidden | `FRAMEATTS::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x10036899c` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMEATTS&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FRAMEATTS&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003689c4` | 268 | method | hidden | `FRAMEATTS::CreateFrameAtts(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100368ad0` | 88 | method | hidden | `FRAMEATTS::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100368b28` | 1,764 | method | hidden | `FRAMEATTS::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x10036920c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMEATTS&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMEATTS&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMEATTS&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMEATTS&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMEATTS&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003692b0` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMEATTS&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMEATTS&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMEATTS&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMEATTS&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMEATTS&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10036931c` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMEATTS&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FRAMEATTS&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100369368` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003693e8` | 184 | static initializer | file-local | `__GLOBAL__sub_I_FrameAttsMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:203` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286188d` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`FRAMEATTS::CreateMarkupMap`) |  |
| `0x102bbfa80` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `FrameAttsTags::instance` | used by code in this file only | 1 function (`FrameAttsTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbfa88` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FRAMEATTS::markupReader` | most functions of `FRAMEATTS` are here | 3 functions (`FRAMEATTS::CreateFrameAtts`, `__GLOBAL__sub_I_FrameAttsMarkup.cpp`, …) | zero-filled |
| `0x102bbfad0` | ≤ 24 | `__DATA,__common` | static member | hidden | `FRAMEATTS::m_markupMap` | used by code in this file only | 2 functions (`FRAMEATTS::GetFrameAttsSetterFromTag`, `__GLOBAL__sub_I_FrameAttsMarkup.cpp`) | zero-filled |
