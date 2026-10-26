# FinAssert.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 423 of 635 · previous: [MeasureExpPositioningPage.cpp](422-MeasureExpPositioningPage.cpp.md) · next: [VirtualInstrumentCommon.cpp](424-VirtualInstrumentCommon.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10070ed28` |
| End (exclusive) | `0x10070f028` |
| Bytes | 768 |
| Functions | 8 (8 names) |
| Static initializer | `__GLOBAL__sub_I_FinAssert.cpp` at `0x10070ee20`, 520 bytes |
| Types | static initializer 1, C++ function 6, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 8 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 6, file-local 2 |
| Main owners | (unqualified) 7, `std::__1::set<std::__1::pair<int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::less<std::__1::pair<int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>, std::__1::allocator<std::__1::pair<int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 8, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 23 objects: file-local static 23 |
| Data bytes | 0 exact, plus at most 352 more |
| Exception tables | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10070ed28` | 40 | library | file-local | `std::__1::set<std::__1::pair<int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::less<std::__1::pair<int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>, std::__1::allocator<std::__1::pair<int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::~set()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10070ed50` | 12 | C++ function | hidden | `GetLogAsserts()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:423` |
| `0x10070ed5c` | 12 | C++ function | hidden | `SetLogAsserts(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:423` |
| `0x10070ed68` | 12 | C++ function | hidden | `GetAssertLevel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:423` |
| `0x10070ed74` | 20 | C++ function | hidden | `SetAssertLevel(ASSERT_LEVEL)` | — | 1. `ASSERT_LEVEL` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:423` |
| `0x10070ed88` | 60 | C++ function | hidden | `RestoreDisabledAsserts()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:423` |
| `0x10070edc4` | 92 | C++ function | hidden | `CallFinDebugger(char const*, int)` | — | 1. `char const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:423` |
| `0x10070ee20` | 520 | static initializer | file-local | `__GLOBAL__sub_I_FinAssert.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:423` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102959288` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `g_logAsserts` | used only by code in this file | 2 functions (`GetLogAsserts`, `SetLogAsserts`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x10295928c` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `g_assertLevel` | used only by code in this file | 2 functions (`GetAssertLevel`, `SetAssertLevel`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102b8bb28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinAssert.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bb38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinAssert.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bb48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinAssert.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bb58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinAssert.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bb68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinAssert.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bb78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinAssert.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bb88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinAssert.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bb98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinAssert.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bba8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinAssert.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bbb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinAssert.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bbc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinAssert.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bbd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinAssert.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bbe8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinAssert.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bbf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinAssert.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bc08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinAssert.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bc18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinAssert.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bc28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinAssert.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bc38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinAssert.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bc48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinAssert.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bc58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FinAssert.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8bc68` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `g_disabledAssertSet` | used only by code in this file | 2 functions (`RestoreDisabledAsserts`, `__GLOBAL__sub_I_FinAssert.cpp`): write 8 at +0x0; write 8 at +0x10 | zero-filled |
