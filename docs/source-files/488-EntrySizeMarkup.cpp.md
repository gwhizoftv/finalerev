# EntrySizeMarkup.cpp

[Index](../SOURCE-FILES.md) · range 488 of 635 · previous: [DeprecatedSelectionHandle.cpp](487-DeprecatedSelectionHandle.cpp.md) · next: [MASSEDIT.CPP](489-MASSEDIT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100809038` |
| End (exclusive) | `0x10080a150` |
| Bytes | 4,376 |
| Functions | 19 (19 names) |
| Static initializer | `__GLOBAL__sub_I_EntrySizeMarkup.cpp` at `0x10080a098`, 184 bytes |
| Types | static initializer 1, method 7, namespace function 4, qualified function 1, library 6 |
| Linkage | hidden 11, file-local 8 |
| Main owners | `EntrySize` 6, `std::__1` 4, `edlg` 3, `escrb::ScrbList` 1, `escrb` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100809038` | 112 | namespace function | hidden | `edlg::BeamToLyricsDialog(EWND, LYRBEAM_OPTIONS&)` |
| `0x1008090a8` | 1,068 | namespace function | file-local | `edlg::BeamToLyricsBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1008094d4` | 112 | namespace function | file-local | `edlg::GetMMLBMAll(EDLG)` |
| `0x100809544` | 1,224 | method | hidden | `escrb::ScrbList::SplitScrbList(escrb::SPLIT_TYPE, short, escrb::ScrbList&, escrb::ScrbList&, int, bool)` |
| `0x100809a0c` | 16 | namespace function | file-local | `escrb::splitCmpFunc(void const*, void const*)` |
| `0x100809a1c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100809ab8` | 88 | qualified function | hidden | `EntrySizeTags::GetInstance()` |
| `0x100809b10` | 68 | method | hidden | `EntrySize::GetEntrySizeSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100809b54` | 56 | method | hidden | `EntrySize::SetPercent(EntrySize&, MarkupElement const&)` |
| `0x100809b8c` | 180 | method | hidden | `EntrySize::CreateMarkupMap()` |
| `0x100809c40` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntrySize&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(EntrySize&, MarkupElement const&)>>>::~map()` |
| `0x100809c68` | 236 | method | hidden | `EntrySize::CreateEntrySize(MarkupElement const&, void*)` |
| `0x100809d54` | 104 | method | hidden | `EntrySize::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` |
| `0x100809dbc` | 256 | method | hidden | `EntrySize::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int) const` |
| `0x100809ebc` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntrySize&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntrySize&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntrySize&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntrySize&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntrySize&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100809f60` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntrySize&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntrySize&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntrySize&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntrySize&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntrySize&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100809fcc` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntrySize&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EntrySize&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x10080a018` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10080a098` | 184 | static initializer | file-local | `__GLOBAL__sub_I_EntrySizeMarkup.cpp` |
