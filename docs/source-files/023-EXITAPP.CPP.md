# EXITAPP.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 23 of 635 · previous: [UMUSICGLOBALS.CPP](022-UMUSICGLOBALS.CPP.md) · next: [MDSYS.CPP](024-MDSYS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100058bac` |
| End (exclusive) | `0x100059750` |
| Bytes | 2,980 |
| Functions | 5 (5 names) |
| Static initializer | `__GLOBAL__sub_I_EXITAPP.CPP` at `0x100058f10`, 2,112 bytes |
| Types | static initializer 1, C++ function 2, C function 1, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 7 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 2, file-local 3 |
| Main owners | (unqualified) 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 2 (104 bytes) |
| Signatures | parameter types for 4, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 61 objects: file-local static 60, qualified variable 1 |
| Data bytes | 0 exact, plus at most 1,248 more |
| Exception tables | 2 (40 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100058bac` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100058c48` | 476 | C++ function | hidden | `ExitApp()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:23` |
| `0x100058e24` | 220 | C++ function | hidden | `SaveCopyProtData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:23` |
| `0x100058f00` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:23` |
| `0x100058f10` | 2,112 | static initializer | file-local | `__GLOBAL__sub_I_EXITAPP.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:23` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b070f8` | 52 | cold clone | file-local | `ExitApp() (.cold.1)`<br>part of `0x100058c48` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100058c48; range-inference:23` |
| `0x100b0712c` | 52 | cold clone | file-local | `SaveCopyProtData() (.cold.1)`<br>part of `0x100058e24` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100058e24; range-inference:23` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10295d508` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d518` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d528` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d538` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d548` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d558` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d568` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d578` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d588` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d598` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d5a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d5b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d5c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d5d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d5e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d5f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d608` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d618` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d628` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d638` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295d648` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DefWinBackgroundColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`): write 8 at +0x0 | zero-filled |
| `0x10295d650` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DefPaperBackgroundColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`): write 8 at +0x0 | zero-filled |
| `0x10295d658` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d670` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x10295d680` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `FinaleTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d698` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MappingsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d6b0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `HeaderTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d6c8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `OptionsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d6e0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `OthersTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d6f8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `DetailsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d710` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `EntriesTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d728` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `TextsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d740` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ContainerTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d758` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RootfilesTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d770` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RootfileTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d788` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MediaTypeAttribute` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d7a0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MediaTypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d7b8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `FullPathAttribute` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d7d0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MidiMediaTypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d7e8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmartMusicAudioMediaTypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d800` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `VersionAttribute` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d818` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MetaInfFolderName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d830` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `GraphicsFolderName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d848` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `PresetsFolderName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d860` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ZipCryptFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d878` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MidiFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d890` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmartMusicAudioFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d8a8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `NotationMetadataFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d8c0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MimetypeFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d8d8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlDeclText` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d8f0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmpMetadataFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d908` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ZipFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d920` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d938` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RawSMAudioFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d950` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d968` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceContainerValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d980` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceDataValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d998` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceNotationMetadataValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d9b0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `PresetExt` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d9c8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MimetypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
| `0x10295d9e0` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXITAPP.CPP`) | zero-filled |
