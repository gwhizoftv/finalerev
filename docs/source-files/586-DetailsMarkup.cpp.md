# DetailsMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 586 of 635 · previous: [ScoreManagerDlgMac.mm](585-ScoreManagerDlgMac.mm.md) · next: [AudioFileSchema.cpp](587-AudioFileSchema.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1009d5a78` |
| End (exclusive) | `0x1009d7410` |
| Bytes | 6,552 |
| Functions | 7 (7 names) |
| Static initializer | `__GLOBAL__sub_I_DetailsMarkup.cpp` at `0x1009d6bfc`, 2,068 bytes |
| Types | static initializer 1, constructor 2, method 2, C++ function 1, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 7 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 5, file-local 2 |
| Main owners | `DetailsMarkupWriter` 4, (unqualified) 2, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 7, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 59 objects: file-local static 58, qualified variable 1 |
| Data bytes | 0 exact, plus at most 1,233 more |
| Exception tables | 2 (44 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1009d5a78` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009d5b14` | 3,812 | constructor | hidden | `DetailsMarkupWriter::DetailsMarkupWriter()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:586` |
| `0x1009d69f8` | 4 | constructor | hidden | `DetailsMarkupWriter::DetailsMarkupWriter()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:586` |
| `0x1009d69fc` | 184 | method | hidden | `DetailsMarkupWriter::WriteDetails(std::__1::basic_ofstream<char, std::__1::char_traits<char>>&)` | — | 1. `std::__1::basic_ofstream<char, std::__1::char_traits<char>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:586` |
| `0x1009d6ab4` | 224 | method | hidden | `DetailsMarkupWriter::StreamTag(short, std::__1::basic_ofstream<char, std::__1::char_traits<char>>&)` | — | 1. `short`<br>2. `std::__1::basic_ofstream<char, std::__1::char_traits<char>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:586` |
| `0x1009d6b94` | 104 | C++ function | hidden | `IsEntryDetailTag(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:586` |
| `0x1009d6bfc` | 2,068 | static initializer | file-local | `__GLOBAL__sub_I_DetailsMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:586` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102878da9` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 1 function (`DetailsMarkupWriter::DetailsMarkupWriter`) |  |
| `0x102b9a820` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b9a830` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a840` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a850` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a860` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a870` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a880` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a890` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a8a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a8b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a8c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a8d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a8e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a8f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a900` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a910` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a920` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a930` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a940` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a950` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a960` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a970` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `FinaleTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9a988` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MappingsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9a9a0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `HeaderTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9a9b8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `OptionsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9a9d0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `OthersTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9a9e8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `DetailsTagName` | used only by code in this file | 2 functions (`DetailsMarkupWriter::WriteDetails`, `__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9aa00` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `EntriesTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9aa18` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `TextsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9aa30` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ContainerTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9aa48` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RootfilesTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9aa60` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RootfileTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9aa78` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MediaTypeAttribute` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9aa90` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MediaTypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9aaa8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `FullPathAttribute` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9aac0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MidiMediaTypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9aad8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmartMusicAudioMediaTypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9aaf0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `VersionAttribute` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9ab08` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MetaInfFolderName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9ab20` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `GraphicsFolderName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9ab38` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `PresetsFolderName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9ab50` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ZipCryptFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9ab68` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MidiFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9ab80` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmartMusicAudioFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9ab98` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `NotationMetadataFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9abb0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MimetypeFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9abc8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlDeclText` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9abe0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmpMetadataFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9abf8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ZipFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9ac10` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9ac28` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RawSMAudioFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9ac40` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9ac58` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceContainerValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9ac70` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceDataValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9ac88` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceNotationMetadataValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9aca0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `PresetExt` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9acb8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MimetypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
| `0x102b9acd0` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DetailsMarkup.cpp`) | zero-filled |
