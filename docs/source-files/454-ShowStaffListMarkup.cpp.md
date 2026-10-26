# ShowStaffListMarkup.cpp

[Index](../SOURCE-FILES.md) · range 454 of 635 · previous: [TEXTBLOK.CPP](453-TEXTBLOK.CPP.md) · next: [XGRAFGRP.CPP](455-XGRAFGRP.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10077c1ac` |
| End (exclusive) | `0x10077cd04` |
| Bytes | 2,904 |
| Functions | 20 (20 names) |
| Static initializer | `__GLOBAL__sub_I_ShowStaffListMarkup.cpp` at `0x10077cb9c`, 360 bytes |
| Types | static initializer 1, constructor 1, method 11, C function 1, library 6 |
| Linkage | hidden 14, file-local 6 |
| Main owners | `ShowStaffList` 10, `std::__1` 4, `ShowStaffListTags` 2, (unqualified) 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 2 (216 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10077c1ac` | 192 | constructor | hidden | `ShowStaffListTags::ShowStaffListTags()` |
| `0x10077c26c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10077c308` | 80 | method | hidden | `ShowStaffListTags::GetInstance()` |
| `0x10077c358` | 104 | method | hidden | `ShowStaffList::GetMarkupTagName(short)` |
| `0x10077c3c0` | 68 | method | hidden | `ShowStaffList::GetShowStaffListSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10077c404` | 100 | method | hidden | `ShowStaffList::SetName(ShowStaffList&, MarkupElement const&)` |
| `0x10077c468` | 180 | method | hidden | `ShowStaffList::CreateMarkupMap()` |
| `0x10077c51c` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShowStaffList&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(ShowStaffList&, MarkupElement const&)>>>::~map()` |
| `0x10077c544` | 16 | method | hidden | `ShowStaffList::CreateShowStaffList_Category(MarkupElement const&, void*)` |
| `0x10077c554` | 512 | method | hidden | `ShowStaffList::CreateShowStaffList(short, MarkupElement const&, void*)` |
| `0x10077c754` | 16 | method | hidden | `ShowStaffList::CreateShowStaffList_Repeat(MarkupElement const&, void*)` |
| `0x10077c764` | 16 | method | hidden | `ShowStaffList::CreateShowStaffList_StaffAssign(MarkupElement const&, void*)` |
| `0x10077c774` | 288 | method | hidden | `ShowStaffList::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x10077c894` | 288 | method | hidden | `ShowStaffList::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` |
| `0x10077c9b4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShowStaffList&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShowStaffList&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShowStaffList&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShowStaffList&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShowStaffList&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10077ca58` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShowStaffList&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShowStaffList&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShowStaffList&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShowStaffList&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShowStaffList&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x10077cac4` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShowStaffList&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(ShowStaffList&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10077cb10` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10077cb90` | 12 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10077cb9c` | 360 | static initializer | file-local | `__GLOBAL__sub_I_ShowStaffListMarkup.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b185c0` | 112 | cold clone | file-local | `ShowStaffList::CreateShowStaffList(short, MarkupElement const&, void*) (.cold.1)`<br>part of `0x10077c554` |
| `0x100b18630` | 104 | cold clone | file-local | `ShowStaffList::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&) (.cold.1)`<br>part of `0x10077c774` |
