# DOPROGRAMOPTIONS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 7 of 635 · previous: [MCMWindowController.mm](006-MCMWindowController.mm.md) · next: [AudioSetupMacDlg.cpp](008-AudioSetupMacDlg.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10001960c` |
| End (exclusive) | `0x100019e00` |
| Bytes | 2,036 |
| Functions | 6 (6 names) |
| Static initializer | `__GLOBAL__sub_I_DOPROGRAMOPTIONS.CPP` at `0x100019b98`, 616 bytes |
| Types | static initializer 1, namespace function 4, C++ function 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 6 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 4, file-local 2 |
| Main owners | `edlg` 4, (unqualified) 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 6, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 24 objects: file-local static 24 |
| Data bytes | 0 exact, plus at most 392 more |
| Exception tables | 3 (176 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10001960c` | 172 | C++ function | hidden | `DoProgramOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:7` |
| `0x1000196b8` | 620 | namespace function | hidden | `edlg::SetEDLGItemFolder(EDLG, short, EFOLDER)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `EFOLDER` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:7` |
| `0x100019924` | 64 | namespace function | hidden | `edlg::SetEDLGItemFullPath(EDLG, short, FSRef const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `FSRef const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:7` |
| `0x100019964` | 60 | namespace function | hidden | `edlg::SetEDLGItemFullPath(EDLG, short, FSRef const&, HFSUniStr255 const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `FSRef const&`<br>4. `HFSUniStr255 const&` (layout: [HFSUniStr255](record-layouts.md#layout-HFSUniStr255)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:7` |
| `0x1000199a0` | 504 | namespace function | file-local | `edlg::SetEDLGItemFullPath(EDLG, short, FSRef const*, HFSUniStr255 const*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `FSRef const*`<br>4. `HFSUniStr255 const*` (layout: [HFSUniStr255](record-layouts.md#layout-HFSUniStr255)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:7` |
| `0x100019b98` | 616 | static initializer | file-local | `__GLOBAL__sub_I_DOPROGRAMOPTIONS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:7` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10295bf30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOPROGRAMOPTIONS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bf40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOPROGRAMOPTIONS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bf50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOPROGRAMOPTIONS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bf60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOPROGRAMOPTIONS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bf70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOPROGRAMOPTIONS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bf80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOPROGRAMOPTIONS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bf90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOPROGRAMOPTIONS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bfa0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOPROGRAMOPTIONS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bfb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOPROGRAMOPTIONS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bfc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOPROGRAMOPTIONS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bfd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOPROGRAMOPTIONS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bfe0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOPROGRAMOPTIONS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bff0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOPROGRAMOPTIONS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c000` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOPROGRAMOPTIONS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c010` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOPROGRAMOPTIONS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c020` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOPROGRAMOPTIONS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c030` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOPROGRAMOPTIONS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c040` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOPROGRAMOPTIONS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c050` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOPROGRAMOPTIONS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c060` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOPROGRAMOPTIONS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295c070` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DefWinBackgroundColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOPROGRAMOPTIONS.CPP`): write 8 at +0x0 | zero-filled |
| `0x10295c078` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DefPaperBackgroundColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOPROGRAMOPTIONS.CPP`): write 8 at +0x0 | zero-filled |
| `0x10295c080` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOPROGRAMOPTIONS.CPP`) | zero-filled |
| `0x10295c0a0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DOPROGRAMOPTIONS.CPP`) | zero-filled |
