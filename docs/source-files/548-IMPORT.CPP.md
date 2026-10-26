# IMPORT.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 548 of 635 · previous: [pagespec.cpp](547-pagespec.cpp.md) · next: [STBOXES.CPP](549-STBOXES.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1008fc760` |
| End (exclusive) | `0x1008fd9e8` |
| Bytes | 4,744 |
| Functions | 21 (21 names) |
| Static initializer | `__GLOBAL__sub_I_IMPORT.CPP` at `0x1008fd794`, 596 bytes |
| Types | static initializer 1, C++ function 9, C function 10, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 39 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 9, file-local 12 |
| Main owners | (unqualified) 20, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 18 (900 bytes) |
| Signatures | parameter types for 11, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 22 objects: file-local static 22 |
| Data bytes | 0 exact, plus at most 360 more |
| Exception tables | 8 (332 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1008fc760` | 56 | C++ function | hidden | `DoImportDocument(ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:548` |
| `0x1008fc798` | 1,236 | C++ function | hidden | `DoImportMusicXMLPlugin(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:548` |
| `0x1008fcc6c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008fcd08` | 372 | C++ function | hidden | `DoImportFolderMusicXMLPlugin()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:548` |
| `0x1008fce7c` | 372 | C++ function | hidden | `DoExportMusicXMLPlugin()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:548` |
| `0x1008fcff0` | 372 | C++ function | hidden | `DoExportLinkedPartsMusicXMLPlugin()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:548` |
| `0x1008fd164` | 372 | C++ function | hidden | `DoExportFolderMusicXMLPlugin()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:548` |
| `0x1008fd2d8` | 364 | C++ function | hidden | `DoPreferencesMusicXMLPlugin()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:548` |
| `0x1008fd444` | 364 | C++ function | hidden | `DoConvertSmartMusicFileMusicXMLPlugin()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:548` |
| `0x1008fd5b0` | 364 | C++ function | hidden | `DoConvertSmartMusicFolderMusicXMLPlugin()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:548` |
| `0x1008fd71c` | 24 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:548` |
| `0x1008fd734` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:548` |
| `0x1008fd744` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:548` |
| `0x1008fd750` | 16 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:548` |
| `0x1008fd760` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:548` |
| `0x1008fd768` | 8 | C function | file-local | `_OUTLINED_FUNCTION_5` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:548` |
| `0x1008fd770` | 8 | C function | file-local | `_OUTLINED_FUNCTION_6` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:548` |
| `0x1008fd778` | 8 | C function | file-local | `_OUTLINED_FUNCTION_7` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:548` |
| `0x1008fd780` | 8 | C function | file-local | `_OUTLINED_FUNCTION_8` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:548` |
| `0x1008fd788` | 12 | C function | file-local | `_OUTLINED_FUNCTION_9` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:548` |
| `0x1008fd794` | 596 | static initializer | file-local | `__GLOBAL__sub_I_IMPORT.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:548` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1c578` | 64 | cold clone | file-local | `DoImportMusicXMLPlugin(void*) (.cold.1)`<br>part of `0x1008fc798` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fc798; range-inference:548` |
| `0x100b1c5b8` | 36 | cold clone | file-local | `DoImportMusicXMLPlugin(void*) (.cold.2)`<br>part of `0x1008fc798` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fc798; range-inference:548` |
| `0x100b1c5dc` | 64 | cold clone | file-local | `DoImportMusicXMLPlugin(void*) (.cold.3)`<br>part of `0x1008fc798` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fc798; range-inference:548` |
| `0x100b1c61c` | 36 | cold clone | file-local | `DoImportMusicXMLPlugin(void*) (.cold.4)`<br>part of `0x1008fc798` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fc798; range-inference:548` |
| `0x100b1c640` | 64 | cold clone | file-local | `DoImportFolderMusicXMLPlugin() (.cold.1)`<br>part of `0x1008fcd08` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fcd08; range-inference:548` |
| `0x100b1c680` | 36 | cold clone | file-local | `DoImportFolderMusicXMLPlugin() (.cold.2)`<br>part of `0x1008fcd08` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fcd08; range-inference:548` |
| `0x100b1c6a4` | 64 | cold clone | file-local | `DoExportMusicXMLPlugin() (.cold.1)`<br>part of `0x1008fce7c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fce7c; range-inference:548` |
| `0x100b1c6e4` | 36 | cold clone | file-local | `DoExportMusicXMLPlugin() (.cold.2)`<br>part of `0x1008fce7c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fce7c; range-inference:548` |
| `0x100b1c708` | 64 | cold clone | file-local | `DoExportLinkedPartsMusicXMLPlugin() (.cold.1)`<br>part of `0x1008fcff0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fcff0; range-inference:548` |
| `0x100b1c748` | 36 | cold clone | file-local | `DoExportLinkedPartsMusicXMLPlugin() (.cold.2)`<br>part of `0x1008fcff0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fcff0; range-inference:548` |
| `0x100b1c76c` | 64 | cold clone | file-local | `DoExportFolderMusicXMLPlugin() (.cold.1)`<br>part of `0x1008fd164` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fd164; range-inference:548` |
| `0x100b1c7ac` | 36 | cold clone | file-local | `DoExportFolderMusicXMLPlugin() (.cold.2)`<br>part of `0x1008fd164` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fd164; range-inference:548` |
| `0x100b1c7d0` | 64 | cold clone | file-local | `DoPreferencesMusicXMLPlugin() (.cold.1)`<br>part of `0x1008fd2d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fd2d8; range-inference:548` |
| `0x100b1c810` | 36 | cold clone | file-local | `DoPreferencesMusicXMLPlugin() (.cold.2)`<br>part of `0x1008fd2d8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fd2d8; range-inference:548` |
| `0x100b1c834` | 64 | cold clone | file-local | `DoConvertSmartMusicFileMusicXMLPlugin() (.cold.1)`<br>part of `0x1008fd444` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fd444; range-inference:548` |
| `0x100b1c874` | 36 | cold clone | file-local | `DoConvertSmartMusicFileMusicXMLPlugin() (.cold.2)`<br>part of `0x1008fd444` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fd444; range-inference:548` |
| `0x100b1c898` | 64 | cold clone | file-local | `DoConvertSmartMusicFolderMusicXMLPlugin() (.cold.1)`<br>part of `0x1008fd5b0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fd5b0; range-inference:548` |
| `0x100b1c8d8` | 36 | cold clone | file-local | `DoConvertSmartMusicFolderMusicXMLPlugin() (.cold.2)`<br>part of `0x1008fd5b0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008fd5b0; range-inference:548` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b979b0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_IMPORT.CPP`) | zero-filled |
| `0x102b979c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_IMPORT.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b979d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_IMPORT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b979e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_IMPORT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b979f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_IMPORT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97a08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_IMPORT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97a18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_IMPORT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97a28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_IMPORT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97a38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_IMPORT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97a48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_IMPORT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97a58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_IMPORT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97a68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_IMPORT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97a78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_IMPORT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97a88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_IMPORT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97a98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_IMPORT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97aa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_IMPORT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97ab8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_IMPORT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97ac8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_IMPORT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97ad8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_IMPORT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97ae8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_IMPORT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97af8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_IMPORT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b97b08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_IMPORT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
