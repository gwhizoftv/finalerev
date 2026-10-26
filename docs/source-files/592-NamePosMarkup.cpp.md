# NamePosMarkup.cpp

[Index](../SOURCE-FILES.md) · range 592 of 635 · previous: [MergerLibrary.cpp](591-MergerLibrary.cpp.md) · next: [KeysAttribMarkup.cpp](593-KeysAttribMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1009fa7b4` |
| End (exclusive) | `0x1009fbce8` |
| Bytes | 5,428 |
| Functions | 27 (27 names) |
| Static initializer | `__GLOBAL__sub_I_NamePosMarkup.cpp` at `0x1009fbafc`, 492 bytes |
| Types | static initializer 1, constructor 1, method 19, library 6 |
| Linkage | hidden 22, file-local 5 |
| Main owners | `NAMEPOS` 18, `std::__1` 4, `NamePosTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1009fa7b4` | 468 | constructor | hidden | `NamePosTags::NamePosTags()` |
| `0x1009fa988` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1009faa24` | 80 | method | hidden | `NamePosTags::GetInstance()` |
| `0x1009faa74` | 172 | method | hidden | `NAMEPOS::LoadMask(NAMEPOS&, short, unsigned short, short)` |
| `0x1009fab20` | 108 | method | hidden | `NAMEPOS::GetNamePosSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` |
| `0x1009fab8c` | 72 | method | hidden | `NAMEPOS::SetHorzOff(NAMEPOS&, NAMEPOS&, MarkupElement const&)` |
| `0x1009fabd4` | 72 | method | hidden | `NAMEPOS::SetVertOff(NAMEPOS&, NAMEPOS&, MarkupElement const&)` |
| `0x1009fac1c` | 112 | method | hidden | `NAMEPOS::SetJustify(NAMEPOS&, NAMEPOS&, MarkupElement const&)` |
| `0x1009fac8c` | 68 | method | hidden | `NAMEPOS::SetIndivPos(NAMEPOS&, NAMEPOS&, MarkupElement const&)` |
| `0x1009facd0` | 112 | method | hidden | `NAMEPOS::SetHalign(NAMEPOS&, NAMEPOS&, MarkupElement const&)` |
| `0x1009fad40` | 60 | method | hidden | `NAMEPOS::SetHidden(NAMEPOS&, NAMEPOS&, MarkupElement const&)` |
| `0x1009fad7c` | 60 | method | hidden | `NAMEPOS::SetExpand(NAMEPOS&, NAMEPOS&, MarkupElement const&)` |
| `0x1009fadb8` | 696 | method | hidden | `NAMEPOS::CreateMarkupMap()` |
| `0x1009fb070` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NAMEPOS&, NAMEPOS&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(NAMEPOS&, NAMEPOS&, MarkupElement const&)>>>::~map()` |
| `0x1009fb098` | 296 | method | hidden | `NAMEPOS::CreateNamePos(short, MarkupElement const&, void*)` |
| `0x1009fb1c0` | 60 | method | hidden | `NAMEPOS::ProcessMarkup(short, MarkupElement const&, bool, NAMEPOS&, NAMEPOS&)` |
| `0x1009fb1fc` | 160 | method | hidden | `NAMEPOS::CreateNamePosFull(MarkupElement const&, void*)` |
| `0x1009fb29c` | 160 | method | hidden | `NAMEPOS::CreateNamePosAbbrv(MarkupElement const&, void*)` |
| `0x1009fb33c` | 160 | method | hidden | `NAMEPOS::CreateNamePosFullStyle(MarkupElement const&, void*)` |
| `0x1009fb3dc` | 160 | method | hidden | `NAMEPOS::CreateNamePosAbbrvStyle(MarkupElement const&, void*)` |
| `0x1009fb47c` | 108 | method | hidden | `NAMEPOS::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x1009fb4e8` | 1,080 | method | hidden | `NAMEPOS::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short) const` |
| `0x1009fb920` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1009fb9a0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NAMEPOS&, NAMEPOS&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NAMEPOS&, NAMEPOS&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NAMEPOS&, NAMEPOS&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NAMEPOS&, NAMEPOS&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NAMEPOS&, NAMEPOS&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1009fba44` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NAMEPOS&, NAMEPOS&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NAMEPOS&, NAMEPOS&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NAMEPOS&, NAMEPOS&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NAMEPOS&, NAMEPOS&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NAMEPOS&, NAMEPOS&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1009fbab0` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NAMEPOS&, NAMEPOS&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(NAMEPOS&, NAMEPOS&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1009fbafc` | 492 | static initializer | file-local | `__GLOBAL__sub_I_NamePosMarkup.cpp` |
