# EXITAPP.CPP

[Index](../SOURCE-FILES.md) · range 23 of 635 · previous: [UMUSICGLOBALS.CPP](022-UMUSICGLOBALS.CPP.md) · next: [MDSYS.CPP](024-MDSYS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100058bac` |
| End (exclusive) | `0x100059750` |
| Bytes | 2,980 |
| Functions | 5 (5 names) |
| Static initializer | `__GLOBAL__sub_I_EXITAPP.CPP` at `0x100058f10`, 2,112 bytes |
| Types | static initializer 1, C++ function 2, C function 1, library 1 |
| Linkage | hidden 2, file-local 3 |
| Main owners | (unqualified) 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 2 (104 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100058bac` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100058c48` | 476 | C++ function | hidden | `ExitApp()` |
| `0x100058e24` | 220 | C++ function | hidden | `SaveCopyProtData()` |
| `0x100058f00` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100058f10` | 2,112 | static initializer | file-local | `__GLOBAL__sub_I_EXITAPP.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b070f8` | 52 | cold clone | file-local | `ExitApp() (.cold.1)`<br>part of `0x100058c48` |
| `0x100b0712c` | 52 | cold clone | file-local | `SaveCopyProtData() (.cold.1)`<br>part of `0x100058e24` |
