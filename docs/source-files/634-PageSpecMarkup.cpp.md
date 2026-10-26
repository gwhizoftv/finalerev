# PageSpecMarkup.cpp

[Index](../SOURCE-FILES.md) · range 634 of 635 · previous: [StaffTool.cpp](633-StaffTool.cpp.md) · next: [(after the last initializer)](635-after-last-initializer.md)

| Property | Value |
| --- | --- |
| Start | `0x100ad7694` |
| End (exclusive) | `0x100ad9004` |
| Bytes | 6,512 |
| Functions | 28 (28 names) |
| Static initializer | `__GLOBAL__sub_I_PageSpecMarkup.cpp` at `0x100ad8f4c`, 184 bytes |
| Types | static initializer 1, constructor 1, method 16, C function 4, library 6 |
| Linkage | hidden 19, file-local 9 |
| Main owners | `PageSpec` 14, (unqualified) 5, `std::__1` 4, `PageSpecTags` 2, `LTGRAF` 1 |
| Cold parts at the end of the code | 4 (144 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100ad7694` | 2,608 | method | hidden | `LTGRAF::ScaleEntryPositions(int, int, TIMESIG const&, bool, MS_POSMODE, short, int, int, bool)` |
| `0x100ad80c4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100ad80d4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100ad80e4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100ad80ec` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100ad80f4` | 428 | constructor | hidden | `PageSpecTags::PageSpecTags()` |
| `0x100ad82a0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100ad833c` | 80 | method | hidden | `PageSpecTags::GetInstance()` |
| `0x100ad838c` | 68 | method | hidden | `PageSpec::GetPageSpecSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100ad83d0` | 56 | method | hidden | `PageSpec::SetHeight(PageSpec&, MarkupElement const&)` |
| `0x100ad8408` | 56 | method | hidden | `PageSpec::SetWidth(PageSpec&, MarkupElement const&)` |
| `0x100ad8440` | 56 | method | hidden | `PageSpec::SetPercent(PageSpec&, MarkupElement const&)` |
| `0x100ad8478` | 44 | method | hidden | `PageSpec::SetFirstSystem(PageSpec&, MarkupElement const&)` |
| `0x100ad84a4` | 16 | method | hidden | `PageSpec::SetScaleContentOnly(PageSpec&, MarkupElement const&)` |
| `0x100ad84b4` | 44 | method | hidden | `PageSpec::SetMargTop(PageSpec&, MarkupElement const&)` |
| `0x100ad84e0` | 44 | method | hidden | `PageSpec::SetMargLeft(PageSpec&, MarkupElement const&)` |
| `0x100ad850c` | 44 | method | hidden | `PageSpec::SetMargBottom(PageSpec&, MarkupElement const&)` |
| `0x100ad8538` | 44 | method | hidden | `PageSpec::SetMargRight(PageSpec&, MarkupElement const&)` |
| `0x100ad8564` | 864 | method | hidden | `PageSpec::CreateMarkupMap()` |
| `0x100ad88c4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageSpec&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(PageSpec&, MarkupElement const&)>>>::~map()` |
| `0x100ad88ec` | 372 | method | hidden | `PageSpec::CreatePageSpec(MarkupElement const&, void*)` |
| `0x100ad8a60` | 76 | method | hidden | `PageSpec::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x100ad8aac` | 708 | method | hidden | `PageSpec::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short) const` |
| `0x100ad8d70` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageSpec&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageSpec&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageSpec&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageSpec&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageSpec&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100ad8e14` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageSpec&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageSpec&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageSpec&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageSpec&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageSpec&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100ad8e80` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageSpec&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PageSpec&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100ad8ecc` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100ad8f4c` | 184 | static initializer | file-local | `__GLOBAL__sub_I_PageSpecMarkup.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b2569c` | 36 | cold clone | file-local | `LTGRAF::ScaleEntryPositions(int, int, TIMESIG const&, bool, MS_POSMODE, short, int, int, bool) (.cold.1)`<br>part of `0x100ad7694` |
| `0x100b256c0` | 36 | cold clone | file-local | `LTGRAF::ScaleEntryPositions(int, int, TIMESIG const&, bool, MS_POSMODE, short, int, int, bool) (.cold.2)`<br>part of `0x100ad7694` |
| `0x100b256e4` | 36 | cold clone | file-local | `LTGRAF::ScaleEntryPositions(int, int, TIMESIG const&, bool, MS_POSMODE, short, int, int, bool) (.cold.3)`<br>part of `0x100ad7694` |
| `0x100b25708` | 36 | cold clone | file-local | `LTGRAF::ScaleEntryPositions(int, int, TIMESIG const&, bool, MS_POSMODE, short, int, int, bool) (.cold.4)`<br>part of `0x100ad7694` |
