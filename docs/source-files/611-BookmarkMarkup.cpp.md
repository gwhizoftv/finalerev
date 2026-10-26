# BookmarkMarkup.cpp

[Index](../SOURCE-FILES.md) · range 611 of 635 · previous: [TabAlterMarkup.cpp](610-TabAlterMarkup.cpp.md) · next: [BEATCHRT.CPP](612-BEATCHRT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100a777bc` |
| End (exclusive) | `0x100a78f70` |
| Bytes | 6,068 |
| Functions | 31 (31 names) |
| Static initializer | `__GLOBAL__sub_I_BookmarkMarkup.cpp` at `0x100a78eb8`, 184 bytes |
| Types | static initializer 1, constructor 1, method 23, library 6 |
| Linkage | hidden 26, file-local 5 |
| Main owners | `BOOKMARK` 21, `std::__1` 4, `BookmarkTags` 2, `TENTRY` 1, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100a777bc` | 800 | method | hidden | `TENTRY::SaveTENTRY(int, int, int, EntryUnlinkableItems) const` |
| `0x100a77adc` | 732 | constructor | hidden | `BookmarkTags::BookmarkTags()` |
| `0x100a77db8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100a77e54` | 80 | method | hidden | `BookmarkTags::GetInstance()` |
| `0x100a77ea4` | 68 | method | hidden | `BOOKMARK::GetBookmarkSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100a77ee8` | 40 | method | hidden | `BOOKMARK::SetPageViewStyle(BOOKMARK&, MarkupElement const&)` |
| `0x100a77f10` | 40 | method | hidden | `BOOKMARK::SetScrollViewStyle(BOOKMARK&, MarkupElement const&)` |
| `0x100a77f38` | 44 | method | hidden | `BOOKMARK::SetViewPerc(BOOKMARK&, MarkupElement const&)` |
| `0x100a77f64` | 16 | method | hidden | `BOOKMARK::SetChangePercent(BOOKMARK&, MarkupElement const&)` |
| `0x100a77f74` | 44 | method | hidden | `BOOKMARK::SetNameRawTextID(BOOKMARK&, MarkupElement const&)` |
| `0x100a77fa0` | 44 | method | hidden | `BOOKMARK::SetPage(BOOKMARK&, MarkupElement const&)` |
| `0x100a77fcc` | 44 | method | hidden | `BOOKMARK::SetHorz(BOOKMARK&, MarkupElement const&)` |
| `0x100a77ff8` | 44 | method | hidden | `BOOKMARK::SetVert(BOOKMARK&, MarkupElement const&)` |
| `0x100a78024` | 16 | method | hidden | `BOOKMARK::SetChangeHorz(BOOKMARK&, MarkupElement const&)` |
| `0x100a78034` | 16 | method | hidden | `BOOKMARK::SetChangeVert(BOOKMARK&, MarkupElement const&)` |
| `0x100a78044` | 44 | method | hidden | `BOOKMARK::SetMeas(BOOKMARK&, MarkupElement const&)` |
| `0x100a78070` | 44 | method | hidden | `BOOKMARK::SetInst(BOOKMARK&, MarkupElement const&)` |
| `0x100a7809c` | 44 | method | hidden | `BOOKMARK::SetStaffSet(BOOKMARK&, MarkupElement const&)` |
| `0x100a780c8` | 16 | method | hidden | `BOOKMARK::SetChangeInst(BOOKMARK&, MarkupElement const&)` |
| `0x100a780d8` | 16 | method | hidden | `BOOKMARK::SetChangeSset(BOOKMARK&, MarkupElement const&)` |
| `0x100a780e8` | 1,368 | method | hidden | `BOOKMARK::CreateMarkupMap()` |
| `0x100a78640` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BOOKMARK&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(BOOKMARK&, MarkupElement const&)>>>::~map()` |
| `0x100a78668` | 352 | method | hidden | `BOOKMARK::CreateBookmark(MarkupElement const&, void*)` |
| `0x100a787c8` | 108 | method | hidden | `BOOKMARK::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x100a78834` | 380 | method | hidden | `BOOKMARK::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` |
| `0x100a789b0` | 812 | method | hidden | `BOOKMARK::AddBookmarkTypeMarkup(MarkupElement&) const` |
| `0x100a78cdc` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BOOKMARK&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BOOKMARK&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BOOKMARK&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BOOKMARK&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BOOKMARK&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100a78d80` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BOOKMARK&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BOOKMARK&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BOOKMARK&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BOOKMARK&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BOOKMARK&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100a78dec` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BOOKMARK&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(BOOKMARK&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100a78e38` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100a78eb8` | 184 | static initializer | file-local | `__GLOBAL__sub_I_BookmarkMarkup.cpp` |
