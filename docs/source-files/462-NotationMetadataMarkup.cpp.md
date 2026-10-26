# NotationMetadataMarkup.cpp

[Index](../SOURCE-FILES.md) · range 462 of 635 · previous: [MetaShapeMarkup.cpp](461-MetaShapeMarkup.cpp.md) · next: [LyricOptions.cpp](463-LyricOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1007a50dc` |
| End (exclusive) | `0x1007a80e4` |
| Bytes | 12,296 |
| Functions | 42 (42 names) |
| Static initializer | `__GLOBAL__sub_I_NotationMetadataMarkup.cpp` at `0x1007a78c0`, 2,084 bytes |
| Types | static initializer 1, constructor 3, destructor 2, method 6, qualified function 26, C++ function 3, library 1 |
| Linkage | hidden 40, file-local 2 |
| Main owners | `VirtualInstrumentPresetManager` 26, `PresetException` 5, (unqualified) 4, `NotationMetadataMarkup` 4, `NotationMetadataTags` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1007a50dc` | 12 | C++ function | hidden | `GetVirtualInstrumentPresetManagerInstancePtr()` |
| `0x1007a50e8` | 320 | qualified function | hidden | `VirtualInstrumentPresetManager::WriteToEnigmaDatabase(VirtualInstrumentSetupState const*)` |
| `0x1007a5228` | 120 | qualified function | hidden | `VirtualInstrumentPresetManager::WriteSetupInfoToEnigmaDatabase(VirtualInstrumentSetupState const*, bool)` |
| `0x1007a52a0` | 156 | qualified function | hidden | `VirtualInstrumentPresetManager::WriteFinalMixVolumeToEnigmaDatabase(VirtualInstrumentSetupState const*, bool)` |
| `0x1007a533c` | 184 | qualified function | hidden | `VirtualInstrumentPresetManager::WriteBankVolumeToEnigmaDatabase(short, VirtualInstrumentSetupState const*, bool)` |
| `0x1007a53f4` | 180 | qualified function | hidden | `VirtualInstrumentPresetManager::WriteBankFxBypassToEnigmaDatabase(short, VirtualInstrumentSetupState const*, bool)` |
| `0x1007a54a8` | 348 | qualified function | hidden | `VirtualInstrumentPresetManager::WriteBankInstPresetToEnigmaDatabase(short, VirtualInstrumentSetupState const*)` |
| `0x1007a5604` | 172 | qualified function | hidden | `VirtualInstrumentPresetManager::WriteBankInstInfoToEnigmaDatabase(short, VirtualInstrumentSetupState const*)` |
| `0x1007a56b0` | 348 | qualified function | hidden | `VirtualInstrumentPresetManager::WriteBankFxPresetToEnigmaDatabase(short, VirtualInstrumentSetupState const*)` |
| `0x1007a580c` | 176 | qualified function | hidden | `VirtualInstrumentPresetManager::WriteBankFxInfoToEnigmaDatabase(short, VirtualInstrumentSetupState const*)` |
| `0x1007a58bc` | 176 | qualified function | hidden | `VirtualInstrumentPresetManager::WriteFinalFxBypassToEnigmaDatabase(int, VirtualInstrumentSetupState const*, bool)` |
| `0x1007a596c` | 368 | qualified function | hidden | `VirtualInstrumentPresetManager::WriteFinalFxPresetToEnigmaDatabase(int, VirtualInstrumentSetupState const*)` |
| `0x1007a5adc` | 184 | qualified function | hidden | `VirtualInstrumentPresetManager::WriteFinalFxInfoToEnigmaDatabase(int, VirtualInstrumentSetupState const*)` |
| `0x1007a5b94` | 308 | qualified function | hidden | `VirtualInstrumentPresetManager::ReadFromEnigmaDatabase(VirtualInstrumentSetupState*)` |
| `0x1007a5cc8` | 144 | qualified function | hidden | `VirtualInstrumentPresetManager::ReadBankVolumeFromEnigmaDatabase(short, VirtualInstrumentSetupState*)` |
| `0x1007a5d58` | 148 | qualified function | hidden | `VirtualInstrumentPresetManager::ReadBankFxBypassFromEnigmaDatabase(short, VirtualInstrumentSetupState*)` |
| `0x1007a5dec` | 232 | qualified function | hidden | `VirtualInstrumentPresetManager::ReadBankInstPresetFromEnigmaDatabase(short, VirtualInstrumentSetupState*)` |
| `0x1007a5ed4` | 232 | qualified function | hidden | `VirtualInstrumentPresetManager::ReadBankFxPresetFromEnigmaDatabase(short, VirtualInstrumentSetupState*)` |
| `0x1007a5fbc` | 272 | qualified function | hidden | `VirtualInstrumentPresetManager::ReadBankInstInfoFromEnigmaDatabase(short, VirtualInstrumentSetupState*)` |
| `0x1007a60cc` | 284 | qualified function | hidden | `VirtualInstrumentPresetManager::ReadBankFxInfoFromEnigmaDatabase(short, VirtualInstrumentSetupState*)` |
| `0x1007a61e8` | 252 | qualified function | hidden | `VirtualInstrumentPresetManager::ReadFinalFxPresetFromEnigmaDatabase(int, VirtualInstrumentSetupState*)` |
| `0x1007a62e4` | 292 | qualified function | hidden | `VirtualInstrumentPresetManager::ReadFinalFxInfoFromEnigmaDatabase(int, VirtualInstrumentSetupState*)` |
| `0x1007a6408` | 144 | qualified function | hidden | `VirtualInstrumentPresetManager::ReadFinalFxBypassFromEnigmaDatabase(int, VirtualInstrumentSetupState*)` |
| `0x1007a6498` | 404 | qualified function | hidden | `VirtualInstrumentPresetManager::FillPresetRecordFromGlob(unsigned short, VirtualInstrumentPresetGlob const&, edb::PresetRecord&)` |
| `0x1007a662c` | 216 | qualified function | hidden | `VirtualInstrumentPresetManager::FillPresetGlobFromRecord(edb::PresetRecord const&, VirtualInstrumentPresetGlob&)` |
| `0x1007a6704` | 832 | qualified function | hidden | `VirtualInstrumentPresetManager::MissingOtherPlatformPluginRequest(short)` |
| `0x1007a6a44` | 436 | qualified function | hidden | `VirtualInstrumentPresetManager::LoadBankInfoForBothPlatforms(short, BankInfo&, BankInfo&)` |
| `0x1007a6bf8` | 4 | constructor | hidden | `PresetException::PresetException(char const*, ENIGMA_ERROR)` |
| `0x1007a6bfc` | 64 | destructor | hidden | `PresetException::~PresetException()` |
| `0x1007a6c3c` | 24 | C++ function | hidden | `WriteSetupStateToDatabase(VirtualInstrumentSetupState const*)` |
| `0x1007a6c54` | 24 | C++ function | hidden | `ReadSetupStateFromDatabase(VirtualInstrumentSetupState*)` |
| `0x1007a6c6c` | 584 | constructor | hidden | `PresetException::PresetException(char const*, ENIGMA_ERROR)` |
| `0x1007a6eb4` | 68 | destructor | hidden | `PresetException::~PresetException()` |
| `0x1007a6ef8` | 28 | method | hidden | `PresetException::what() const` |
| `0x1007a6f14` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1007a6fb0` | 296 | constructor | hidden | `NotationMetadataTags::NotationMetadataTags()` |
| `0x1007a70d8` | 80 | method | hidden | `NotationMetadataTags::GetInstance()` |
| `0x1007a7128` | 540 | method | hidden | `NotationMetadataMarkup::WriteMetadata(std::__1::basic_ofstream<char, std::__1::char_traits<char>>&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1007a7344` | 364 | method | hidden | `NotationMetadataMarkup::StreamKeySignatureMetadata(std::__1::basic_ofstream<char, std::__1::char_traits<char>>&)` |
| `0x1007a74b0` | 692 | method | hidden | `NotationMetadataMarkup::StreamTempoDurationMetadata(std::__1::basic_ofstream<char, std::__1::char_traits<char>>&)` |
| `0x1007a7764` | 348 | method | hidden | `NotationMetadataMarkup::StreamContentCreatorString(std::__1::basic_ofstream<char, std::__1::char_traits<char>>&)` |
| `0x1007a78c0` | 2,084 | static initializer | file-local | `__GLOBAL__sub_I_NotationMetadataMarkup.cpp` |
