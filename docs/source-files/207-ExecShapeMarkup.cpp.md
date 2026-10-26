# ExecShapeMarkup.cpp

[Index](../SOURCE-FILES.md) · range 207 of 635 · previous: [HPPreferences.cpp](206-HPPreferences.cpp.md) · next: [OssiaBoundsMarkup.cpp](208-OssiaBoundsMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1003763bc` |
| End (exclusive) | `0x1003772e8` |
| Bytes | 3,884 |
| Functions | 24 (24 names) |
| Static initializer | `__GLOBAL__sub_I_ExecShapeMarkup.cpp` at `0x100377230`, 184 bytes |
| Types | static initializer 1, constructor 1, method 16, library 6 |
| Linkage | hidden 19, file-local 5 |
| Main owners | `EXECSHAPE` 15, `std::__1` 4, `ExecShapeTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1003763bc` | 480 | constructor | hidden | `ExecShapeTags::ExecShapeTags()` |
| `0x10037659c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100376638` | 80 | method | hidden | `ExecShapeTags::GetInstance()` |
| `0x100376688` | 68 | method | hidden | `EXECSHAPE::GetExecShapeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1003766cc` | 56 | method | hidden | `EXECSHAPE::SetShapeID(EXECSHAPE&, MarkupElement const&)` |
| `0x100376704` | 44 | method | hidden | `EXECSHAPE::SetTimeRatioNumer(EXECSHAPE&, MarkupElement const&)` |
| `0x100376730` | 44 | method | hidden | `EXECSHAPE::SetTimeRatioDenom(EXECSHAPE&, MarkupElement const&)` |
| `0x10037675c` | 44 | method | hidden | `EXECSHAPE::SetLevelRatioNumer(EXECSHAPE&, MarkupElement const&)` |
| `0x100376788` | 44 | method | hidden | `EXECSHAPE::SetLevelRatioDenom(EXECSHAPE&, MarkupElement const&)` |
| `0x1003767b4` | 44 | method | hidden | `EXECSHAPE::SetSampleRate(EXECSHAPE&, MarkupElement const&)` |
| `0x1003767e0` | 44 | method | hidden | `EXECSHAPE::SetNumRepeats(EXECSHAPE&, MarkupElement const&)` |
| `0x10037680c` | 16 | method | hidden | `EXECSHAPE::SetLogAll(EXECSHAPE&, MarkupElement const&)` |
| `0x10037681c` | 16 | method | hidden | `EXECSHAPE::SetSampleIsList(EXECSHAPE&, MarkupElement const&)` |
| `0x10037682c` | 16 | method | hidden | `EXECSHAPE::SetDoSListOnly(EXECSHAPE&, MarkupElement const&)` |
| `0x10037683c` | 948 | method | hidden | `EXECSHAPE::CreateMarkupMap()` |
| `0x100376bf0` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EXECSHAPE&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(EXECSHAPE&, MarkupElement const&)>>>::~map()` |
| `0x100376c18` | 276 | method | hidden | `EXECSHAPE::CreateExecShape(MarkupElement const&, void*)` |
| `0x100376d2c` | 68 | method | hidden | `EXECSHAPE::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x100376d70` | 740 | method | hidden | `EXECSHAPE::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short) const` |
| `0x100377054` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EXECSHAPE&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EXECSHAPE&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EXECSHAPE&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EXECSHAPE&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EXECSHAPE&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1003770f8` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EXECSHAPE&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EXECSHAPE&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EXECSHAPE&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EXECSHAPE&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EXECSHAPE&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100377164` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EXECSHAPE&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EXECSHAPE&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1003771b0` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100377230` | 184 | static initializer | file-local | `__GLOBAL__sub_I_ExecShapeMarkup.cpp` |
