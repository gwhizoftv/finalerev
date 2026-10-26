# NEWFILE.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 392 of 635 · previous: [MergerMainDialog.cpp](391-MergerMainDialog.cpp.md) · next: [TXSCRLLR.CPP](393-TXSCRLLR.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1006aafc4` |
| End (exclusive) | `0x1006abee0` |
| Bytes | 3,868 |
| Functions | 6 (6 names) |
| Static initializer | `__GLOBAL__sub_I_NEWFILE.CPP` at `0x1006abc90`, 592 bytes |
| Types | static initializer 1, C++ function 1, C function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 14 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 1, file-local 5 |
| Main owners | (unqualified) 6 |
| Cold parts at the end of the code | 8 (288 bytes) |
| Signatures | parameter types for 2, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 22 objects: file-local static 22 |
| Data bytes | 0 exact, plus at most 360 more |
| Exception tables | 1 (312 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1006aafc4` | 3,228 | C++ function | hidden | `InitNewFinaleDocument()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:392` |
| `0x1006abc60` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:392` |
| `0x1006abc70` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:392` |
| `0x1006abc80` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:392` |
| `0x1006abc88` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:392` |
| `0x1006abc90` | 592 | static initializer | file-local | `__GLOBAL__sub_I_NEWFILE.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:392` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b16c30` | 36 | cold clone | file-local | `InitNewFinaleDocument() (.cold.1)`<br>part of `0x1006aafc4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006aafc4; range-inference:392` |
| `0x100b16c54` | 36 | cold clone | file-local | `InitNewFinaleDocument() (.cold.2)`<br>part of `0x1006aafc4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006aafc4; range-inference:392` |
| `0x100b16c78` | 36 | cold clone | file-local | `InitNewFinaleDocument() (.cold.3)`<br>part of `0x1006aafc4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006aafc4; range-inference:392` |
| `0x100b16c9c` | 36 | cold clone | file-local | `InitNewFinaleDocument() (.cold.4)`<br>part of `0x1006aafc4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006aafc4; range-inference:392` |
| `0x100b16cc0` | 36 | cold clone | file-local | `InitNewFinaleDocument() (.cold.5)`<br>part of `0x1006aafc4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006aafc4; range-inference:392` |
| `0x100b16ce4` | 36 | cold clone | file-local | `InitNewFinaleDocument() (.cold.6)`<br>part of `0x1006aafc4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006aafc4; range-inference:392` |
| `0x100b16d08` | 36 | cold clone | file-local | `InitNewFinaleDocument() (.cold.7)`<br>part of `0x1006aafc4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006aafc4; range-inference:392` |
| `0x100b16d2c` | 36 | cold clone | file-local | `InitNewFinaleDocument() (.cold.8)`<br>part of `0x1006aafc4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006aafc4; range-inference:392` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b7e7e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEWFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e7f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEWFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e800` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEWFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e810` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEWFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e820` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEWFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e830` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEWFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e840` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEWFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e850` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEWFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e860` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEWFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e870` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEWFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e880` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEWFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e890` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEWFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e8a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEWFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e8b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEWFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e8c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEWFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e8d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEWFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e8e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEWFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e8f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEWFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e900` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEWFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e910` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEWFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7e920` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEWFILE.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b7e930` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NEWFILE.CPP`) | zero-filled |
