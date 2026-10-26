# EnigmaFileHeaderMarkup.cpp

[Index](../SOURCE-FILES.md) · range 324 of 635 · previous: [ScoreManagerOptions.cpp](323-ScoreManagerOptions.cpp.md) · next: [GraceNoteOptions.cpp](325-GraceNoteOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005a627c` |
| End (exclusive) | `0x1005a8b1c` |
| Bytes | 10,400 |
| Functions | 39 (39 names) |
| Static initializer | `__GLOBAL__sub_I_EnigmaFileHeaderMarkup.cpp` at `0x1005a8a3c`, 224 bytes |
| Types | static initializer 1, constructor 1, method 31, library 6 |
| Linkage | hidden 34, file-local 5 |
| Main owners | `EnigmaFileHeader` 30, `std::__1` 4, `EnigmaFileHeaderTags` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1005a627c` | 1,704 | constructor | hidden | `EnigmaFileHeaderTags::EnigmaFileHeaderTags()` |
| `0x1005a6924` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1005a69c0` | 80 | method | hidden | `EnigmaFileHeaderTags::GetInstance()` |
| `0x1005a6a10` | 68 | method | hidden | `EnigmaFileHeader::GetEnigmaFileHeaderSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1005a6a54` | 1,788 | method | hidden | `EnigmaFileHeader::CreateMarkupMap()` |
| `0x1005a7150` | 164 | method | hidden | `EnigmaFileHeader::SetWordOrder(EnigmaFileHeader&, MarkupElement const&)` |
| `0x1005a71f4` | 248 | method | hidden | `EnigmaFileHeader::SetEncoding(EnigmaFileHeader&, MarkupElement const&)` |
| `0x1005a72ec` | 24 | method | hidden | `EnigmaFileHeader::SetCreated(EnigmaFileHeader&, MarkupElement const&)` |
| `0x1005a7304` | 24 | method | hidden | `EnigmaFileHeader::SetModified(EnigmaFileHeader&, MarkupElement const&)` |
| `0x1005a731c` | 152 | method | hidden | `EnigmaFileHeader::SetYear(EnigmaFileHeader&, MarkupElement const&)` |
| `0x1005a73b4` | 148 | method | hidden | `EnigmaFileHeader::SetMonth(EnigmaFileHeader&, MarkupElement const&)` |
| `0x1005a7448` | 148 | method | hidden | `EnigmaFileHeader::SetDay(EnigmaFileHeader&, MarkupElement const&)` |
| `0x1005a74dc` | 124 | method | hidden | `EnigmaFileHeader::SetModifiedBy(EnigmaFileHeader&, MarkupElement const&)` |
| `0x1005a7558` | 60 | method | hidden | `EnigmaFileHeader::SetEnigmaVersion(EnigmaFileHeader&, MarkupElement const&)` |
| `0x1005a7594` | 124 | method | hidden | `EnigmaFileHeader::SetApplication(EnigmaFileHeader&, MarkupElement const&)` |
| `0x1005a7610` | 124 | method | hidden | `EnigmaFileHeader::SetPlatform(EnigmaFileHeader&, MarkupElement const&)` |
| `0x1005a768c` | 60 | method | hidden | `EnigmaFileHeader::SetAppVersion(EnigmaFileHeader&, MarkupElement const&)` |
| `0x1005a76c8` | 60 | method | hidden | `EnigmaFileHeader::SetFileVersion(EnigmaFileHeader&, MarkupElement const&)` |
| `0x1005a7704` | 120 | method | hidden | `EnigmaFileHeader::SetAppRegion(EnigmaFileHeader&, MarkupElement const&)` |
| `0x1005a777c` | 56 | method | hidden | `EnigmaFileHeader::SetMajorVersion(EnigmaFileHeader&, MarkupElement const&)` |
| `0x1005a77b4` | 56 | method | hidden | `EnigmaFileHeader::SetMinorVersion(EnigmaFileHeader&, MarkupElement const&)` |
| `0x1005a77ec` | 56 | method | hidden | `EnigmaFileHeader::SetMaintVersion(EnigmaFileHeader&, MarkupElement const&)` |
| `0x1005a7824` | 24 | method | hidden | `EnigmaFileHeader::SetDebug(EnigmaFileHeader&, MarkupElement const&)` |
| `0x1005a783c` | 100 | method | hidden | `EnigmaFileHeader::SetDevStatus(EnigmaFileHeader&, MarkupElement const&)` |
| `0x1005a78a0` | 56 | method | hidden | `EnigmaFileHeader::SetBuild(EnigmaFileHeader&, MarkupElement const&)` |
| `0x1005a78d8` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EnigmaFileHeader&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(EnigmaFileHeader&, MarkupElement const&)>>>::~map()` |
| `0x1005a7900` | 276 | method | hidden | `EnigmaFileHeader::GetRegionCodeFromText(FinString const&)` |
| `0x1005a7a14` | 328 | method | hidden | `EnigmaFileHeader::GetDevStatusFromText(FinString const&)` |
| `0x1005a7b5c` | 132 | method | hidden | `EnigmaFileHeader::GetDevStatusText(FinVersion const&) const` |
| `0x1005a7be0` | 152 | method | hidden | `EnigmaFileHeader::GetAppRegionText(int) const` |
| `0x1005a7c78` | 512 | method | hidden | `EnigmaFileHeader::AddEVersionToMarkup(MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, FinVersion const&) const` |
| `0x1005a7e78` | 1,044 | method | hidden | `EnigmaFileHeader::AddModifiedTextToMarkup(MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, int) const` |
| `0x1005a828c` | 696 | method | hidden | `EnigmaFileHeader::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` |
| `0x1005a8544` | 796 | method | hidden | `EnigmaFileHeader::CreateEnigmaFileHeader(MarkupElement const&, void*)` |
| `0x1005a8860` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EnigmaFileHeader&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EnigmaFileHeader&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EnigmaFileHeader&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EnigmaFileHeader&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EnigmaFileHeader&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1005a8904` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EnigmaFileHeader&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EnigmaFileHeader&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EnigmaFileHeader&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EnigmaFileHeader&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EnigmaFileHeader&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x1005a8970` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EnigmaFileHeader&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(EnigmaFileHeader&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x1005a89bc` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1005a8a3c` | 224 | static initializer | file-local | `__GLOBAL__sub_I_EnigmaFileHeaderMarkup.cpp` |
