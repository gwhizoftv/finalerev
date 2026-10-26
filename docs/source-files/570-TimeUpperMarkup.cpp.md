# TimeUpperMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 570 of 635 · previous: [MIDIPLAYER.CPP](569-MIDIPLAYER.CPP.md) · next: [EMenuCommands.cpp](571-EMenuCommands.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100984584` |
| End (exclusive) | `0x1009851dc` |
| Bytes | 3,160 |
| Functions | 19 (19 names) |
| Static initializer | `__GLOBAL__sub_I_TimeUpperMarkup.cpp` at `0x100985124`, 184 bytes |
| Types | static initializer 1, constructor 1, method 11, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 19 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 14, file-local 5 |
| Main owners | `TIMEUPPER` 10, `std::__1` 4, `TimeUpperTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 15, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 5 objects: function-local static 2, qualified variable 2, static member 1 |
| Data bytes | 0 exact, plus at most 116 more |
| Exception tables | 9 (268 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100984584` | 192 | constructor | hidden | `TimeUpperTags::TimeUpperTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:570` |
| `0x100984644` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009846e0` | 80 | method | hidden | `TimeUpperTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:570` |
| `0x100984730` | 68 | method | hidden | `TIMEUPPER::GetTimeUpperSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:570` |
| `0x100984774` | 92 | method | hidden | `TIMEUPPER::SetTudata(TUDATA*, MarkupElement const&)` | — | 1. `TUDATA*`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:570` |
| `0x1009847d0` | 88 | method | hidden | `TIMEUPPER::SetInteger(TUDATA*, MarkupElement const&)` | — | 1. `TUDATA*`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:570` |
| `0x100984828` | 76 | method | hidden | `TIMEUPPER::SetFrac(TUDATA*, MarkupElement const&)` | — | 1. `TUDATA*`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:570` |
| `0x100984874` | 40 | method | hidden | `TIMEUPPER::SetStartGroup(TUDATA*, MarkupElement const&)` | — | 1. `TUDATA*`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:570` |
| `0x10098489c` | 444 | method | hidden | `TIMEUPPER::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:570` |
| `0x100984a58` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TUDATA*, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(TUDATA*, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100984a80` | 460 | method | hidden | `TIMEUPPER::CreateTimeUpper(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:570` |
| `0x100984c4c` | 176 | method | hidden | `TIMEUPPER::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:570` |
| `0x100984cfc` | 144 | method | hidden | `TIMEUPPER::SetupBaseMarkupElement(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:570` |
| `0x100984d8c` | 444 | method | hidden | `TIMEUPPER::AddToMarkup(MarkupElement&) const` | — | 1. `MarkupElement&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:570` |
| `0x100984f48` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TUDATA*, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TUDATA*, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TUDATA*, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TUDATA*, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TUDATA*, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100984fec` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TUDATA*, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TUDATA*, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TUDATA*, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TUDATA*, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TUDATA*, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100985058` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TUDATA*, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(TUDATA*, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009850a4` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100985124` | 184 | static initializer | file-local | `__GLOBAL__sub_I_TimeUpperMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:570` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b99854` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundInteger` | used only by code in this file | 3 functions (`TIMEUPPER::SetTudata`, `TIMEUPPER::SetInteger`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b99858` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::CurrTimeUpperDataCount` | used only by code in this file | 5 functions (`TIMEUPPER::SetTudata`, `TIMEUPPER::SetInteger`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc6fd8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `TimeUpperTags::instance` | used by code in this file only | 1 function (`TimeUpperTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc6fe0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `TIMEUPPER::markupReader` | most functions of `TIMEUPPER` are here | 4 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `TIMEUPPER::SetTudata`, …): write 1 at +0x38 | zero-filled |
| `0x102bc7028` | ≤ 24 | `__DATA,__common` | static member | hidden | `TIMEUPPER::m_markupMap` | used by code in this file only | 2 functions (`TIMEUPPER::GetTimeUpperSetterFromTag`, `__GLOBAL__sub_I_TimeUpperMarkup.cpp`) | zero-filled |
