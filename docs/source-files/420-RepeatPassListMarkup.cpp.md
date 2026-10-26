# RepeatPassListMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 420 of 635 · previous: [HYDLGS.CPP](419-HYDLGS.CPP.md) · next: [DYNROTS.CPP](421-DYNROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1007053ac` |
| End (exclusive) | `0x100705a68` |
| Bytes | 1,724 |
| Functions | 11 (11 names) |
| Static initializer | `__GLOBAL__sub_I_RepeatPassListMarkup.cpp` at `0x10070597c`, 236 bytes |
| Types | static initializer 1, method 7, qualified function 1, library 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 11 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 8, file-local 3 |
| Main owners | `RepeatPassList` 7, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `RepeatPassListTags` 1, `std::__1` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 10, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 5 objects: file-local static 1, function-local static 1, qualified variable 2, static member 1 |
| Data bytes | 0 exact, plus at most 136 more |
| Exception tables | 5 (124 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1007053ac` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100705448` | 88 | qualified function | hidden | `RepeatPassListTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:420` |
| `0x1007054a0` | 68 | method | hidden | `RepeatPassList::GetRepeatPassListSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:420` |
| `0x1007054e4` | 180 | method | hidden | `RepeatPassList::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:420` |
| `0x100705598` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(short*, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007055c0` | 72 | method | hidden | `RepeatPassList::SetAct(short*, MarkupElement const&)` | — | 1. `short*`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:420` |
| `0x100705608` | 228 | method | hidden | `RepeatPassList::SaveActuatorsFromMarkup(MarkupElement const&, short, short)` | — | 1. `MarkupElement const&`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:420` |
| `0x1007056ec` | 148 | method | hidden | `RepeatPassList::CreateRepeatPassList(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:420` |
| `0x100705780` | 204 | method | hidden | `RepeatPassList::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:420` |
| `0x10070584c` | 304 | method | hidden | `RepeatPassList::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short const*, int)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `unsigned short`<br>3. `short const*`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:420` |
| `0x10070597c` | 236 | static initializer | file-local | `__GLOBAL__sub_I_RepeatPassListMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:420` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b8b760` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RepeatPassListMarkup.cpp`) | zero-filled |
| `0x102b8b778` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::dataIdx` | used only by code in this file | 2 functions (`RepeatPassList::SetAct`, `RepeatPassList::SaveActuatorsFromMarkup`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc4130` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `RepeatPassListTags::instance` | used by code in this file only | 1 function (`RepeatPassListTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc4138` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `RepeatPassList::markupReader` | most functions of `RepeatPassList` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `RepeatPassList::SaveActuatorsFromMarkup`, …) | zero-filled |
| `0x102bc4180` | ≤ 24 | `__DATA,__common` | static member | hidden | `RepeatPassList::m_markupMap` | used by code in this file only | 2 functions (`RepeatPassList::GetRepeatPassListSetterFromTag`, `__GLOBAL__sub_I_RepeatPassListMarkup.cpp`) | zero-filled |
