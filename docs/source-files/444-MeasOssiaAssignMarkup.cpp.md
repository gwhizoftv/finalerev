# MeasOssiaAssignMarkup.cpp

[Index](../SOURCE-FILES.md) · range 444 of 635 · previous: [DrumStaffMarkup.cpp](443-DrumStaffMarkup.cpp.md) · next: [AudioBufferUtility.cpp](445-AudioBufferUtility.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100769824` |
| End (exclusive) | `0x10076a568` |
| Bytes | 3,396 |
| Functions | 19 (19 names) |
| Static initializer | `__GLOBAL__sub_I_MeasOssiaAssignMarkup.cpp` at `0x10076a4b0`, 184 bytes |
| Types | static initializer 1, constructor 1, method 11, library 6 |
| Linkage | hidden 14, file-local 5 |
| Main owners | `MeasOssiaAssign` 10, `std::__1` 4, `MeasOssiaAssignTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 15, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 4 objects: qualified variable 3, static member 1 |
| Data bytes | 0 exact, plus at most 112 more |
| Exception tables | 7 (288 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100769824` | 312 | constructor | hidden | `MeasOssiaAssignTags::MeasOssiaAssignTags()` | none (constructor) | none |
| `0x10076995c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x1007699f8` | 80 | method | hidden | `MeasOssiaAssignTags::GetInstance()` | — | none |
| `0x100769a48` | 172 | method | hidden | `MeasOssiaAssign::LoadMask(MeasOssiaAssign&, short, short, short, short)` | — | 1. `MeasOssiaAssign&`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short` |
| `0x100769af4` | 108 | method | hidden | `MeasOssiaAssign::GetMeasOssiaAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `bool` |
| `0x100769b60` | 52 | method | hidden | `MeasOssiaAssign::SetArbnum(MeasOssiaAssign&, MeasOssiaAssign&, MarkupElement const&)` | — | 1. `MeasOssiaAssign&`<br>2. `MeasOssiaAssign&`<br>3. `MarkupElement const&` |
| `0x100769b94` | 52 | method | hidden | `MeasOssiaAssign::SetTopAdd(MeasOssiaAssign&, MeasOssiaAssign&, MarkupElement const&)` | — | 1. `MeasOssiaAssign&`<br>2. `MeasOssiaAssign&`<br>3. `MarkupElement const&` |
| `0x100769bc8` | 52 | method | hidden | `MeasOssiaAssign::SetLeftAdd(MeasOssiaAssign&, MeasOssiaAssign&, MarkupElement const&)` | — | 1. `MeasOssiaAssign&`<br>2. `MeasOssiaAssign&`<br>3. `MarkupElement const&` |
| `0x100769bfc` | 44 | method | hidden | `MeasOssiaAssign::SetHidden(MeasOssiaAssign&, MeasOssiaAssign&, MarkupElement const&)` | — | 1. `MeasOssiaAssign&`<br>2. `MeasOssiaAssign&`<br>3. `MarkupElement const&` |
| `0x100769c28` | 444 | method | hidden | `MeasOssiaAssign::CreateMarkupMap()` | — | none |
| `0x100769de4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasOssiaAssign&, MeasOssiaAssign&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(MeasOssiaAssign&, MeasOssiaAssign&, MarkupElement const&)>>>::~map()` | — | — |
| `0x100769e0c` | 528 | method | hidden | `MeasOssiaAssign::CreateMeasOssiaAssign(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` |
| `0x10076a01c` | 148 | method | hidden | `MeasOssiaAssign::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eDetailKey const&` |
| `0x10076a0b0` | 548 | method | hidden | `MeasOssiaAssign::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short`<br>qualifier `const` |
| `0x10076a2d4` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10076a354` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasOssiaAssign&, MeasOssiaAssign&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasOssiaAssign&, MeasOssiaAssign&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasOssiaAssign&, MeasOssiaAssign&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasOssiaAssign&, MeasOssiaAssign&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasOssiaAssign&, MeasOssiaAssign&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x10076a3f8` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasOssiaAssign&, MeasOssiaAssign&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasOssiaAssign&, MeasOssiaAssign&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasOssiaAssign&, MeasOssiaAssign&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasOssiaAssign&, MeasOssiaAssign&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasOssiaAssign&, MeasOssiaAssign&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x10076a464` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasOssiaAssign&, MeasOssiaAssign&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(MeasOssiaAssign&, MeasOssiaAssign&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — |
| `0x10076a4b0` | 184 | static initializer | file-local | `__GLOBAL__sub_I_MeasOssiaAssignMarkup.cpp` | `void` | none |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102959578` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `MeasOssiaAssign::loadMask` | used by code in this file only | 2 functions (`MeasOssiaAssign::CreateMeasOssiaAssign`, `MeasOssiaAssign::GetMarkupText`): read 8 at +0x0 | 1 pointer: +0x0 function `MeasOssiaAssign::LoadMask(MeasOssiaAssign&, short, short, short, short)` |
| `0x102bc4688` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `MeasOssiaAssignTags::instance` | used by code in this file only | 1 function (`MeasOssiaAssignTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc4690` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `MeasOssiaAssign::markupReader` | lies between data placed in this file (other evidence, “most functions of `MeasOssiaAssign` are here”, pointed to range 204) | 3 functions (`MarkupReaderForTagBase::PopulateMoveMapsForAllTags`, `MeasOssiaAssign::CreateMeasOssiaAssign`, …) | zero-filled |
| `0x102bc46d8` | ≤ 24 | `__DATA,__common` | static member | hidden | `MeasOssiaAssign::m_markupMap` | used by code in this file only | 2 functions (`MeasOssiaAssign::GetMeasOssiaAssignSetterFromTag`, `__GLOBAL__sub_I_MeasOssiaAssignMarkup.cpp`) | zero-filled |
