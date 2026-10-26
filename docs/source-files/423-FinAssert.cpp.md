# FinAssert.cpp

[Index](../SOURCE-FILES.md) · range 423 of 635 · previous: [MeasureExpPositioningPage.cpp](422-MeasureExpPositioningPage.cpp.md) · next: [VirtualInstrumentCommon.cpp](424-VirtualInstrumentCommon.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10070ed28` |
| End (exclusive) | `0x10070f028` |
| Bytes | 768 |
| Functions | 8 (8 names) |
| Static initializer | `__GLOBAL__sub_I_FinAssert.cpp` at `0x10070ee20`, 520 bytes |
| Types | static initializer 1, C++ function 6, library 1 |
| Linkage | hidden 6, file-local 2 |
| Main owners | (unqualified) 7, `std::__1::set<std::__1::pair<int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::less<std::__1::pair<int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>, std::__1::allocator<std::__1::pair<int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10070ed28` | 40 | library | file-local | `std::__1::set<std::__1::pair<int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::less<std::__1::pair<int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>, std::__1::allocator<std::__1::pair<int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::~set()` |
| `0x10070ed50` | 12 | C++ function | hidden | `GetLogAsserts()` |
| `0x10070ed5c` | 12 | C++ function | hidden | `SetLogAsserts(bool)` |
| `0x10070ed68` | 12 | C++ function | hidden | `GetAssertLevel()` |
| `0x10070ed74` | 20 | C++ function | hidden | `SetAssertLevel(ASSERT_LEVEL)` |
| `0x10070ed88` | 60 | C++ function | hidden | `RestoreDisabledAsserts()` |
| `0x10070edc4` | 92 | C++ function | hidden | `CallFinDebugger(char const*, int)` |
| `0x10070ee20` | 520 | static initializer | file-local | `__GLOBAL__sub_I_FinAssert.cpp` |
