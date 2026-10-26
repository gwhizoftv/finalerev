# FretGroupMarkup.cpp

[Index](../SOURCE-FILES.md) · range 137 of 635 · previous: [RECORD.CPP](136-RECORD.CPP.md) · next: [StaffStyleMarkup.cpp](138-StaffStyleMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10025f010` |
| End (exclusive) | `0x10025fba0` |
| Bytes | 2,960 |
| Functions | 16 (16 names) |
| Static initializer | `__GLOBAL__sub_I_FretGroupMarkup.cpp` at `0x10025f8e0`, 704 bytes |
| Types | static initializer 1, constructor 1, method 8, library 6 |
| Linkage | hidden 11, file-local 5 |
| Main owners | `FCFretGroup` 7, `std::__1` 4, `FretGroupTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 12, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 27 objects: file-local static 21, function-local static 2, qualified variable 3, static member 1 |
| Data bytes | 0 exact, plus at most 439 more |
| Exception tables | 9 (244 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x10025f010` | 88 | constructor | hidden | `FretGroupTags::FretGroupTags()` | none (constructor) | none |
| `0x10025f068` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x10025f104` | 80 | method | hidden | `FretGroupTags::GetInstance()` | — | none |
| `0x10025f154` | 68 | method | hidden | `FCFretGroup::GetFretGroupSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` |
| `0x10025f198` | 56 | method | hidden | `FCFretGroup::SetFretInstID(FCFretGroup&, MarkupElement const&)` | — | 1. `FCFretGroup&`<br>2. `MarkupElement const&` |
| `0x10025f1d0` | 100 | method | hidden | `FCFretGroup::SetName(FCFretGroup&, MarkupElement const&)` | — | 1. `FCFretGroup&`<br>2. `MarkupElement const&` |
| `0x10025f234` | 276 | method | hidden | `FCFretGroup::CreateMarkupMap()` | — | none |
| `0x10025f348` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretGroup&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FCFretGroup&, MarkupElement const&)>>>::~map()` | — | — |
| `0x10025f370` | 364 | method | hidden | `FCFretGroup::CreateFretGroup(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` |
| `0x10025f4dc` | 156 | method | hidden | `FCFretGroup::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` |
| `0x10025f578` | 396 | method | hidden | `FCFretGroup::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `short`<br>qualifier `const` |
| `0x10025f704` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretGroup&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretGroup&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretGroup&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretGroup&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretGroup&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x10025f7a8` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretGroup&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretGroup&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretGroup&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretGroup&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretGroup&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x10025f814` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretGroup&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FCFretGroup&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — |
| `0x10025f860` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10025f8e0` | 704 | static initializer | file-local | `__GLOBAL__sub_I_FretGroupMarkup.cpp` | `void` | none |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285ba9b` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`FCFretGroup::CreateMarkupMap`) |  |
| `0x1029ea0e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretGroupMarkup.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029ea0f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretGroupMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea108` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretGroupMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea118` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretGroupMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea128` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretGroupMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea138` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretGroupMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea148` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretGroupMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea158` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretGroupMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea168` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretGroupMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea178` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretGroupMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea188` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretGroupMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea198` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretGroupMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea1a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretGroupMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea1b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretGroupMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea1c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretGroupMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea1d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretGroupMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea1e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretGroupMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea1f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretGroupMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea208` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretGroupMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea218` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretGroupMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea228` | ≤ 12 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FretGroupMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea234` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundFretInstID` | used only by code in this file | 2 functions (`FCFretGroup::SetFretInstID`, `FCFretGroup::CreateFretGroup`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029ea235` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundName` | used only by code in this file | 2 functions (`FCFretGroup::SetName`, `FCFretGroup::CreateFretGroup`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bbdd68` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `FretGroupTags::instance` | used by code in this file only | 1 function (`FretGroupTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbdd70` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FCFretGroup::markupReader` | lies between data placed in this file (other evidence, “most functions of `FCFretGroup` are here”, pointed to range 532) | 3 functions (`FCFretGroup::CreateFretGroup`, `__GLOBAL__sub_I_FretGroupMarkup.cpp`, …) | zero-filled |
| `0x102bbddb8` | ≤ 24 | `__DATA,__common` | static member | hidden | `FCFretGroup::m_markupMap` | used by code in this file only | 2 functions (`FCFretGroup::GetFretGroupSetterFromTag`, `__GLOBAL__sub_I_FretGroupMarkup.cpp`) | zero-filled |
