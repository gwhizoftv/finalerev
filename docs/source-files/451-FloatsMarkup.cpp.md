# FloatsMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 451 of 635 · previous: [OptionsMarkup.cpp](450-OptionsMarkup.cpp.md) · next: [OssiaMusicMarkup.cpp](452-OssiaMusicMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100776f50` |
| End (exclusive) | `0x10077817c` |
| Bytes | 4,652 |
| Functions | 28 (28 names) |
| Static initializer | `__GLOBAL__sub_I_FloatsMarkup.cpp` at `0x1007780c4`, 184 bytes |
| Types | static initializer 1, constructor 1, method 20, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 28 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 23, file-local 5 |
| Main owners | `FloatKeyTime` 19, `std::__1` 4, `FloatKeyTimeTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 24, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 4 objects: qualified variable 3, static member 1 |
| Data bytes | 0 exact, plus at most 105 more |
| Exception tables | 7 (536 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100776f50` | 680 | constructor | hidden | `FloatKeyTimeTags::FloatKeyTimeTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x1007771f8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100777294` | 80 | method | hidden | `FloatKeyTimeTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x1007772e4` | 68 | method | hidden | `FloatKeyTime::GetFloatKeyTimeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777328` | 64 | method | hidden | `FloatKeyTime::SetKey(FloatKeyTime&, MarkupElement const&)` | — | 1. `FloatKeyTime&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777368` | 8 | method | hidden | `FloatKeyTime::SetKeySig(FloatKeyTime&, MarkupElement const&)` | — | 1. `FloatKeyTime&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777370` | 44 | method | hidden | `FloatKeyTime::SetBeats(FloatKeyTime&, MarkupElement const&)` | — | 1. `FloatKeyTime&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x10077739c` | 44 | method | hidden | `FloatKeyTime::SetDivBeat(FloatKeyTime&, MarkupElement const&)` | — | 1. `FloatKeyTime&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x1007773c8` | 44 | method | hidden | `FloatKeyTime::SetDispBeats(FloatKeyTime&, MarkupElement const&)` | — | 1. `FloatKeyTime&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x1007773f4` | 44 | method | hidden | `FloatKeyTime::SetDispDivBeat(FloatKeyTime&, MarkupElement const&)` | — | 1. `FloatKeyTime&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777420` | 16 | method | hidden | `FloatKeyTime::SetDisplayAltNumTsig(FloatKeyTime&, MarkupElement const&)` | — | 1. `FloatKeyTime&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777430` | 16 | method | hidden | `FloatKeyTime::SetDisplayAltDenTsig(FloatKeyTime&, MarkupElement const&)` | — | 1. `FloatKeyTime&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777440` | 16 | method | hidden | `FloatKeyTime::SetDisplayAbbrvTime(FloatKeyTime&, MarkupElement const&)` | — | 1. `FloatKeyTime&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777450` | 16 | method | hidden | `FloatKeyTime::SetAltDenTsig(FloatKeyTime&, MarkupElement const&)` | — | 1. `FloatKeyTime&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777460` | 16 | method | hidden | `FloatKeyTime::SetAltNumTsig(FloatKeyTime&, MarkupElement const&)` | — | 1. `FloatKeyTime&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777470` | 16 | method | hidden | `FloatKeyTime::SetHasDispTime(FloatKeyTime&, MarkupElement const&)` | — | 1. `FloatKeyTime&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777480` | 16 | method | hidden | `FloatKeyTime::SetHasTime(FloatKeyTime&, MarkupElement const&)` | — | 1. `FloatKeyTime&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777490` | 16 | method | hidden | `FloatKeyTime::SetHasKey(FloatKeyTime&, MarkupElement const&)` | — | 1. `FloatKeyTime&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x1007774a0` | 1,284 | method | hidden | `FloatKeyTime::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x1007779a4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FloatKeyTime&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FloatKeyTime&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007779cc` | 292 | method | hidden | `FloatKeyTime::CreateFloatKeyTime(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777af0` | 84 | method | hidden | `FloatKeyTime::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eDetailKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777b44` | 932 | method | hidden | `FloatKeyTime::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:451` |
| `0x100777ee8` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FloatKeyTime&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FloatKeyTime&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FloatKeyTime&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FloatKeyTime&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FloatKeyTime&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100777f8c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FloatKeyTime&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FloatKeyTime&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FloatKeyTime&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FloatKeyTime&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FloatKeyTime&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100777ff8` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FloatKeyTime&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FloatKeyTime&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100778044` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007780c4` | 184 | static initializer | file-local | `__GLOBAL__sub_I_FloatsMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:451` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286fb48` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`FloatKeyTime::CreateMarkupMap`) |  |
| `0x102bc4770` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `FloatKeyTimeTags::instance` | used by code in this file only | 1 function (`FloatKeyTimeTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc4778` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FloatKeyTime::markupReader` | lies between data placed in this file (other evidence, “most functions of `FloatKeyTime` are here”, pointed to range 616) | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `FloatKeyTime::CreateFloatKeyTime`, …) | zero-filled |
| `0x102bc47c0` | ≤ 24 | `__DATA,__common` | static member | hidden | `FloatKeyTime::m_markupMap` | used by code in this file only | 2 functions (`FloatKeyTime::GetFloatKeyTimeSetterFromTag`, `__GLOBAL__sub_I_FloatsMarkup.cpp`) | zero-filled |
