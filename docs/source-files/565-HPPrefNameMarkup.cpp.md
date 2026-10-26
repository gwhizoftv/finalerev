# HPPrefNameMarkup.cpp

[Index](../SOURCE-FILES.md) · range 565 of 635 · previous: [PercLayoutSelection.cpp](564-PercLayoutSelection.cpp.md) · next: [XSELGRP.CPP](566-XSELGRP.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1009763c8` |
| End (exclusive) | `0x100976e38` |
| Bytes | 2,672 |
| Functions | 20 (20 names) |
| Static initializer | `__GLOBAL__sub_I_HPPrefNameMarkup.cpp` at `0x100976d58`, 224 bytes |
| Types | static initializer 1, constructor 2, method 9, qualified function 1, C++ function 1, library 6 |
| Linkage | hidden 15, file-local 5 |
| Main owners | `HPPrefName` 6, `TEXTSEGMENT` 5, `std::__1` 4, (unqualified) 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1009763c8` | 32 | constructor | hidden | `TEXTSEGMENT::TEXTSEGMENT()` |
| `0x1009763e8` | 80 | constructor | hidden | `TEXTSEGMENT::TEXTSEGMENT(int, int, int, int, int, int)` |
| `0x100976438` | 36 | method | hidden | `TEXTSEGMENT::ITEXTSEGMENT(int, Efix32BoundRect const&, int, int, short, short, unsigned short)` |
| `0x10097645c` | 24 | method | hidden | `TEXTSEGMENT::AdjustTextIndex(int, int)` |
| `0x100976474` | 380 | method | hidden | `TEXTSEGMENT::SegmentWithinRect(ERECT const&) const` |
| `0x1009765f0` | 152 | C++ function | hidden | `operator==(TEXTSEGMENT const&, TEXTSEGMENT const&)` |
| `0x100976688` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100976724` | 88 | qualified function | hidden | `HPPrefNameTags::GetInstance()` |
| `0x10097677c` | 68 | method | hidden | `HPPrefName::GetHPPrefNameSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1009767c0` | 100 | method | hidden | `HPPrefName::SetName(HPPrefName&, MarkupElement const&)` |
| `0x100976824` | 180 | method | hidden | `HPPrefName::CreateMarkupMap()` |
| `0x1009768d8` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPPrefName&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(HPPrefName&, MarkupElement const&)>>>::~map()` |
| `0x100976900` | 248 | method | hidden | `HPPrefName::CreateHPPrefName(MarkupElement const&, void*)` |
| `0x1009769f8` | 96 | method | hidden | `HPPrefName::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x100976a58` | 292 | method | hidden | `HPPrefName::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` |
| `0x100976b7c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPPrefName&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPPrefName&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPPrefName&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPPrefName&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPPrefName&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100976c20` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPPrefName&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPPrefName&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPPrefName&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPPrefName&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPPrefName&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100976c8c` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPPrefName&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(HPPrefName&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100976cd8` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100976d58` | 224 | static initializer | file-local | `__GLOBAL__sub_I_HPPrefNameMarkup.cpp` |
