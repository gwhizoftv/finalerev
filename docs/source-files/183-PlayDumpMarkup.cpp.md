# PlayDumpMarkup.cpp

[Index](../SOURCE-FILES.md) · range 183 of 635 · previous: [BeamAltMarkup.cpp](182-BeamAltMarkup.cpp.md) · next: [MetaArticMarkup.cpp](184-MetaArticMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10033639c` |
| End (exclusive) | `0x100336eac` |
| Bytes | 2,832 |
| Functions | 20 (20 names) |
| Static initializer | `__GLOBAL__sub_I_PlayDumpMarkup.cpp` at `0x100336d10`, 412 bytes |
| Types | static initializer 1, constructor 1, method 11, library 7 |
| Linkage | hidden 14, file-local 6 |
| Main owners | `PLAYDUMP` 8, `std::__1` 4, `PlayDumpTags` 2, `PlayDumpETagMap` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10033639c` | 88 | constructor | hidden | `PlayDumpTags::PlayDumpTags()` |
| `0x1003363f4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100336490` | 80 | method | hidden | `PlayDumpTags::GetInstance()` |
| `0x1003364e0` | 160 | method | hidden | `PlayDumpETagMap::CreateMarkupMap()` |
| `0x100336580` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, short, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, short>>>::~map()` |
| `0x1003365a8` | 60 | method | hidden | `PlayDumpETagMap::GetMarkupTextFromPlayDumpETag(short)` |
| `0x1003365e4` | 68 | method | hidden | `PLAYDUMP::GetPlayDumpSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100336628` | 44 | method | hidden | `PLAYDUMP::SetDataItems(PLAYDUMP&, MarkupElement const&)` |
| `0x100336654` | 76 | method | hidden | `PLAYDUMP::SetData(PLAYDUMP&, MarkupElement const&)` |
| `0x1003366a0` | 276 | method | hidden | `PLAYDUMP::CreateMarkupMap()` |
| `0x1003367b4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PLAYDUMP&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(PLAYDUMP&, MarkupElement const&)>>>::~map()` |
| `0x1003367dc` | 328 | method | hidden | `PLAYDUMP::CreatePlayDump(MarkupElement const&, void*)` |
| `0x100336924` | 68 | method | hidden | `PLAYDUMP::LoopThroughMarkup(short, PLAYDUMP&, MarkupElement const&)` |
| `0x100336968` | 92 | method | hidden | `PLAYDUMP::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x1003369c4` | 368 | method | hidden | `PLAYDUMP::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short) const` |
| `0x100336b34` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100336bb4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PLAYDUMP&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PLAYDUMP&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PLAYDUMP&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PLAYDUMP&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PLAYDUMP&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100336c58` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PLAYDUMP&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PLAYDUMP&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PLAYDUMP&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PLAYDUMP&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PLAYDUMP&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100336cc4` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PLAYDUMP&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(PLAYDUMP&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100336d10` | 412 | static initializer | file-local | `__GLOBAL__sub_I_PlayDumpMarkup.cpp` |
