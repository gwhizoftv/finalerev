# FloatWindowHandler.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 47 of 635 · previous: [ENIGMAMIDI.CPP](046-ENIGMAMIDI.CPP.md) · next: [FinaleAppDelegate.mm](048-FinaleAppDelegate.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x1000d38f8` |
| End (exclusive) | `0x1000d3d28` |
| Bytes | 1,072 |
| Functions | 4 (4 names) |
| Static initializer | `__GLOBAL__sub_I_FloatWindowHandler.cpp` at `0x1000d3ad8`, 592 bytes |
| Types | static initializer 1, method 1, C++ function 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 4 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 3, file-local 1 |
| Main owners | (unqualified) 3, `ETFFILE` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 4, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 22 objects: file-local static 22 |
| Data bytes | 0 exact, plus at most 360 more |
| Exception tables | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1000d38f8` | 188 | method | hidden | `ETFFILE::WriteETFString(char const*, int, bool)` | — | 1. `char const*`<br>2. `int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:47` |
| `0x1000d39b4` | 184 | C++ function | hidden | `IsFloatingWindow(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:47` |
| `0x1000d3a6c` | 108 | C++ function | hidden | `GetFloatWindowVisState(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:47` |
| `0x1000d3ad8` | 592 | static initializer | file-local | `__GLOBAL__sub_I_FloatWindowHandler.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:47` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1029613b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FloatWindowHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029613c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FloatWindowHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029613d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FloatWindowHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029613e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FloatWindowHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029613f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FloatWindowHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961408` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FloatWindowHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961418` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FloatWindowHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961428` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FloatWindowHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961438` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FloatWindowHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961448` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FloatWindowHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961458` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FloatWindowHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961468` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FloatWindowHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961478` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FloatWindowHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961488` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FloatWindowHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102961498` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FloatWindowHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029614a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FloatWindowHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029614b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FloatWindowHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029614c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FloatWindowHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029614d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FloatWindowHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029614e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FloatWindowHandler.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029614f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FloatWindowHandler.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102961508` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FloatWindowHandler.cpp`) | zero-filled |
