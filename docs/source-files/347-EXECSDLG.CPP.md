# EXECSDLG.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 347 of 635 · previous: [TupletMarkup.cpp](346-TupletMarkup.cpp.md) · next: [MiscOptions.cpp](348-MiscOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10060943c` |
| End (exclusive) | `0x100609d70` |
| Bytes | 2,356 |
| Functions | 3 (3 names) |
| Static initializer | `__GLOBAL__sub_I_EXECSDLG.CPP` at `0x100609b20`, 592 bytes |
| Types | static initializer 1, namespace function 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 3 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 1, file-local 2 |
| Main owners | `edlg` 2, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 3, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 22 objects: file-local static 22 |
| Data bytes | 0 exact, plus at most 360 more |
| Exception tables | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10060943c` | 128 | namespace function | hidden | `edlg::ExecutableShapeDesignerDialog(EWND, short, EXECSHAPE&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `EXECSHAPE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:347` |
| `0x1006094bc` | 1,636 | namespace function | file-local | `edlg::ExecutableShapeDesignerBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:347` |
| `0x100609b20` | 592 | static initializer | file-local | `__GLOBAL__sub_I_EXECSDLG.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:347` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b7a1f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXECSDLG.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b7a208` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXECSDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a218` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXECSDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a228` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXECSDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a238` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXECSDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a248` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXECSDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a258` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXECSDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a268` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXECSDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a278` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXECSDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a288` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXECSDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a298` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXECSDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a2a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXECSDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a2b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXECSDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a2c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXECSDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a2d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXECSDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a2e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXECSDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a2f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXECSDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a308` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXECSDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a318` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXECSDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a328` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXECSDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a338` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXECSDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7a348` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXECSDLG.CPP`) | zero-filled |
