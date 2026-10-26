# DONEW.CPP

[Index](../SOURCE-FILES.md) · range 58 of 635 · previous: [MacFontMenu.cpp](057-MacFontMenu.cpp.md) · next: [FOND_UTILS.CPP](059-FOND_UTILS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1000f19b4` |
| End (exclusive) | `0x1000f2234` |
| Bytes | 2,176 |
| Functions | 7 (7 names) |
| Static initializer | `__GLOBAL__sub_I_DONEW.CPP` at `0x1000f1fe8`, 588 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 1, C++ function 1, library 1 |
| Linkage | hidden 5, file-local 2 |
| Main owners | `FinaleNDDHasCurrentDateAndVersionTest` 4, (unqualified) 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 2 (168 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1000f19b4` | 600 | C++ function | hidden | `DoNew(bool, bool, FinUString const&, bool*)` |
| `0x1000f1c0c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1000f1ca8` | 48 | destructor | hidden | `FinaleNDDHasCurrentDateAndVersionTest::~FinaleNDDHasCurrentDateAndVersionTest()` |
| `0x1000f1cd8` | 628 | method | hidden | `FinaleNDDHasCurrentDateAndVersionTest::run(TestResult&)` |
| `0x1000f1f4c` | 48 | destructor | hidden | `FinaleNDDHasCurrentDateAndVersionTest::~FinaleNDDHasCurrentDateAndVersionTest()` |
| `0x1000f1f7c` | 108 | constructor | hidden | `FinaleNDDHasCurrentDateAndVersionTest::FinaleNDDHasCurrentDateAndVersionTest()` |
| `0x1000f1fe8` | 588 | static initializer | file-local | `__GLOBAL__sub_I_DONEW.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b08860` | 104 | cold clone | file-local | `DoNew(bool, bool, FinUString const&, bool*) (.cold.1)`<br>part of `0x1000f19b4` |
| `0x100b088c8` | 64 | cold clone | file-local | `DoNew(bool, bool, FinUString const&, bool*) (.cold.2)`<br>part of `0x1000f19b4` |
