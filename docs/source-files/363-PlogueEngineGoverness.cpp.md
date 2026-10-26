# PlogueEngineGoverness.cpp

[Index](../SOURCE-FILES.md) · range 363 of 635 · previous: [PageLayoutTool.cpp](362-PageLayoutTool.cpp.md) · next: [FCPartDefinitionMarkup.cpp](364-FCPartDefinitionMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100634e00` |
| End (exclusive) | `0x10063e864` |
| Bytes | 39,524 |
| Functions | 218 (220 names) |
| Static initializer | `__GLOBAL__sub_I_PlogueEngineGoverness.cpp` at `0x10063e518`, 844 bytes |
| Types | static initializer 1, constructor 5, destructor 10, method 136, qualified function 2, C++ function 6, C function 11, block 7, template instantiation 2, library 38 |
| Linkage | hidden 191, file-local 27 |
| Main owners | `PlogueEngineGoverness` 144, (unqualified) 18, `std::__1` 6, `std::__1::__function` 5, `PlogueEngineGoverness::TryExecuteOpcodeState` 5 |
| Cold parts at the end of the code | 16 (740 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100634e00` | 256 | method | hidden | `TENTRY::allcross() const` |
| `0x100634f00` | 16 | method | hidden | `PlogueEngineGoverness::IsValidPEPluginUniqueID(PEPluginUniqueID)` |
| `0x100634f10` | 16 | C++ function | hidden | `TimerIdleCallback(__CFRunLoopTimer*, void*)` |
| `0x100634f20` | 48 | method | hidden | `PlogueEngineGoverness::DoTimerIdle()` |
| `0x100634f50` | 16 | C++ function | hidden | `TimerSignalStatusCallback(__CFRunLoopTimer*, void*)` |
| `0x100634f60` | 112 | method | hidden | `PlogueEngineGoverness::DoTimerSignalStatus()` |
| `0x100634fd0` | 692 | constructor | hidden | `PlogueEngineGoverness::PlogueEngineGoverness()` |
| `0x100635284` | 68 | destructor | hidden | `CommandQueue<ReWireTransportEntry>::~CommandQueue()` |
| `0x1006352c8` | 268 | destructor | hidden | `PlogueEngineGoverness::~PlogueEngineGoverness()` |
| `0x1006353d4` | 4 | destructor | hidden | `PlogueEngineGoverness::~PlogueEngineGoverness()` |
| `0x1006353d8` | 632 | method | hidden | `PlogueEngineGoverness::BuildMIDIEventSource(short, bool)` |
| `0x100635650` | 56 | method | hidden | `PlogueEngineGoverness::UnsetBankSignalClippedFlag(short)` |
| `0x100635688` | 180 | method | hidden | `PlogueEngineGoverness::GetBankClip(short, bool&)` |
| `0x10063573c` | 44 | method | hidden | `PlogueEngineGoverness::UnsetFinalMixSignalClippedFlag()` |
| `0x100635768` | 168 | method | hidden | `PlogueEngineGoverness::GetFinalMixClip(bool&)` |
| `0x100635810` | 40 | method | hidden | `PlogueEngineGoverness::GetBankSignalClippedFlag(short) const` |
| `0x100635838` | 208 | method | hidden | `PlogueEngineGoverness::FillPluginsList()` |
| `0x100635908` | 108 | method | hidden | `PlogueEngineGoverness::DestroyPluginLists()` |
| `0x100635974` | 100 | library | hidden | `std::__1::function<PE_STATUS (PE_ENGINE_OPCODE, void*, void*, int, int, int, float)>::operator()(PE_ENGINE_OPCODE, void*, void*, int, int, int, float) const` |
| `0x1006359d8` | 436 | method | hidden | `PlogueEngineGoverness::CreatePluginsLists(int, PEPluginInfo const*)` |
| `0x100635b8c` | 144 | method | hidden | `PlogueEngineGoverness::StopPlay()` |
| `0x100635c1c` | 100 | method | hidden | `PlogueEngineGoverness::StartAudioEngineAsLongAsPlogueItselfIsAlreadyInitialized()` |
| `0x100635c80` | 36 | block | file-local | `invocation function for block in PlogueEngineGoverness::StartAudioEngineAsLongAsPlogueItselfIsAlreadyInitialized()` |
| `0x100635ca4` | 72 | method | hidden | `PlogueEngineGoverness::StartPlayInternal()` |
| `0x100635cec` | 148 | method | hidden | `PlogueEngineGoverness::DoStartPlay()` |
| `0x100635d80` | 104 | method | hidden | `PlogueEngineGoverness::UpdateCurrentLatency()` |
| `0x100635de8` | 380 | method | hidden | `PlogueEngineGoverness::LogIfError(PE_STATUS, int)` |
| `0x100635f64` | 324 | method | hidden | `PlogueEngineGoverness::LogErrorForDevice(PE_AUDIODEVICE_API, int, int, FinUString)` |
| `0x1006360a8` | 188 | method | hidden | `PlogueEngineGoverness::StartOffline()` |
| `0x100636164` | 8 | block | file-local | `invocation function for block in PlogueEngineGoverness::StartOffline()` |
| `0x10063616c` | 168 | method | hidden | `PlogueEngineGoverness::StartRecordingPostHPProcessing()` |
| `0x100636214` | 8 | block | file-local | `invocation function for block in PlogueEngineGoverness::StartRecordingPostHPProcessing()` |
| `0x10063621c` | 180 | method | hidden | `PlogueEngineGoverness::StartRecording()` |
| `0x1006362d0` | 128 | method | hidden | `PlogueEngineGoverness::StopRecording()` |
| `0x100636350` | 168 | method | hidden | `PlogueEngineGoverness::SetOffline(bool)` |
| `0x1006363f8` | 172 | method | hidden | `PlogueEngineGoverness::AudioSetRecordingFile(char*)` |
| `0x1006364a4` | 1,332 | method | hidden | `PlogueEngineGoverness::CreateAvailableAudioDeviceInfo(int, PEAudioDeviceInfo const*)` |
| `0x1006369d8` | 88 | method | hidden | `PlogueEngineGoverness::DestroyAvailableAudioDeviceInfo()` |
| `0x100636a30` | 100 | method | hidden | `PlogueEngineGoverness::ReScanForPlugins()` |
| `0x100636a94` | 88 | method | hidden | `PlogueEngineGoverness::FindSecondaryInstrumentPluginID(ComplexID&) const` |
| `0x100636aec` | 176 | method | hidden | `PlogueEngineGoverness::CurrentDeviceHasValidSettingsOptions() const` |
| `0x100636b9c` | 144 | method | hidden | `PlogueEngineGoverness::GetInstance()` |
| `0x100636c2c` | 2,020 | method | hidden | `PlogueEngineGoverness::InitializePlogueEngine(int, int, int)` |
| `0x100637410` | 176 | library | hidden | `std::__1::function<PE_STATUS (PE_ENGINE_OPCODE, void*, void*, int, int, int, float)>& std::__1::function<PE_STATUS (PE_ENGINE_OPCODE, void*, void*, int, int, int, float)>::operator=<PE_STATUS (*)(PE_ENGINE_OPCODE, void*, void*, int, int, int, float), void>(PE_STATUS (*&&)(PE_ENGINE_OPCODE, void*, void*, int, int, int, float))` |
| `0x1006374c0` | 236 | method | hidden | `PlogueEngineGoverness::TryExecuteOpcode(PE_ENGINE_OPCODE, void*, void*, int, int, int, float, bool, std::__1::function<bool (std::__1::shared_ptr<PlogueEngineGoverness::TryExecuteOpcodeState>)>, PE_STATUS&)` |
| `0x1006375ac` | 616 | method | hidden | `PlogueEngineGoverness::hostOpcode(PE_HOST_OPCODE, void*, void*, int, int, int, float, void*)` |
| `0x100637814` | 52 | method | hidden | `PlogueEngineGoverness::GetLastSetRewireSettings(int&, int&)` |
| `0x100637848` | 84 | method | hidden | `PlogueEngineGoverness::GetDefaultOutputDeviceID()` |
| `0x10063789c` | 84 | method | hidden | `PlogueEngineGoverness::GetDefaultInputDeviceID()` |
| `0x1006378f0` | 220 | method | hidden | `PlogueEngineGoverness::GetCurrentAudioDeviceSettings(int&, int&)` |
| `0x1006379cc` | 408 | method | hidden | `PlogueEngineGoverness::TryToMatchSampleRateAndBufferSize(int, int)` |
| `0x100637b64` | 52 | method | hidden | `PlogueEngineGoverness::GetLastSetAudioDeviceSettings(int&, int&)` |
| `0x100637b98` | 740 | method | hidden | `PlogueEngineGoverness::RebuildAudioDeviceList()` |
| `0x100637e7c` | 108 | method | hidden | `PlogueEngineGoverness::GetInputAudioDevice() const` |
| `0x100637ee8` | 108 | method | hidden | `PlogueEngineGoverness::GetOutputAudioDevice() const` |
| `0x100637f54` | 156 | method | hidden | `PlogueEngineGoverness::GetInputAudioDeviceIDForString(char const*, int)` |
| `0x100637ff0` | 156 | method | hidden | `PlogueEngineGoverness::GetOutputAudioDeviceIDForString(char const*, int)` |
| `0x10063808c` | 1,456 | method | hidden | `PlogueEngineGoverness::SetCurrentAudioDevices(int, int)` |
| `0x10063863c` | 44 | method | hidden | `PlogueEngineGoverness::RebuildDeviceListIfNeeded()` |
| `0x100638668` | 300 | method | hidden | `PlogueEngineGoverness::ShutdownPlogueEngine()` |
| `0x100638794` | 136 | method | hidden | `PlogueEngineGoverness::TryRunHostOpcodeHandler(PE_HOST_OPCODE, void*, void*, int, int, int, float, void*, PE_STATUS&)` |
| `0x10063881c` | 96 | library | hidden | `std::__1::function<PE_STATUS (void*, void*, int, int, int, float, void*)>::operator()(void*, void*, int, int, int, float, void*) const` |
| `0x10063887c` | 28 | block | file-local | `invocation function for block in PlogueEngineGoverness::hostOpcode(PE_HOST_OPCODE, void*, void*, int, int, int, float, void*)` |
| `0x100638898` | 148 | method | hidden | `PlogueEngineGoverness::HandleActiveDeviceWasRemoved()` |
| `0x10063892c` | 28 | block | file-local | `invocation function for block in PlogueEngineGoverness::hostOpcode(PE_HOST_OPCODE, void*, void*, int, int, int, float, void*)` |
| `0x100638948` | 80 | method | hidden | `PlogueEngineGoverness::HandleDeviceListChanged()` |
| `0x100638998` | 32 | block | file-local | `invocation function for block in PlogueEngineGoverness::hostOpcode(PE_HOST_OPCODE, void*, void*, int, int, int, float, void*)` |
| `0x1006389b8` | 104 | block | file-local | `invocation function for block in PlogueEngineGoverness::hostOpcode(PE_HOST_OPCODE, void*, void*, int, int, int, float, void*)` |
| `0x100638a20` | 224 | method | hidden | `PlogueEngineGoverness::SetCurrentAudioDeviceSettings(int, int)` |
| `0x100638b00` | 144 | method | hidden | `PlogueEngineGoverness::FetchTransportRequestFlags() const` |
| `0x100638b90` | 80 | method | hidden | `PlogueEngineGoverness::IsInstAUAvailable(ComplexID)` |
| `0x100638be0` | 80 | method | hidden | `PlogueEngineGoverness::IsFxAUAvailable(ComplexID)` |
| `0x100638c30` | 252 | method | hidden | `PlogueEngineGoverness::FillListOfInstrumentPlugins(std::__1::list<VirtInstPluginFileInfo, std::__1::allocator<VirtInstPluginFileInfo>>&) const` |
| `0x100638d2c` | 108 | library | hidden | `std::__1::list<VirtInstPluginFileInfo, std::__1::allocator<VirtInstPluginFileInfo>>::push_front(VirtInstPluginFileInfo const&)` |
| `0x100638d98` | 252 | method | hidden | `PlogueEngineGoverness::FillListOfFxPlugins(std::__1::list<VirtInstPluginFileInfo, std::__1::allocator<VirtInstPluginFileInfo>>&) const` |
| `0x100638e94` | 324 | method | hidden | `PlogueEngineGoverness::RemoveAllPlugins()` |
| `0x100638fd8` | 100 | method | hidden | `PlogueEngineGoverness::RemoveBankInsertFX(int, int)` |
| `0x10063903c` | 76 | method | hidden | `PlogueEngineGoverness::RemoveBankInstrumemt(int)` |
| `0x100639088` | 104 | method | hidden | `PlogueEngineGoverness::RemoveAuxSendInsertFX(int, int)` |
| `0x1006390f0` | 76 | method | hidden | `PlogueEngineGoverness::RemoveMasterInsertFX(int)` |
| `0x10063913c` | 100 | method | hidden | `PlogueEngineGoverness::EnsureUniquePluginIDForInstrument(PEPluginUniqueID&)` |
| `0x1006391a0` | 100 | method | hidden | `PlogueEngineGoverness::EnsureUniquePluginIDForFX(PEPluginUniqueID&)` |
| `0x100639204` | 128 | method | hidden | `PlogueEngineGoverness::AddUserSelection(int, int, PE_ENGINE_OPCODE, PE_ENGINE_OPCODE, PEPluginUniqueID&)` |
| `0x100639284` | 132 | method | hidden | `PlogueEngineGoverness::SetBankInstrument(int, PEPluginUniqueID)` |
| `0x100639308` | 160 | method | hidden | `PlogueEngineGoverness::SetBankInsertFX(int, int, PEPluginUniqueID)` |
| `0x1006393a8` | 132 | method | hidden | `PlogueEngineGoverness::SetMasterInsertFX(int, PEPluginUniqueID)` |
| `0x10063942c` | 96 | method | hidden | `PlogueEngineGoverness::GetBankInstrumentChunk_Start(int, unsigned long*, unsigned char**)` |
| `0x10063948c` | 112 | method | hidden | `PlogueEngineGoverness::GetBankInsertFXChunk_Start(int, int, unsigned long*, unsigned char**)` |
| `0x1006394fc` | 96 | method | hidden | `PlogueEngineGoverness::GetMasterInsertFXChunk_Start(int, unsigned long*, unsigned char**)` |
| `0x10063955c` | 76 | method | hidden | `PlogueEngineGoverness::GetBankInstrumentChunk_End(int)` |
| `0x1006395a8` | 100 | method | hidden | `PlogueEngineGoverness::GetBankInsertFXChunk_End(int, int)` |
| `0x10063960c` | 76 | method | hidden | `PlogueEngineGoverness::GetMasterInsertFXChunk_End(int)` |
| `0x100639658` | 92 | method | hidden | `PlogueEngineGoverness::SetBankInstrumentChunk(int, unsigned long, unsigned char*)` |
| `0x1006396b4` | 116 | method | hidden | `PlogueEngineGoverness::SetBankInsertFXChunk(int, int, unsigned long, unsigned char*)` |
| `0x100639728` | 92 | method | hidden | `PlogueEngineGoverness::SetMasterInsertFXChunk(int, unsigned long, unsigned char*)` |
| `0x100639784` | 140 | method | hidden | `PlogueEngineGoverness::GetBankBypass(int, bool&)` |
| `0x100639810` | 84 | method | hidden | `PlogueEngineGoverness::SetBankBypass(int, bool)` |
| `0x100639864` | 124 | method | hidden | `PlogueEngineGoverness::GetBankPostGain(int, float&)` |
| `0x1006398e0` | 104 | method | hidden | `PlogueEngineGoverness::GetMasterPostGain(float&)` |
| `0x100639948` | 120 | method | hidden | `PlogueEngineGoverness::SetBankPostGain(int, float)` |
| `0x1006399c0` | 96 | method | hidden | `PlogueEngineGoverness::SetMasterPostGain(float)` |
| `0x100639a20` | 116 | method | hidden | `PlogueEngineGoverness::IsBankInstrumentGUIShowing(int)` |
| `0x100639a94` | 136 | method | hidden | `PlogueEngineGoverness::IsBankInsertFXGUIShowing(int, int)` |
| `0x100639b1c` | 116 | method | hidden | `PlogueEngineGoverness::IsMasterInsertFXGUIShowing(int)` |
| `0x100639b90` | 64 | method | hidden | `PlogueEngineGoverness::CloseBankInstrumentGUI(int)` |
| `0x100639bd0` | 80 | method | hidden | `PlogueEngineGoverness::CloseBankInsertFXGUI(int, int)` |
| `0x100639c20` | 64 | method | hidden | `PlogueEngineGoverness::CloseMasterInsertFXGUI(int)` |
| `0x100639c60` | 152 | method | hidden | `PlogueEngineGoverness::GetBankInstrumentPluginName(short, unsigned long, char*, PEPluginUniqueID*)` |
| `0x100639cf8` | 168 | method | hidden | `PlogueEngineGoverness::GetBankInsertPluginName(short, int, unsigned long, char*, PEPluginUniqueID*)` |
| `0x100639da0` | 148 | method | hidden | `PlogueEngineGoverness::GetMasterInsertPluginName(int, unsigned long, char*, PEPluginUniqueID*)` |
| `0x100639e34` | 8 | method | hidden | `PlogueEngineGoverness::GetInputDeviceNameList(std::__1::vector<FinUString, std::__1::allocator<FinUString>>&)` |
| `0x100639e3c` | 212 | method | hidden | `PlogueEngineGoverness::GetInputDeviceNameListForDeviceType(std::__1::vector<FinUString, std::__1::allocator<FinUString>>&, PE_AUDIODEVICE_API)` |
| `0x100639f10` | 8 | method | hidden | `PlogueEngineGoverness::GetOutputDeviceNameList(std::__1::vector<FinUString, std::__1::allocator<FinUString>>&)` |
| `0x100639f18` | 212 | method | hidden | `PlogueEngineGoverness::GetOutputDeviceNameListForDeviceType(std::__1::vector<FinUString, std::__1::allocator<FinUString>>&, PE_AUDIODEVICE_API)` |
| `0x100639fec` | 264 | library | file-local | `std::__1::vector<FinUString, std::__1::allocator<FinUString>>::push_back(FinUString&&)` |
| `0x10063a0f4` | 228 | method | hidden | `PlogueEngineGoverness::GetBufferSizeList(std::__1::vector<FinUString, std::__1::allocator<FinUString>>&)` |
| `0x10063a1d8` | 344 | method | hidden | `PlogueEngineGoverness::CreateSupportedBufferSizeList(int&, int*&)` |
| `0x10063a330` | 224 | method | hidden | `PlogueEngineGoverness::GetSampleRateList(std::__1::vector<FinUString, std::__1::allocator<FinUString>>&)` |
| `0x10063a410` | 320 | method | hidden | `PlogueEngineGoverness::CreateSupportedSampleRateList(int&, int*&)` |
| `0x10063a550` | 224 | method | hidden | `PlogueEngineGoverness::GetInputAudioDevice_CharString(char*, unsigned long)` |
| `0x10063a630` | 52 | method | hidden | `PlogueEngineGoverness::GetCurrentAudioDevices(int&, int&) const` |
| `0x10063a664` | 224 | method | hidden | `PlogueEngineGoverness::GetOutputAudioDevice_CharString(char*, unsigned long)` |
| `0x10063a744` | 80 | method | hidden | `PlogueEngineGoverness::GetInputAudioDevice(int) const` |
| `0x10063a794` | 80 | method | hidden | `PlogueEngineGoverness::GetOutputAudioDevice(int) const` |
| `0x10063a7e4` | 1,180 | template instantiation | hidden | `AudioDeviceErrorLogEntry<ahLibFConv::ahFile>::Create(PlogueEngineGoverness*, PE_AUDIODEVICE_API, int, int, FinUString&)` |
| `0x10063ac80` | 420 | template instantiation | hidden | `AudioDeviceErrorLogEntry<ahLibFConv::ahFile>::WriteToFile(ahLibFConv::ahFile&) const` |
| `0x10063ae24` | 56 | destructor | hidden | `AudioDeviceErrorLogEntry<ahLibFConv::ahFile>::~AudioDeviceErrorLogEntry()` |
| `0x10063ae5c` | 1,952 | method | hidden | `PlogueEngineGoverness::LogAudioDeviceSet(int, int, bool) const` |
| `0x10063b5fc` | 432 | method | hidden | `PlogueEngineGoverness::GetCoreAudioDeviceIDForCurrentOutputDevice()` |
| `0x10063b7ac` | 188 | method | hidden | `PlogueEngineGoverness::GetBuiltInAudioOutputID()` |
| `0x10063b868` | 188 | method | hidden | `PlogueEngineGoverness::GetBuiltInAudioInputID()` |
| `0x10063b924` | 292 | method | hidden | `PlogueEngineGoverness::DisplayActiveDeviceRemovedUserAlert()` |
| `0x10063ba48` | 52 | method | hidden | `PlogueEngineGoverness::RewireModeClear()` |
| `0x10063ba7c` | 416 | method | hidden | `PlogueEngineGoverness::GetPluginWindowRepPtr(bool, bool, int, int, VirtualInstrumentEditWindow*, void*&)` |
| `0x10063bc1c` | 112 | method | hidden | `PlogueEngineGoverness::ShowBankInstrumentGUI(int, VirtualInstrumentEditWindow*)` |
| `0x10063bc8c` | 124 | method | hidden | `PlogueEngineGoverness::ShowBankInsertGUI(int, int, VirtualInstrumentEditWindow*)` |
| `0x10063bd08` | 112 | method | hidden | `PlogueEngineGoverness::ShowMasterInsertGUI(int, VirtualInstrumentEditWindow*)` |
| `0x10063bd78` | 332 | method | hidden | `PlogueEngineGoverness::GetBankInstrumentPresetList(short, std::__1::vector<FinString, std::__1::allocator<FinString>>&)` |
| `0x10063bec4` | 280 | library | file-local | `std::__1::vector<FinString, std::__1::allocator<FinString>>::push_back(FinString&&)` |
| `0x10063bfdc` | 344 | method | hidden | `PlogueEngineGoverness::GetBankInsertFXPresetList(short, int, std::__1::vector<FinString, std::__1::allocator<FinString>>&)` |
| `0x10063c134` | 316 | method | hidden | `PlogueEngineGoverness::GetBankInstrumentPreset(short, FinString const&, int&)` |
| `0x10063c270` | 320 | method | hidden | `PlogueEngineGoverness::GetBankInsertFXPreset(short, int, FinString const&, int&)` |
| `0x10063c3b0` | 228 | method | hidden | `PlogueEngineGoverness::SetBankInstrumentPreset(short, FinString const&)` |
| `0x10063c494` | 240 | method | hidden | `PlogueEngineGoverness::SetBankInsertFXPreset(short, int, FinString const&)` |
| `0x10063c584` | 92 | C++ function | hidden | `SetVirtualInstrumentsAreLoading(bool)` |
| `0x10063c5e0` | 20 | C++ function | hidden | `GetVirtualInstrumentsAreLoading()` |
| `0x10063c5f4` | 20 | C++ function | hidden | `SetCurrentlyInSpeedyOrSimpleEntry(bool)` |
| `0x10063c608` | 12 | C++ function | hidden | `GetVirtualInstrumentsWereLoadedWhileClickingInSpeedyOrSimple()` |
| `0x10063c614` | 108 | method | hidden | `PlogueEngineGoverness::NotifyReWireCompletion(std::__1::vector<ReWireTransportEntry, std::__1::allocator<ReWireTransportEntry>>&)` |
| `0x10063c680` | 112 | qualified function | hidden | `ReWireTransportEntry::OnComplete()` |
| `0x10063c6f0` | 80 | method | hidden | `PlogueEngineGoverness::DoInstrumentVendorSpecificCall(int, void*, void*, int, int, float)` |
| `0x10063c740` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10063c7dc` | 72 | method | hidden | `PlogueEngineGoverness::NotifyActiveDocumentChange(short)` |
| `0x10063c824` | 72 | method | hidden | `PlogueEngineGoverness::RebuildReWirePlaylist(short)` |
| `0x10063c86c` | 228 | method | hidden | `PlogueEngineGoverness::GetCurrentPositionReference(int&, short&)` |
| `0x10063c950` | 252 | method | hidden | `PlogueEngineGoverness::GetCurrentPositionAndPassReference(int&, short&, int&, short&)` |
| `0x10063ca4c` | 160 | method | hidden | `PlogueEngineGoverness::GetReWireMillisecondsAtMeasurePass(int, int, int, double&)` |
| `0x10063caec` | 812 | method | hidden | `PlogueEngineGoverness::SendTransportCommand(ReWireTransportEntry&, bool)` |
| `0x10063ce18` | 104 | qualified function | hidden | `ReWireTransportEntry::SetConditionVar(std::__1::shared_ptr<std::__1::condition_variable>)` |
| `0x10063ce80` | 64 | library | hidden | `std::__1::unique_lock<std::__1::mutex>::unlock()` |
| `0x10063cec0` | 148 | method | hidden | `PlogueEngineGoverness::RequestReWirePlay(bool)` |
| `0x10063cf54` | 148 | method | hidden | `PlogueEngineGoverness::RequestReWirePlayToggle(bool)` |
| `0x10063cfe8` | 148 | method | hidden | `PlogueEngineGoverness::RequestReWireStop(bool)` |
| `0x10063d07c` | 152 | method | hidden | `PlogueEngineGoverness::RequestReWireSeekMilliseconds(int, bool)` |
| `0x10063d114` | 88 | method | hidden | `PlogueEngineGoverness::SetDeviceToReWireHost(bool)` |
| `0x10063d16c` | 72 | constructor | hidden | `PlogueEngineAutoPause::PlogueEngineAutoPause()` |
| `0x10063d1b4` | 68 | destructor | hidden | `PlogueEngineAutoPause::~PlogueEngineAutoPause()` |
| `0x10063d1f8` | 104 | library | hidden | `std::__1::__vector_base<ReWireTransportEntry, std::__1::allocator<ReWireTransportEntry>>::~__vector_base()` |
| `0x10063d260` | 168 | constructor | hidden | `MIDIPlayList::MIDIPlayList(short)` |
| `0x10063d308` | 72 | library | hidden | `std::__1::__deque_base<emidi::MIDIPACKET, std::__1::allocator<emidi::MIDIPACKET>>::~__deque_base()` |
| `0x10063d350` | 248 | library | hidden | `std::__1::__deque_base<emidi::MIDIPACKET, std::__1::allocator<emidi::MIDIPACKET>>::clear()` |
| `0x10063d448` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10063d490` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10063d4bc` | 96 | constructor | hidden | `CommandQueue<ReWireTransportEntry>::CommandQueue()` |
| `0x10063d51c` | 68 | destructor | hidden | `CommandQueue<ReWireTransportEntry>::~CommandQueue()` |
| `0x10063d560` | 72 | library | hidden | `std::__1::__deque_base<ReWireTransportEntry, std::__1::allocator<ReWireTransportEntry>>::~__deque_base()` |
| `0x10063d5a8` | 264 | library | hidden | `std::__1::__deque_base<ReWireTransportEntry, std::__1::allocator<ReWireTransportEntry>>::clear()` |
| `0x10063d6b0` | 60 | library | hidden | `std::__1::__shared_ptr_pointer<MIDIPlayList*, std::__1::shared_ptr<MIDIPlayList>::__shared_ptr_default_delete<MIDIPlayList, MIDIPlayList>, std::__1::allocator<MIDIPlayList>>::__get_deleter(std::type_info const&) const` |
| `0x10063d6ec` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` |
| `0x10063d738` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` |
| `0x10063d76c` | 364 | library | hidden | `std::__1::function<PE_STATUS (PE_ENGINE_OPCODE, void*, void*, int, int, int, float)>::swap(std::__1::function<PE_STATUS (PE_ENGINE_OPCODE, void*, void*, int, int, int, float)>&)` |
| `0x10063d8d8` | 56 | library | hidden | `std::__1::__function::__func<PE_STATUS (*)(PE_ENGINE_OPCODE, void*, void*, int, int, int, float), std::__1::allocator<PE_STATUS (*)(PE_ENGINE_OPCODE, void*, void*, int, int, int, float)>, PE_STATUS (PE_ENGINE_OPCODE, void*, void*, int, int, int, float)>::__clone() const` |
| `0x10063d910` | 28 | library | hidden | `std::__1::__function::__func<PE_STATUS (*)(PE_ENGINE_OPCODE, void*, void*, int, int, int, float), std::__1::allocator<PE_STATUS (*)(PE_ENGINE_OPCODE, void*, void*, int, int, int, float)>, PE_STATUS (PE_ENGINE_OPCODE, void*, void*, int, int, int, float)>::__clone(std::__1::__function::__base<PE_STATUS (PE_ENGINE_OPCODE, void*, void*, int, int, int, float)>*) const` |
| `0x10063d92c` | 36 | library | hidden | `std::__1::__function::__func<PE_STATUS (*)(PE_ENGINE_OPCODE, void*, void*, int, int, int, float), std::__1::allocator<PE_STATUS (*)(PE_ENGINE_OPCODE, void*, void*, int, int, int, float)>, PE_STATUS (PE_ENGINE_OPCODE, void*, void*, int, int, int, float)>::operator()(PE_ENGINE_OPCODE&&, void*&&, void*&&, int&&, int&&, int&&, float&&)` |
| `0x10063d950` | 60 | library | hidden | `std::__1::__function::__func<PE_STATUS (*)(PE_ENGINE_OPCODE, void*, void*, int, int, int, float), std::__1::allocator<PE_STATUS (*)(PE_ENGINE_OPCODE, void*, void*, int, int, int, float)>, PE_STATUS (PE_ENGINE_OPCODE, void*, void*, int, int, int, float)>::target(std::type_info const&) const` |
| `0x10063d98c` | 12 | library | hidden | `std::__1::__function::__func<PE_STATUS (*)(PE_ENGINE_OPCODE, void*, void*, int, int, int, float), std::__1::allocator<PE_STATUS (*)(PE_ENGINE_OPCODE, void*, void*, int, int, int, float)>, PE_STATUS (PE_ENGINE_OPCODE, void*, void*, int, int, int, float)>::target_type() const` |
| `0x10063d998` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<PlogueEngineGoverness::TryExecuteOpcodeState, std::__1::allocator<PlogueEngineGoverness::TryExecuteOpcodeState>>::~__shared_ptr_emplace()` |
| `0x10063d9ac` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<PlogueEngineGoverness::TryExecuteOpcodeState, std::__1::allocator<PlogueEngineGoverness::TryExecuteOpcodeState>>::~__shared_ptr_emplace()` |
| `0x10063d9d0` | 124 | constructor | hidden | `PlogueEngineGoverness::TryExecuteOpcodeState::TryExecuteOpcodeState()` |
| `0x10063da4c` | 4 | destructor | hidden | `PlogueEngineGoverness::TryExecuteOpcodeState::~TryExecuteOpcodeState()` |
| `0x10063da50` | 20 | destructor | hidden | `PlogueEngineGoverness::TryExecuteOpcodeState::~TryExecuteOpcodeState()` |
| `0x10063da64` | 112 | destructor | hidden | `PlogueEngineGoverness::TryExecuteOpcodeState::~TryExecuteOpcodeState()` |
| `0x10063dad4` | 204 | method | hidden | `PlogueEngineGoverness::TryExecuteOpcodeState::releaseThreadPointer()` |
| `0x10063dba0` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<std::__1::condition_variable, std::__1::allocator<std::__1::condition_variable>>::~__shared_ptr_emplace()` |
| `0x10063dbb4` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<std::__1::condition_variable, std::__1::allocator<std::__1::condition_variable>>::~__shared_ptr_emplace()` |
| `0x10063dbd8` | 8 | library | hidden | `std::__1::__shared_ptr_emplace<std::__1::condition_variable, std::__1::allocator<std::__1::condition_variable>>::__on_zero_shared()` |
| `0x10063dbe0` | 56 | destructor | hidden | `AudioDeviceErrorLogEntry<ahLibFConv::ahFile>::~AudioDeviceErrorLogEntry()` |
| `0x10063dc18` | 84 | library | hidden | `std::__1::__tree<std::__1::__value_type<FinUString, FinUString>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, FinUString>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, FinUString>>>::destroy(std::__1::__tree_node<std::__1::__value_type<FinUString, FinUString>, void*>*)` |
| `0x10063dc6c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinUString, FinUString>, std::__1::__tree_node<std::__1::__value_type<FinUString, FinUString>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinUString, FinUString>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, FinUString>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, FinUString>>>::__emplace_unique_key_args<FinUString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinUString&&>, std::__1::tuple<>>(FinUString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinUString&&>&&, std::__1::tuple<>&&)` |
| `0x10063dd10` | 132 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, FinUString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, FinUString>, void*>>>> std::__1::__tree<std::__1::__value_type<FinUString, FinUString>, std::__1::__map_value_compare<FinUString, std::__1::__value_type<FinUString, FinUString>, std::__1::less<FinUString>, true>, std::__1::allocator<std::__1::__value_type<FinUString, FinUString>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinUString&&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinUString&&>&&, std::__1::tuple<>&&)` |
| `0x10063dd94` | 88 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinUString, FinUString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinUString, FinUString>, void*>>>>::~unique_ptr()` |
| `0x10063ddec` | 128 | library | hidden | `std::__1::vector<unsigned int, std::__1::allocator<unsigned int>>::vector(unsigned long, unsigned int const&)` |
| `0x10063de6c` | 184 | library | hidden | `std::__1::deque<ReWireTransportEntry, std::__1::allocator<ReWireTransportEntry>>::push_back(ReWireTransportEntry const&)` |
| `0x10063df24` | 808 | library | hidden | `std::__1::deque<ReWireTransportEntry, std::__1::allocator<ReWireTransportEntry>>::__add_back_capacity()` |
| `0x10063e24c` | 292 | library | hidden | `std::__1::__split_buffer<ReWireTransportEntry*, std::__1::allocator<ReWireTransportEntry*>&>::push_back(ReWireTransportEntry*&&)`<br>also `std::__1::__split_buffer<ReWireTransportEntry*, std::__1::allocator<ReWireTransportEntry*>>::push_back(ReWireTransportEntry*&&)` |
| `0x10063e370` | 296 | library | hidden | `std::__1::__split_buffer<ReWireTransportEntry*, std::__1::allocator<ReWireTransportEntry*>&>::push_front(ReWireTransportEntry* const&)`<br>also `std::__1::__split_buffer<ReWireTransportEntry*, std::__1::allocator<ReWireTransportEntry*>>::push_front(ReWireTransportEntry*&&)` |
| `0x10063e498` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10063e4a8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10063e4b8` | 24 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10063e4d0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10063e4d8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` |
| `0x10063e4e0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_5` |
| `0x10063e4e8` | 12 | C function | file-local | `_OUTLINED_FUNCTION_6` |
| `0x10063e4f4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_7` |
| `0x10063e4fc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_8` |
| `0x10063e504` | 8 | C function | file-local | `_OUTLINED_FUNCTION_9` |
| `0x10063e50c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_10` |
| `0x10063e518` | 844 | static initializer | file-local | `__GLOBAL__sub_I_PlogueEngineGoverness.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b15b18` | 64 | cold clone | file-local | `TENTRY::allcross() const (.cold.1)`<br>part of `0x100634e00` |
| `0x100b15b58` | 64 | cold clone | file-local | `PlogueEngineGoverness::LogAudioDeviceSet(int, int, bool) const (.cold.1)`<br>part of `0x10063ae5c` |
| `0x100b15b98` | 36 | cold clone | file-local | `PlogueEngineGoverness::LogAudioDeviceSet(int, int, bool) const (.cold.2)`<br>part of `0x10063ae5c` |
| `0x100b15bbc` | 64 | cold clone | file-local | `PlogueEngineGoverness::LogAudioDeviceSet(int, int, bool) const (.cold.3)`<br>part of `0x10063ae5c` |
| `0x100b15bfc` | 36 | cold clone | file-local | `PlogueEngineGoverness::LogAudioDeviceSet(int, int, bool) const (.cold.4)`<br>part of `0x10063ae5c` |
| `0x100b15c20` | 64 | cold clone | file-local | `PlogueEngineGoverness::LogAudioDeviceSet(int, int, bool) const (.cold.5)`<br>part of `0x10063ae5c` |
| `0x100b15c60` | 36 | cold clone | file-local | `PlogueEngineGoverness::LogAudioDeviceSet(int, int, bool) const (.cold.6)`<br>part of `0x10063ae5c` |
| `0x100b15c84` | 64 | cold clone | file-local | `PlogueEngineGoverness::LogAudioDeviceSet(int, int, bool) const (.cold.7)`<br>part of `0x10063ae5c` |
| `0x100b15cc4` | 36 | cold clone | file-local | `PlogueEngineGoverness::LogAudioDeviceSet(int, int, bool) const (.cold.8)`<br>part of `0x10063ae5c` |
| `0x100b15ce8` | 44 | cold clone | file-local | `PlogueEngineGoverness::GetCurrentPositionReference(int&, short&) (.cold.1)`<br>part of `0x10063c86c` |
| `0x100b15d14` | 44 | cold clone | file-local | `PlogueEngineGoverness::GetCurrentPositionAndPassReference(int&, short&, int&, short&) (.cold.1)`<br>part of `0x10063c950` |
| `0x100b15d40` | 44 | cold clone | file-local | `PlogueEngineGoverness::GetReWireMillisecondsAtMeasurePass(int, int, int, double&) (.cold.1)`<br>part of `0x10063ca4c` |
| `0x100b15d6c` | 36 | cold clone | file-local | `PlogueEngineGoverness::RequestReWirePlay(bool) (.cold.1)`<br>part of `0x10063cec0` |
| `0x100b15d90` | 36 | cold clone | file-local | `PlogueEngineGoverness::RequestReWirePlayToggle(bool) (.cold.1)`<br>part of `0x10063cf54` |
| `0x100b15db4` | 36 | cold clone | file-local | `PlogueEngineGoverness::RequestReWireStop(bool) (.cold.1)`<br>part of `0x10063cfe8` |
| `0x100b15dd8` | 36 | cold clone | file-local | `PlogueEngineGoverness::RequestReWireSeekMilliseconds(int, bool) (.cold.1)`<br>part of `0x10063d07c` |
