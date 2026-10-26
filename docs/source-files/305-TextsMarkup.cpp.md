# TextsMarkup.cpp

[Index](../SOURCE-FILES.md) · range 305 of 635 · previous: [PlaybackRouteHandler.cpp](304-PlaybackRouteHandler.cpp.md) · next: [ScoreCanvas.cpp](306-ScoreCanvas.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10051c4f4` |
| End (exclusive) | `0x10051e8f4` |
| Bytes | 9,216 |
| Functions | 36 (36 names) |
| Static initializer | `__GLOBAL__sub_I_TextsMarkup.cpp` at `0x10051e034`, 2,240 bytes |
| Types | static initializer 1, method 8, qualified function 20, library 7 |
| Linkage | hidden 32, file-local 4 |
| Main owners | `TextsMarkupReader` 20, `TextsMarkupWriter` 8, `std::__1::__tree<std::__1::__value_type<FinString, FinString>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, FinString>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, FinString>>>` 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::map<FinString, FinString, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, FinString>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10051c4f4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10051c590` | 960 | method | hidden | `TextsMarkupWriter::CreateSpecialCharMap()` |
| `0x10051c950` | 40 | library | file-local | `std::__1::map<FinString, FinString, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, FinString>>>::~map()` |
| `0x10051c978` | 208 | method | hidden | `TextsMarkupWriter::WriteTexts(std::__1::basic_ofstream<char, std::__1::char_traits<char>>&)` |
| `0x10051ca48` | 652 | method | hidden | `TextsMarkupWriter::StreamTextsForTag(short, std::__1::basic_ofstream<char, std::__1::char_traits<char>>&)` |
| `0x10051ccd4` | 264 | method | hidden | `TextsMarkupWriter::StripBadUTF16(FinUString&)` |
| `0x10051cddc` | 608 | method | hidden | `TextsMarkupWriter::ConvertSpecialCharacters(FinString&)` |
| `0x10051d03c` | 124 | method | hidden | `TextsMarkupWriter::ConvertToMarkupText(FinUString const&)` |
| `0x10051d0b8` | 52 | method | hidden | `TextsMarkupWriter::GetFileInfoNameAttribute(short)` |
| `0x10051d0ec` | 148 | method | hidden | `TextsMarkupWriter::GetXmlTagFromTextTag(short)` |
| `0x10051d180` | 420 | qualified function | hidden | `TextsMarkupReader::ConvertSpecialCharacters(FinString const&)` |
| `0x10051d324` | 84 | qualified function | hidden | `TextsMarkupReader::ConvertFromMarkupText(FinString const&)` |
| `0x10051d378` | 1,156 | qualified function | hidden | `TextsMarkupReader::GetFileInfoTextID(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x10051d7fc` | 308 | qualified function | hidden | `TextsMarkupReader::CreateText(short, MarkupElement const&)` |
| `0x10051d930` | 12 | qualified function | hidden | `TextsMarkupReader::CreateVerseText(MarkupElement const&, void*)` |
| `0x10051d93c` | 12 | qualified function | hidden | `TextsMarkupReader::CreateChorusText(MarkupElement const&, void*)` |
| `0x10051d948` | 12 | qualified function | hidden | `TextsMarkupReader::CreateSectionText(MarkupElement const&, void*)` |
| `0x10051d954` | 64 | qualified function | hidden | `TextsMarkupReader::CreateBlockText(MarkupElement const&, void*)` |
| `0x10051d994` | 12 | qualified function | hidden | `TextsMarkupReader::CreateSmartShapeText(MarkupElement const&, void*)` |
| `0x10051d9a0` | 12 | qualified function | hidden | `TextsMarkupReader::CreateExpressionText(MarkupElement const&, void*)` |
| `0x10051d9ac` | 192 | qualified function | hidden | `TextsMarkupReader::CreateFileInfoText(MarkupElement const&, void*)` |
| `0x10051da6c` | 12 | qualified function | hidden | `TextsMarkupReader::CreateBookmarkText(MarkupElement const&, void*)` |
| `0x10051da78` | 16 | qualified function | hidden | `TextsMarkupReader::GetVerseTagName()` |
| `0x10051da88` | 16 | qualified function | hidden | `TextsMarkupReader::GetChorusTagName()` |
| `0x10051da98` | 16 | qualified function | hidden | `TextsMarkupReader::GetSectionTagName()` |
| `0x10051daa8` | 16 | qualified function | hidden | `TextsMarkupReader::GetBlockTagName()` |
| `0x10051dab8` | 16 | qualified function | hidden | `TextsMarkupReader::GetSmartShapeTagName()` |
| `0x10051dac8` | 16 | qualified function | hidden | `TextsMarkupReader::GetExpressionTagName()` |
| `0x10051dad8` | 16 | qualified function | hidden | `TextsMarkupReader::GetFileInfoTagName()` |
| `0x10051dae8` | 16 | qualified function | hidden | `TextsMarkupReader::GetBookmarkTagName()` |
| `0x10051daf8` | 84 | library | hidden | `std::__1::__tree<std::__1::__value_type<FinString, FinString>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, FinString>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, FinString>>>::destroy(std::__1::__tree_node<std::__1::__value_type<FinString, FinString>, void*>*)` |
| `0x10051db4c` | 140 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, FinString>, std::__1::__tree_node<std::__1::__value_type<FinString, FinString>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, FinString>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, FinString>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, FinString>>>::__emplace_unique_key_args<FinString, std::__1::pair<FinString, FinString>>(FinString const&, std::__1::pair<FinString, FinString>&&)` |
| `0x10051dbd8` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, FinString>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, FinString>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, FinString>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x10051df54` | 136 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, FinString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, FinString>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, FinString>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, FinString>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, FinString>>>::__construct_node<std::__1::pair<FinString, FinString>>(std::__1::pair<FinString, FinString>&&)` |
| `0x10051dfdc` | 88 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, FinString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, FinString>, void*>>>>::~unique_ptr()` |
| `0x10051e034` | 2,240 | static initializer | file-local | `__GLOBAL__sub_I_TextsMarkup.cpp` |
