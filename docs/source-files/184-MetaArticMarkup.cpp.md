# MetaArticMarkup.cpp

[Index](../SOURCE-FILES.md) · range 184 of 635 · previous: [PlayDumpMarkup.cpp](183-PlayDumpMarkup.cpp.md) · next: [MIDIFILE.CPP](185-MIDIFILE.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100336eac` |
| End (exclusive) | `0x100337684` |
| Bytes | 2,008 |
| Functions | 26 (26 names) |
| Static initializer | `__GLOBAL__sub_I_MetaArticMarkup.cpp` at `0x1003375cc`, 184 bytes |
| Types | static initializer 1, method 6, qualified function 1, C++ function 12, library 6 |
| Linkage | hidden 21, file-local 5 |
| Main owners | (unqualified) 13, `METAARTIC` 6, `std::__1` 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `MetaArticTags` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100336eac` | 12 | C++ function | hidden | `GetFretStylePerc()` |
| `0x100336eb8` | 12 | C++ function | hidden | `SetFretStylePerc(short)` |
| `0x100336ec4` | 12 | C++ function | hidden | `GetFretEditPerc()` |
| `0x100336ed0` | 12 | C++ function | hidden | `SetFretEditPerc(short)` |
| `0x100336edc` | 12 | C++ function | hidden | `GetFretEditMaximized()` |
| `0x100336ee8` | 12 | C++ function | hidden | `SetFretEditMaximized(bool)` |
| `0x100336ef4` | 12 | C++ function | hidden | `GetFretEditToolMode()` |
| `0x100336f00` | 12 | C++ function | hidden | `SetFretEditToolMode(FRET_TOOL_MODE)` |
| `0x100336f0c` | 12 | C++ function | hidden | `GetFretEditToolID()` |
| `0x100336f18` | 12 | C++ function | hidden | `SetFretEditToolID(ftool::FINTOOLID)` |
| `0x100336f24` | 12 | C++ function | hidden | `GetChDefMaximized()` |
| `0x100336f30` | 12 | C++ function | hidden | `SetChDefMaximized(bool)` |
| `0x100336f3c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100336fd8` | 88 | qualified function | hidden | `MetaArticTags::GetInstance()` |
| `0x100337030` | 68 | method | hidden | `METAARTIC::GetMetaArticSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100337074` | 56 | method | hidden | `METAARTIC::SetArtic(METAARTIC&, MarkupElement const&)` |
| `0x1003370ac` | 180 | method | hidden | `METAARTIC::CreateMarkupMap()` |
| `0x100337160` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METAARTIC&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(METAARTIC&, MarkupElement const&)>>>::~map()` |
| `0x100337188` | 256 | method | hidden | `METAARTIC::CreateMetaArtic(MarkupElement const&, void*)` |
| `0x100337288` | 104 | method | hidden | `METAARTIC::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x1003372f0` | 256 | method | hidden | `METAARTIC::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` |
| `0x1003373f0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METAARTIC&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METAARTIC&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METAARTIC&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METAARTIC&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METAARTIC&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100337494` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METAARTIC&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METAARTIC&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METAARTIC&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METAARTIC&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METAARTIC&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100337500` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METAARTIC&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METAARTIC&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10033754c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1003375cc` | 184 | static initializer | file-local | `__GLOBAL__sub_I_MetaArticMarkup.cpp` |
