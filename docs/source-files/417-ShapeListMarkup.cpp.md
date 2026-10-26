# ShapeListMarkup.cpp

[Index](../SOURCE-FILES.md) · range 417 of 635 · previous: [chordoptionspage.cpp](416-chordoptionspage.cpp.md) · next: [EDTEXT.CPP](418-EDTEXT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1006f8424` |
| End (exclusive) | `0x1006f9edc` |
| Bytes | 6,840 |
| Functions | 22 (22 names) |
| Static initializer | `__GLOBAL__sub_I_ShapeListMarkup.cpp` at `0x1006f9870`, 1,644 bytes |
| Types | static initializer 1, constructor 1, method 13, library 7 |
| Linkage | hidden 16, file-local 6 |
| Main owners | `SHAPELIST` 10, `std::__1` 4, `ShapeListTags` 2, `ShapeTagMarkup` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1006f8424` | 140 | constructor | hidden | `ShapeListTags::ShapeListTags()` |
| `0x1006f84b0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1006f854c` | 80 | method | hidden | `ShapeListTags::GetInstance()` |
| `0x1006f859c` | 1,392 | method | hidden | `ShapeTagMarkup::CreateMarkupMap()` |
| `0x1006f8b0c` | 40 | library | file-local | `std::__1::map<FinString, short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, short>>>::~map()` |
| `0x1006f8b34` | 800 | method | hidden | `ShapeTagMarkup::GetMarkupTextFromShapeTag(short)` |
| `0x1006f8e54` | 68 | method | hidden | `SHAPELIST::GetShapeListSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1006f8e98` | 360 | method | hidden | `SHAPELIST::CreateMarkupMap()` |
| `0x1006f9000` | 80 | method | hidden | `SHAPELIST::SetInstruction(SHAPELIST&, MarkupElement const&)` |
| `0x1006f9050` | 36 | method | hidden | `SHAPELIST::SetNumData(SHAPELIST&, MarkupElement const&)` |
| `0x1006f9074` | 112 | method | hidden | `SHAPELIST::SetTag(SHAPELIST&, MarkupElement const&)` |
| `0x1006f90e4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPELIST&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(SHAPELIST&, MarkupElement const&)>>>::~map()` |
| `0x1006f910c` | 196 | method | hidden | `SHAPELIST::ProcessInstruction(SHAPELIST&, bool)` |
| `0x1006f91d0` | 400 | method | hidden | `SHAPELIST::CreateShapeList(MarkupElement const&, void*)` |
| `0x1006f9360` | 64 | method | hidden | `SHAPELIST::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x1006f93a0` | 316 | method | hidden | `SHAPELIST::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, bool)` |
| `0x1006f94dc` | 440 | method | hidden | `SHAPELIST::GetMarkupTextForInci(MarkupElement&, int) const` |
| `0x1006f9694` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1006f9714` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPELIST&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPELIST&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPELIST&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPELIST&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPELIST&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1006f97b8` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPELIST&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPELIST&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPELIST&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPELIST&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPELIST&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1006f9824` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPELIST&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(SHAPELIST&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1006f9870` | 1,644 | static initializer | file-local | `__GLOBAL__sub_I_ShapeListMarkup.cpp` |
