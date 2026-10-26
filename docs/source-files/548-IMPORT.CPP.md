# IMPORT.CPP

[Index](../SOURCE-FILES.md) · range 548 of 635 · previous: [pagespec.cpp](547-pagespec.cpp.md) · next: [STBOXES.CPP](549-STBOXES.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1008fc760` |
| End (exclusive) | `0x1008fd9e8` |
| Bytes | 4,744 |
| Functions | 21 (21 names) |
| Static initializer | `__GLOBAL__sub_I_IMPORT.CPP` at `0x1008fd794`, 596 bytes |
| Types | static initializer 1, C++ function 9, C function 10, library 1 |
| Linkage | hidden 9, file-local 12 |
| Main owners | (unqualified) 20, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 18 (900 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1008fc760` | 56 | C++ function | hidden | `DoImportDocument(ENIGMAFILE&)` |
| `0x1008fc798` | 1,236 | C++ function | hidden | `DoImportMusicXMLPlugin(void*)` |
| `0x1008fcc6c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1008fcd08` | 372 | C++ function | hidden | `DoImportFolderMusicXMLPlugin()` |
| `0x1008fce7c` | 372 | C++ function | hidden | `DoExportMusicXMLPlugin()` |
| `0x1008fcff0` | 372 | C++ function | hidden | `DoExportLinkedPartsMusicXMLPlugin()` |
| `0x1008fd164` | 372 | C++ function | hidden | `DoExportFolderMusicXMLPlugin()` |
| `0x1008fd2d8` | 364 | C++ function | hidden | `DoPreferencesMusicXMLPlugin()` |
| `0x1008fd444` | 364 | C++ function | hidden | `DoConvertSmartMusicFileMusicXMLPlugin()` |
| `0x1008fd5b0` | 364 | C++ function | hidden | `DoConvertSmartMusicFolderMusicXMLPlugin()` |
| `0x1008fd71c` | 24 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1008fd734` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1008fd744` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1008fd750` | 16 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1008fd760` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` |
| `0x1008fd768` | 8 | C function | file-local | `_OUTLINED_FUNCTION_5` |
| `0x1008fd770` | 8 | C function | file-local | `_OUTLINED_FUNCTION_6` |
| `0x1008fd778` | 8 | C function | file-local | `_OUTLINED_FUNCTION_7` |
| `0x1008fd780` | 8 | C function | file-local | `_OUTLINED_FUNCTION_8` |
| `0x1008fd788` | 12 | C function | file-local | `_OUTLINED_FUNCTION_9` |
| `0x1008fd794` | 596 | static initializer | file-local | `__GLOBAL__sub_I_IMPORT.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1c578` | 64 | cold clone | file-local | `DoImportMusicXMLPlugin(void*) (.cold.1)`<br>part of `0x1008fc798` |
| `0x100b1c5b8` | 36 | cold clone | file-local | `DoImportMusicXMLPlugin(void*) (.cold.2)`<br>part of `0x1008fc798` |
| `0x100b1c5dc` | 64 | cold clone | file-local | `DoImportMusicXMLPlugin(void*) (.cold.3)`<br>part of `0x1008fc798` |
| `0x100b1c61c` | 36 | cold clone | file-local | `DoImportMusicXMLPlugin(void*) (.cold.4)`<br>part of `0x1008fc798` |
| `0x100b1c640` | 64 | cold clone | file-local | `DoImportFolderMusicXMLPlugin() (.cold.1)`<br>part of `0x1008fcd08` |
| `0x100b1c680` | 36 | cold clone | file-local | `DoImportFolderMusicXMLPlugin() (.cold.2)`<br>part of `0x1008fcd08` |
| `0x100b1c6a4` | 64 | cold clone | file-local | `DoExportMusicXMLPlugin() (.cold.1)`<br>part of `0x1008fce7c` |
| `0x100b1c6e4` | 36 | cold clone | file-local | `DoExportMusicXMLPlugin() (.cold.2)`<br>part of `0x1008fce7c` |
| `0x100b1c708` | 64 | cold clone | file-local | `DoExportLinkedPartsMusicXMLPlugin() (.cold.1)`<br>part of `0x1008fcff0` |
| `0x100b1c748` | 36 | cold clone | file-local | `DoExportLinkedPartsMusicXMLPlugin() (.cold.2)`<br>part of `0x1008fcff0` |
| `0x100b1c76c` | 64 | cold clone | file-local | `DoExportFolderMusicXMLPlugin() (.cold.1)`<br>part of `0x1008fd164` |
| `0x100b1c7ac` | 36 | cold clone | file-local | `DoExportFolderMusicXMLPlugin() (.cold.2)`<br>part of `0x1008fd164` |
| `0x100b1c7d0` | 64 | cold clone | file-local | `DoPreferencesMusicXMLPlugin() (.cold.1)`<br>part of `0x1008fd2d8` |
| `0x100b1c810` | 36 | cold clone | file-local | `DoPreferencesMusicXMLPlugin() (.cold.2)`<br>part of `0x1008fd2d8` |
| `0x100b1c834` | 64 | cold clone | file-local | `DoConvertSmartMusicFileMusicXMLPlugin() (.cold.1)`<br>part of `0x1008fd444` |
| `0x100b1c874` | 36 | cold clone | file-local | `DoConvertSmartMusicFileMusicXMLPlugin() (.cold.2)`<br>part of `0x1008fd444` |
| `0x100b1c898` | 64 | cold clone | file-local | `DoConvertSmartMusicFolderMusicXMLPlugin() (.cold.1)`<br>part of `0x1008fd5b0` |
| `0x100b1c8d8` | 36 | cold clone | file-local | `DoConvertSmartMusicFolderMusicXMLPlugin() (.cold.2)`<br>part of `0x1008fd5b0` |
