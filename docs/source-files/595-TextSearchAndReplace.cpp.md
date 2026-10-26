# TextSearchAndReplace.cpp

[Index](../SOURCE-FILES.md) · range 595 of 635 · previous: [NonstandardKeySigDlg.cpp](594-NonstandardKeySigDlg.cpp.md) · next: [NumericGlobalHandler.cpp](596-NumericGlobalHandler.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100a03630` |
| End (exclusive) | `0x100a054a8` |
| Bytes | 7,800 |
| Functions | 20 (20 names) |
| Static initializer | `__GLOBAL__sub_I_TextSearchAndReplace.cpp` at `0x100a05438`, 112 bytes |
| Types | static initializer 1, constructor 2, destructor 2, method 11, library 4 |
| Linkage | hidden 17, file-local 3 |
| Main owners | `textsearchandreplace::TextSearchAndReplace` 15, `std::__1::__shared_ptr_emplace<StringStyle, std::__1::allocator<StringStyle>>` 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100a03630` | 88 | constructor | hidden | `textsearchandreplace::TextSearchAndReplace::TextSearchAndReplace(textsearchandreplace::TextSearchAndReplaceWrapper&)` |
| `0x100a03688` | 4 | constructor | hidden | `textsearchandreplace::TextSearchAndReplace::TextSearchAndReplace(textsearchandreplace::TextSearchAndReplaceWrapper&)` |
| `0x100a0368c` | 64 | destructor | hidden | `textsearchandreplace::TextSearchAndReplace::~TextSearchAndReplace()` |
| `0x100a036cc` | 64 | destructor | hidden | `textsearchandreplace::TextSearchAndReplace::~TextSearchAndReplace()` |
| `0x100a0370c` | 8 | method | hidden | `textsearchandreplace::TextSearchAndReplace::SetSearchString(UniversalString const&)` |
| `0x100a03714` | 8 | method | hidden | `textsearchandreplace::TextSearchAndReplace::SetReplaceString(UniversalString const&)` |
| `0x100a0371c` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplace::GetSearchString() const` |
| `0x100a03728` | 12 | method | hidden | `textsearchandreplace::TextSearchAndReplace::GetReplaceString() const` |
| `0x100a03734` | 8 | method | hidden | `textsearchandreplace::TextSearchAndReplace::GetSearchStyle()` |
| `0x100a0373c` | 8 | method | hidden | `textsearchandreplace::TextSearchAndReplace::GetReplaceStyle()` |
| `0x100a03744` | 308 | method | hidden | `textsearchandreplace::TextSearchAndReplace::CheckFontZero(UniversalString&) const` |
| `0x100a03878` | 216 | method | hidden | `textsearchandreplace::TextSearchAndReplace::ReplaceWordInEnigmaText(UniversalString&) const` |
| `0x100a03950` | 344 | method | hidden | `textsearchandreplace::TextSearchAndReplace::ReplaceInRawText(short, unsigned int) const` |
| `0x100a03aa8` | 308 | method | hidden | `textsearchandreplace::TextSearchAndReplace::Process(short)` |
| `0x100a03bdc` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100a03c78` | 5,932 | method | hidden | `textsearchandreplace::TextSearchAndReplace::SearchAndReplace()` |
| `0x100a053a4` | 92 | library | file-local | `std::__1::shared_ptr<StringStyle> std::__1::make_shared<StringStyle, void>()` |
| `0x100a05400` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<StringStyle, std::__1::allocator<StringStyle>>::~__shared_ptr_emplace()` |
| `0x100a05414` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<StringStyle, std::__1::allocator<StringStyle>>::~__shared_ptr_emplace()` |
| `0x100a05438` | 112 | static initializer | file-local | `__GLOBAL__sub_I_TextSearchAndReplace.cpp` |
