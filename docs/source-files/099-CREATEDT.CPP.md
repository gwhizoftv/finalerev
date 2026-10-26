# CREATEDT.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 99 of 635 · previous: [IGRSMACH.CPP](098-IGRSMACH.CPP.md) · next: [FETCHTCD.CPP](100-FETCHTCD.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1001c3134` |
| End (exclusive) | `0x1001c3a14` |
| Bytes | 2,272 |
| Functions | 2 (2 names) |
| Static initializer | `__GLOBAL__sub_I_CREATEDT.CPP` at `0x1001c37c4`, 592 bytes |
| Types | static initializer 1, method 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 2 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 1, file-local 1 |
| Main owners | `edlg::ExprSelectDialog` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 2, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 22 objects: file-local static 22 |
| Data bytes | 0 exact, plus at most 360 more |
| Exception tables | 1 (156 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1001c3134` | 1,680 | method | hidden | `edlg::ExprSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` | — | 1. `SelectionDialogItem&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:99` |
| `0x1001c37c4` | 592 | static initializer | file-local | `__GLOBAL__sub_I_CREATEDT.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:99` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1029e6440` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATEDT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6450` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATEDT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6460` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATEDT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6470` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATEDT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6480` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATEDT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6490` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATEDT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e64a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATEDT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e64b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATEDT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e64c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATEDT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e64d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATEDT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e64e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATEDT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e64f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATEDT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6500` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATEDT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6510` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATEDT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6520` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATEDT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6530` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATEDT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6540` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATEDT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6550` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATEDT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6560` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATEDT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6570` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATEDT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e6580` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATEDT.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029e6590` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CREATEDT.CPP`) | zero-filled |
