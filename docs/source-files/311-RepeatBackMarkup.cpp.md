# RepeatBackMarkup.cpp

[Index](../SOURCE-FILES.md) · range 311 of 635 · previous: [IListMarkup.cpp](310-IListMarkup.cpp.md) · next: [MusicSharingDlg.cpp](312-MusicSharingDlg.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10056381c` |
| End (exclusive) | `0x100564f60` |
| Bytes | 5,956 |
| Functions | 28 (28 names) |
| Static initializer | `__GLOBAL__sub_I_RepeatBackMarkup.cpp` at `0x100564e7c`, 228 bytes |
| Types | static initializer 1, constructor 1, method 20, library 6 |
| Linkage | hidden 23, file-local 5 |
| Main owners | `RepeatBack` 19, `std::__1` 4, `RepeatBackTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 24, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 6 objects: file-local static 1, qualified variable 4, static member 1 |
| Data bytes | 0 exact, plus at most 129 more |
| Exception tables | 9 (616 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x10056381c` | 804 | constructor | hidden | `RepeatBackTags::RepeatBackTags()` | none (constructor) | none |
| `0x100563b40` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x100563bdc` | 80 | method | hidden | `RepeatBackTags::GetInstance()` | — | none |
| `0x100563c2c` | 132 | method | hidden | `RepeatBack::LoadMask(RepeatBack&, short, short)` | — | 1. `RepeatBack&`<br>2. `short`<br>3. `short` |
| `0x100563cb0` | 108 | method | hidden | `RepeatBack::GetRepeatBackSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `bool` |
| `0x100563d1c` | 64 | method | hidden | `RepeatBack::SetActuate(RepeatBack&, RepeatBack&, MarkupElement const&)` | — | 1. `RepeatBack&`<br>2. `RepeatBack&`<br>3. `MarkupElement const&` |
| `0x100563d5c` | 72 | method | hidden | `RepeatBack::SetTarget(RepeatBack&, RepeatBack&, MarkupElement const&)` | — | 1. `RepeatBack&`<br>2. `RepeatBack&`<br>3. `MarkupElement const&` |
| `0x100563da4` | 52 | method | hidden | `RepeatBack::SetPos1(RepeatBack&, RepeatBack&, MarkupElement const&)` | — | 1. `RepeatBack&`<br>2. `RepeatBack&`<br>3. `MarkupElement const&` |
| `0x100563dd8` | 52 | method | hidden | `RepeatBack::SetLine1(RepeatBack&, RepeatBack&, MarkupElement const&)` | — | 1. `RepeatBack&`<br>2. `RepeatBack&`<br>3. `MarkupElement const&` |
| `0x100563e0c` | 60 | method | hidden | `RepeatBack::SetIndivPlac(RepeatBack&, RepeatBack&, MarkupElement const&)` | — | 1. `RepeatBack&`<br>2. `RepeatBack&`<br>3. `MarkupElement const&` |
| `0x100563e48` | 60 | method | hidden | `RepeatBack::SetTopStaffOnly(RepeatBack&, RepeatBack&, MarkupElement const&)` | — | 1. `RepeatBack&`<br>2. `RepeatBack&`<br>3. `MarkupElement const&` |
| `0x100563e84` | 60 | method | hidden | `RepeatBack::SetClrOnChange(RepeatBack&, RepeatBack&, MarkupElement const&)` | — | 1. `RepeatBack&`<br>2. `RepeatBack&`<br>3. `MarkupElement const&` |
| `0x100563ec0` | 112 | method | hidden | `RepeatBack::SetAction(RepeatBack&, RepeatBack&, MarkupElement const&)` | — | 1. `RepeatBack&`<br>2. `RepeatBack&`<br>3. `MarkupElement const&` |
| `0x100563f30` | 112 | method | hidden | `RepeatBack::SetTrigger(RepeatBack&, RepeatBack&, MarkupElement const&)` | — | 1. `RepeatBack&`<br>2. `RepeatBack&`<br>3. `MarkupElement const&` |
| `0x100563fa0` | 60 | method | hidden | `RepeatBack::SetHidden(RepeatBack&, RepeatBack&, MarkupElement const&)` | — | 1. `RepeatBack&`<br>2. `RepeatBack&`<br>3. `MarkupElement const&` |
| `0x100563fdc` | 52 | method | hidden | `RepeatBack::SetStaffList(RepeatBack&, RepeatBack&, MarkupElement const&)` | — | 1. `RepeatBack&`<br>2. `RepeatBack&`<br>3. `MarkupElement const&` |
| `0x100564010` | 52 | method | hidden | `RepeatBack::SetPos2(RepeatBack&, RepeatBack&, MarkupElement const&)` | — | 1. `RepeatBack&`<br>2. `RepeatBack&`<br>3. `MarkupElement const&` |
| `0x100564044` | 52 | method | hidden | `RepeatBack::SetLine2(RepeatBack&, RepeatBack&, MarkupElement const&)` | — | 1. `RepeatBack&`<br>2. `RepeatBack&`<br>3. `MarkupElement const&` |
| `0x100564078` | 1,200 | method | hidden | `RepeatBack::CreateMarkupMap()` | — | none |
| `0x100564528` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&)>>>::~map()` | — | — |
| `0x100564550` | 492 | method | hidden | `RepeatBack::CreateRepeatBack(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` |
| `0x10056473c` | 76 | method | hidden | `RepeatBack::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` |
| `0x100564788` | 1,304 | method | hidden | `RepeatBack::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `short`<br>qualifier `const` |
| `0x100564ca0` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100564d20` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x100564dc4` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x100564e30` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(RepeatBack&, RepeatBack&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — |
| `0x100564e7c` | 228 | static initializer | file-local | `__GLOBAL__sub_I_RepeatBackMarkup.cpp` | `void` | none |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028692eb` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`RepeatBack::CreateMarkupMap`) |  |
| `0x102958588` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `RepeatBack::loadMask` | used by code in this file only | 2 functions (`RepeatBack::CreateRepeatBack`, `RepeatBack::GetMarkupText`): read 8 at +0x0 | 1 pointer: +0x0 function `RepeatBack::LoadMask(RepeatBack&, short, short)` |
| `0x102b77308` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_RepeatBackMarkup.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102bc21e8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `RepeatBackTags::instance` | used by code in this file only | 1 function (`RepeatBackTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc21f0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `RepeatBack::markupReader` | lies between data placed in this file (other evidence, “most functions of `RepeatBack` are here”, pointed to range 123) | 3 functions (`RepeatBack::CreateRepeatBack`, `__GLOBAL__sub_I_RepeatBackMarkup.cpp`, …) | zero-filled |
| `0x102bc2238` | ≤ 24 | `__DATA,__common` | static member | hidden | `RepeatBack::m_markupMap` | used by code in this file only | 2 functions (`RepeatBack::GetRepeatBackSetterFromTag`, `__GLOBAL__sub_I_RepeatBackMarkup.cpp`) | zero-filled |
