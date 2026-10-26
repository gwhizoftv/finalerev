# TestHelpersCppUnitLite.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 279 of 635 · previous: [CLICKOPT.CPP](278-CLICKOPT.CPP.md) · next: [AcciOrderMarkup.cpp](280-AcciOrderMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004c2f54` |
| End (exclusive) | `0x1004c3afc` |
| Bytes | 2,984 |
| Functions | 10 (10 names) |
| Static initializer | `__GLOBAL__sub_I_TestHelpersCppUnitLite.cpp` at `0x1004c38ac`, 592 bytes |
| Types | static initializer 1, C++ function 8, C function 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 12 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 8, file-local 2 |
| Main owners | (unqualified) 10 |
| Cold parts at the end of the code | 2 (104 bytes) |
| Signatures | parameter types for 9, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 22 objects: file-local static 22 |
| Data bytes | 0 exact, plus at most 360 more |
| Exception tables | 3 (188 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1004c2f54` | 920 | C++ function | hidden | `Test_NewDoc(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:279` |
| `0x1004c32ec` | 28 | C++ function | hidden | `Test_CloseDoc()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:279` |
| `0x1004c3308` | 620 | C++ function | hidden | `Test_AddDefaultMeasExprAssign(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:279` |
| `0x1004c3574` | 20 | C++ function | hidden | `Test_FillFirstMeasureWithNotes(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:279` |
| `0x1004c3588` | 460 | C++ function | hidden | `Test_FillMeasureWithNotes(short, short, int, bool)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:279` |
| `0x1004c3754` | 100 | C++ function | hidden | `GetReplacementFontIDForMissingMusicFont()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:279` |
| `0x1004c37b8` | 136 | C++ function | hidden | `operator<<(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, EDRECT const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `EDRECT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:279` |
| `0x1004c3840` | 92 | C++ function | hidden | `ObjectsEqualWithinThreshold(EDRECT const&, EDRECT const&, double)` | — | 1. `EDRECT const&`<br>2. `EDRECT const&`<br>3. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:279` |
| `0x1004c389c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:279` |
| `0x1004c38ac` | 592 | static initializer | file-local | `__GLOBAL__sub_I_TestHelpersCppUnitLite.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:279` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b11edc` | 52 | cold clone | file-local | `Test_NewDoc(bool) (.cold.1)`<br>part of `0x1004c2f54` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004c2f54; range-inference:279` |
| `0x100b11f10` | 52 | cold clone | file-local | `Test_NewDoc(bool) (.cold.2)`<br>part of `0x1004c2f54` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004c2f54; range-inference:279` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b74c00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TestHelpersCppUnitLite.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b74c10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TestHelpersCppUnitLite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74c20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TestHelpersCppUnitLite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74c30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TestHelpersCppUnitLite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74c40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TestHelpersCppUnitLite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74c50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TestHelpersCppUnitLite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74c60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TestHelpersCppUnitLite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74c70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TestHelpersCppUnitLite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74c80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TestHelpersCppUnitLite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74c90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TestHelpersCppUnitLite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74ca0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TestHelpersCppUnitLite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74cb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TestHelpersCppUnitLite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74cc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TestHelpersCppUnitLite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74cd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TestHelpersCppUnitLite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74ce0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TestHelpersCppUnitLite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74cf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TestHelpersCppUnitLite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74d00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TestHelpersCppUnitLite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74d10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TestHelpersCppUnitLite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74d20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TestHelpersCppUnitLite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74d30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TestHelpersCppUnitLite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74d40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TestHelpersCppUnitLite.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b74d50` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TestHelpersCppUnitLite.cpp`) | zero-filled |
