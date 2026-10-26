# CrossStaffMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 434 of 635 · previous: [AcciAlter.cpp](433-AcciAlter.cpp.md) · next: [newlook.cpp](435-newlook.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100744524` |
| End (exclusive) | `0x100744db8` |
| Bytes | 2,196 |
| Functions | 16 (16 names) |
| Static initializer | `__GLOBAL__sub_I_CrossStaffMarkup.cpp` at `0x100744d00`, 184 bytes |
| Types | static initializer 1, constructor 1, method 8, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 16 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 11, file-local 5 |
| Main owners | `CROSSSTAFF` 7, `std::__1` 4, `CrossStaffTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 12, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 3 objects: qualified variable 2, static member 1 |
| Data bytes | 0 exact, plus at most 104 more |
| Exception tables | 7 (184 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100744524` | 88 | constructor | hidden | `CrossStaffTags::CrossStaffTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:434` |
| `0x10074457c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100744618` | 80 | method | hidden | `CrossStaffTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:434` |
| `0x100744668` | 68 | method | hidden | `CROSSSTAFF::GetCrossStaffSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:434` |
| `0x1007446ac` | 44 | method | hidden | `CROSSSTAFF::SetNoteID(CROSSSTAFF&, MarkupElement const&)` | — | 1. `CROSSSTAFF&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:434` |
| `0x1007446d8` | 44 | method | hidden | `CROSSSTAFF::SetInstrument(CROSSSTAFF&, MarkupElement const&)` | — | 1. `CROSSSTAFF&`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:434` |
| `0x100744704` | 276 | method | hidden | `CROSSSTAFF::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:434` |
| `0x100744818` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CROSSSTAFF&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(CROSSSTAFF&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100744840` | 264 | method | hidden | `CROSSSTAFF::CreateCrossStaff(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:434` |
| `0x100744948` | 148 | method | hidden | `CROSSSTAFF::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eDetailKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:434` |
| `0x1007449dc` | 328 | method | hidden | `CROSSSTAFF::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `int`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:434` |
| `0x100744b24` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CROSSSTAFF&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CROSSSTAFF&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CROSSSTAFF&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CROSSSTAFF&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CROSSSTAFF&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100744bc8` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CROSSSTAFF&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CROSSSTAFF&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CROSSSTAFF&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CROSSSTAFF&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CROSSSTAFF&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100744c34` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CROSSSTAFF&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(CROSSSTAFF&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100744c80` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100744d00` | 184 | static initializer | file-local | `__GLOBAL__sub_I_CrossStaffMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:434` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102bc4390` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `CrossStaffTags::instance` | used by code in this file only | 1 function (`CrossStaffTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc4398` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `CROSSSTAFF::markupReader` | most functions of `CROSSSTAFF` are here | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `CROSSSTAFF::CreateCrossStaff`, …) | zero-filled |
| `0x102bc43e0` | ≤ 24 | `__DATA,__common` | static member | hidden | `CROSSSTAFF::m_markupMap` | used by code in this file only | 2 functions (`CROSSSTAFF::GetCrossStaffSetterFromTag`, `__GLOBAL__sub_I_CrossStaffMarkup.cpp`) | zero-filled |
