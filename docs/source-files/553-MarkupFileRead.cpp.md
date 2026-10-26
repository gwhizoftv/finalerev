# MarkupFileRead.cpp

[Index](../SOURCE-FILES.md) · range 553 of 635 · previous: [AcciAmountMarkup.cpp](552-AcciAmountMarkup.cpp.md) · next: [saveasaudio.cpp](554-saveasaudio.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100917510` |
| End (exclusive) | `0x10091a3d8` |
| Bytes | 11,976 |
| Functions | 47 (47 names) |
| Static initializer | `__GLOBAL__sub_I_MarkupFileRead.cpp` at `0x100919df0`, 1,512 bytes |
| Types | static initializer 1, constructor 2, destructor 10, method 31, library 3 |
| Linkage | hidden 44, file-local 3 |
| Main owners | `MarkupFileReader` 34, `XmlAttribute` 3, `MarkupElement` 2, `MarkupTagMap` 2, `MarkupFileProgressBar` 2 |
| Cold parts at the end of the code | 1 (20 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100917510` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1009175ac` | 276 | method | hidden | `MarkupFileReader::ReadCompressedFile(FinUString const&, ENIGMAFILE const&)` |
| `0x1009176c0` | 1,124 | method | hidden | `MarkupFileReader::ReadMarkupFromZipArchive(ENIGMAFILE const&)` |
| `0x100917b24` | 168 | method | hidden | `MarkupFileReader::ReadUncompressedFile(FinUString const&, ENIGMAFILE&)` |
| `0x100917bcc` | 208 | method | hidden | `MarkupFileReader::StartProgressBar(ENIGMAFILE&, bool)` |
| `0x100917c9c` | 280 | method | hidden | `MarkupFileReader::ReadMarkup(ENIGMAFILE const&)` |
| `0x100917db4` | 52 | method | hidden | `MarkupFileReader::DeleteInstance()` |
| `0x100917de8` | 48 | method | hidden | `MarkupFileReader::InitializeMarkupImport()` |
| `0x100917e18` | 220 | method | hidden | `MarkupFileReader::ProcessNodes()` |
| `0x100917ef4` | 528 | method | hidden | `MarkupFileReader::UnzipMarkup(ENIGMAFILE&, ENIGMAFILE&)` |
| `0x100918104` | 488 | method | hidden | `MarkupFileReader::DecryptMarkup(ENIGMAFILE&, ENIGMAFILE&)` |
| `0x1009182ec` | 292 | method | hidden | `MarkupFileReader::ReadScoreData(ENIGMAFILE&)` |
| `0x100918410` | 168 | method | hidden | `MarkupFileReader::ReadContainerMarkup(FinString const&)` |
| `0x1009184b8` | 888 | method | hidden | `MarkupFileReader::ProcessContainerNodes()` |
| `0x100918830` | 656 | method | hidden | `MarkupFileReader::PopulateFileVersionInfo(unsigned char const*)` |
| `0x100918ac0` | 4 | destructor | hidden | `XmlAttribute::~XmlAttribute()` |
| `0x100918ac4` | 168 | method | hidden | `MarkupFileReader::SetupMarkupElement(unsigned char const*, MarkupElement&)` |
| `0x100918b6c` | 292 | method | hidden | `MarkupFileReader::ProcessSegmentTagName(unsigned char const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` |
| `0x100918c90` | 244 | method | hidden | `MarkupFileReader::ProcessSegmentTag(unsigned char const*, bool)` |
| `0x100918d84` | 288 | method | hidden | `MarkupFileReader::ProcessNode(MarkupElement&, MarkupElement&)` |
| `0x100918ea4` | 88 | method | hidden | `MarkupElement::SetContent(char const*)` |
| `0x100918efc` | 336 | method | hidden | `MarkupFileReader::CreateEnigmaDatabaseItem(MarkupElement&, bool)` |
| `0x10091904c` | 284 | method | hidden | `MarkupFileReader::ProcessNodesForElement(MarkupElement&, bool)` |
| `0x100919168` | 236 | method | hidden | `MarkupFileReader::FindScoreFile()` |
| `0x100919254` | 72 | method | hidden | `MarkupFileReader::UnwantedFilesPresent()` |
| `0x10091929c` | 108 | library | hidden | `std::__1::list<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>>::push_front(ENIGMAFILE const&)` |
| `0x100919308` | 92 | method | hidden | `MarkupFileReader::CleanupCreatedTempFiles()` |
| `0x100919364` | 84 | method | hidden | `MarkupFileReader::CleanupCreatedTempFolders()` |
| `0x1009193b8` | 304 | method | hidden | `MarkupFileReader::AddEmbeddedGraphics(bool)` |
| `0x1009194e8` | 400 | method | hidden | `MarkupFileReader::AddPresets(bool)` |
| `0x100919678` | 236 | method | hidden | `MarkupFileReader::CreateEmbeddedGraphic(ENIGMAFILE&)` |
| `0x100919764` | 80 | method | hidden | `MarkupFileReader::GetCurrentFileMajorVersion()` |
| `0x1009197b4` | 80 | method | hidden | `MarkupFileReader::IsCurrentFileFromFutureVersion()` |
| `0x100919804` | 80 | method | hidden | `MarkupFileReader::GetCurrentFileMinorVersion()` |
| `0x100919854` | 576 | constructor | hidden | `MarkupFileReader::MarkupFileReader()` |
| `0x100919a94` | 68 | destructor | hidden | `MarkupTagMap::~MarkupTagMap()` |
| `0x100919ad8` | 4 | destructor | hidden | `MarkupFileReader::~MarkupFileReader()` |
| `0x100919adc` | 20 | destructor | hidden | `MarkupFileReader::~MarkupFileReader()` |
| `0x100919af0` | 52 | destructor | hidden | `MarkupFileProgressBar::~MarkupFileProgressBar()` |
| `0x100919b24` | 52 | destructor | hidden | `MarkupFileProgressBar::~MarkupFileProgressBar()` |
| `0x100919b58` | 68 | destructor | hidden | `MarkupTagMap::~MarkupTagMap()` |
| `0x100919b9c` | 208 | destructor | hidden | `MarkupFileReader::~MarkupFileReader()` |
| `0x100919c6c` | 80 | destructor | hidden | `XmlAttribute::~XmlAttribute()` |
| `0x100919cbc` | 20 | destructor | hidden | `XmlAttribute::~XmlAttribute()` |
| `0x100919cd0` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100919d50` | 160 | constructor | hidden | `MarkupElement::MarkupElement()` |
| `0x100919df0` | 1,512 | static initializer | file-local | `__GLOBAL__sub_I_MarkupFileRead.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1cbb4` | 20 | cold clone | file-local | `MarkupElement::MarkupElement() (.cold.1)`<br>part of `0x100919d50` |
