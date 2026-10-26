# ResourceStringHolder.cpp

[Index](../SOURCE-FILES.md) · range 519 of 635 · previous: [MarkupElement.cpp](518-MarkupElement.cpp.md) · next: [BeatChartMarkup.cpp](520-BeatChartMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100878c24` |
| End (exclusive) | `0x100879a94` |
| Bytes | 3,696 |
| Functions | 27 (27 names) |
| Static initializer | `__GLOBAL__sub_I_ResourceStringHolder.cpp` at `0x100879a34`, 96 bytes |
| Types | static initializer 1, constructor 1, destructor 3, method 20, library 2 |
| Linkage | hidden 24, file-local 3 |
| Main owners | `resourcestring::ResourceStringHolder` 20, `resourcestring::EntryContent` 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::unique_ptr<resourcestring::ResourceStringHolder, std::__1::default_delete<resourcestring::ResourceStringHolder>>` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100878c24` | 120 | constructor | hidden | `resourcestring::ResourceStringHolder::ResourceStringHolder(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100878c9c` | 80 | destructor | hidden | `resourcestring::ResourceStringHolder::~ResourceStringHolder()` |
| `0x100878cec` | 4 | destructor | hidden | `resourcestring::ResourceStringHolder::~ResourceStringHolder()` |
| `0x100878cf0` | 20 | destructor | hidden | `resourcestring::ResourceStringHolder::~ResourceStringHolder()` |
| `0x100878d04` | 8 | method | hidden | `resourcestring::ResourceStringHolder::GetStrings()` |
| `0x100878d0c` | 8 | method | hidden | `resourcestring::ResourceStringHolder::GetStringContent(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const*) const` |
| `0x100878d14` | 44 | method | hidden | `resourcestring::ResourceStringHolder::GetSingleStringContent(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const*) const` |
| `0x100878d40` | 92 | method | hidden | `resourcestring::ResourceStringHolder::GetEnumerationKeyByRank(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, unsigned int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const*) const` |
| `0x100878d9c` | 80 | method | hidden | `resourcestring::EntryContent::getEnumerationKeyByRank(unsigned int)` |
| `0x100878dec` | 64 | method | hidden | `resourcestring::ResourceStringHolder::GetEnumerationRankByKey(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const*) const` |
| `0x100878e2c` | 272 | method | hidden | `resourcestring::EntryContent::getEnumerationRankByKey(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100878f3c` | 292 | method | hidden | `resourcestring::ResourceStringHolder::QueryNumericTaggedValue(TiXmlElement const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, short&) const` |
| `0x100879060` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1008790fc` | 280 | method | hidden | `resourcestring::ResourceStringHolder::SetTagFromNumericValue(TiXmlElement*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, short) const` |
| `0x100879214` | 416 | method | hidden | `resourcestring::ResourceStringHolder::SetTagFromUniqueId(TiXmlElement*, int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1008793b4` | 92 | method | hidden | `resourcestring::ResourceStringHolder::GetEnumerationKeyById(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, unsigned int) const` |
| `0x100879410` | 60 | method | hidden | `resourcestring::ResourceStringHolder::GetIdFromEnumerationKey(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x10087944c` | 280 | method | hidden | `resourcestring::EntryContent::getEnumerationIdByKey(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100879564` | 152 | method | hidden | `resourcestring::EntryContent::getEnumerationKeyById(int)` |
| `0x1008795fc` | 56 | library | file-local | `std::__1::unique_ptr<resourcestring::ResourceStringHolder, std::__1::default_delete<resourcestring::ResourceStringHolder>>::~unique_ptr()` |
| `0x100879634` | 376 | method | hidden | `resourcestring::ResourceStringHolder::GetHPResourceStringHolder()` |
| `0x1008797ac` | 32 | method | hidden | `resourcestring::ResourceStringHolder::DestoryHPResourceStringHolder()` |
| `0x1008797cc` | 308 | method | hidden | `resourcestring::ResourceStringHolder::GetScoreMergerStringHolder()` |
| `0x100879900` | 32 | method | hidden | `resourcestring::ResourceStringHolder::DestoryScoreMergerStringHolder()` |
| `0x100879920` | 244 | method | hidden | `resourcestring::ResourceStringHolder::GetTextSearchReplaceStringHolder()` |
| `0x100879a14` | 32 | method | hidden | `resourcestring::ResourceStringHolder::DestoryTextSearchReplaceStringHolder()` |
| `0x100879a34` | 96 | static initializer | file-local | `__GLOBAL__sub_I_ResourceStringHolder.cpp` |
