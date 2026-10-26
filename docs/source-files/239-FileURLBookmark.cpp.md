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
| Signatures | parameter types for 18, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 8 objects: function-local static 2, qualified variable 5, static member 1 |
| Data bytes | 0 exact, plus at most 323 more |
| Exception tables | 14 (392 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100427b34` | 88 | constructor | hidden | `FileURLBookmarkTags::FileURLBookmarkTags()` | none (constructor) | none |
| `0x100427b8c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x100427c28` | 80 | method | hidden | `FileURLBookmarkTags::GetInstance()` | — | none |
| `0x100427c78` | 68 | method | hidden | `FileURLBookmark::GetFileURLBookmarkSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` |
| `0x100427cbc` | 320 | method | hidden | `FileURLBookmark::Load(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` |
| `0x100427dfc` | 316 | method | hidden | `FileURLBookmark::Save(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` |
| `0x100427f38` | 56 | method | hidden | `FileURLBookmark::SetLength(FileURLBookmark&, MarkupElement const&)` | — | 1. `FileURLBookmark&`<br>2. `MarkupElement const&` |
| `0x100427f70` | 100 | method | hidden | `FileURLBookmark::SetURLBookmarkData(FileURLBookmark&, MarkupElement const&)` | — | 1. `FileURLBookmark&`<br>2. `MarkupElement const&` |
| `0x100427fd4` | 276 | method | hidden | `FileURLBookmark::CreateMarkupMap()` | — | none |
| `0x1004280e8` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileURLBookmark&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(FileURLBookmark&, MarkupElement const&)>>>::~map()` | — | — |
| `0x100428110` | 160 | method | hidden | `FileURLBookmark::CreateAudioFileURLBookmark(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` |
| `0x1004281b0` | 348 | method | hidden | `FileURLBookmark::CreateFileURLBookmark(short, MarkupElement const&, void*)` | — | 1. `short`<br>2. `MarkupElement const&`<br>3. `void*` |
| `0x10042830c` | 160 | method | hidden | `FileURLBookmark::CreateMidiDeviceFileURLBookmark(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` |
| `0x1004283ac` | 160 | method | hidden | `FileURLBookmark::CreateGraphicsFileURLBookmark(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` |
| `0x10042844c` | 160 | method | hidden | `FileURLBookmark::CreateMovieFileURLBookmark(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` |
| `0x1004284ec` | 144 | method | hidden | `FileURLBookmark::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eOtherKey const&` |
| `0x10042857c` | 564 | method | hidden | `FileURLBookmark::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `unsigned short`<br>qualifier `const` |
| `0x1004287b0` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileURLBookmark&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileURLBookmark&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileURLBookmark&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileURLBookmark&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileURLBookmark&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x100428854` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileURLBookmark&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileURLBookmark&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileURLBookmark&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileURLBookmark&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileURLBookmark&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — |
| `0x1004288c0` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileURLBookmark&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(FileURLBookmark&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — |
| `0x10042890c` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10042898c` | 448 | static initializer | file-local | `__GLOBAL__sub_I_FileURLBookmark.cpp` | `void` | none |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b72515` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundLength` | used only by code in this file | 2 functions (`FileURLBookmark::SetLength`, `FileURLBookmark::CreateFileURLBookmark`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b72516` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FoundURLBookmark` | used only by code in this file | 2 functions (`FileURLBookmark::SetURLBookmarkData`, `FileURLBookmark::CreateFileURLBookmark`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc06d0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `FileURLBookmarkTags::instance` | used by code in this file only | 1 function (`FileURLBookmarkTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc06d8` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FileURLBookmark::audioMarkupReader` | most functions of `FileURLBookmark` are here | 3 functions (`FileURLBookmark::CreateFileURLBookmark`, `__GLOBAL__sub_I_FileURLBookmark.cpp`, …) | zero-filled |
| `0x102bc0720` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FileURLBookmark::finnamMarkupReader` | most functions of `FileURLBookmark` are here | 3 functions (`FileURLBookmark::CreateFileURLBookmark`, `__GLOBAL__sub_I_FileURLBookmark.cpp`, …) | zero-filled |
| `0x102bc0768` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FileURLBookmark::graphicsMarkupReader` | most functions of `FileURLBookmark` are here | 3 functions (`FileURLBookmark::CreateFileURLBookmark`, `__GLOBAL__sub_I_FileURLBookmark.cpp`, …) | zero-filled |
| `0x102bc07b0` | ≤ 72 | `__DATA,__common` | qualified variable | hidden | `FileURLBookmark::movieMarkupReader` | most functions of `FileURLBookmark` are here | 3 functions (`FileURLBookmark::CreateFileURLBookmark`, `__GLOBAL__sub_I_FileURLBookmark.cpp`, …) | zero-filled |
| `0x102bc07f8` | ≤ 24 | `__DATA,__common` | static member | hidden | `FileURLBookmark::m_markupMap` | used by code in this file only | 2 functions (`FileURLBookmark::GetFileURLBookmarkSetterFromTag`, `__GLOBAL__sub_I_FileURLBookmark.cpp`) | zero-filled |
