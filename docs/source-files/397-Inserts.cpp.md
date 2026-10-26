# Inserts.cpp

[Index](../SOURCE-FILES.md) · range 397 of 635 · previous: [PrintRecordCocoaMarkup.cpp](396-PrintRecordCocoaMarkup.cpp.md) · next: [TPrintSettings.cpp](398-TPrintSettings.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006b7654` |
| End (exclusive) | `0x1006b7fc0` |
| Bytes | 2,412 |
| Functions | 15 (15 names) |
| Static initializer | `__GLOBAL__sub_I_Inserts.cpp` at `0x1006b7d00`, 704 bytes |
| Types | static initializer 1, method 11, library 3 |
| Linkage | hidden 11, file-local 4 |
| Main owners | `InsertSymbolInfo` 11, `std::__1` 1, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1006b7654` | 84 | method | hidden | `InsertSymbolInfo::ReverseBytes()` |
| `0x1006b76a8` | 356 | method | hidden | `InsertSymbolInfo::ReadLibRecord(LIBFILE&)` |
| `0x1006b780c` | 72 | method | hidden | `InsertSymbolInfo::ResetTextInserts(InsertSymbolInfo*, unsigned long)` |
| `0x1006b7854` | 48 | method | hidden | `InsertSymbolInfo::SetTrackingBefore(InsertSymbolInfo&, MarkupElement const&)` |
| `0x1006b7884` | 48 | method | hidden | `InsertSymbolInfo::SetTrackingAfter(InsertSymbolInfo&, MarkupElement const&)` |
| `0x1006b78b4` | 44 | method | hidden | `InsertSymbolInfo::SetBaselineShiftPerc(InsertSymbolInfo&, MarkupElement const&)` |
| `0x1006b78e0` | 72 | method | hidden | `InsertSymbolInfo::SetSymbolFont(InsertSymbolInfo&, MarkupElement const&)` |
| `0x1006b7928` | 44 | method | hidden | `InsertSymbolInfo::SetInsertChar(InsertSymbolInfo&, MarkupElement const&)` |
| `0x1006b7954` | 528 | method | hidden | `InsertSymbolInfo::CreateInsertSymbolInfoMarkupMap()` |
| `0x1006b7b64` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(InsertSymbolInfo&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(InsertSymbolInfo&, MarkupElement const&)>>>::~map()` |
| `0x1006b7b8c` | 68 | method | hidden | `InsertSymbolInfo::GetInsertSymbolInfoSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1006b7bd0` | 20 | method | hidden | `InsertSymbolInfo::PopulateFromMarkup(MarkupElement const&)` |
| `0x1006b7be4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1006b7c80` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1006b7d00` | 704 | static initializer | file-local | `__GLOBAL__sub_I_Inserts.cpp` |
