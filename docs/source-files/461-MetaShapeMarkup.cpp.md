# MetaShapeMarkup.cpp

[Index](../SOURCE-FILES.md) · range 461 of 635 · previous: [PLROTS.CPP](460-PLROTS.CPP.md) · next: [NotationMetadataMarkup.cpp](462-NotationMetadataMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1007a3e64` |
| End (exclusive) | `0x1007a50dc` |
| Bytes | 4,728 |
| Functions | 23 (23 names) |
| Static initializer | `__GLOBAL__sub_I_MetaShapeMarkup.cpp` at `0x1007a4bfc`, 1,248 bytes |
| Types | static initializer 1, constructor 1, method 10, C++ function 4, library 7 |
| Linkage | hidden 17, file-local 6 |
| Main owners | `METASHAPE` 7, (unqualified) 5, `std::__1` 4, `MetaShapeTags` 2, `MetaShapeToolIDMarkup` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1007a3e64` | 12 | C++ function | hidden | `GetShowHiddenMusicConversionDlg()` |
| `0x1007a3e70` | 12 | C++ function | hidden | `SetShowHiddenMusicConversionDlg(bool)` |
| `0x1007a3e7c` | 12 | C++ function | hidden | `GetShowHiddenMusicByDefault()` |
| `0x1007a3e88` | 12 | C++ function | hidden | `SetShowHiddenMusicByDefault(bool)` |
| `0x1007a3e94` | 88 | constructor | hidden | `MetaShapeTags::MetaShapeTags()` |
| `0x1007a3eec` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1007a3f88` | 80 | method | hidden | `MetaShapeTags::GetInstance()` |
| `0x1007a3fd8` | 992 | method | hidden | `MetaShapeToolIDMarkup::CreateMarkupMap()` |
| `0x1007a43b8` | 40 | library | file-local | `std::__1::map<FinString, unsigned short, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, unsigned short>>>::~map()` |
| `0x1007a43e0` | 308 | method | hidden | `MetaShapeToolIDMarkup::GetMarkupTextFromMetaShapeToolID(unsigned short, bool)` |
| `0x1007a4514` | 68 | method | hidden | `METASHAPE::GetMetaShapeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1007a4558` | 112 | method | hidden | `METASHAPE::SetToolID(METASHAPE&, MarkupElement const&)` |
| `0x1007a45c8` | 44 | method | hidden | `METASHAPE::SetLineID(METASHAPE&, MarkupElement const&)` |
| `0x1007a45f4` | 276 | method | hidden | `METASHAPE::CreateMarkupMap()` |
| `0x1007a4708` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASHAPE&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(METASHAPE&, MarkupElement const&)>>>::~map()` |
| `0x1007a4730` | 280 | method | hidden | `METASHAPE::CreateMetaShape(MarkupElement const&, void*)` |
| `0x1007a4848` | 104 | method | hidden | `METASHAPE::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x1007a48b0` | 368 | method | hidden | `METASHAPE::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` |
| `0x1007a4a20` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1007a4aa0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASHAPE&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASHAPE&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASHAPE&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASHAPE&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASHAPE&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1007a4b44` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASHAPE&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASHAPE&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASHAPE&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASHAPE&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASHAPE&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1007a4bb0` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASHAPE&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(METASHAPE&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1007a4bfc` | 1,248 | static initializer | file-local | `__GLOBAL__sub_I_MetaShapeMarkup.cpp` |
