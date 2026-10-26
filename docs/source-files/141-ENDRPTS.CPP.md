# ENDRPTS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 141 of 635 · previous: [DynString.cpp](140-DynString.cpp.md) · next: [ExpPlaybackPage.cpp](142-ExpPlaybackPage.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10026a604` |
| End (exclusive) | `0x10026b06c` |
| Bytes | 2,664 |
| Functions | 8 (8 names) |
| Static initializer | `__GLOBAL__sub_I_ENDRPTS.CPP` at `0x10026ae1c`, 592 bytes |
| Types | static initializer 1, namespace function 3, C function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 11 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 1, file-local 7 |
| Main owners | (unqualified) 5, `edlg` 3 |
| Cold parts at the end of the code | 3 (108 bytes) |
| Signatures | parameter types for 4, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 22 objects: file-local static 22 |
| Data bytes | 0 exact, plus at most 360 more |
| Exception tables | 2 (80 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10026a604` | 128 | namespace function | hidden | `edlg::RepeatEndingDialog(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:141` |
| `0x10026a684` | 968 | namespace function | file-local | `edlg::RepeatEndingBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:141` |
| `0x10026aa4c` | 928 | namespace function | file-local | `edlg::InitRepeatEndingDialog(EDLG, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:141` |
| `0x10026adec` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:141` |
| `0x10026adfc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:141` |
| `0x10026ae0c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:141` |
| `0x10026ae14` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:141` |
| `0x10026ae1c` | 592 | static initializer | file-local | `__GLOBAL__sub_I_ENDRPTS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:141` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0bd84` | 36 | cold clone | file-local | `edlg::RepeatEndingBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x10026a684` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10026a684; range-inference:141` |
| `0x100b0bda8` | 36 | cold clone | file-local | `edlg::RepeatEndingBoxProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x10026a684` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10026a684; range-inference:141` |
| `0x100b0bdcc` | 36 | cold clone | file-local | `edlg::InitRepeatEndingDialog(EDLG, bool) (.cold.1)`<br>part of `0x10026aa4c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10026aa4c; range-inference:141` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1029ea3c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ENDRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea3d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ENDRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea3e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ENDRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea3f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ENDRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea400` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ENDRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea410` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ENDRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea420` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ENDRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea430` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ENDRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea440` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ENDRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea450` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ENDRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea460` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ENDRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea470` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ENDRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea480` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ENDRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea490` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ENDRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea4a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ENDRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea4b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ENDRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea4c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ENDRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea4d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ENDRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea4e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ENDRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea4f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ENDRPTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ea500` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ENDRPTS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029ea510` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ENDRPTS.CPP`) | zero-filled |
