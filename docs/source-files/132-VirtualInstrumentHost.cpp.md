# VirtualInstrumentHost.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 132 of 635 · previous: [DrawFinView.cpp](131-DrawFinView.cpp.md) · next: [AudioPlayDataMarkup.cpp](133-AudioPlayDataMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100252698` |
| End (exclusive) | `0x100256918` |
| Bytes | 17,024 |
| Functions | 130 (143 names) |
| Static initializer | `__GLOBAL__sub_I_VirtualInstrumentHost.cpp` at `0x1002566e8`, 560 bytes |
| Types | static initializer 1, constructor 2, destructor 8, method 59, operator 1, C++ function 40, template instantiation 3, library 16 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 130 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 127, file-local 3 |
| Main owners | `VirtualInstrumentHost` 57, (unqualified) 41, `MachineID` 6, `FinVector<FinUString>` 6, `AudioThreadContextSuspend` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 130, return types for 11; see [record layouts](record-layouts.md) |
| Data placed here | 48 objects: file-local static 21, function-local static 4, guard variable 3, qualified variable 2, typeinfo 6, typeinfo name 7, vtable 5 |
| Data bytes | 1,575 exact, plus at most 456 more |
| Exception tables | 21 (860 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100252698` | 176 | method | hidden | `MachineID::Create(unsigned char const*, unsigned long)` | — | 1. `unsigned char const*`<br>2. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100252748` | 156 | method | hidden | `MachineID::EncodeData(std::__1::array<unsigned char, 5ul> const&)` | — | 1. `std::__1::array<unsigned char, 5ul> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002527e4` | 96 | method | hidden | `MachineID::CreateDefault()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100252844` | 88 | method | hidden | `MachineID::GetRawData(unsigned char*, unsigned long) const` | — | 1. `unsigned char*`<br>2. `unsigned long`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x10025289c` | 228 | method | hidden | `MachineID::DecodeData(std::__1::array<unsigned char, 5ul>&) const` | — | 1. `std::__1::array<unsigned char, 5ul>&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100252980` | 76 | method | hidden | `MachineID::ConformRawData(unsigned char const*, unsigned long)` | — | 1. `unsigned char const*`<br>2. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002529cc` | 104 | library | hidden | `std::__1::shared_ptr<MachineID>::shared_ptr<MachineID>(MachineID*, std::__1::enable_if<__compatible_with<MachineID, MachineID>::value, std::__1::shared_ptr<MachineID>::__nat>::type)` | — | 1. `MachineID*`<br>2. `std::__1::enable_if<__compatible_with<MachineID, MachineID>::value, std::__1::shared_ptr<MachineID>::__nat>::type` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100252a34` | 24 | library | hidden | `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::__on_zero_shared()`<br>also `std::__1::__shared_ptr_pointer<DocumentFontContext::TempFontContext*, std::__1::shared_ptr<IDocumentFontContext::ITempFontContext>::__shared_ptr_default_delete<IDocumentFontContext::ITempFontContext, DocumentFontContext::TempFontContext>, std::__1::allocator<DocumentFontContext::TempFontContext>>::__on_zero_shared()`<br>also `std::__1::__shared_ptr_pointer<MIDIPlayList*, std::__1::shared_ptr<MIDIPlayList>::__shared_ptr_default_delete<MIDIPlayList, MIDIPlayList>, std::__1::allocator<MIDIPlayList>>::__on_zero_shared()`<br>also `std::__1::__shared_ptr_pointer<MachineID*, std::__1::shared_ptr<MachineID>::__shared_ptr_default_delete<MachineID, MachineID>, std::__1::allocator<MachineID>>::__on_zero_shared()`<br>also `std::__1::__shared_ptr_pointer<MachineIDEx*, std::__1::shared_ptr<MachineID>::__shared_ptr_default_delete<MachineID, MachineIDEx>, std::__1::allocator<MachineIDEx>>::__on_zero_shared()`<br>also `std::__1::__shared_ptr_pointer<MusicSharing*, std::__1::shared_ptr<MusicSharing>::__shared_ptr_default_delete<MusicSharing, MusicSharing>, std::__1::allocator<MusicSharing>>::__on_zero_shared()`<br>also `std::__1::__shared_ptr_pointer<Namedostringstream*, std::__1::shared_ptr<Namedostringstream>::__shared_ptr_default_delete<Namedostringstream, Namedostringstream>, std::__1::allocator<Namedostringstream>>::__on_zero_shared()`<br>also `std::__1::__shared_ptr_pointer<std::__1::__empty_state<char>*, std::__1::shared_ptr<std::__1::__empty_state<char>>::__shared_ptr_default_delete<std::__1::__empty_state<char>, std::__1::__empty_state<char>>, std::__1::allocator<std::__1::__empty_state<char>>>::__on_zero_shared()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100252a4c` | 100 | library | hidden | `std::__1::__shared_ptr_pointer<MachineID*, std::__1::shared_ptr<MachineID>::__shared_ptr_default_delete<MachineID, MachineID>, std::__1::allocator<MachineID>>::__get_deleter(std::type_info const&) const` | — | 1. `std::type_info const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100252ab0` | 12 | C++ function | hidden | `GetVirtualInstrumentHostInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100252abc` | 36 | C++ function | hidden | `SetBankInstDirty(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100252ae0` | 64 | C++ function | hidden | `IsVirtInstPluginAvailable(ComplexID)` | — | 1. `ComplexID` (layout: [ComplexID](record-layouts.md#layout-ComplexID)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100252b20` | 68 | C++ function | hidden | `LoadVirtualInstrumentOnBank(short, ComplexID)` | — | 1. `short`<br>2. `ComplexID` (layout: [ComplexID](record-layouts.md#layout-ComplexID)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100252b64` | 68 | C++ function | hidden | `LoadFxOnBank(short, ComplexID)` | — | 1. `short`<br>2. `ComplexID` (layout: [ComplexID](record-layouts.md#layout-ComplexID)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100252ba8` | 68 | C++ function | hidden | `LoadFxOnFinalMix(int, ComplexID)` | — | 1. `int`<br>2. `ComplexID` (layout: [ComplexID](record-layouts.md#layout-ComplexID)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100252bec` | 56 | C++ function | hidden | `LoadKontaktInstrument(short, short, short, FinString const&, unsigned int, int)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>5. `unsigned int`<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100252c24` | 272 | C++ function | hidden | `DocumentUsesVirtualInstruments(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100252d34` | 256 | C++ function | hidden | `DocumentUsesLegacyReverb(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100252e34` | 56 | C++ function | hidden | `SyncUseVirtualInstrumentStateToDocument(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100252e6c` | 4 | C++ function | hidden | `CheckForPosedSetupDialog_HACK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100252e70` | 420 | C++ function | hidden | `SetCurrentDocumentUseVIState(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100253014` | 132 | C++ function | hidden | `GetVirtualInstrumentNameForBank(short, FinUString&)` | — | 1. `short`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100253098` | 28 | C++ function | hidden | `CloseAllVirtualInstrumentEditWindows()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002530b4` | 144 | C++ function | hidden | `VirtualInstrumentHostLoadAriaProgramOnSlot(short, char*, int, unsigned int)` | — | 1. `short`<br>2. `char*`<br>3. `int`<br>4. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100253144` | 36 | C++ function | hidden | `VirtualInstrumentHostUnloadAriaProgramOnSlot(short, unsigned int)` | — | 1. `short`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100253168` | 40 | C++ function | hidden | `VirtualInstrumentHostLoadAriaPreset(short, char*, int)` | — | 1. `short`<br>2. `char*`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100253190` | 32 | C++ function | hidden | `ForceMixerUpdateChangeMasterReverb()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002531b0` | 260 | C++ function | hidden | `SetUseVirtualInstruments(bool, PlaybackSoundsUpdateType)` | — | 1. `bool`<br>2. `PlaybackSoundsUpdateType` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002532b4` | 28 | C++ function | hidden | `GetUseVirtualInstruments()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002532d0` | 12 | C++ function | hidden | `GetDoUpdateSounds(PlaybackSoundsUpdateType)` | — | 1. `PlaybackSoundsUpdateType` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002532dc` | 136 | C++ function | hidden | `PrepareVirtualInstrumentSystemForDocument(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100253364` | 32 | C++ function | hidden | `LoadVirtualInstrumentSystem(bool, PlaybackSoundsUpdateType)` | — | 1. `bool`<br>2. `PlaybackSoundsUpdateType` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100253384` | 28 | C++ function | hidden | `NotifyVirtualInstrumentSystemOfDocumentClosing(short, AudioFileSchema const*)` | — | 1. `short`<br>2. `AudioFileSchema const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002533a0` | 116 | method | hidden | `VirtualInstrumentHost::DocumentClosing(short, AudioFileSchema const*)` | — | 1. `short`<br>2. `AudioFileSchema const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100253414` | 96 | C++ function | hidden | `ResetAllVirtualInstBanksToDefaultVolume()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100253474` | 276 | constructor | hidden | `VirtualInstrumentHost::VirtualInstrumentHost()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100253588` | 176 | destructor | hidden | `VirtualInstrumentHost::~VirtualInstrumentHost()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100253638` | 4 | destructor | hidden | `VirtualInstrumentHost::~VirtualInstrumentHost()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x10025363c` | 4 | destructor | hidden | `VirtualInstrumentHost::~VirtualInstrumentHost()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100253640` | 904 | method | hidden | `VirtualInstrumentHost::Unload(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002539c8` | 176 | method | hidden | `VirtualInstrumentHost::CompareOtherPlatformPluginRequests()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100253a78` | 1,780 | method | hidden | `VirtualInstrumentHost::VerifyLoadAgainstVIState(VirtualInstrumentSetupState const*, PlaybackSoundsUpdateType)` | — | 1. `VirtualInstrumentSetupState const*`<br>2. `PlaybackSoundsUpdateType` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x10025416c` | 192 | template instantiation | hidden | `FinVector<FinUString>::FindItem(FinUString const&, FinUString*) const` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString*` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x10025422c` | 272 | template instantiation | hidden | `FinVector<FinUString>::AddItem(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x10025433c` | 252 | operator | hidden | `FinVector<FinUString>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254438` | 108 | method | hidden | `VirtualInstrumentHost::PromptToResetSounds(PlaybackSoundsUpdateType, EWND const&, FinUString const&)` | — | 1. `PlaybackSoundsUpdateType`<br>2. `EWND const&` (layout: [EWND](record-layouts.md#layout-EWND))<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002544a4` | 52 | destructor | hidden | `FinVector<FinUString>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002544d8` | 8 | method | hidden | `VirtualInstrumentHost::LoadBasedOnCurrentDocument(bool, PlaybackSoundsUpdateType)` | — | 1. `bool`<br>2. `PlaybackSoundsUpdateType` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002544e0` | 1,272 | method | hidden | `VirtualInstrumentHost::LoadBasedOnCurrentDocument(bool, PlaybackSoundsUpdateType, std::__1::shared_ptr<FxInfoSet>*)` | — | 1. `bool`<br>2. `PlaybackSoundsUpdateType`<br>3. `std::__1::shared_ptr<FxInfoSet>*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002549d8` | 732 | method | hidden | `VirtualInstrumentHost::Load(VirtualInstrumentSetupState*)` | — | 1. `VirtualInstrumentSetupState*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254cb4` | 108 | method | hidden | `VirtualInstrumentHost::EditBankInst(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254d20` | 8 | method | hidden | `VirtualInstrumentHost::IsShowingBankEditWindow(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254d28` | 8 | method | hidden | `VirtualInstrumentHost::IsShowingFinalFxEditWindow(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254d30` | 136 | method | hidden | `VirtualInstrumentHost::CloseAllVirtualInstrumentEditWindows()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254db8` | 4 | method | hidden | `VirtualInstrumentHost::CloseBankEditWindow(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254dbc` | 4 | method | hidden | `VirtualInstrumentHost::CloseFxEditWindow(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254dc0` | 4 | method | hidden | `VirtualInstrumentHost::CloseFinalFxEditWindow(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254dc4` | 4 | method | hidden | `VirtualInstrumentHost::GetBankInstrumentPresetList(short, std::__1::vector<FinString, std::__1::allocator<FinString>>&)` | — | 1. `short`<br>2. `std::__1::vector<FinString, std::__1::allocator<FinString>>&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254dc8` | 4 | method | hidden | `VirtualInstrumentHost::GetBankInsertFXPresetList(short, int, std::__1::vector<FinString, std::__1::allocator<FinString>>&)` | — | 1. `short`<br>2. `int`<br>3. `std::__1::vector<FinString, std::__1::allocator<FinString>>&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254dcc` | 4 | method | hidden | `VirtualInstrumentHost::GetBankInstrumentPreset(short, FinString const&, int&)` | — | 1. `short`<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>3. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254dd0` | 4 | method | hidden | `VirtualInstrumentHost::GetBankInsertFXPreset(short, int, FinString const&, int&)` | — | 1. `short`<br>2. `int`<br>3. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>4. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254dd4` | 4 | method | hidden | `VirtualInstrumentHost::SetBankInstrumentPreset(short, FinString const&)` | — | 1. `short`<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254dd8` | 4 | method | hidden | `VirtualInstrumentHost::SetBankInsertFXPreset(short, int, FinString const&)` | — | 1. `short`<br>2. `int`<br>3. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254ddc` | 4 | method | hidden | `VirtualInstrumentHost::EmptyBankEditWindow(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254de0` | 4 | method | hidden | `VirtualInstrumentHost::EmptyFinalFxEditWindow(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254de4` | 4 | method | hidden | `VirtualInstrumentHost::TitleBankEditWindow(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254de8` | 4 | method | hidden | `VirtualInstrumentHost::TitleFinalFxEditWindow(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254dec` | 32 | method | hidden | `VirtualInstrumentHost::PlaybackWillNeedSetupEvent()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254e0c` | 64 | method | hidden | `VirtualInstrumentHost::PlaybackDoSetupEvent()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254e4c` | 4 | C++ function | hidden | `TurnOffReverbForSoftSynthVST()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254e50` | 128 | method | hidden | `VirtualInstrumentHost::PlaybackCalledEvent()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254ed0` | 4 | method | hidden | `VirtualInstrumentHost::HumanPlaybackFinishedEvent()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254ed4` | 4 | method | hidden | `VirtualInstrumentHost::PlaybackFinishedEvent()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254ed8` | 12 | method | hidden | `VirtualInstrumentHost::EnumerateAvailablePlugins()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254ee4` | 104 | method | hidden | `VirtualInstrumentHost::BankHoldsSMSSPlugin(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254f4c` | 92 | method | hidden | `VirtualInstrumentHost::BankHoldsAriaPlugin(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254fa8` | 4 | method | hidden | `VirtualInstrumentHost::CreateAudioBufferLevels(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254fac` | 4 | method | hidden | `VirtualInstrumentHost::DestroyAudioBufferLevels()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254fb0` | 188 | method | hidden | `VirtualInstrumentHost::GetListOfAvailableVirtInstPlugNames()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x10025506c` | 36 | library | hidden | `std::__1::list<FinUString, std::__1::allocator<FinUString>>::~list()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100255090` | 108 | library | hidden | `std::__1::list<FinUString, std::__1::allocator<FinUString>>::push_front(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002550fc` | 108 | method | hidden | `VirtualInstrumentHost::GetListOfAvailableVirtInstPlugIDs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255168` | 120 | library | hidden | `std::__1::deque<unsigned int, std::__1::allocator<unsigned int>>::push_back(unsigned int const&)` | — | 1. `unsigned int const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002551e0` | 188 | method | hidden | `VirtualInstrumentHost::GetListOfAvailableEffectPlugs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x10025529c` | 160 | method | hidden | `VirtualInstrumentHost::LoadVirtualInstrumentOnBankByName(short, FinUString const&)` | — | 1. `short`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x10025533c` | 160 | method | hidden | `VirtualInstrumentHost::LoadFxOnBankByName(short, FinUString const&)` | — | 1. `short`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002553dc` | 160 | method | hidden | `VirtualInstrumentHost::LoadFxOnFinalMixByName(int, FinUString const&)` | — | 1. `int`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x10025547c` | 12 | method | hidden | `VirtualInstrumentHost::ClearBankMissingData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255488` | 396 | C++ function | hidden | `VirtualInstrumentHostQueryK2Slot(short, int, int*, unsigned int*, char*, int)` | — | 1. `short`<br>2. `int`<br>3. `int*`<br>4. `unsigned int*`<br>5. `char*`<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255614` | 436 | C++ function | hidden | `VirtualInstrumentHostQueryAriaSlot(short, int, unsigned int*, unsigned int*, unsigned int*, int*, unsigned int*, char*, char*, char*, char*)` | — | 1. `short`<br>2. `int`<br>3. `unsigned int*`<br>4. `unsigned int*`<br>5. `unsigned int*`<br>6. `int*`<br>7. `unsigned int*`<br>8. `char*`<br>9. `char*`<br>10. `char*`<br>11. `char*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002557c8` | 84 | C++ function | hidden | `DoVirtualInstrumentSaveAsAudioFile(ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x10025581c` | 112 | C++ function | hidden | `GetCurrentPlaybackSystem()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x10025588c` | 220 | C++ function | hidden | `ReloadVIStateAndSetUseVIStateAccordingly()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255968` | 32 | C++ function | hidden | `LoadVirtualInstrumentSystem(bool, PlaybackSoundsUpdateType, std::__1::shared_ptr<FxInfoSet>*)` | — | 1. `bool`<br>2. `PlaybackSoundsUpdateType`<br>3. `std::__1::shared_ptr<FxInfoSet>*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255988` | 24 | C++ function | hidden | `GetBankFromVirtualChannel(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002559a0` | 12 | C++ function | hidden | `GetVirtualChannelFromMIDIChannel(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002559ac` | 24 | C++ function | hidden | `GetMIDIChannelFromVirtualChannel(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002559c4` | 56 | C++ function | hidden | `CanPopEditWindowByVirtualChannel(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002559fc` | 112 | C++ function | hidden | `PopEditWindowByVirtualChannel(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255a6c` | 108 | C++ function | hidden | `GetVirtualInstrumentPluginID(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255ad8` | 24 | C++ function | hidden | `GetVirtualInstrumentNameForVirtualChannel(short, FinUString&)` | — | 1. `short`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255af0` | 68 | C++ function | hidden | `IsVirtInstSystemLoadedForCurrentDoc()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255b34` | 100 | constructor | hidden | `AudioThreadContextSuspend::AudioThreadContextSuspend()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255b98` | 80 | destructor | hidden | `AudioThreadContextSuspend::~AudioThreadContextSuspend()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255be8` | 4 | destructor | hidden | `AudioThreadContextSuspend::~AudioThreadContextSuspend()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255bec` | 20 | destructor | hidden | `AudioThreadContextSuspend::~AudioThreadContextSuspend()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255c00` | 8 | method | hidden | `VirtualInstrumentHost::LoadSetupPending()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255c08` | 40 | method | hidden | `VirtualInstrumentHost::GetBankInstMissing(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255c30` | 24 | method | hidden | `VirtualInstrumentHost::SetBankInstMissing(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255c48` | 40 | method | hidden | `VirtualInstrumentHost::GetBankInstMissing_OtherPlatform(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255c70` | 24 | method | hidden | `VirtualInstrumentHost::SetBankInstMissing_OtherPlatform(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255c88` | 40 | method | hidden | `VirtualInstrumentHost::GetBankInstDirty(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255cb0` | 24 | method | hidden | `VirtualInstrumentHost::SetBankInstDirty(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255cc8` | 40 | method | hidden | `VirtualInstrumentHost::GetBankFxDirty(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255cf0` | 24 | method | hidden | `VirtualInstrumentHost::SetBankFxDirty(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255d08` | 36 | method | hidden | `VirtualInstrumentHost::GetFinalFxDirty(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255d2c` | 20 | method | hidden | `VirtualInstrumentHost::SetFinalFxDirty(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255d40` | 120 | library | hidden | `std::__1::__list_imp<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>>::clear()`<br>also `std::__1::__list_imp<FinUString, std::__1::allocator<FinUString>>::clear()`<br>also `std::__1::__list_imp<VirtInstPluginFileInfo, std::__1::allocator<VirtInstPluginFileInfo>>::clear()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100255db8` | 72 | library | hidden | `std::__1::__deque_base<int, std::__1::allocator<int>>::~__deque_base()`<br>also `std::__1::__deque_base<unsigned int, std::__1::allocator<unsigned int>>::~__deque_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100255e00` | 224 | library | hidden | `std::__1::__deque_base<int, std::__1::allocator<int>>::clear()`<br>also `std::__1::__deque_base<unsigned int, std::__1::allocator<unsigned int>>::clear()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100255ee0` | 52 | destructor | hidden | `FinVector<FinUString>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255f14` | 12 | template instantiation | hidden | `FinVector<FinUString>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255f20` | 140 | library | hidden | `std::__1::vector<FinUString, std::__1::allocator<FinUString>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100255fac` | 340 | library | hidden | `std::__1::vector<FinUString, std::__1::allocator<FinUString>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100256100` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100256148` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100256174` | 808 | library | hidden | `std::__1::deque<unsigned int, std::__1::allocator<unsigned int>>::__add_back_capacity()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10025649c` | 292 | library | hidden | `std::__1::__split_buffer<unsigned int*, std::__1::allocator<unsigned int*>&>::push_back(unsigned int*&&)`<br>also `std::__1::__split_buffer<unsigned int*, std::__1::allocator<unsigned int*>>::push_back(unsigned int*&&)` | — | 1. `unsigned int*&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002565c0` | 296 | library | hidden | `std::__1::__split_buffer<unsigned int*, std::__1::allocator<unsigned int*>&>::push_front(unsigned int* const&)`<br>also `std::__1::__split_buffer<unsigned int*, std::__1::allocator<unsigned int*>>::push_front(unsigned int*&&)` | — | 1. `unsigned int* const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002566e8` | 560 | static initializer | file-local | `__GLOBAL__sub_I_VirtualInstrumentHost.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:132` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285b8f0` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MachineID` | most functions of `MachineID` are here |  | `9MachineID` |
| `0x10285b8fb` | 121 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_pointer<MachineID*, std::__1::shared_ptr<MachineID>::__shared_ptr_default_delete<MachineID, MachineID>, std::__1::allocator<MachineID>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_pointer<MachineID*, std::__1::shared_ptr<MachineID>::__shared_ptr_default_delete<MachineID, MachineID>, std::__1::allocator<MachineID>>` are here”, pointed to range 72) |  | `NSt3__120__shared_ptr_pointerIP9MachineIDNS_10shared_ptrIS1_` |
| `0x10285b974` | 70 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::shared_ptr<MachineID>::__shared_ptr_default_delete<MachineID, MachineID>` | used by code in this file only | 1 function (`std::__1::__shared_ptr_pointer<MachineID*, std::__1::shared_ptr<MachineID>::__shared_ptr_default_delete<MachineID, MachineID>, std::__1::allocator<MachineID>>::__get_deleter`) | `NSt3__110shared_ptrI9MachineIDE27__shared_ptr_default_delete` |
| `0x10285b9d4` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for VirtualInstrumentHost` | most functions of `VirtualInstrumentHost` are here |  | `21VirtualInstrumentHost` |
| `0x10285b9ec` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PlaybackEventListener` | lies between data placed in this file |  | `21PlaybackEventListener` |
| `0x10285ba04` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for AudioThreadContextSuspend` | most functions of `AudioThreadContextSuspend` are here |  | `25AudioThreadContextSuspend` |
| `0x10285ba20` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<FinUString>` | most functions of `FinVector<FinUString>` are here |  | `9FinVectorI10FinUStringE` |
| `0x1028db1c0` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MachineID` | used by code in this file only | 2 functions (`MachineID::Create`, `MachineID::CreateDefault`) | 1 group, 4 slots; see Classes |
| `0x1028db1f0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MachineID` | most functions of `MachineID` are here |  | no base |
| `0x1028db200` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_pointer<MachineID*, std::__1::shared_ptr<MachineID>::__shared_ptr_default_delete<MachineID, MachineID>, std::__1::allocator<MachineID>>` | used by code in this file only | 2 functions (`MachineID::Create`, `std::__1::shared_ptr<MachineID>::shared_ptr<MachineID>`) | 1 group, 5 slots; see Classes |
| `0x1028db238` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_pointer<MachineID*, std::__1::shared_ptr<MachineID>::__shared_ptr_default_delete<MachineID, MachineID>, std::__1::allocator<MachineID>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_pointer<MachineID*, std::__1::shared_ptr<MachineID>::__shared_ptr_default_delete<MachineID, MachineID>, std::__1::allocator<MachineID>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028db250` | 984 | `__DATA_CONST,__const` | vtable | hidden | `vtable for VirtualInstrumentHost` | used by code in this file only | 2 functions (`VirtualInstrumentHost::VirtualInstrumentHost`, `VirtualInstrumentHost::~VirtualInstrumentHost`) | 1 group, 121 slots; see Classes |
| `0x1028db628` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for AudioThreadContextSuspend` | used by code in this file only | 2 functions (`AudioThreadContextSuspend::AudioThreadContextSuspend`, `AudioThreadContextSuspend::~AudioThreadContextSuspend`) | 1 group, 2 slots; see Classes |
| `0x1028db648` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PlaybackEventListener` | lies between data placed in this file |  | no base |
| `0x1028db658` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for VirtualInstrumentHost` | most functions of `VirtualInstrumentHost` are here |  | single base: `PlaybackEventListener` (public) |
| `0x1028db670` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for AudioThreadContextSuspend` | most functions of `AudioThreadContextSuspend` are here |  | no base |
| `0x1028db680` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FinUString>` | used by code in this file only | 3 functions (`VirtualInstrumentHost::VerifyLoadAgainstVIState`, `FinVector<FinUString>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028db6a8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FinUString>` | most functions of `FinVector<FinUString>` are here |  | no base |
| `0x102955028` | ≤ 24 | `__DATA,__data` | function-local static | hidden | `FinVector<FinUString>::operator[](int)::dummy` | static in `FinVector<FinUString>::operator[](int)` | 1 function (`FinVector<FinUString>::operator[]`) |  |
| `0x102955040` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<FinUString>::operator[](int)::dummy` | static in `FinVector<FinUString>::operator[](int)` | 1 function (`FinVector<FinUString>::operator[]`) |  |
| `0x1029e9db0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9dc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9dd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9de0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9df0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9e00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9e10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9e20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9e30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9e40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9e50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9e60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9e70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9e80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9e90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9ea0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9eb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9ec0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9ed0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9ee0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9ef0` | ≤ 26 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VirtualInstrumentHost.cpp`) | zero-filled |
| `0x1029e9f0a` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_VirtualInstrumentHost.cpp`) | zero-filled |
| `0x1029e9f0b` | ≤ 5 | `__DATA,__bss` | function-local static | file-local | `SetUseVirtualInstruments(bool, PlaybackSoundsUpdateType)::inSetUseVirtualInstruments` | static in `SetUseVirtualInstruments(bool, PlaybackSoundsUpdateType)` | 1 function (`SetUseVirtualInstruments`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029e9f10` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `VirtualInstrumentHost::GetListOfAvailableVirtInstPlugNames()::listInstPlugs` | static in `VirtualInstrumentHost::GetListOfAvailableVirtInstPlugNames()` | 1 function (`VirtualInstrumentHost::GetListOfAvailableVirtInstPlugNames`): write 16 at +0x0; write 8 at +0x10 | zero-filled |
| `0x1029e9f28` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for VirtualInstrumentHost::GetListOfAvailableVirtInstPlugNames()::listInstPlugs` | static in `VirtualInstrumentHost::GetListOfAvailableVirtInstPlugNames()` | 1 function (`VirtualInstrumentHost::GetListOfAvailableVirtInstPlugNames`) | zero-filled |
| `0x1029e9f30` | ≤ 24 | `__DATA,__bss` | function-local static | file-local | `VirtualInstrumentHost::GetListOfAvailableEffectPlugs()::listFxPlugs` | static in `VirtualInstrumentHost::GetListOfAvailableEffectPlugs()` | 1 function (`VirtualInstrumentHost::GetListOfAvailableEffectPlugs`): write 16 at +0x0; write 8 at +0x10 | zero-filled |
| `0x1029e9f48` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for VirtualInstrumentHost::GetListOfAvailableEffectPlugs()::listFxPlugs` | static in `VirtualInstrumentHost::GetListOfAvailableEffectPlugs()` | 1 function (`VirtualInstrumentHost::GetListOfAvailableEffectPlugs`) | zero-filled |
| `0x102bbdcf8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `VirtualInstrumentHost::lastCreatedInstance` | most functions of `VirtualInstrumentHost` are here | 35 functions (`GetVirtualInstrumentHostInstance`, `SetBankInstDirty`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `MachineID`

Vtable `0x1028db1c0`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `MachineID::GetRawData(unsigned char*, unsigned long) const` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 3 | function `MachineID::ConformRawData(unsigned char const*, unsigned long)` | [132](132-VirtualInstrumentHost.cpp.md) |

</details>
### `std::__1::__shared_ptr_pointer<MachineID*, std::__1::shared_ptr<MachineID>::__shared_ptr_default_delete<MachineID, MachineID>, std::__1::allocator<MachineID>>`

Vtable `0x1028db200`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::~__shared_ptr_pointer()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::~__shared_ptr_pointer()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::__on_zero_shared()` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 3 | function `std::__1::__shared_ptr_pointer<MachineID*, std::__1::shared_ptr<MachineID>::__shared_ptr_default_delete<MachineID, MachineID>, std::__1::allocator<MachineID>>::__get_deleter(std::type_info const&) const` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `VirtualInstrumentHost`

Vtable `0x1028db250`, 984 bytes, 1 group(s), 121 slot(s). Typeinfo: single base: `PlaybackEventListener` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `VirtualInstrumentHost::~VirtualInstrumentHost()` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 1 | function `VirtualInstrumentHost::~VirtualInstrumentHost()` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 2 | function `VirtualInstrumentHost::PlaybackWillNeedSetupEvent()` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 3 | function `VirtualInstrumentHost::PlaybackDoSetupEvent()` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 4 | function `VirtualInstrumentHost::PlaybackCalledEvent()` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 5 | function `VirtualInstrumentHost::HumanPlaybackFinishedEvent()` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 6 | function `VirtualInstrumentHost::PlaybackFinishedEvent()` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 7 | external `___cxa_pure_virtual` |  |
| 0 (0) | 8 | function `VirtualInstrumentHost::IsShowingBankEditWindow(short, bool)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 9 | function `VirtualInstrumentHost::IsShowingFinalFxEditWindow(short)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 10 | function `VirtualInstrumentHost::CloseAllVirtualInstrumentEditWindows()` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 11 | function `VirtualInstrumentHost::CloseBankEditWindow(short, bool)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 12 | function `VirtualInstrumentHost::CloseFxEditWindow(short, int)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 13 | function `VirtualInstrumentHost::CloseFinalFxEditWindow(short)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 14 | function `VirtualInstrumentHost::GetBankInstrumentPresetList(short, std::__1::vector<FinString, std::__1::allocator<FinString>>&)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 15 | function `VirtualInstrumentHost::GetBankInsertFXPresetList(short, int, std::__1::vector<FinString, std::__1::allocator<FinString>>&)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 16 | function `VirtualInstrumentHost::GetBankInstrumentPreset(short, FinString const&, int&)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 17 | function `VirtualInstrumentHost::GetBankInsertFXPreset(short, int, FinString const&, int&)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 18 | function `VirtualInstrumentHost::SetBankInstrumentPreset(short, FinString const&)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 19 | function `VirtualInstrumentHost::SetBankInsertFXPreset(short, int, FinString const&)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 20 | function `VirtualInstrumentHost::EmptyBankEditWindow(short, bool)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 21 | function `VirtualInstrumentHost::EmptyFinalFxEditWindow(short)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 22 | function `VirtualInstrumentHost::TitleBankEditWindow(short, bool)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 23 | function `VirtualInstrumentHost::TitleFinalFxEditWindow(short)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 24 | function `VirtualInstrumentHost::LoadSetupPending()` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 25 | function `VirtualInstrumentHost::GetBankInstMissing(short)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 26 | function `VirtualInstrumentHost::SetBankInstMissing(short, bool)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 27 | function `VirtualInstrumentHost::GetBankInstMissing_OtherPlatform(short)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 28 | function `VirtualInstrumentHost::SetBankInstMissing_OtherPlatform(short, bool)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 29 | function `VirtualInstrumentHost::GetBankInstDirty(short)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 30 | function `VirtualInstrumentHost::SetBankInstDirty(short, bool)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 31 | function `VirtualInstrumentHost::GetBankFxDirty(short)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 32 | function `VirtualInstrumentHost::SetBankFxDirty(short, bool)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 33 | function `VirtualInstrumentHost::GetFinalFxDirty(int)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 34 | function `VirtualInstrumentHost::SetFinalFxDirty(int, bool)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 35 | function `VirtualInstrumentHost::CreateAudioBufferLevels(int, int)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 36 | function `VirtualInstrumentHost::DestroyAudioBufferLevels()` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 37 | function `VirtualInstrumentHost::LoadVirtualInstrumentOnBankByName(short, FinUString const&)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 38 | function `VirtualInstrumentHost::LoadFxOnBankByName(short, FinUString const&)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 39 | function `VirtualInstrumentHost::LoadFxOnFinalMixByName(int, FinUString const&)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 40 | external `___cxa_pure_virtual` |  |
| 0 (0) | 41 | external `___cxa_pure_virtual` |  |
| 0 (0) | 42 | external `___cxa_pure_virtual` |  |
| 0 (0) | 43 | external `___cxa_pure_virtual` |  |
| 0 (0) | 44 | external `___cxa_pure_virtual` |  |
| 0 (0) | 45 | external `___cxa_pure_virtual` |  |
| 0 (0) | 46 | external `___cxa_pure_virtual` |  |
| 0 (0) | 47 | external `___cxa_pure_virtual` |  |
| 0 (0) | 48 | external `___cxa_pure_virtual` |  |
| 0 (0) | 49 | external `___cxa_pure_virtual` |  |
| 0 (0) | 50 | external `___cxa_pure_virtual` |  |
| 0 (0) | 51 | external `___cxa_pure_virtual` |  |
| 0 (0) | 52 | external `___cxa_pure_virtual` |  |
| 0 (0) | 53 | external `___cxa_pure_virtual` |  |
| 0 (0) | 54 | external `___cxa_pure_virtual` |  |
| 0 (0) | 55 | external `___cxa_pure_virtual` |  |
| 0 (0) | 56 | external `___cxa_pure_virtual` |  |
| 0 (0) | 57 | external `___cxa_pure_virtual` |  |
| 0 (0) | 58 | external `___cxa_pure_virtual` |  |
| 0 (0) | 59 | external `___cxa_pure_virtual` |  |
| 0 (0) | 60 | external `___cxa_pure_virtual` |  |
| 0 (0) | 61 | external `___cxa_pure_virtual` |  |
| 0 (0) | 62 | external `___cxa_pure_virtual` |  |
| 0 (0) | 63 | external `___cxa_pure_virtual` |  |
| 0 (0) | 64 | external `___cxa_pure_virtual` |  |
| 0 (0) | 65 | external `___cxa_pure_virtual` |  |
| 0 (0) | 66 | external `___cxa_pure_virtual` |  |
| 0 (0) | 67 | external `___cxa_pure_virtual` |  |
| 0 (0) | 68 | external `___cxa_pure_virtual` |  |
| 0 (0) | 69 | external `___cxa_pure_virtual` |  |
| 0 (0) | 70 | external `___cxa_pure_virtual` |  |
| 0 (0) | 71 | external `___cxa_pure_virtual` |  |
| 0 (0) | 72 | external `___cxa_pure_virtual` |  |
| 0 (0) | 73 | external `___cxa_pure_virtual` |  |
| 0 (0) | 74 | external `___cxa_pure_virtual` |  |
| 0 (0) | 75 | external `___cxa_pure_virtual` |  |
| 0 (0) | 76 | function `VirtualInstrumentHost::BankHoldsAriaPlugin(short)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 77 | external `___cxa_pure_virtual` |  |
| 0 (0) | 78 | external `___cxa_pure_virtual` |  |
| 0 (0) | 79 | external `___cxa_pure_virtual` |  |
| 0 (0) | 80 | external `___cxa_pure_virtual` |  |
| 0 (0) | 81 | external `___cxa_pure_virtual` |  |
| 0 (0) | 82 | external `___cxa_pure_virtual` |  |
| 0 (0) | 83 | external `___cxa_pure_virtual` |  |
| 0 (0) | 84 | external `___cxa_pure_virtual` |  |
| 0 (0) | 85 | external `___cxa_pure_virtual` |  |
| 0 (0) | 86 | external `___cxa_pure_virtual` |  |
| 0 (0) | 87 | external `___cxa_pure_virtual` |  |
| 0 (0) | 88 | external `___cxa_pure_virtual` |  |
| 0 (0) | 89 | external `___cxa_pure_virtual` |  |
| 0 (0) | 90 | external `___cxa_pure_virtual` |  |
| 0 (0) | 91 | external `___cxa_pure_virtual` |  |
| 0 (0) | 92 | external `___cxa_pure_virtual` |  |
| 0 (0) | 93 | external `___cxa_pure_virtual` |  |
| 0 (0) | 94 | external `___cxa_pure_virtual` |  |
| 0 (0) | 95 | external `___cxa_pure_virtual` |  |
| 0 (0) | 96 | external `___cxa_pure_virtual` |  |
| 0 (0) | 97 | external `___cxa_pure_virtual` |  |
| 0 (0) | 98 | external `___cxa_pure_virtual` |  |
| 0 (0) | 99 | external `___cxa_pure_virtual` |  |
| 0 (0) | 100 | external `___cxa_pure_virtual` |  |
| 0 (0) | 101 | external `___cxa_pure_virtual` |  |
| 0 (0) | 102 | external `___cxa_pure_virtual` |  |
| 0 (0) | 103 | external `___cxa_pure_virtual` |  |
| 0 (0) | 104 | external `___cxa_pure_virtual` |  |
| 0 (0) | 105 | external `___cxa_pure_virtual` |  |
| 0 (0) | 106 | external `___cxa_pure_virtual` |  |
| 0 (0) | 107 | external `___cxa_pure_virtual` |  |
| 0 (0) | 108 | external `___cxa_pure_virtual` |  |
| 0 (0) | 109 | external `___cxa_pure_virtual` |  |
| 0 (0) | 110 | external `___cxa_pure_virtual` |  |
| 0 (0) | 111 | external `___cxa_pure_virtual` |  |
| 0 (0) | 112 | external `___cxa_pure_virtual` |  |
| 0 (0) | 113 | external `___cxa_pure_virtual` |  |
| 0 (0) | 114 | external `___cxa_pure_virtual` |  |
| 0 (0) | 115 | external `___cxa_pure_virtual` |  |
| 0 (0) | 116 | external `___cxa_pure_virtual` |  |
| 0 (0) | 117 | external `___cxa_pure_virtual` |  |
| 0 (0) | 118 | external `___cxa_pure_virtual` |  |
| 0 (0) | 119 | external `___cxa_pure_virtual` |  |
| 0 (0) | 120 | external `___cxa_pure_virtual` |  |

</details>
### `AudioThreadContextSuspend`

Vtable `0x1028db628`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AudioThreadContextSuspend::~AudioThreadContextSuspend()` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 1 | function `AudioThreadContextSuspend::~AudioThreadContextSuspend()` | [132](132-VirtualInstrumentHost.cpp.md) |

</details>
### `FinVector<FinUString>`

Vtable `0x1028db680`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FinUString>::~FinVector()` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 1 | function `FinVector<FinUString>::~FinVector()` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 2 | function `FinVector<FinUString>::SetSize(int)` | [132](132-VirtualInstrumentHost.cpp.md) |

</details>
