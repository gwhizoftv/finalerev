# CURSORHANDLER.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 39 of 635 · previous: [CMSYS.cpp](038-CMSYS.cpp.md) · next: [MACFILE.CPP](040-MACFILE.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1000b6bd4` |
| End (exclusive) | `0x1000b7740` |
| Bytes | 2,924 |
| Functions | 16 (16 names) |
| Static initializer | `__GLOBAL__sub_I_CURSORHANDLER.CPP` at `0x1000b74f0`, 592 bytes |
| Types | static initializer 1, C++ function 4, Objective-C method 10, block 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 16 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 4, file-local 12 |
| Main owners | `FCRunPutFilePanel` 10, (unqualified) 6 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 15, return types for 11; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCRunPutFilePanel`](objective-c-classes.md#class-FCRunPutFilePanel) |
| Data placed here | 23 objects: block data 1, file-local static 22 |
| Data bytes | 0 exact, plus at most 408 more |
| Exception tables | 2 (40 bytes) |
| Objective-C metadata | `FCRunPutFilePanel` 6 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1000b6bd4` | 304 | C++ function | hidden | `FCDoGenericPutFileDialog(ENIGMAFILE&, FCFileDialogTypeInfoObject*, ENIGMAFILE const*, EFOLDER, FinUString const*)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `FCFileDialogTypeInfoObject*`<br>3. `ENIGMAFILE const*` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>4. `EFOLDER`<br>5. `FinUString const*` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:39` |
| `0x1000b6d04` | 248 | C++ function | hidden | `PrepareNSSavePanel(NSSavePanel*, ENIGMAFILE&, FCFileDialogTypeInfoObject*, ENIGMAFILE const*, EFOLDER, FinUString const*)` | — | 1. `NSSavePanel*`<br>2. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>3. `FCFileDialogTypeInfoObject*`<br>4. `ENIGMAFILE const*` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>5. `EFOLDER`<br>6. `FinUString const*` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:39` |
| `0x1000b6dfc` | 80 | Objective-C method | file-local | `-[FCRunPutFilePanel dealloc]` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:39` |
| `0x1000b6e4c` | 420 | Objective-C method | file-local | `-[FCRunPutFilePanel prepareForRunningPanel:fileTypes:defaultLoc:prompt:useThisPanelInstead:]` | `void` | prepareForRunningPanel: `struct ENIGMAFILE *` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>fileTypes: `id`<br>defaultLoc: `id`<br>prompt: `const struct FinUString *` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>useThisPanelInstead: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:39` |
| `0x1000b6ff0` | 12 | Objective-C method | file-local | `-[FCRunPutFilePanel nibName]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:39` |
| `0x1000b6ffc` | 212 | Objective-C method | file-local | `-[FCRunPutFilePanel run:fileTypes:]` | `bool` | run: `struct ENIGMAFILE *` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>fileTypes: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:39` |
| `0x1000b70d0` | 184 | Objective-C method | file-local | `-[FCRunPutFilePanel onFileTypePopupChosen:]` | `void` | onFileTypePopupChosen: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:39` |
| `0x1000b7188` | 512 | Objective-C method | file-local | `-[FCRunPutFilePanel buildExtensionsAndPopup:]` | `void` | buildExtensionsAndPopup: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:39` |
| `0x1000b7388` | 200 | block | file-local | `___45-[FCRunPutFilePanel buildExtensionsAndPopup:]_block_invoke` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:39` |
| `0x1000b7450` | 16 | Objective-C method | file-local | `-[FCRunPutFilePanel savePanel]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:39` |
| `0x1000b7460` | 12 | Objective-C method | file-local | `-[FCRunPutFilePanel setSavePanel:]` | `void` | setSavePanel: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:39` |
| `0x1000b746c` | 16 | Objective-C method | file-local | `-[FCRunPutFilePanel fileTypePopup]` | `id` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:39` |
| `0x1000b747c` | 16 | Objective-C method | file-local | `-[FCRunPutFilePanel setFileTypePopup:]` | `void` | setFileTypePopup: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:39` |
| `0x1000b748c` | 40 | C++ function | hidden | `EnterApp()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:39` |
| `0x1000b74b4` | 60 | C++ function | hidden | `AdjustCursor(EHPOINT const*)` | — | 1. `EHPOINT const*` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:39` |
| `0x1000b74f0` | 592 | static initializer | file-local | `__GLOBAL__sub_I_CURSORHANDLER.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:39` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028d0ad0` | ≤ 48 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_48_e8_32o_e25_v32?0"NSString"8Q16^B24l` | used by code in this file only | 1 function (`-[FCRunPutFilePanel buildExtensionsAndPopup:]`) | 3 pointers: +0x10 function `___copy_helper_block_e8_32o`; +0x18 function `___destroy_helper_block_e8_32o`; +0x20 string `v32@?0@"NSString"8Q16^B24` |
| `0x1029607a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CURSORHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029607b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CURSORHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029607c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CURSORHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029607d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CURSORHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029607e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CURSORHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029607f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CURSORHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960808` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CURSORHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960818` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CURSORHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960828` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CURSORHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960838` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CURSORHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960848` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CURSORHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960858` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CURSORHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960868` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CURSORHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960878` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CURSORHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960888` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CURSORHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102960898` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CURSORHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029608a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CURSORHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029608b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CURSORHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029608c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CURSORHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029608d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CURSORHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029608e8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CURSORHANDLER.CPP`) | zero-filled |
| `0x102960900` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CURSORHANDLER.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
