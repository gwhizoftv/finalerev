# TextsMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 305 of 635 · previous: [PlaybackRouteHandler.cpp](304-PlaybackRouteHandler.cpp.md) · next: [ScoreCanvas.cpp](306-ScoreCanvas.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10051c4f4` |
| End (exclusive) | `0x10051e8f4` |
| Bytes | 9,216 |
| Functions | 36 (36 names) |
| Static initializer | `__GLOBAL__sub_I_TextsMarkup.cpp` at `0x10051e034`, 2,240 bytes |
| Types | static initializer 1, method 8, qualified function 20, library 7 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 36 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 32, file-local 4 |
| Main owners | `TextsMarkupReader` 20, `TextsMarkupWriter` 8, `std::__1::__tree<std::__1::__value_type<FinString, FinString>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, FinString>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, FinString>>>` 4, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1, `std::__1::map<FinString, FinString, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, FinString>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 36, return types for 4; see [record layouts](record-layouts.md) |
| Data placed here | 54 objects: file-local static 37, function-local static 16, static member 1 |
| Data bytes | 0 exact, plus at most 1,288 more |
| Exception tables | 11 (532 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10051c4f4` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10051c590` | 960 | method | hidden | `TextsMarkupWriter::CreateSpecialCharMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051c950` | 40 | library | file-local | `std::__1::map<FinString, FinString, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, FinString>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10051c978` | 208 | method | hidden | `TextsMarkupWriter::WriteTexts(std::__1::basic_ofstream<char, std::__1::char_traits<char>>&)` | — | 1. `std::__1::basic_ofstream<char, std::__1::char_traits<char>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051ca48` | 652 | method | hidden | `TextsMarkupWriter::StreamTextsForTag(short, std::__1::basic_ofstream<char, std::__1::char_traits<char>>&)` | — | 1. `short`<br>2. `std::__1::basic_ofstream<char, std::__1::char_traits<char>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051ccd4` | 264 | method | hidden | `TextsMarkupWriter::StripBadUTF16(FinUString&)` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051cddc` | 608 | method | hidden | `TextsMarkupWriter::ConvertSpecialCharacters(FinString&)` | — | 1. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d03c` | 124 | method | hidden | `TextsMarkupWriter::ConvertToMarkupText(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d0b8` | 52 | method | hidden | `TextsMarkupWriter::GetFileInfoNameAttribute(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d0ec` | 148 | method | hidden | `TextsMarkupWriter::GetXmlTagFromTextTag(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d180` | 420 | qualified function | hidden | `TextsMarkupReader::ConvertSpecialCharacters(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d324` | 84 | qualified function | hidden | `TextsMarkupReader::ConvertFromMarkupText(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d378` | 1,156 | qualified function | hidden | `TextsMarkupReader::GetFileInfoTextID(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d7fc` | 308 | qualified function | hidden | `TextsMarkupReader::CreateText(short, MarkupElement const&)` | — | 1. `short`<br>2. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d930` | 12 | qualified function | hidden | `TextsMarkupReader::CreateVerseText(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d93c` | 12 | qualified function | hidden | `TextsMarkupReader::CreateChorusText(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d948` | 12 | qualified function | hidden | `TextsMarkupReader::CreateSectionText(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d954` | 64 | qualified function | hidden | `TextsMarkupReader::CreateBlockText(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d994` | 12 | qualified function | hidden | `TextsMarkupReader::CreateSmartShapeText(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d9a0` | 12 | qualified function | hidden | `TextsMarkupReader::CreateExpressionText(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051d9ac` | 192 | qualified function | hidden | `TextsMarkupReader::CreateFileInfoText(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051da6c` | 12 | qualified function | hidden | `TextsMarkupReader::CreateBookmarkText(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051da78` | 16 | qualified function | hidden | `TextsMarkupReader::GetVerseTagName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051da88` | 16 | qualified function | hidden | `TextsMarkupReader::GetChorusTagName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051da98` | 16 | qualified function | hidden | `TextsMarkupReader::GetSectionTagName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051daa8` | 16 | qualified function | hidden | `TextsMarkupReader::GetBlockTagName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051dab8` | 16 | qualified function | hidden | `TextsMarkupReader::GetSmartShapeTagName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051dac8` | 16 | qualified function | hidden | `TextsMarkupReader::GetExpressionTagName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051dad8` | 16 | qualified function | hidden | `TextsMarkupReader::GetFileInfoTagName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051dae8` | 16 | qualified function | hidden | `TextsMarkupReader::GetBookmarkTagName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |
| `0x10051daf8` | 84 | library | hidden | `std::__1::__tree<std::__1::__value_type<FinString, FinString>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, FinString>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, FinString>>>::destroy(std::__1::__tree_node<std::__1::__value_type<FinString, FinString>, void*>*)` | — | 1. `std::__1::__tree_node<std::__1::__value_type<FinString, FinString>, void*>*` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10051db4c` | 140 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, FinString>, std::__1::__tree_node<std::__1::__value_type<FinString, FinString>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, FinString>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, FinString>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, FinString>>>::__emplace_unique_key_args<FinString, std::__1::pair<FinString, FinString>>(FinString const&, std::__1::pair<FinString, FinString>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, FinString>, std::__1::__tree_node<std::__1::__value_type<FinString, FinString>, void*>*, long>, bool>` (layout: [FinString](record-layouts.md#layout-FinString)) | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `std::__1::pair<FinString, FinString>&&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10051dbd8` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, FinString>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, FinString>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, FinString>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10051df54` | 136 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, FinString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, FinString>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, FinString>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, FinString>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, FinString>>>::__construct_node<std::__1::pair<FinString, FinString>>(std::__1::pair<FinString, FinString>&&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, FinString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, FinString>, void*>>>>` (layout: [FinString](record-layouts.md#layout-FinString)) | 1. `std::__1::pair<FinString, FinString>&&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10051dfdc` | 88 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, FinString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, FinString>, void*>>>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10051e034` | 2,240 | static initializer | file-local | `__GLOBAL__sub_I_TextsMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:305` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102b76850` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `FinaleTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76868` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MappingsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76880` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `HeaderTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76898` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `OptionsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b768b0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `OthersTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b768c8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `DetailsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b768e0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `EntriesTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b768f8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `TextsTagName` | used only by code in this file | 2 functions (`TextsMarkupWriter::WriteTexts`, `__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76910` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ContainerTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76928` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RootfilesTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76940` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RootfileTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76958` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MediaTypeAttribute` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76970` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MediaTypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76988` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `FullPathAttribute` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b769a0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MidiMediaTypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b769b8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmartMusicAudioMediaTypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b769d0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `VersionAttribute` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b769e8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MetaInfFolderName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76a00` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `GraphicsFolderName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76a18` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `PresetsFolderName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76a30` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ZipCryptFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76a48` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MidiFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76a60` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmartMusicAudioFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76a78` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `NotationMetadataFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76a90` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MimetypeFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76aa8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlDeclText` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76ac0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmpMetadataFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76ad8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ZipFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76af0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76b08` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RawSMAudioFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76b20` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76b38` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceContainerValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76b50` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceDataValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76b68` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceNotationMetadataValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76b80` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `PresetExt` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76b98` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MimetypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102b76bb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TextsMarkup.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b76bc0` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::VerseTagName` | used only by code in this file | 3 functions (`TextsMarkupWriter::GetXmlTagFromTextTag`, `TextsMarkupReader::GetVerseTagName`, …) | zero-filled |
| `0x102b76bd8` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ChorusTagName` | used only by code in this file | 3 functions (`TextsMarkupWriter::GetXmlTagFromTextTag`, `TextsMarkupReader::GetChorusTagName`, …) | zero-filled |
| `0x102b76bf0` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::SectionTagName` | used only by code in this file | 3 functions (`TextsMarkupWriter::GetXmlTagFromTextTag`, `TextsMarkupReader::GetSectionTagName`, …) | zero-filled |
| `0x102b76c08` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::BlockTextTagName` | used only by code in this file | 3 functions (`TextsMarkupWriter::GetXmlTagFromTextTag`, `TextsMarkupReader::GetBlockTagName`, …) | zero-filled |
| `0x102b76c20` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::SmartShapeTagName` | used only by code in this file | 3 functions (`TextsMarkupWriter::GetXmlTagFromTextTag`, `TextsMarkupReader::GetSmartShapeTagName`, …) | zero-filled |
| `0x102b76c38` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ExpressionTagName` | used only by code in this file | 3 functions (`TextsMarkupWriter::GetXmlTagFromTextTag`, `TextsMarkupReader::GetExpressionTagName`, …) | zero-filled |
| `0x102b76c50` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::FileInfoTagName` | used only by code in this file | 3 functions (`TextsMarkupWriter::GetXmlTagFromTextTag`, `TextsMarkupReader::GetFileInfoTagName`, …) | zero-filled |
| `0x102b76c68` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::BookmarkTagName` | used only by code in this file | 3 functions (`TextsMarkupWriter::GetXmlTagFromTextTag`, `TextsMarkupReader::GetBookmarkTagName`, …) | zero-filled |
| `0x102b76c80` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::TitleValue` | used only by code in this file | 2 functions (`TextsMarkupReader::GetFileInfoTextID`, `__GLOBAL__sub_I_TextsMarkup.cpp`): read 8 at +0x0; read 8 at +0x8; read 1 at +0x17 | zero-filled |
| `0x102b76c98` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ComposerValue` | used only by code in this file | 2 functions (`TextsMarkupReader::GetFileInfoTextID`, `__GLOBAL__sub_I_TextsMarkup.cpp`): read 8 at +0x0; read 8 at +0x8; read 1 at +0x17 | zero-filled |
| `0x102b76cb0` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::CopyrightValue` | used only by code in this file | 2 functions (`TextsMarkupReader::GetFileInfoTextID`, `__GLOBAL__sub_I_TextsMarkup.cpp`): read 8 at +0x0; read 8 at +0x8; read 1 at +0x17 | zero-filled |
| `0x102b76cc8` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::DescriptionValue` | used only by code in this file | 2 functions (`TextsMarkupReader::GetFileInfoTextID`, `__GLOBAL__sub_I_TextsMarkup.cpp`): read 8 at +0x0; read 8 at +0x8; read 1 at +0x17 | zero-filled |
| `0x102b76ce0` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::LyricistValue` | used only by code in this file | 2 functions (`TextsMarkupReader::GetFileInfoTextID`, `__GLOBAL__sub_I_TextsMarkup.cpp`): read 8 at +0x0; read 8 at +0x8; read 1 at +0x17 | zero-filled |
| `0x102b76cf8` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::ArrangerValue` | used only by code in this file | 2 functions (`TextsMarkupReader::GetFileInfoTextID`, `__GLOBAL__sub_I_TextsMarkup.cpp`): read 8 at +0x0; read 8 at +0x8; read 1 at +0x17 | zero-filled |
| `0x102b76d10` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::SubtitleValue` | used only by code in this file | 2 functions (`TextsMarkupReader::GetFileInfoTextID`, `__GLOBAL__sub_I_TextsMarkup.cpp`): read 8 at +0x0; read 8 at +0x8; read 1 at +0x17 | zero-filled |
| `0x102b76d28` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::EmptyValue` | used only by code in this file | 2 functions (`TextsMarkupWriter::GetFileInfoNameAttribute`, `__GLOBAL__sub_I_TextsMarkup.cpp`) | zero-filled |
| `0x102bc1db0` | ≤ 24 | `__DATA,__common` | static member | hidden | `TextsMarkupWriter::m_map` | used by code in this file only | 3 functions (`TextsMarkupWriter::ConvertSpecialCharacters`, `TextsMarkupReader::ConvertSpecialCharacters`, …) | zero-filled |
