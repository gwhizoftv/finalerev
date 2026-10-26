# EMenuCommands.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 571 of 635 · previous: [TimeUpperMarkup.cpp](570-TimeUpperMarkup.cpp.md) · next: [DRAWDTXT.CPP](572-DRAWDTXT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1009851dc` |
| End (exclusive) | `0x100988a18` |
| Bytes | 14,396 |
| Functions | 9 (9 names) |
| Static initializer | `__GLOBAL__sub_I_EMenuCommands.cpp` at `0x100988318`, 1,792 bytes |
| Types | static initializer 1, C++ function 3, C function 5 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 36 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 3, file-local 6 |
| Main owners | (unqualified) 9 |
| Cold parts at the end of the code | 27 (972 bytes) |
| Signatures | parameter types for 4, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 23 objects: file-local static 23 |
| Data bytes | 0 exact, plus at most 1,048 more |
| Exception tables | 3 (932 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1009851dc` | 1,532 | C++ function | hidden | `MenuGetStateForApp(int, MenuState&)` | — | 1. `int`<br>2. `MenuState&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:571` |
| `0x1009857d8` | 10,664 | C++ function | hidden | `MenuGetState(int, MenuState&)` | — | 1. `int`<br>2. `MenuState&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:571` |
| `0x100988180` | 304 | C++ function | hidden | `DoMenuCommand(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:571` |
| `0x1009882b0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:571` |
| `0x1009882c0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:571` |
| `0x1009882d0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:571` |
| `0x1009882d8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:571` |
| `0x1009882e0` | 56 | C function | file-local | `___cxx_global_array_dtor` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:571` |
| `0x100988318` | 1,792 | static initializer | file-local | `__GLOBAL__sub_I_EMenuCommands.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:571` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1d8e8` | 36 | cold clone | file-local | `MenuGetStateForApp(int, MenuState&) (.cold.1)`<br>part of `0x1009851dc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009851dc; range-inference:571` |
| `0x100b1d90c` | 36 | cold clone | file-local | `MenuGetStateForApp(int, MenuState&) (.cold.2)`<br>part of `0x1009851dc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009851dc; range-inference:571` |
| `0x100b1d930` | 36 | cold clone | file-local | `MenuGetStateForApp(int, MenuState&) (.cold.3)`<br>part of `0x1009851dc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009851dc; range-inference:571` |
| `0x100b1d954` | 36 | cold clone | file-local | `MenuGetState(int, MenuState&) (.cold.1)`<br>part of `0x1009857d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009857d8; range-inference:571` |
| `0x100b1d978` | 36 | cold clone | file-local | `MenuGetState(int, MenuState&) (.cold.2)`<br>part of `0x1009857d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009857d8; range-inference:571` |
| `0x100b1d99c` | 36 | cold clone | file-local | `MenuGetState(int, MenuState&) (.cold.3)`<br>part of `0x1009857d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009857d8; range-inference:571` |
| `0x100b1d9c0` | 36 | cold clone | file-local | `MenuGetState(int, MenuState&) (.cold.4)`<br>part of `0x1009857d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009857d8; range-inference:571` |
| `0x100b1d9e4` | 36 | cold clone | file-local | `MenuGetState(int, MenuState&) (.cold.5)`<br>part of `0x1009857d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009857d8; range-inference:571` |
| `0x100b1da08` | 36 | cold clone | file-local | `MenuGetState(int, MenuState&) (.cold.6)`<br>part of `0x1009857d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009857d8; range-inference:571` |
| `0x100b1da2c` | 36 | cold clone | file-local | `MenuGetState(int, MenuState&) (.cold.7)`<br>part of `0x1009857d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009857d8; range-inference:571` |
| `0x100b1da50` | 36 | cold clone | file-local | `MenuGetState(int, MenuState&) (.cold.8)`<br>part of `0x1009857d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009857d8; range-inference:571` |
| `0x100b1da74` | 36 | cold clone | file-local | `MenuGetState(int, MenuState&) (.cold.9)`<br>part of `0x1009857d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009857d8; range-inference:571` |
| `0x100b1da98` | 36 | cold clone | file-local | `MenuGetState(int, MenuState&) (.cold.10)`<br>part of `0x1009857d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009857d8; range-inference:571` |
| `0x100b1dabc` | 36 | cold clone | file-local | `MenuGetState(int, MenuState&) (.cold.11)`<br>part of `0x1009857d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009857d8; range-inference:571` |
| `0x100b1dae0` | 36 | cold clone | file-local | `MenuGetState(int, MenuState&) (.cold.12)`<br>part of `0x1009857d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009857d8; range-inference:571` |
| `0x100b1db04` | 36 | cold clone | file-local | `MenuGetState(int, MenuState&) (.cold.13)`<br>part of `0x1009857d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009857d8; range-inference:571` |
| `0x100b1db28` | 36 | cold clone | file-local | `MenuGetState(int, MenuState&) (.cold.14)`<br>part of `0x1009857d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009857d8; range-inference:571` |
| `0x100b1db4c` | 36 | cold clone | file-local | `MenuGetState(int, MenuState&) (.cold.15)`<br>part of `0x1009857d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009857d8; range-inference:571` |
| `0x100b1db70` | 36 | cold clone | file-local | `MenuGetState(int, MenuState&) (.cold.16)`<br>part of `0x1009857d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009857d8; range-inference:571` |
| `0x100b1db94` | 36 | cold clone | file-local | `MenuGetState(int, MenuState&) (.cold.17)`<br>part of `0x1009857d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009857d8; range-inference:571` |
| `0x100b1dbb8` | 36 | cold clone | file-local | `MenuGetState(int, MenuState&) (.cold.18)`<br>part of `0x1009857d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009857d8; range-inference:571` |
| `0x100b1dbdc` | 36 | cold clone | file-local | `MenuGetState(int, MenuState&) (.cold.19)`<br>part of `0x1009857d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009857d8; range-inference:571` |
| `0x100b1dc00` | 36 | cold clone | file-local | `MenuGetState(int, MenuState&) (.cold.20)`<br>part of `0x1009857d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009857d8; range-inference:571` |
| `0x100b1dc24` | 36 | cold clone | file-local | `MenuGetState(int, MenuState&) (.cold.21)`<br>part of `0x1009857d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009857d8; range-inference:571` |
| `0x100b1dc48` | 36 | cold clone | file-local | `MenuGetState(int, MenuState&) (.cold.22)`<br>part of `0x1009857d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009857d8; range-inference:571` |
| `0x100b1dc6c` | 36 | cold clone | file-local | `MenuGetState(int, MenuState&) (.cold.23)`<br>part of `0x1009857d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009857d8; range-inference:571` |
| `0x100b1dc90` | 36 | cold clone | file-local | `MenuGetState(int, MenuState&) (.cold.24)`<br>part of `0x1009857d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009857d8; range-inference:571` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b99860` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMenuCommands.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99870` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMenuCommands.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99880` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMenuCommands.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99890` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMenuCommands.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b998a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMenuCommands.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b998b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMenuCommands.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b998c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMenuCommands.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b998d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMenuCommands.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b998e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMenuCommands.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b998f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMenuCommands.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99900` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMenuCommands.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99910` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMenuCommands.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99920` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMenuCommands.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99930` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMenuCommands.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99940` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMenuCommands.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99950` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMenuCommands.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99960` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMenuCommands.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99970` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMenuCommands.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99980` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMenuCommands.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b99990` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMenuCommands.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b999a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMenuCommands.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b999b0` | ≤ 688 | `__DATA,__bss` | file-local static | file-local | `_presets` | used only by code in this file | 2 functions (`___cxx_global_array_dtor`, `__GLOBAL__sub_I_EMenuCommands.cpp`) | zero-filled |
| `0x102b99c60` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMenuCommands.cpp`) | zero-filled |
