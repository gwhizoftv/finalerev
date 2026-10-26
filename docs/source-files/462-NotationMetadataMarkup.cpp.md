# NotationMetadataMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 462 of 635 · previous: [MetaShapeMarkup.cpp](461-MetaShapeMarkup.cpp.md) · next: [LyricOptions.cpp](463-LyricOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1007a50dc` |
| End (exclusive) | `0x1007a80e4` |
| Bytes | 12,296 |
| Functions | 42 (42 names) |
| Static initializer | `__GLOBAL__sub_I_NotationMetadataMarkup.cpp` at `0x1007a78c0`, 2,084 bytes |
| Types | static initializer 1, constructor 3, destructor 2, method 6, qualified function 26, C++ function 3, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 42 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 40, file-local 2 |
| Main owners | `VirtualInstrumentPresetManager` 26, `PresetException` 5, (unqualified) 4, `NotationMetadataMarkup` 4, `NotationMetadataTags` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 42, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 63 objects: file-local static 59, qualified variable 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 82 exact, plus at most 1,248 more |
| Exception tables | 16 (804 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1007a50dc` | 12 | C++ function | hidden | `GetVirtualInstrumentPresetManagerInstancePtr()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a50e8` | 320 | qualified function | hidden | `VirtualInstrumentPresetManager::WriteToEnigmaDatabase(VirtualInstrumentSetupState const*)` | — | 1. `VirtualInstrumentSetupState const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a5228` | 120 | qualified function | hidden | `VirtualInstrumentPresetManager::WriteSetupInfoToEnigmaDatabase(VirtualInstrumentSetupState const*, bool)` | — | 1. `VirtualInstrumentSetupState const*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a52a0` | 156 | qualified function | hidden | `VirtualInstrumentPresetManager::WriteFinalMixVolumeToEnigmaDatabase(VirtualInstrumentSetupState const*, bool)` | — | 1. `VirtualInstrumentSetupState const*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a533c` | 184 | qualified function | hidden | `VirtualInstrumentPresetManager::WriteBankVolumeToEnigmaDatabase(short, VirtualInstrumentSetupState const*, bool)` | — | 1. `short`<br>2. `VirtualInstrumentSetupState const*`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a53f4` | 180 | qualified function | hidden | `VirtualInstrumentPresetManager::WriteBankFxBypassToEnigmaDatabase(short, VirtualInstrumentSetupState const*, bool)` | — | 1. `short`<br>2. `VirtualInstrumentSetupState const*`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a54a8` | 348 | qualified function | hidden | `VirtualInstrumentPresetManager::WriteBankInstPresetToEnigmaDatabase(short, VirtualInstrumentSetupState const*)` | — | 1. `short`<br>2. `VirtualInstrumentSetupState const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a5604` | 172 | qualified function | hidden | `VirtualInstrumentPresetManager::WriteBankInstInfoToEnigmaDatabase(short, VirtualInstrumentSetupState const*)` | — | 1. `short`<br>2. `VirtualInstrumentSetupState const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a56b0` | 348 | qualified function | hidden | `VirtualInstrumentPresetManager::WriteBankFxPresetToEnigmaDatabase(short, VirtualInstrumentSetupState const*)` | — | 1. `short`<br>2. `VirtualInstrumentSetupState const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a580c` | 176 | qualified function | hidden | `VirtualInstrumentPresetManager::WriteBankFxInfoToEnigmaDatabase(short, VirtualInstrumentSetupState const*)` | — | 1. `short`<br>2. `VirtualInstrumentSetupState const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a58bc` | 176 | qualified function | hidden | `VirtualInstrumentPresetManager::WriteFinalFxBypassToEnigmaDatabase(int, VirtualInstrumentSetupState const*, bool)` | — | 1. `int`<br>2. `VirtualInstrumentSetupState const*`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a596c` | 368 | qualified function | hidden | `VirtualInstrumentPresetManager::WriteFinalFxPresetToEnigmaDatabase(int, VirtualInstrumentSetupState const*)` | — | 1. `int`<br>2. `VirtualInstrumentSetupState const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a5adc` | 184 | qualified function | hidden | `VirtualInstrumentPresetManager::WriteFinalFxInfoToEnigmaDatabase(int, VirtualInstrumentSetupState const*)` | — | 1. `int`<br>2. `VirtualInstrumentSetupState const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a5b94` | 308 | qualified function | hidden | `VirtualInstrumentPresetManager::ReadFromEnigmaDatabase(VirtualInstrumentSetupState*)` | — | 1. `VirtualInstrumentSetupState*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a5cc8` | 144 | qualified function | hidden | `VirtualInstrumentPresetManager::ReadBankVolumeFromEnigmaDatabase(short, VirtualInstrumentSetupState*)` | — | 1. `short`<br>2. `VirtualInstrumentSetupState*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a5d58` | 148 | qualified function | hidden | `VirtualInstrumentPresetManager::ReadBankFxBypassFromEnigmaDatabase(short, VirtualInstrumentSetupState*)` | — | 1. `short`<br>2. `VirtualInstrumentSetupState*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a5dec` | 232 | qualified function | hidden | `VirtualInstrumentPresetManager::ReadBankInstPresetFromEnigmaDatabase(short, VirtualInstrumentSetupState*)` | — | 1. `short`<br>2. `VirtualInstrumentSetupState*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a5ed4` | 232 | qualified function | hidden | `VirtualInstrumentPresetManager::ReadBankFxPresetFromEnigmaDatabase(short, VirtualInstrumentSetupState*)` | — | 1. `short`<br>2. `VirtualInstrumentSetupState*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a5fbc` | 272 | qualified function | hidden | `VirtualInstrumentPresetManager::ReadBankInstInfoFromEnigmaDatabase(short, VirtualInstrumentSetupState*)` | — | 1. `short`<br>2. `VirtualInstrumentSetupState*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a60cc` | 284 | qualified function | hidden | `VirtualInstrumentPresetManager::ReadBankFxInfoFromEnigmaDatabase(short, VirtualInstrumentSetupState*)` | — | 1. `short`<br>2. `VirtualInstrumentSetupState*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a61e8` | 252 | qualified function | hidden | `VirtualInstrumentPresetManager::ReadFinalFxPresetFromEnigmaDatabase(int, VirtualInstrumentSetupState*)` | — | 1. `int`<br>2. `VirtualInstrumentSetupState*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a62e4` | 292 | qualified function | hidden | `VirtualInstrumentPresetManager::ReadFinalFxInfoFromEnigmaDatabase(int, VirtualInstrumentSetupState*)` | — | 1. `int`<br>2. `VirtualInstrumentSetupState*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a6408` | 144 | qualified function | hidden | `VirtualInstrumentPresetManager::ReadFinalFxBypassFromEnigmaDatabase(int, VirtualInstrumentSetupState*)` | — | 1. `int`<br>2. `VirtualInstrumentSetupState*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a6498` | 404 | qualified function | hidden | `VirtualInstrumentPresetManager::FillPresetRecordFromGlob(unsigned short, VirtualInstrumentPresetGlob const&, edb::PresetRecord&)` | — | 1. `unsigned short`<br>2. `VirtualInstrumentPresetGlob const&`<br>3. `edb::PresetRecord&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a662c` | 216 | qualified function | hidden | `VirtualInstrumentPresetManager::FillPresetGlobFromRecord(edb::PresetRecord const&, VirtualInstrumentPresetGlob&)` | — | 1. `edb::PresetRecord const&`<br>2. `VirtualInstrumentPresetGlob&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a6704` | 832 | qualified function | hidden | `VirtualInstrumentPresetManager::MissingOtherPlatformPluginRequest(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a6a44` | 436 | qualified function | hidden | `VirtualInstrumentPresetManager::LoadBankInfoForBothPlatforms(short, BankInfo&, BankInfo&)` | — | 1. `short`<br>2. `BankInfo&`<br>3. `BankInfo&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a6bf8` | 4 | constructor | hidden | `PresetException::PresetException(char const*, ENIGMA_ERROR)` | none (constructor) | 1. `char const*`<br>2. `ENIGMA_ERROR` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a6bfc` | 64 | destructor | hidden | `PresetException::~PresetException()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a6c3c` | 24 | C++ function | hidden | `WriteSetupStateToDatabase(VirtualInstrumentSetupState const*)` | — | 1. `VirtualInstrumentSetupState const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a6c54` | 24 | C++ function | hidden | `ReadSetupStateFromDatabase(VirtualInstrumentSetupState*)` | — | 1. `VirtualInstrumentSetupState*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a6c6c` | 584 | constructor | hidden | `PresetException::PresetException(char const*, ENIGMA_ERROR)` | none (constructor) | 1. `char const*`<br>2. `ENIGMA_ERROR` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a6eb4` | 68 | destructor | hidden | `PresetException::~PresetException()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a6ef8` | 28 | method | hidden | `PresetException::what() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a6f14` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007a6fb0` | 296 | constructor | hidden | `NotationMetadataTags::NotationMetadataTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a70d8` | 80 | method | hidden | `NotationMetadataTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a7128` | 540 | method | hidden | `NotationMetadataMarkup::WriteMetadata(std::__1::basic_ofstream<char, std::__1::char_traits<char>>&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_ofstream<char, std::__1::char_traits<char>>&`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a7344` | 364 | method | hidden | `NotationMetadataMarkup::StreamKeySignatureMetadata(std::__1::basic_ofstream<char, std::__1::char_traits<char>>&)` | — | 1. `std::__1::basic_ofstream<char, std::__1::char_traits<char>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a74b0` | 692 | method | hidden | `NotationMetadataMarkup::StreamTempoDurationMetadata(std::__1::basic_ofstream<char, std::__1::char_traits<char>>&)` | — | 1. `std::__1::basic_ofstream<char, std::__1::char_traits<char>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a7764` | 348 | method | hidden | `NotationMetadataMarkup::StreamContentCreatorString(std::__1::basic_ofstream<char, std::__1::char_traits<char>>&)` | — | 1. `std::__1::basic_ofstream<char, std::__1::char_traits<char>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |
| `0x1007a78c0` | 2,084 | static initializer | file-local | `__GLOBAL__sub_I_NotationMetadataMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:462` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102870648` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PresetException` | most functions of `PresetException` are here |  | `15PresetException` |
| `0x1028ffd08` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PresetException` | used by code in this file only | 1 function (`VirtualInstrumentPresetManager::FillPresetRecordFromGlob`) | single base: `std::runtime_error` (external) (public) |
| `0x1028ffd20` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PresetException` | used by code in this file only | 3 functions (`PresetException::~PresetException`, `PresetException::PresetException`, …) | 1 group, 3 slots; see Classes |
| `0x102b8ec78` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `gVIPresetManager` | used only by code in this file | 3 functions (`GetVirtualInstrumentPresetManagerInstancePtr`, `WriteSetupStateToDatabase`, …) | zero-filled |
| `0x102b8ec80` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `FinaleTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8ec98` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MappingsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8ecb0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `HeaderTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8ecc8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `OptionsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8ece0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `OthersTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8ecf8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `DetailsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8ed10` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `EntriesTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8ed28` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `TextsTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8ed40` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ContainerTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8ed58` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RootfilesTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8ed70` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RootfileTagName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8ed88` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MediaTypeAttribute` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8eda0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MediaTypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8edb8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `FullPathAttribute` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8edd0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MidiMediaTypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8ede8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmartMusicAudioMediaTypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8ee00` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `VersionAttribute` | used only by code in this file | 2 functions (`NotationMetadataMarkup::WriteMetadata`, `__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8ee18` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MetaInfFolderName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8ee30` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `GraphicsFolderName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8ee48` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `PresetsFolderName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8ee60` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ZipCryptFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8ee78` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MidiFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8ee90` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmartMusicAudioFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8eea8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `NotationMetadataFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8eec0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MimetypeFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8eed8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlDeclText` | used only by code in this file | 2 functions (`NotationMetadataMarkup::WriteMetadata`, `__GLOBAL__sub_I_NotationMetadataMarkup.cpp`): read 16 at +0x0; read 1 at +0x17 | zero-filled |
| `0x102b8eef0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmpMetadataFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8ef08` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `ZipFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8ef20` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8ef38` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `RawSMAudioFileName` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8ef50` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceName` | used only by code in this file | 2 functions (`NotationMetadataMarkup::WriteMetadata`, `__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8ef68` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceContainerValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8ef80` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceDataValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8ef98` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `XmlNamespaceNotationMetadataValue` | used only by code in this file | 2 functions (`NotationMetadataMarkup::WriteMetadata`, `__GLOBAL__sub_I_NotationMetadataMarkup.cpp`): read 8 at +0x0; read 1 at +0x17 | zero-filled |
| `0x102b8efb0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `PresetExt` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8efc8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `MimetypeValue` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102b8efe0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8eff0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f000` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f010` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f020` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f030` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f040` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f050` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f060` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f070` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f080` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f090` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f0a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f0b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f0c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f0d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f0e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f0f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f100` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f110` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8f120` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b8f130` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_NotationMetadataMarkup.cpp`) | zero-filled |
| `0x102bc4a40` | ≤ 16 | `__DATA,__common` | qualified variable | hidden | `NotationMetadataTags::instance` | used by code in this file only | 1 function (`NotationMetadataTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `PresetException`

Vtable `0x1028ffd20`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `std::runtime_error` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `PresetException::~PresetException()` | [462](462-NotationMetadataMarkup.cpp.md) |
| 0 (0) | 1 | function `PresetException::~PresetException()` | [462](462-NotationMetadataMarkup.cpp.md) |
| 0 (0) | 2 | function `PresetException::what() const` | [462](462-NotationMetadataMarkup.cpp.md) |

</details>
