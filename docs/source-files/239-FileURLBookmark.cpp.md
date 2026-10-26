# FileURLBookmark.cpp

[Index](../SOURCE-FILES.md) · range 239 of 635 · previous: [ShapeDataMarkup.cpp](238-ShapeDataMarkup.cpp.md) · next: [SMSTMDLG.CPP](240-SMSTMDLG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100427b34` |
| End (exclusive) | `0x100428b4c` |
| Bytes | 4,120 |
| Functions | 22 (22 names) |
| Static initializer | `__GLOBAL__sub_I_FileURLBookmark.cpp` at `0x10042898c`, 448 bytes |
| Types | static initializer 1, constructor 1, method 14, library 6 |
| Linkage | hidden 17, file-local 5 |
| Main owners | `FileURLBookmark` 13, `std::__1` 4, `FileURLBookmarkTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100427b34` | 88 | constructor | hidden | `FileURLBookmarkTags::FileURLBookmarkTags()` |
| `0x100427b8c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100427c28` | 80 | method | hidden | `FileURLBookmarkTags::GetInstance()` |
| `0x100427c78` | 68 | method | hidden | `FileURLBookmark::GetFileURLBookmarkSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100427cbc` | 320 | method | hidden | `FileURLBookmark::Load(short, unsigned short)` |
| `0x100427dfc` | 316 | method | hidden | `FileURLBookmark::Save(short, unsigned short)` |
| `0x100427f38` | 56 | method | hidden | `FileURLBookmark::SetLength(FileURLBookmark&, MarkupElement const&)` |
| `0x100427f70` | 100 | method | hidden | `FileURLBookmark::SetURLBookmarkData(FileURLBookmark&, MarkupElement const&)` |
| `0x100427fd4` | 276 | method | hidden | `FileURLBookmark::CreateMarkupMap()` |
| `0x1004280e8` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileURLBookmark&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FileURLBookmark&, MarkupElement const&)>>>::~map()` |
| `0x100428110` | 160 | method | hidden | `FileURLBookmark::CreateAudioFileURLBookmark(MarkupElement const&, void*)` |
| `0x1004281b0` | 348 | method | hidden | `FileURLBookmark::CreateFileURLBookmark(short, MarkupElement const&, void*)` |
| `0x10042830c` | 160 | method | hidden | `FileURLBookmark::CreateMidiDeviceFileURLBookmark(MarkupElement const&, void*)` |
| `0x1004283ac` | 160 | method | hidden | `FileURLBookmark::CreateGraphicsFileURLBookmark(MarkupElement const&, void*)` |
| `0x10042844c` | 160 | method | hidden | `FileURLBookmark::CreateMovieFileURLBookmark(MarkupElement const&, void*)` |
| `0x1004284ec` | 144 | method | hidden | `FileURLBookmark::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x10042857c` | 564 | method | hidden | `FileURLBookmark::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short) const` |
| `0x1004287b0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileURLBookmark&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileURLBookmark&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileURLBookmark&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileURLBookmark&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileURLBookmark&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100428854` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileURLBookmark&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileURLBookmark&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileURLBookmark&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileURLBookmark&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileURLBookmark&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1004288c0` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileURLBookmark&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileURLBookmark&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10042890c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10042898c` | 448 | static initializer | file-local | `__GLOBAL__sub_I_FileURLBookmark.cpp` |
