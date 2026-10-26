# VirtualInstrumentHost.cpp

[Index](../SOURCE-FILES.md) · range 132 of 635 · previous: [DrawFinView.cpp](131-DrawFinView.cpp.md) · next: [AudioPlayDataMarkup.cpp](133-AudioPlayDataMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100252698` |
| End (exclusive) | `0x100256918` |
| Bytes | 17,024 |
| Functions | 130 (143 names) |
| Static initializer | `__GLOBAL__sub_I_VirtualInstrumentHost.cpp` at `0x1002566e8`, 560 bytes |
| Types | static initializer 1, constructor 2, destructor 8, method 59, operator 1, C++ function 40, template instantiation 3, library 16 |
| Linkage | hidden 127, file-local 3 |
| Main owners | `VirtualInstrumentHost` 57, (unqualified) 41, `MachineID` 6, `FinVector<FinUString>` 6, `AudioThreadContextSuspend` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100252698` | 176 | method | hidden | `MachineID::Create(unsigned char const*, unsigned long)` |
| `0x100252748` | 156 | method | hidden | `MachineID::EncodeData(std::__1::array<unsigned char, 5ul> const&)` |
| `0x1002527e4` | 96 | method | hidden | `MachineID::CreateDefault()` |
| `0x100252844` | 88 | method | hidden | `MachineID::GetRawData(unsigned char*, unsigned long) const` |
| `0x10025289c` | 228 | method | hidden | `MachineID::DecodeData(std::__1::array<unsigned char, 5ul>&) const` |
| `0x100252980` | 76 | method | hidden | `MachineID::ConformRawData(unsigned char const*, unsigned long)` |
| `0x1002529cc` | 104 | library | hidden | `std::__1::shared_ptr<MachineID>::shared_ptr<MachineID>(MachineID*, std::__1::enable_if<__compatible_with<MachineID, MachineID>::value, std::__1::shared_ptr<MachineID>::__nat>::type)` |
| `0x100252a34` | 24 | library | hidden | `std::__1::__shared_ptr_pointer<AudioFileSchema::AudioFileClip*, std::__1::shared_ptr<AudioFileSchema::AudioFileClip>::__shared_ptr_default_delete<AudioFileSchema::AudioFileClip, AudioFileSchema::AudioFileClip>, std::__1::allocator<AudioFileSchema::AudioFileClip>>::__on_zero_shared()`<br>also `std::__1::__shared_ptr_pointer<DocumentFontContext::TempFontContext*, std::__1::shared_ptr<IDocumentFontContext::ITempFontContext>::__shared_ptr_default_delete<IDocumentFontContext::ITempFontContext, DocumentFontContext::TempFontContext>, std::__1::allocator<DocumentFontContext::TempFontContext>>::__on_zero_shared()`<br>also `std::__1::__shared_ptr_pointer<MIDIPlayList*, std::__1::shared_ptr<MIDIPlayList>::__shared_ptr_default_delete<MIDIPlayList, MIDIPlayList>, std::__1::allocator<MIDIPlayList>>::__on_zero_shared()`<br>also `std::__1::__shared_ptr_pointer<MachineID*, std::__1::shared_ptr<MachineID>::__shared_ptr_default_delete<MachineID, MachineID>, std::__1::allocator<MachineID>>::__on_zero_shared()`<br>also `std::__1::__shared_ptr_pointer<MachineIDEx*, std::__1::shared_ptr<MachineID>::__shared_ptr_default_delete<MachineID, MachineIDEx>, std::__1::allocator<MachineIDEx>>::__on_zero_shared()`<br>also `std::__1::__shared_ptr_pointer<MusicSharing*, std::__1::shared_ptr<MusicSharing>::__shared_ptr_default_delete<MusicSharing, MusicSharing>, std::__1::allocator<MusicSharing>>::__on_zero_shared()`<br>also `std::__1::__shared_ptr_pointer<Namedostringstream*, std::__1::shared_ptr<Namedostringstream>::__shared_ptr_default_delete<Namedostringstream, Namedostringstream>, std::__1::allocator<Namedostringstream>>::__on_zero_shared()`<br>also `std::__1::__shared_ptr_pointer<std::__1::__empty_state<char>*, std::__1::shared_ptr<std::__1::__empty_state<char>>::__shared_ptr_default_delete<std::__1::__empty_state<char>, std::__1::__empty_state<char>>, std::__1::allocator<std::__1::__empty_state<char>>>::__on_zero_shared()` |
| `0x100252a4c` | 100 | library | hidden | `std::__1::__shared_ptr_pointer<MachineID*, std::__1::shared_ptr<MachineID>::__shared_ptr_default_delete<MachineID, MachineID>, std::__1::allocator<MachineID>>::__get_deleter(std::type_info const&) const` |
| `0x100252ab0` | 12 | C++ function | hidden | `GetVirtualInstrumentHostInstance()` |
| `0x100252abc` | 36 | C++ function | hidden | `SetBankInstDirty(short, bool)` |
| `0x100252ae0` | 64 | C++ function | hidden | `IsVirtInstPluginAvailable(ComplexID)` |
| `0x100252b20` | 68 | C++ function | hidden | `LoadVirtualInstrumentOnBank(short, ComplexID)` |
| `0x100252b64` | 68 | C++ function | hidden | `LoadFxOnBank(short, ComplexID)` |
| `0x100252ba8` | 68 | C++ function | hidden | `LoadFxOnFinalMix(int, ComplexID)` |
| `0x100252bec` | 56 | C++ function | hidden | `LoadKontaktInstrument(short, short, short, FinString const&, unsigned int, int)` |
| `0x100252c24` | 272 | C++ function | hidden | `DocumentUsesVirtualInstruments(short)` |
| `0x100252d34` | 256 | C++ function | hidden | `DocumentUsesLegacyReverb(short)` |
| `0x100252e34` | 56 | C++ function | hidden | `SyncUseVirtualInstrumentStateToDocument(short)` |
| `0x100252e6c` | 4 | C++ function | hidden | `CheckForPosedSetupDialog_HACK()` |
| `0x100252e70` | 420 | C++ function | hidden | `SetCurrentDocumentUseVIState(bool, bool)` |
| `0x100253014` | 132 | C++ function | hidden | `GetVirtualInstrumentNameForBank(short, FinUString&)` |
| `0x100253098` | 28 | C++ function | hidden | `CloseAllVirtualInstrumentEditWindows()` |
| `0x1002530b4` | 144 | C++ function | hidden | `VirtualInstrumentHostLoadAriaProgramOnSlot(short, char*, int, unsigned int)` |
| `0x100253144` | 36 | C++ function | hidden | `VirtualInstrumentHostUnloadAriaProgramOnSlot(short, unsigned int)` |
| `0x100253168` | 40 | C++ function | hidden | `VirtualInstrumentHostLoadAriaPreset(short, char*, int)` |
| `0x100253190` | 32 | C++ function | hidden | `ForceMixerUpdateChangeMasterReverb()` |
| `0x1002531b0` | 260 | C++ function | hidden | `SetUseVirtualInstruments(bool, PlaybackSoundsUpdateType)` |
| `0x1002532b4` | 28 | C++ function | hidden | `GetUseVirtualInstruments()` |
| `0x1002532d0` | 12 | C++ function | hidden | `GetDoUpdateSounds(PlaybackSoundsUpdateType)` |
| `0x1002532dc` | 136 | C++ function | hidden | `PrepareVirtualInstrumentSystemForDocument(short, bool)` |
| `0x100253364` | 32 | C++ function | hidden | `LoadVirtualInstrumentSystem(bool, PlaybackSoundsUpdateType)` |
| `0x100253384` | 28 | C++ function | hidden | `NotifyVirtualInstrumentSystemOfDocumentClosing(short, AudioFileSchema const*)` |
| `0x1002533a0` | 116 | method | hidden | `VirtualInstrumentHost::DocumentClosing(short, AudioFileSchema const*)` |
| `0x100253414` | 96 | C++ function | hidden | `ResetAllVirtualInstBanksToDefaultVolume()` |
| `0x100253474` | 276 | constructor | hidden | `VirtualInstrumentHost::VirtualInstrumentHost()` |
| `0x100253588` | 176 | destructor | hidden | `VirtualInstrumentHost::~VirtualInstrumentHost()` |
| `0x100253638` | 4 | destructor | hidden | `VirtualInstrumentHost::~VirtualInstrumentHost()` |
| `0x10025363c` | 4 | destructor | hidden | `VirtualInstrumentHost::~VirtualInstrumentHost()` |
| `0x100253640` | 904 | method | hidden | `VirtualInstrumentHost::Unload(short)` |
| `0x1002539c8` | 176 | method | hidden | `VirtualInstrumentHost::CompareOtherPlatformPluginRequests()` |
| `0x100253a78` | 1,780 | method | hidden | `VirtualInstrumentHost::VerifyLoadAgainstVIState(VirtualInstrumentSetupState const*, PlaybackSoundsUpdateType)` |
| `0x10025416c` | 192 | template instantiation | hidden | `FinVector<FinUString>::FindItem(FinUString const&, FinUString*) const` |
| `0x10025422c` | 272 | template instantiation | hidden | `FinVector<FinUString>::AddItem(FinUString const&)` |
| `0x10025433c` | 252 | operator | hidden | `FinVector<FinUString>::operator[](int)` |
| `0x100254438` | 108 | method | hidden | `VirtualInstrumentHost::PromptToResetSounds(PlaybackSoundsUpdateType, EWND const&, FinUString const&)` |
| `0x1002544a4` | 52 | destructor | hidden | `FinVector<FinUString>::~FinVector()` |
| `0x1002544d8` | 8 | method | hidden | `VirtualInstrumentHost::LoadBasedOnCurrentDocument(bool, PlaybackSoundsUpdateType)` |
| `0x1002544e0` | 1,272 | method | hidden | `VirtualInstrumentHost::LoadBasedOnCurrentDocument(bool, PlaybackSoundsUpdateType, std::__1::shared_ptr<FxInfoSet>*)` |
| `0x1002549d8` | 732 | method | hidden | `VirtualInstrumentHost::Load(VirtualInstrumentSetupState*)` |
| `0x100254cb4` | 108 | method | hidden | `VirtualInstrumentHost::EditBankInst(short)` |
| `0x100254d20` | 8 | method | hidden | `VirtualInstrumentHost::IsShowingBankEditWindow(short, bool)` |
| `0x100254d28` | 8 | method | hidden | `VirtualInstrumentHost::IsShowingFinalFxEditWindow(short)` |
| `0x100254d30` | 136 | method | hidden | `VirtualInstrumentHost::CloseAllVirtualInstrumentEditWindows()` |
| `0x100254db8` | 4 | method | hidden | `VirtualInstrumentHost::CloseBankEditWindow(short, bool)` |
| `0x100254dbc` | 4 | method | hidden | `VirtualInstrumentHost::CloseFxEditWindow(short, int)` |
| `0x100254dc0` | 4 | method | hidden | `VirtualInstrumentHost::CloseFinalFxEditWindow(short)` |
| `0x100254dc4` | 4 | method | hidden | `VirtualInstrumentHost::GetBankInstrumentPresetList(short, std::__1::vector<FinString, std::__1::allocator<FinString>>&)` |
| `0x100254dc8` | 4 | method | hidden | `VirtualInstrumentHost::GetBankInsertFXPresetList(short, int, std::__1::vector<FinString, std::__1::allocator<FinString>>&)` |
| `0x100254dcc` | 4 | method | hidden | `VirtualInstrumentHost::GetBankInstrumentPreset(short, FinString const&, int&)` |
| `0x100254dd0` | 4 | method | hidden | `VirtualInstrumentHost::GetBankInsertFXPreset(short, int, FinString const&, int&)` |
| `0x100254dd4` | 4 | method | hidden | `VirtualInstrumentHost::SetBankInstrumentPreset(short, FinString const&)` |
| `0x100254dd8` | 4 | method | hidden | `VirtualInstrumentHost::SetBankInsertFXPreset(short, int, FinString const&)` |
| `0x100254ddc` | 4 | method | hidden | `VirtualInstrumentHost::EmptyBankEditWindow(short, bool)` |
| `0x100254de0` | 4 | method | hidden | `VirtualInstrumentHost::EmptyFinalFxEditWindow(short)` |
| `0x100254de4` | 4 | method | hidden | `VirtualInstrumentHost::TitleBankEditWindow(short, bool)` |
| `0x100254de8` | 4 | method | hidden | `VirtualInstrumentHost::TitleFinalFxEditWindow(short)` |
| `0x100254dec` | 32 | method | hidden | `VirtualInstrumentHost::PlaybackWillNeedSetupEvent()` |
| `0x100254e0c` | 64 | method | hidden | `VirtualInstrumentHost::PlaybackDoSetupEvent()` |
| `0x100254e4c` | 4 | C++ function | hidden | `TurnOffReverbForSoftSynthVST()` |
| `0x100254e50` | 128 | method | hidden | `VirtualInstrumentHost::PlaybackCalledEvent()` |
| `0x100254ed0` | 4 | method | hidden | `VirtualInstrumentHost::HumanPlaybackFinishedEvent()` |
| `0x100254ed4` | 4 | method | hidden | `VirtualInstrumentHost::PlaybackFinishedEvent()` |
| `0x100254ed8` | 12 | method | hidden | `VirtualInstrumentHost::EnumerateAvailablePlugins()` |
| `0x100254ee4` | 104 | method | hidden | `VirtualInstrumentHost::BankHoldsSMSSPlugin(short)` |
| `0x100254f4c` | 92 | method | hidden | `VirtualInstrumentHost::BankHoldsAriaPlugin(short)` |
| `0x100254fa8` | 4 | method | hidden | `VirtualInstrumentHost::CreateAudioBufferLevels(int, int)` |
| `0x100254fac` | 4 | method | hidden | `VirtualInstrumentHost::DestroyAudioBufferLevels()` |
| `0x100254fb0` | 188 | method | hidden | `VirtualInstrumentHost::GetListOfAvailableVirtInstPlugNames()` |
| `0x10025506c` | 36 | library | hidden | `std::__1::list<FinUString, std::__1::allocator<FinUString>>::~list()` |
| `0x100255090` | 108 | library | hidden | `std::__1::list<FinUString, std::__1::allocator<FinUString>>::push_front(FinUString const&)` |
| `0x1002550fc` | 108 | method | hidden | `VirtualInstrumentHost::GetListOfAvailableVirtInstPlugIDs()` |
| `0x100255168` | 120 | library | hidden | `std::__1::deque<unsigned int, std::__1::allocator<unsigned int>>::push_back(unsigned int const&)` |
| `0x1002551e0` | 188 | method | hidden | `VirtualInstrumentHost::GetListOfAvailableEffectPlugs()` |
| `0x10025529c` | 160 | method | hidden | `VirtualInstrumentHost::LoadVirtualInstrumentOnBankByName(short, FinUString const&)` |
| `0x10025533c` | 160 | method | hidden | `VirtualInstrumentHost::LoadFxOnBankByName(short, FinUString const&)` |
| `0x1002553dc` | 160 | method | hidden | `VirtualInstrumentHost::LoadFxOnFinalMixByName(int, FinUString const&)` |
| `0x10025547c` | 12 | method | hidden | `VirtualInstrumentHost::ClearBankMissingData()` |
| `0x100255488` | 396 | C++ function | hidden | `VirtualInstrumentHostQueryK2Slot(short, int, int*, unsigned int*, char*, int)` |
| `0x100255614` | 436 | C++ function | hidden | `VirtualInstrumentHostQueryAriaSlot(short, int, unsigned int*, unsigned int*, unsigned int*, int*, unsigned int*, char*, char*, char*, char*)` |
| `0x1002557c8` | 84 | C++ function | hidden | `DoVirtualInstrumentSaveAsAudioFile(ENIGMAFILE&)` |
| `0x10025581c` | 112 | C++ function | hidden | `GetCurrentPlaybackSystem()` |
| `0x10025588c` | 220 | C++ function | hidden | `ReloadVIStateAndSetUseVIStateAccordingly()` |
| `0x100255968` | 32 | C++ function | hidden | `LoadVirtualInstrumentSystem(bool, PlaybackSoundsUpdateType, std::__1::shared_ptr<FxInfoSet>*)` |
| `0x100255988` | 24 | C++ function | hidden | `GetBankFromVirtualChannel(short)` |
| `0x1002559a0` | 12 | C++ function | hidden | `GetVirtualChannelFromMIDIChannel(short, short)` |
| `0x1002559ac` | 24 | C++ function | hidden | `GetMIDIChannelFromVirtualChannel(short)` |
| `0x1002559c4` | 56 | C++ function | hidden | `CanPopEditWindowByVirtualChannel(short)` |
| `0x1002559fc` | 112 | C++ function | hidden | `PopEditWindowByVirtualChannel(short)` |
| `0x100255a6c` | 108 | C++ function | hidden | `GetVirtualInstrumentPluginID(short)` |
| `0x100255ad8` | 24 | C++ function | hidden | `GetVirtualInstrumentNameForVirtualChannel(short, FinUString&)` |
| `0x100255af0` | 68 | C++ function | hidden | `IsVirtInstSystemLoadedForCurrentDoc()` |
| `0x100255b34` | 100 | constructor | hidden | `AudioThreadContextSuspend::AudioThreadContextSuspend()` |
| `0x100255b98` | 80 | destructor | hidden | `AudioThreadContextSuspend::~AudioThreadContextSuspend()` |
| `0x100255be8` | 4 | destructor | hidden | `AudioThreadContextSuspend::~AudioThreadContextSuspend()` |
| `0x100255bec` | 20 | destructor | hidden | `AudioThreadContextSuspend::~AudioThreadContextSuspend()` |
| `0x100255c00` | 8 | method | hidden | `VirtualInstrumentHost::LoadSetupPending()` |
| `0x100255c08` | 40 | method | hidden | `VirtualInstrumentHost::GetBankInstMissing(short)` |
| `0x100255c30` | 24 | method | hidden | `VirtualInstrumentHost::SetBankInstMissing(short, bool)` |
| `0x100255c48` | 40 | method | hidden | `VirtualInstrumentHost::GetBankInstMissing_OtherPlatform(short)` |
| `0x100255c70` | 24 | method | hidden | `VirtualInstrumentHost::SetBankInstMissing_OtherPlatform(short, bool)` |
| `0x100255c88` | 40 | method | hidden | `VirtualInstrumentHost::GetBankInstDirty(short)` |
| `0x100255cb0` | 24 | method | hidden | `VirtualInstrumentHost::SetBankInstDirty(short, bool)` |
| `0x100255cc8` | 40 | method | hidden | `VirtualInstrumentHost::GetBankFxDirty(short)` |
| `0x100255cf0` | 24 | method | hidden | `VirtualInstrumentHost::SetBankFxDirty(short, bool)` |
| `0x100255d08` | 36 | method | hidden | `VirtualInstrumentHost::GetFinalFxDirty(int)` |
| `0x100255d2c` | 20 | method | hidden | `VirtualInstrumentHost::SetFinalFxDirty(int, bool)` |
| `0x100255d40` | 120 | library | hidden | `std::__1::__list_imp<ENIGMAFILE, std::__1::allocator<ENIGMAFILE>>::clear()`<br>also `std::__1::__list_imp<FinUString, std::__1::allocator<FinUString>>::clear()`<br>also `std::__1::__list_imp<VirtInstPluginFileInfo, std::__1::allocator<VirtInstPluginFileInfo>>::clear()` |
| `0x100255db8` | 72 | library | hidden | `std::__1::__deque_base<int, std::__1::allocator<int>>::~__deque_base()`<br>also `std::__1::__deque_base<unsigned int, std::__1::allocator<unsigned int>>::~__deque_base()` |
| `0x100255e00` | 224 | library | hidden | `std::__1::__deque_base<int, std::__1::allocator<int>>::clear()`<br>also `std::__1::__deque_base<unsigned int, std::__1::allocator<unsigned int>>::clear()` |
| `0x100255ee0` | 52 | destructor | hidden | `FinVector<FinUString>::~FinVector()` |
| `0x100255f14` | 12 | template instantiation | hidden | `FinVector<FinUString>::SetSize(int)` |
| `0x100255f20` | 140 | library | hidden | `std::__1::vector<FinUString, std::__1::allocator<FinUString>>::resize(unsigned long)` |
| `0x100255fac` | 340 | library | hidden | `std::__1::vector<FinUString, std::__1::allocator<FinUString>>::__append(unsigned long)` |
| `0x100256100` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100256148` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100256174` | 808 | library | hidden | `std::__1::deque<unsigned int, std::__1::allocator<unsigned int>>::__add_back_capacity()` |
| `0x10025649c` | 292 | library | hidden | `std::__1::__split_buffer<unsigned int*, std::__1::allocator<unsigned int*>&>::push_back(unsigned int*&&)`<br>also `std::__1::__split_buffer<unsigned int*, std::__1::allocator<unsigned int*>>::push_back(unsigned int*&&)` |
| `0x1002565c0` | 296 | library | hidden | `std::__1::__split_buffer<unsigned int*, std::__1::allocator<unsigned int*>&>::push_front(unsigned int* const&)`<br>also `std::__1::__split_buffer<unsigned int*, std::__1::allocator<unsigned int*>>::push_front(unsigned int*&&)` |
| `0x1002566e8` | 560 | static initializer | file-local | `__GLOBAL__sub_I_VirtualInstrumentHost.cpp` |
