# StemDefMarkup.cpp

[Index](../SOURCE-FILES.md) · range 244 of 635 · previous: [FretInstMarkup.cpp](243-FretInstMarkup.cpp.md) · next: [CREATESD.CPP](245-CREATESD.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10042f8cc` |
| End (exclusive) | `0x1004304c4` |
| Bytes | 3,064 |
| Functions | 19 (19 names) |
| Static initializer | `__GLOBAL__sub_I_StemDefMarkup.cpp` at `0x1004303b4`, 272 bytes |
| Types | static initializer 1, constructor 1, method 11, library 6 |
| Linkage | hidden 14, file-local 5 |
| Main owners | `StemDef` 10, `std::__1` 4, `StemDefTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10042f8cc` | 156 | constructor | hidden | `StemDefTags::StemDefTags()` |
| `0x10042f968` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10042fa04` | 80 | method | hidden | `StemDefTags::GetInstance()` |
| `0x10042fa54` | 108 | method | hidden | `StemDef::GetStemDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` |
| `0x10042fac0` | 68 | method | hidden | `StemDef::SetShapeDef(StemDef&, StemDef&, MarkupElement const&)` |
| `0x10042fb04` | 68 | method | hidden | `StemDef::SetXdisp(StemDef&, StemDef&, MarkupElement const&)` |
| `0x10042fb48` | 68 | method | hidden | `StemDef::SetYdisp(StemDef&, StemDef&, MarkupElement const&)` |
| `0x10042fb8c` | 360 | method | hidden | `StemDef::CreateMarkupMap()` |
| `0x10042fcf4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemDef&, StemDef&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(StemDef&, StemDef&, MarkupElement const&)>>>::~map()` |
| `0x10042fd1c` | 156 | method | hidden | `StemDef::CreateUpStemDef(MarkupElement const&, void*)` |
| `0x10042fdb8` | 240 | method | hidden | `StemDef::CreateStemDef(short, MarkupElement const&, void*)` |
| `0x10042fea8` | 156 | method | hidden | `StemDef::CreateDownStemDef(MarkupElement const&, void*)` |
| `0x10042ff44` | 108 | method | hidden | `StemDef::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` |
| `0x10042ffb0` | 552 | method | hidden | `StemDef::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, int, short) const` |
| `0x1004301d8` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100430258` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemDef&, StemDef&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemDef&, StemDef&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemDef&, StemDef&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemDef&, StemDef&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemDef&, StemDef&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1004302fc` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemDef&, StemDef&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemDef&, StemDef&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemDef&, StemDef&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemDef&, StemDef&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemDef&, StemDef&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100430368` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemDef&, StemDef&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemDef&, StemDef&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1004303b4` | 272 | static initializer | file-local | `__GLOBAL__sub_I_StemDefMarkup.cpp` |
