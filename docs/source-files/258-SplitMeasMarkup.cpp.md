# SplitMeasMarkup.cpp

[Index](../SOURCE-FILES.md) · range 258 of 635 · previous: [PerformanceLogger.cpp](257-PerformanceLogger.cpp.md) · next: [GFHoldMarkup.cpp](259-GFHoldMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100451e3c` |
| End (exclusive) | `0x1004525e0` |
| Bytes | 1,956 |
| Functions | 14 (14 names) |
| Static initializer | `__GLOBAL__sub_I_SplitMeasMarkup.cpp` at `0x100452528`, 184 bytes |
| Types | static initializer 1, method 6, qualified function 1, C++ function 4, library 2 |
| Linkage | hidden 11, file-local 3 |
| Main owners | `SPLITMEAS` 6, (unqualified) 5, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `SplitMeasTags` 1, `std::__1` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100451e3c` | 4 | C++ function | hidden | `inttoasc(short, unsigned short*)` |
| `0x100451e40` | 220 | C++ function | hidden | `short inttoasc<unsigned short>(short, unsigned short*)` |
| `0x100451f1c` | 4 | C++ function | hidden | `inttoasc(short, char*)` |
| `0x100451f20` | 216 | C++ function | hidden | `short inttoasc<char>(short, char*)` |
| `0x100451ff8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100452094` | 88 | qualified function | hidden | `SplitMeasTags::GetInstance()` |
| `0x1004520ec` | 68 | method | hidden | `SPLITMEAS::GetSplitMeasureSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100452130` | 180 | method | hidden | `SPLITMEAS::CreateMarkupMap()` |
| `0x1004521e4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(short*, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(short*, MarkupElement const&)>>>::~map()` |
| `0x10045220c` | 72 | method | hidden | `SPLITMEAS::SetData(short*, MarkupElement const&)` |
| `0x100452254` | 280 | method | hidden | `SPLITMEAS::CreateSplitMeas(MarkupElement const&, void*)` |
| `0x10045236c` | 140 | method | hidden | `SPLITMEAS::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x1004523f8` | 304 | method | hidden | `SPLITMEAS::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short const*, int)` |
| `0x100452528` | 184 | static initializer | file-local | `__GLOBAL__sub_I_SplitMeasMarkup.cpp` |
