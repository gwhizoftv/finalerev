# MarkupFileRead.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 553 of 635 · previous: [AcciAmountMarkup.cpp](552-AcciAmountMarkup.cpp.md) · next: [saveasaudio.cpp](554-saveasaudio.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100917510` |
| End (exclusive) | `0x10091a3d8` |
| Bytes | 11,976 |
| Functions | 47 (47 names) |
| Static initializer | `__GLOBAL__sub_I_MarkupFileRead.cpp` at `0x100919df0`, 1,512 bytes |
| Types | static initializer 1, constructor 2, destructor 10, method 31, library 3 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 48 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 44, file-local 3 |
| Main owners | `MarkupFileReader` 34, `XmlAttribute` 3, `MarkupElement` 2, `MarkupTagMap` 2, `MarkupFileProgressBar` 2 |
| Cold parts at the end of the code | 1 (20 bytes) |
| Signatures | parameter types for 47, return types for 13; see [record layouts](record-layouts.md) |
| Data placed here | 45 objects: file-local static 36, qualified variable 1, typeinfo 3, typeinfo name 1, vtable 4 |
| Data bytes | 195 exact, plus at most 872 more |
| Exception tables | 23 (896 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100917510` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009175ac` | 276 | method | hidden | `MarkupFileReader::ReadCompressedFile(FinUString const&, ENIGMAFILE const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x1009176c0` | 1,124 | method | hidden | `MarkupFileReader::ReadMarkupFromZipArchive(ENIGMAFILE const&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100917b24` | 168 | method | hidden | `MarkupFileReader::ReadUncompressedFile(FinUString const&, ENIGMAFILE&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100917bcc` | 208 | method | hidden | `MarkupFileReader::StartProgressBar(ENIGMAFILE&, bool)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100917c9c` | 280 | method | hidden | `MarkupFileReader::ReadMarkup(ENIGMAFILE const&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100917db4` | 52 | method | hidden | `MarkupFileReader::DeleteInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100917de8` | 48 | method | hidden | `MarkupFileReader::InitializeMarkupImport()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100917e18` | 220 | method | hidden | `MarkupFileReader::ProcessNodes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100917ef4` | 528 | method | hidden | `MarkupFileReader::UnzipMarkup(ENIGMAFILE&, ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100918104` | 488 | method | hidden | `MarkupFileReader::DecryptMarkup(ENIGMAFILE&, ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x1009182ec` | 292 | method | hidden | `MarkupFileReader::ReadScoreData(ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100918410` | 168 | method | hidden | `MarkupFileReader::ReadContainerMarkup(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x1009184b8` | 888 | method | hidden | `MarkupFileReader::ProcessContainerNodes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100918830` | 656 | method | hidden | `MarkupFileReader::PopulateFileVersionInfo(unsigned char const*)` | — | 1. `unsigned char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100918ac0` | 4 | destructor | hidden | `XmlAttribute::~XmlAttribute()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100918ac4` | 168 | method | hidden | `MarkupFileReader::SetupMarkupElement(unsigned char const*, MarkupElement&)` | — | 1. `unsigned char const*`<br>2. `MarkupElement&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100918b6c` | 292 | method | hidden | `MarkupFileReader::ProcessSegmentTagName(unsigned char const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | — | 1. `unsigned char const*`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100918c90` | 244 | method | hidden | `MarkupFileReader::ProcessSegmentTag(unsigned char const*, bool)` | — | 1. `unsigned char const*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100918d84` | 288 | method | hidden | `MarkupFileReader::ProcessNode(MarkupElement&, MarkupElement&)` | — | 1. `MarkupElement&`<br>2. `MarkupElement&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100918ea4` | 88 | method | hidden | `MarkupElement::SetContent(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100918efc` | 336 | method | hidden | `MarkupFileReader::CreateEnigmaDatabaseItem(MarkupElement&, bool)` | — | 1. `MarkupElement&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x10091904c` | 284 | method | hidden | `MarkupFileReader::ProcessNodesForElement(MarkupElement&, bool)` | — | 1. `MarkupElement&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919168` | 236 | method | hidden | `MarkupFileReader::FindScoreFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919254` | 72 | method | hidden | `MarkupFileReader::UnwantedFilesPresent()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x10091929c` | 108 | library | hidden | `std::__1::list<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>>::push_front(ENIGMAFILE const&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100919308` | 92 | method | hidden | `MarkupFileReader::CleanupCreatedTempFiles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919364` | 84 | method | hidden | `MarkupFileReader::CleanupCreatedTempFolders()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x1009193b8` | 304 | method | hidden | `MarkupFileReader::AddEmbeddedGraphics(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x1009194e8` | 400 | method | hidden | `MarkupFileReader::AddPresets(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919678` | 236 | method | hidden | `MarkupFileReader::CreateEmbeddedGraphic(ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919764` | 80 | method | hidden | `MarkupFileReader::GetCurrentFileMajorVersion()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x1009197b4` | 80 | method | hidden | `MarkupFileReader::IsCurrentFileFromFutureVersion()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919804` | 80 | method | hidden | `MarkupFileReader::GetCurrentFileMinorVersion()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919854` | 576 | constructor | hidden | `MarkupFileReader::MarkupFileReader()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919a94` | 68 | destructor | hidden | `MarkupTagMap::~MarkupTagMap()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919ad8` | 4 | destructor | hidden | `MarkupFileReader::~MarkupFileReader()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919adc` | 20 | destructor | hidden | `MarkupFileReader::~MarkupFileReader()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919af0` | 52 | destructor | hidden | `MarkupFileProgressBar::~MarkupFileProgressBar()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919b24` | 52 | destructor | hidden | `MarkupFileProgressBar::~MarkupFileProgressBar()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919b58` | 68 | destructor | hidden | `MarkupTagMap::~MarkupTagMap()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919b9c` | 208 | destructor | hidden | `MarkupFileReader::~MarkupFileReader()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919c6c` | 80 | destructor | hidden | `XmlAttribute::~XmlAttribute()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919cbc` | 20 | destructor | hidden | `XmlAttribute::~XmlAttribute()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919cd0` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100919d50` | 160 | constructor | hidden | `MarkupElement::MarkupElement()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |
| `0x100919df0` | 1,512 | static initializer | file-local | `__GLOBAL__sub_I_MarkupFileRead.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:553` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1cbb4` | 20 | cold clone | file-local | `MarkupElement::MarkupElement() (.cold.1)`<br>part of `0x100919d50` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100919d50; range-inference:553` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102876309` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MarkupFileReader` | most functions of `MarkupFileReader` are here |  | `16MarkupFileReader` |
| `0x1029084c8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MarkupFileReader` | used by code in this file only | 2 functions (`MarkupFileReader::MarkupFileReader`, `MarkupFileReader::~MarkupFileReader`) | 1 group, 2 slots; see Classes |
| `0x1029084e8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MarkupFileReader` | most functions of `MarkupFileReader` are here |  | no base |
| `0x1029084f8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MarkupFileProgressBar` | virtual functions of `MarkupFileProgressBar` are in this file | 6 functions (`MarkupFileWriter::~MarkupFileWriter`, `MarkupFileWriter::MarkupFileWriter`, …) | 1 group, 2 slots; see Classes |
| `0x102908518` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MarkupFileProgressBar` | lies between data placed in this file (other evidence, “most functions of `MarkupFileProgressBar` are here”, pointed to range 186) |  | no base |
| `0x102908528` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MarkupTagMap` | virtual functions of `MarkupTagMap` are in this file | 5 functions (`MarkupTagMap::MarkupTagMap`, `MarkupFileReader::MarkupFileReader`, …) | 1 group, 2 slots; see Classes |
| `0x102908548` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MarkupTagMap` | lies between data placed in this file (other evidence, “most functions of `MarkupTagMap` are here”, pointed to range 326) |  | no base |
| `0x102908558` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for XmlAttribute` | virtual functions of `XmlAttribute` are in this file | 7 functions (`XmlAttribute::XmlAttribute`, `XmlAttribute::XmlAttribute`, …) | 1 group, 2 slots; see Classes |
| `0x102b97e60` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `FinaleTagName` | used only by code in this file | 2 functions (`MarkupFileReader::PopulateFileVersionInfo`, `__GLOBAL__sub_I_MarkupFileRead.cpp`): read 8 at +0x8; read 1 at +0x17 | zero-filled |
| `0x102b97e78` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MappingsTagName` | used only by code in this file | 3 functions (`MarkupFileReader::ProcessSegmentTagName`, `MarkupFileReader::ProcessSegmentTag`, …): read 8 at +0x0; read 8 at +0x8; read 1 at +0x17 | zero-filled |
| `0x102b97e90` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `HeaderTagName` | used only by code in this file | 2 functions (`MarkupFileReader::ProcessSegmentTag`, `__GLOBAL__sub_I_MarkupFileRead.cpp`) | zero-filled |
| `0x102b97ea8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `OptionsTagName` | used only by code in this file | 2 functions (`MarkupFileReader::ProcessSegmentTag`, `__GLOBAL__sub_I_MarkupFileRead.cpp`) | zero-filled |
| `0x102b97ec0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `OthersTagName` | used only by code in this file | 2 functions (`MarkupFileReader::ProcessSegmentTag`, `__GLOBAL__sub_I_MarkupFileRead.cpp`) | zero-filled |
| `0x102b97ed8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `DetailsTagName` | used only by code in this file | 2 functions (`MarkupFileReader::ProcessSegmentTag`, `__GLOBAL__sub_I_MarkupFileRead.cpp`) | zero-filled |
| `0x102b97ef0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `EntriesTagName` | used only by code in this file | 2 functions (`MarkupFileReader::ProcessSegmentTag`, `__GLOBAL__sub_I_MarkupFileRead.cpp`) | zero-filled |
| `0x102b97f08` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `TextsTagName` | used only by code in this file | 2 functions (`MarkupFileReader::ProcessSegmentTag`, `__GLOBAL__sub_I_MarkupFileRead.cpp`) | zero-filled |
| `0x102b97f20` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ContainerTagName` | used only by code in this file | 2 functions (`MarkupFileReader::ProcessContainerNodes`, `__GLOBAL__sub_I_MarkupFileRead.cpp`): read 8 at +0x0; read 1 at +0x17 | zero-filled |
| `0x102b97f38` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RootfilesTagName` | used only by code in this file | 2 functions (`MarkupFileReader::ProcessContainerNodes`, `__GLOBAL__sub_I_MarkupFileRead.cpp`): read 8 at +0x0; read 1 at +0x17 | zero-filled |
| `0x102b97f50` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RootfileTagName` | used only by code in this file | 2 functions (`MarkupFileReader::ProcessContainerNodes`, `__GLOBAL__sub_I_MarkupFileRead.cpp`): read 8 at +0x0; read 1 at +0x17 | zero-filled |
| `0x102b97f68` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MediaTypeAttribute` | used only by code in this file | 2 functions (`MarkupFileReader::ProcessContainerNodes`, `__GLOBAL__sub_I_MarkupFileRead.cpp`): read 8 at +0x0; read 1 at +0x17 | zero-filled |
| `0x102b97f80` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MediaTypeValue` | used only by code in this file | 2 functions (`MarkupFileReader::ProcessContainerNodes`, `__GLOBAL__sub_I_MarkupFileRead.cpp`): read 8 at +0x0; read 1 at +0x17 | zero-filled |
| `0x102b97f98` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `FullPathAttribute` | used only by code in this file | 2 functions (`MarkupFileReader::ProcessContainerNodes`, `__GLOBAL__sub_I_MarkupFileRead.cpp`): read 8 at +0x0; read 1 at +0x17 | zero-filled |
| `0x102b97fb0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MidiMediaTypeValue` | used only by code in this file | 2 functions (`MarkupFileReader::ProcessContainerNodes`, `__GLOBAL__sub_I_MarkupFileRead.cpp`): read 8 at +0x0; read 1 at +0x17 | zero-filled |
| `0x102b97fc8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmartMusicAudioMediaTypeValue` | used only by code in this file | 2 functions (`MarkupFileReader::ProcessContainerNodes`, `__GLOBAL__sub_I_MarkupFileRead.cpp`): read 8 at +0x0; read 1 at +0x17 | zero-filled |
| `0x102b97fe0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `VersionAttribute` | used only by code in this file | 2 functions (`MarkupFileReader::PopulateFileVersionInfo`, `__GLOBAL__sub_I_MarkupFileRead.cpp`): read 8 at +0x0; read 8 at +0x8; read 1 at +0x17 | zero-filled |
| `0x102b97ff8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MetaInfFolderName` | used only by code in this file | 2 functions (`MarkupFileReader::ReadMarkupFromZipArchive`, `__GLOBAL__sub_I_MarkupFileRead.cpp`): read 8 at +0x0; read 1 at +0x17 | zero-filled |
| `0x102b98010` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `GraphicsFolderName` | used only by code in this file | 2 functions (`MarkupFileReader::AddEmbeddedGraphics`, `__GLOBAL__sub_I_MarkupFileRead.cpp`): read 8 at +0x0; read 1 at +0x17 | zero-filled |
| `0x102b98028` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `PresetsFolderName` | used only by code in this file | 2 functions (`MarkupFileReader::AddPresets`, `__GLOBAL__sub_I_MarkupFileRead.cpp`): read 8 at +0x0; read 1 at +0x17 | zero-filled |
| `0x102b98040` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ZipCryptFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileRead.cpp`) | zero-filled |
| `0x102b98058` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MidiFileName` | used only by code in this file | 2 functions (`MarkupFileReader::ReadMarkupFromZipArchive`, `__GLOBAL__sub_I_MarkupFileRead.cpp`): read 8 at +0x0; read 1 at +0x17 | zero-filled |
| `0x102b98070` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmartMusicAudioFileName` | used only by code in this file | 2 functions (`MarkupFileReader::ReadMarkupFromZipArchive`, `__GLOBAL__sub_I_MarkupFileRead.cpp`): read 8 at +0x0; read 1 at +0x17 | zero-filled |
| `0x102b98088` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `NotationMetadataFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileRead.cpp`) | zero-filled |
| `0x102b980a0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MimetypeFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileRead.cpp`) | zero-filled |
| `0x102b980b8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlDeclText` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileRead.cpp`) | zero-filled |
| `0x102b980d0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmpMetadataFileName` | used only by code in this file | 2 functions (`MarkupFileReader::ReadMarkupFromZipArchive`, `__GLOBAL__sub_I_MarkupFileRead.cpp`) | zero-filled |
| `0x102b980e8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ZipFileName` | used only by code in this file | 2 functions (`MarkupFileReader::ReadScoreData`, `__GLOBAL__sub_I_MarkupFileRead.cpp`) | zero-filled |
| `0x102b98100` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlFileName` | used only by code in this file | 2 functions (`MarkupFileReader::ReadScoreData`, `__GLOBAL__sub_I_MarkupFileRead.cpp`) | zero-filled |
| `0x102b98118` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RawSMAudioFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileRead.cpp`) | zero-filled |
| `0x102b98130` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileRead.cpp`) | zero-filled |
| `0x102b98148` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceContainerValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileRead.cpp`) | zero-filled |
| `0x102b98160` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceDataValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileRead.cpp`) | zero-filled |
| `0x102b98178` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceNotationMetadataValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileRead.cpp`) | zero-filled |
| `0x102b98190` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `PresetExt` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileRead.cpp`) | zero-filled |
| `0x102b981a8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MimetypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupFileRead.cpp`) | zero-filled |
| `0x102bc6a38` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `MarkupFileReader::instance` | used by code in this file only | 8 functions (`MarkupFileReader::ReadCompressedFile`, `MarkupFileReader::ReadMarkupFromZipArchive`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `MarkupFileReader`

Vtable `0x1029084c8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MarkupFileReader::~MarkupFileReader()` | [553](553-MarkupFileRead.cpp.md) |
| 0 (0) | 1 | function `MarkupFileReader::~MarkupFileReader()` | [553](553-MarkupFileRead.cpp.md) |

</details>
### `MarkupFileProgressBar`

Vtable `0x1029084f8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MarkupFileProgressBar::~MarkupFileProgressBar()` | [553](553-MarkupFileRead.cpp.md) |
| 0 (0) | 1 | function `MarkupFileProgressBar::~MarkupFileProgressBar()` | [553](553-MarkupFileRead.cpp.md) |

</details>
### `MarkupTagMap`

Vtable `0x102908528`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MarkupTagMap::~MarkupTagMap()` | [553](553-MarkupFileRead.cpp.md) |
| 0 (0) | 1 | function `MarkupTagMap::~MarkupTagMap()` | [553](553-MarkupFileRead.cpp.md) |

</details>
### `XmlAttribute`

Vtable `0x102908558`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `XmlAttribute::~XmlAttribute()` | [553](553-MarkupFileRead.cpp.md) |
| 0 (0) | 1 | function `XmlAttribute::~XmlAttribute()` | [553](553-MarkupFileRead.cpp.md) |

</details>
