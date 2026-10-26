# DrumStaffMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 443 of 635 · previous: [ScoreManagerViewMac.mm](442-ScoreManagerViewMac.mm.md) · next: [MeasOssiaAssignMarkup.cpp](444-MeasOssiaAssignMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100769060` |
| End (exclusive) | `0x100769824` |
| Bytes | 1,988 |
| Functions | 16 (16 names) |
| Static initializer | `__GLOBAL__sub_I_DrumStaffMarkup.cpp` at `0x100769714`, 272 bytes |
| Types | static initializer 1, method 8, qualified function 1, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 16 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 11, file-local 5 |
| Main owners | `DRUMSTAFF` 8, `std::__1` 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `DrumStaffTags` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 12, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 6 objects: function-local static 1, qualified variable 4, static member 1 |
| Data bytes | 0 exact, plus at most 178 more |
| Exception tables | 6 (152 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100769060` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007690fc` | 88 | qualified function | hidden | `DrumStaffTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:443` |
| `0x100769154` | 68 | method | hidden | `DRUMSTAFF::GetDrumStaffSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:443` |
| `0x100769198` | 56 | method | hidden | `DRUMSTAFF::SetWhichDrumLib(DRUMSTAFF&, MarkupElement const&)` | — | 1. `DRUMSTAFF&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:443` |
| `0x1007691d0` | 180 | method | hidden | `DRUMSTAFF::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:443` |
| `0x100769284` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DRUMSTAFF&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(DRUMSTAFF&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007692ac` | 12 | method | hidden | `DRUMSTAFF::CreateDrumStaffStyle(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:443` |
| `0x1007692b8` | 272 | method | hidden | `DRUMSTAFF::CreateDrumStaffOrStyle(MarkupElement const&, bool, void*)` | — | 1. `MarkupElement const&`<br>2. `bool`<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:443` |
| `0x1007693c8` | 12 | method | hidden | `DRUMSTAFF::CreateDrumStaff(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:443` |
| `0x1007693d4` | 84 | method | hidden | `DRUMSTAFF::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:443` |
| `0x100769428` | 272 | method | hidden | `DRUMSTAFF::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:443` |
| `0x100769538` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DRUMSTAFF&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DRUMSTAFF&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DRUMSTAFF&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DRUMSTAFF&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DRUMSTAFF&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007695dc` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DRUMSTAFF&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DRUMSTAFF&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DRUMSTAFF&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DRUMSTAFF&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DRUMSTAFF&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100769648` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DRUMSTAFF&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(DRUMSTAFF&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100769694` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100769714` | 272 | static initializer | file-local | `__GLOBAL__sub_I_DrumStaffMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:443` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286f9cd` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`DRUMSTAFF::CreateMarkupMap`) |  |
| `0x102b8d6b0` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundWhichDrumLib` | used only by code in this file | 2 functions (`DRUMSTAFF::SetWhichDrumLib`, `DRUMSTAFF::CreateDrumStaffOrStyle`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc45d8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `DrumStaffTags::instance` | used by code in this file only | 1 function (`DrumStaffTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc45e0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `DRUMSTAFF::markupReaderDrumStaff` | most functions of `DRUMSTAFF` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `DRUMSTAFF::CreateDrumStaffOrStyle`, …) | zero-filled |
| `0x102bc4628` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `DRUMSTAFF::markupReaderDrumStaffStyle` | most functions of `DRUMSTAFF` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `DRUMSTAFF::CreateDrumStaffOrStyle`, …) | zero-filled |
| `0x102bc4670` | ≤ 24 | `__DATA,__common` | static member | hidden | `DRUMSTAFF::m_markupMap` | used by code in this file only | 2 functions (`DRUMSTAFF::GetDrumStaffSetterFromTag`, `__GLOBAL__sub_I_DrumStaffMarkup.cpp`) | zero-filled |
