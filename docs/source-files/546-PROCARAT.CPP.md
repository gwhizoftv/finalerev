# PROCARAT.CPP

[Index](../SOURCE-FILES.md) · range 546 of 635 · previous: [TestRegistry.cpp](545-TestRegistry.cpp.md) · next: [pagespec.cpp](547-pagespec.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1008f8808` |
| End (exclusive) | `0x1008faef8` |
| Bytes | 9,968 |
| Functions | 20 (20 names) |
| Static initializer | `__GLOBAL__sub_I_PROCARAT.CPP` at `0x1008facb4`, 580 bytes |
| Types | static initializer 1, constructor 1, method 5, C++ function 9, C function 4 |
| Linkage | hidden 14, file-local 6 |
| Main owners | (unqualified) 14, `TEXTSTYLE` 4, `FinaleFontCategoryTagsTest` 2 |
| Cold parts at the end of the code | 10 (360 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1008f8808` | 24 | method | hidden | `TEXTSTYLE::proc_caret(char const*, bool, INSERTINFO*)` |
| `0x1008f8820` | 24 | method | hidden | `TEXTSTYLE::proc_caret(unsigned short*, bool, INSERTINFO*)` |
| `0x1008f8838` | 24 | method | hidden | `TEXTSTYLE::proc_caret(unsigned short const*, bool, INSERTINFO*)` |
| `0x1008f8850` | 12 | method | hidden | `TEXTSTYLE::CalcIsTwobyteFont() const` |
| `0x1008f885c` | 732 | C++ function | hidden | `char const* proc_caret<char>(char const*)` |
| `0x1008f8b38` | 4 | C++ function | hidden | `proc_caret(unsigned short const*)` |
| `0x1008f8b3c` | 860 | C++ function | hidden | `unsigned short const* proc_caret<unsigned short>(unsigned short const*)` |
| `0x1008f8e98` | 1,872 | method | hidden | `FinaleFontCategoryTagsTest::run(TestResult&)` |
| `0x1008f95e8` | 348 | C++ function | hidden | `BinaryTagToAsciiTag(short)` |
| `0x1008f9744` | 712 | C++ function | hidden | `AsciiTagToBinaryTag(short)` |
| `0x1008f9a0c` | 168 | C++ function | hidden | `IsTextBlockInsertTag(short)` |
| `0x1008f9ab4` | 2,088 | C++ function | hidden | `char const* proc_caret<char>(char const*, bool, INSERTINFO*, TEXTSTYLE&)` |
| `0x1008fa2dc` | 108 | C++ function | file-local | `FontTagToCategory(short)` |
| `0x1008fa348` | 2,256 | C++ function | hidden | `unsigned short const* proc_caret<unsigned short>(unsigned short const*, bool, INSERTINFO*, TEXTSTYLE&)` |
| `0x1008fac18` | 108 | constructor | hidden | `FinaleFontCategoryTagsTest::FinaleFontCategoryTagsTest()` |
| `0x1008fac84` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1008fac94` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1008faca4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1008facac` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1008facb4` | 580 | static initializer | file-local | `__GLOBAL__sub_I_PROCARAT.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1c3a8` | 36 | cold clone | file-local | `char const* proc_caret<char>(char const*, bool, INSERTINFO*, TEXTSTYLE&) (.cold.1)`<br>part of `0x1008f9ab4` |
| `0x100b1c3cc` | 36 | cold clone | file-local | `char const* proc_caret<char>(char const*, bool, INSERTINFO*, TEXTSTYLE&) (.cold.2)`<br>part of `0x1008f9ab4` |
| `0x100b1c3f0` | 36 | cold clone | file-local | `char const* proc_caret<char>(char const*, bool, INSERTINFO*, TEXTSTYLE&) (.cold.3)`<br>part of `0x1008f9ab4` |
| `0x100b1c414` | 36 | cold clone | file-local | `char const* proc_caret<char>(char const*, bool, INSERTINFO*, TEXTSTYLE&) (.cold.4)`<br>part of `0x1008f9ab4` |
| `0x100b1c438` | 36 | cold clone | file-local | `char const* proc_caret<char>(char const*, bool, INSERTINFO*, TEXTSTYLE&) (.cold.5)`<br>part of `0x1008f9ab4` |
| `0x100b1c45c` | 36 | cold clone | file-local | `unsigned short const* proc_caret<unsigned short>(unsigned short const*, bool, INSERTINFO*, TEXTSTYLE&) (.cold.1)`<br>part of `0x1008fa348` |
| `0x100b1c480` | 36 | cold clone | file-local | `unsigned short const* proc_caret<unsigned short>(unsigned short const*, bool, INSERTINFO*, TEXTSTYLE&) (.cold.2)`<br>part of `0x1008fa348` |
| `0x100b1c4a4` | 36 | cold clone | file-local | `unsigned short const* proc_caret<unsigned short>(unsigned short const*, bool, INSERTINFO*, TEXTSTYLE&) (.cold.3)`<br>part of `0x1008fa348` |
| `0x100b1c4c8` | 36 | cold clone | file-local | `unsigned short const* proc_caret<unsigned short>(unsigned short const*, bool, INSERTINFO*, TEXTSTYLE&) (.cold.4)`<br>part of `0x1008fa348` |
| `0x100b1c4ec` | 36 | cold clone | file-local | `unsigned short const* proc_caret<unsigned short>(unsigned short const*, bool, INSERTINFO*, TEXTSTYLE&) (.cold.5)`<br>part of `0x1008fa348` |
