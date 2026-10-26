# OptionsMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 450 of 635 · previous: [DYDMPDLG.CPP](449-DYDMPDLG.CPP.md) · next: [FloatsMarkup.cpp](451-FloatsMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1007764f0` |
| End (exclusive) | `0x100776f50` |
| Bytes | 2,656 |
| Functions | 4 (4 names) |
| Static initializer | `__GLOBAL__sub_I_OptionsMarkup.cpp` at `0x100776734`, 2,076 bytes |
| Types | static initializer 1, method 1, qualified function 1, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 4 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 2, file-local 2 |
| Main owners | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `OptionsMarkupWriter` 1, `OptionsMarkupReader` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 4, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 58 objects: file-local static 58 |
| Data bytes | 0 exact, plus at most 1,224 more |
| Exception tables | 1 (20 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1007764f0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10077658c` | 420 | method | hidden | `OptionsMarkupWriter::WriteOptions(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:450` |
| `0x100776730` | 4 | qualified function | hidden | `OptionsMarkupReader::ClearOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:450` |
| `0x100776734` | 2,076 | static initializer | file-local | `__GLOBAL__sub_I_OptionsMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:450` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b8db08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8db18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8db28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8db38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8db48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8db58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8db68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8db78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8db88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8db98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8dba8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8dbb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8dbc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8dbd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8dbe8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8dbf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8dc08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8dc18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8dc28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8dc38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8dc48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b8dc58` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `FinaleTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8dc70` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MappingsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8dc88` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `HeaderTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8dca0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `OptionsTagName` | used only by code in this file | 2 functions (`OptionsMarkupWriter::WriteOptions`, `__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8dcb8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `OthersTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8dcd0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `DetailsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8dce8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `EntriesTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8dd00` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `TextsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8dd18` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ContainerTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8dd30` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RootfilesTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8dd48` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RootfileTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8dd60` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MediaTypeAttribute` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8dd78` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MediaTypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8dd90` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `FullPathAttribute` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8dda8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MidiMediaTypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8ddc0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmartMusicAudioMediaTypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8ddd8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `VersionAttribute` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8ddf0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MetaInfFolderName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8de08` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `GraphicsFolderName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8de20` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `PresetsFolderName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8de38` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ZipCryptFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8de50` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MidiFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8de68` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmartMusicAudioFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8de80` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `NotationMetadataFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8de98` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MimetypeFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8deb0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlDeclText` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8dec8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmpMetadataFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8dee0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ZipFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8def8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8df10` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RawSMAudioFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8df28` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8df40` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceContainerValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8df58` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceDataValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8df70` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceNotationMetadataValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8df88` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `PresetExt` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8dfa0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MimetypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
| `0x102b8dfb8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_OptionsMarkup.cpp`) | zero-filled |
