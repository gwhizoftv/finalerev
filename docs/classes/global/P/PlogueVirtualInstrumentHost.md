# `PlogueVirtualInstrumentHost`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 99, destructor 9, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 264 bytes (allocation) | `operator new(264)` before its constructor |
| Polymorphic | yes: vtable `0x1029040e8`, 122 slots in its first group | decoded vtable |
| Base classes | `VirtualInstrumentHost` (public) | typeinfo |
| Functions | 107 in 3 file ranges | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) (99), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (6), [82](../../../source-files/082-PartFormatting.cpp.md) (2) |
| Declared in the header | 107 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `PlogueVirtualInstrumentHost::~PlogueVirtualInstrumentHost()` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 1 | function `PlogueVirtualInstrumentHost::~PlogueVirtualInstrumentHost()` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 2 | function `VirtualInstrumentHost::PlaybackWillNeedSetupEvent()` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 3 | function `VirtualInstrumentHost::PlaybackDoSetupEvent()` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 4 | function `VirtualInstrumentHost::PlaybackCalledEvent()` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 5 | function `PlogueVirtualInstrumentHost::HumanPlaybackFinishedEvent()` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 6 | function `VirtualInstrumentHost::PlaybackFinishedEvent()` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 7 | function `PlogueVirtualInstrumentHost::EnumerateAvailablePluginsImplementation()` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 8 | function `PlogueVirtualInstrumentHost::IsShowingBankEditWindow(short, bool)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 9 | function `PlogueVirtualInstrumentHost::IsShowingFinalFxEditWindow(short)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 10 | function `VirtualInstrumentHost::CloseAllVirtualInstrumentEditWindows()` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 11 | function `PlogueVirtualInstrumentHost::CloseBankEditWindow(short, bool)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 12 | function `PlogueVirtualInstrumentHost::CloseFxEditWindow(short, int)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 13 | function `PlogueVirtualInstrumentHost::CloseFinalFxEditWindow(short)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 14 | function `PlogueVirtualInstrumentHost::GetBankInstrumentPresetList(short, std::__1::vector<FinString, std::__1::allocator<FinString>>&)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 15 | function `PlogueVirtualInstrumentHost::GetBankInsertFXPresetList(short, int, std::__1::vector<FinString, std::__1::allocator<FinString>>&)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 16 | function `PlogueVirtualInstrumentHost::GetBankInstrumentPreset(short, FinString const&, int&)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 17 | function `PlogueVirtualInstrumentHost::GetBankInsertFXPreset(short, int, FinString const&, int&)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 18 | function `PlogueVirtualInstrumentHost::SetBankInstrumentPreset(short, FinString const&)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 19 | function `PlogueVirtualInstrumentHost::SetBankInsertFXPreset(short, int, FinString const&)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 20 | function `PlogueVirtualInstrumentHost::EmptyBankEditWindow(short, bool)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 21 | function `PlogueVirtualInstrumentHost::EmptyFinalFxEditWindow(short)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 22 | function `PlogueVirtualInstrumentHost::TitleBankEditWindow(short, bool)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 23 | function `PlogueVirtualInstrumentHost::TitleFinalFxEditWindow(short)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 24 | function `VirtualInstrumentHost::LoadSetupPending()` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 25 | function `VirtualInstrumentHost::GetBankInstMissing(short)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 26 | function `VirtualInstrumentHost::SetBankInstMissing(short, bool)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 27 | function `VirtualInstrumentHost::GetBankInstMissing_OtherPlatform(short)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 28 | function `VirtualInstrumentHost::SetBankInstMissing_OtherPlatform(short, bool)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 29 | function `VirtualInstrumentHost::GetBankInstDirty(short)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 30 | function `VirtualInstrumentHost::SetBankInstDirty(short, bool)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 31 | function `VirtualInstrumentHost::GetBankFxDirty(short)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 32 | function `VirtualInstrumentHost::SetBankFxDirty(short, bool)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 33 | function `VirtualInstrumentHost::GetFinalFxDirty(int)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 34 | function `VirtualInstrumentHost::SetFinalFxDirty(int, bool)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 35 | function `VirtualInstrumentHost::CreateAudioBufferLevels(int, int)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 36 | function `VirtualInstrumentHost::DestroyAudioBufferLevels()` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 37 | function `VirtualInstrumentHost::LoadVirtualInstrumentOnBankByName(short, FinUString const&)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 38 | function `VirtualInstrumentHost::LoadFxOnBankByName(short, FinUString const&)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 39 | function `VirtualInstrumentHost::LoadFxOnFinalMixByName(int, FinUString const&)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 40 | function `PlogueVirtualInstrumentHost::ProcessMIDIData(short, int, int, int, int, int)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 41 | function `PlogueVirtualInstrumentHost::GetCurrentAudioDeviceSampleRate()` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 42 | function `PlogueVirtualInstrumentHost::SampleRateChanged(int)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 43 | function `PlogueVirtualInstrumentHost::GetBankInstPlugName(short)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 44 | function `PlogueVirtualInstrumentHost::GetBankFxPlugName(short)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 45 | function `PlogueVirtualInstrumentHost::GetFinalFxPlugName(int)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 46 | function `PlogueVirtualInstrumentHost::GetUseVirtualInstrumentState()` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 47 | function `PlogueVirtualInstrumentHost::GetBankInstInfo(short, BankInfo&)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 48 | function `PlogueVirtualInstrumentHost::GetBankFxInfo(short, BankInfo&)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 49 | function `PlogueVirtualInstrumentHost::GetFinalFxInfo(int, BankInfo&)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 50 | function `PlogueVirtualInstrumentHost::GetBankInstPresetGlob(short)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 51 | function `PlogueVirtualInstrumentHost::GetBankFxPresetGlob(short)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 52 | function `PlogueVirtualInstrumentHost::GetFinalFxPresetGlob(int)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 53 | function `PlogueVirtualInstrumentHost::GetBankVolume(short)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 54 | function `PlogueVirtualInstrumentHost::GetFinalMixVolume()` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 55 | function `PlogueVirtualInstrumentHost::GetBankFxBypass(short)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 56 | function `PlogueVirtualInstrumentHost::GetFinalFxBypass(int)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 57 | function `PlogueVirtualInstrumentHost::GetBankClip(short)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 58 | function `PlogueVirtualInstrumentHost::GetFinalMixClip()` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 59 | function `PlogueVirtualInstrumentHost::SetUseVirtualInstrumentState(bool, PlaybackSoundsUpdateType)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 60 | function `PlogueVirtualInstrumentHost::SetBankInstPresetGlob(short, VirtualInstrumentPresetGlob*)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 61 | function `PlogueVirtualInstrumentHost::SetBankFxPresetGlob(short, VirtualInstrumentPresetGlob*)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 62 | function `PlogueVirtualInstrumentHost::SetFinalFxPresetGlob(int, VirtualInstrumentPresetGlob*)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 63 | function `PlogueVirtualInstrumentHost::SetBankVolume(short, float)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 64 | function `PlogueVirtualInstrumentHost::SetFinalMixVolume(float)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 65 | function `PlogueVirtualInstrumentHost::SetBankFxBypass(short, bool)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 66 | function `PlogueVirtualInstrumentHost::SetFinalFxBypass(int, bool)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 67 | function `PlogueVirtualInstrumentHost::SetBankInstEmpty(short)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 68 | function `PlogueVirtualInstrumentHost::SetBankFxEmpty(short)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 69 | function `PlogueVirtualInstrumentHost::SetFinalFxEmpty(int)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 70 | function `PlogueVirtualInstrumentHost::StartSaveAsAudioFile(ENIGMAFILE&)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 71 | function `PlogueVirtualInstrumentHost::StopSaveAsAudioFile()` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 72 | function `PlogueVirtualInstrumentHost::ResetBankClip(short)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 73 | function `PlogueVirtualInstrumentHost::ResetFinalMixClip()` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 74 | function `PlogueVirtualInstrumentHost::SetMIDIAndInternalHostUseVIState(bool)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 75 | function `PlogueVirtualInstrumentHost::QueryK2Slot(short, NIVendorCallK2QuerySlotVer1*)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 76 | function `VirtualInstrumentHost::BankHoldsAriaPlugin(short)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 77 | function `PlogueVirtualInstrumentHost::QueryAriaSlot(short, AriaSlotInfo*)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 78 | function `PlogueVirtualInstrumentHost::QueryAriaProduct(short, AriaProduct*)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 79 | function `PlogueVirtualInstrumentHost::LoadAriaProgramOnSlot(short, char*, int, unsigned int)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 80 | function `PlogueVirtualInstrumentHost::UnloadAriaProgramOnSlot(short, unsigned int)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 81 | function `PlogueVirtualInstrumentHost::LoadAriaPreset(short, char*, int)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 82 | function `PlogueVirtualInstrumentHost::CanShowBankEditWindow(short, bool)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 83 | function `PlogueVirtualInstrumentHost::ShowBankEditWindow(short, bool)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 84 | function `PlogueVirtualInstrumentHost::ShowFxEditWindow(short, int)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 85 | function `PlogueVirtualInstrumentHost::CanShowFinalFxEditWindow(int)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 86 | function `PlogueVirtualInstrumentHost::ShowFinalFxEditWindow(int)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 87 | function `PlogueVirtualInstrumentHost::SyncEditWindowsToPlugins()` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 88 | function `PlogueVirtualInstrumentHost::ReleaseAllPlugins()` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 89 | function `PlogueVirtualInstrumentHost::SetHostToEmptyState()` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 90 | function `PlogueVirtualInstrumentHost::IsVirtInstPluginAvailable(ComplexID)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 91 | function `PlogueVirtualInstrumentHost::IsEffectPluginAvailable(ComplexID)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 92 | function `PlogueVirtualInstrumentHost::LoadVirtualInstrumentOnBank(short, ComplexID)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 93 | function `PlogueVirtualInstrumentHost::LoadFxOnBank(short, ComplexID)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 94 | function `PlogueVirtualInstrumentHost::LoadFxOnFinalMix(int, ComplexID)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 95 | function `PlogueVirtualInstrumentHost::LoadVirtualInstrumentOnBank(short, ComplexID, VirtualInstrumentPresetGlob*)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 96 | function `PlogueVirtualInstrumentHost::LoadFxOnBank(short, ComplexID, VirtualInstrumentPresetGlob*)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 97 | function `PlogueVirtualInstrumentHost::LoadFxOnFinalMix(int, ComplexID, VirtualInstrumentPresetGlob*)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 98 | function `PlogueVirtualInstrumentHost::LoadKontaktInstrument(short, short, short, FinString const&, unsigned int, int)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 99 | function `PlogueVirtualInstrumentHost::GetCurrentAudioSettings(AudioSettings&)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 100 | function `PlogueVirtualInstrumentHost::SetAudioSettings(AudioSettings const&)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 101 | function `PlogueVirtualInstrumentHost::GetAudioOutputSource(FinUString&)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 102 | function `PlogueVirtualInstrumentHost::GetAudioOutputSampleRate()` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 103 | function `PlogueVirtualInstrumentHost::SetAudioOutputSampleRate(float)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 104 | function `PlogueVirtualInstrumentHost::GetAudioOutputVolume()` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 105 | function `PlogueVirtualInstrumentHost::SetAudioOutputVolume(float)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 106 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 107 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 108 | function `PlogueVirtualInstrumentHost::getInputVolumeGain()` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 109 | function `PlogueVirtualInstrumentHost::setInputVolumeGain(double)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 110 | function `PlogueVirtualInstrumentHost::getInputSignalMagnitude()` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 111 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 112 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 113 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 114 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 115 | function `PlogueVirtualInstrumentHost::audioSchemaChanged()` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 116 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 117 | function `PlogueVirtualInstrumentHost::GetXMLNameDocument(short)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 118 | function `PlogueVirtualInstrumentHost::CopyAUNameAndManufacturerStrings(short, __CFString const**, __CFString const**)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 119 | function `PlogueVirtualInstrumentHost::IsOfflineRender()` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |
| 120 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 121 | function `PlogueVirtualInstrumentHost::SetCurrentAudioSettings(AudioSettings const&)` | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `PlogueVirtualInstrumentHost::ClearKnownPluginList()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `PlogueVirtualInstrumentHost::EngageAudioFileSignalHandling(bool)` | destructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `PlogueVirtualInstrumentHost::SetSoftSynthPluginsOffline(bool)` | destructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `PlogueVirtualInstrumentHost::StartAudioThread()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `PlogueVirtualInstrumentHost::StopAudioThread()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `PlogueVirtualInstrumentHost::doInputSignalMagnitudeCalc(bool)` | destructor | none | `a1` **slots** | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1001758f0` | `PlogueVirtualInstrumentHost::IsAudioFileSignalHandlingEngaged()` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `PlogueVirtualInstrumentHost::IsAudioThreadRunning()` | method | `unknown_return_t` **slot** | none | [82](../../../source-files/082-PartFormatting.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x100870a84` | `PlogueVirtualInstrumentHost::GetInstance()` | method | `unknown_return_t` **slot** | none | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870aec` | `PlogueVirtualInstrumentHost::DestroyInstance()` | method | `unknown_return_t` **slot** | none | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870b24` | `PlogueVirtualInstrumentHost::PlogueVirtualInstrumentHost()` | constructor | none | none | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870b88` | `PlogueVirtualInstrumentHost::~PlogueVirtualInstrumentHost()` | destructor | none | none | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870be8` | `PlogueVirtualInstrumentHost::IsShowingBankEditWindow(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870c24` | `PlogueVirtualInstrumentHost::IsShowingFinalFxEditWindow(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870c48` | `PlogueVirtualInstrumentHost::CloseBankEditWindow(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870c84` | `PlogueVirtualInstrumentHost::CloseFxEditWindow(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870cb0` | `PlogueVirtualInstrumentHost::GetBankInstrumentPresetList(short, std::__1::vector<FinString, std::__1::allocator<FinString>>&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870cdc` | `PlogueVirtualInstrumentHost::GetBankInsertFXPresetList(short, int, std::__1::vector<FinString, std::__1::allocator<FinString>>&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870d18` | `PlogueVirtualInstrumentHost::GetBankInstrumentPreset(short, FinString const&, int&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870d54` | `PlogueVirtualInstrumentHost::GetBankInsertFXPreset(short, int, FinString const&, int&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870d98` | `PlogueVirtualInstrumentHost::SetBankInstrumentPreset(short, FinString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870dc4` | `PlogueVirtualInstrumentHost::SetBankInsertFXPreset(short, int, FinString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870e00` | `PlogueVirtualInstrumentHost::CloseFinalFxEditWindow(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870e24` | `PlogueVirtualInstrumentHost::EmptyBankEditWindow(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870e28` | `PlogueVirtualInstrumentHost::EmptyFinalFxEditWindow(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870e2c` | `PlogueVirtualInstrumentHost::TitleBankEditWindow(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870e30` | `PlogueVirtualInstrumentHost::TitleFinalFxEditWindow(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870e34` | `PlogueVirtualInstrumentHost::EnumerateAvailablePluginsImplementation()` | method | `unknown_return_t` **slot** | none | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870e94` | `PlogueVirtualInstrumentHost::AllNotesOff()` | method | `unknown_return_t` **slot** | none | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870f20` | `PlogueVirtualInstrumentHost::getInputVolumeGain()` | method | `unknown_return_t` **slot** | none | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870f3c` | `PlogueVirtualInstrumentHost::setInputVolumeGain(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870f64` | `PlogueVirtualInstrumentHost::HumanPlaybackFinishedEvent()` | method | `unknown_return_t` **slot** | none | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870f78` | `PlogueVirtualInstrumentHost::ProcessMIDIData(short, int, int, int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870f94` | `PlogueVirtualInstrumentHost::GetCurrentAudioDeviceSampleRate()` | method | `unknown_return_t` **slot** | none | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870fcc` | `PlogueVirtualInstrumentHost::SampleRateChanged(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10087100c` | `PlogueVirtualInstrumentHost::GetBankInstPlugName(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008710d8` | `PlogueVirtualInstrumentHost::GetBankFxPlugName(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008711a8` | `PlogueVirtualInstrumentHost::GetFinalFxPlugName(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871274` | `PlogueVirtualInstrumentHost::GetUseVirtualInstrumentState()` | method | `unknown_return_t` **slot** | none | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871278` | `PlogueVirtualInstrumentHost::GetBankInstInfo(short, BankInfo&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871358` | `PlogueVirtualInstrumentHost::GetBankFxInfo(short, BankInfo&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10087143c` | `PlogueVirtualInstrumentHost::GetFinalFxInfo(int, BankInfo&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10087151c` | `PlogueVirtualInstrumentHost::GetBankInstPresetGlob(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008715b0` | `PlogueVirtualInstrumentHost::GetBankFxPresetGlob(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10087164c` | `PlogueVirtualInstrumentHost::GetFinalFxPresetGlob(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008716e0` | `PlogueVirtualInstrumentHost::GetBankVolume(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871720` | `PlogueVirtualInstrumentHost::GetFinalMixVolume()` | method | `unknown_return_t` **slot** | none | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871750` | `PlogueVirtualInstrumentHost::GetBankFxBypass(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10087178c` | `PlogueVirtualInstrumentHost::GetFinalFxBypass(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008717bc` | `PlogueVirtualInstrumentHost::SetBankFxBypass(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008717e8` | `PlogueVirtualInstrumentHost::SetFinalFxBypass(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871818` | `PlogueVirtualInstrumentHost::GetBankClip(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10087183c` | `PlogueVirtualInstrumentHost::GetFinalMixClip()` | method | `unknown_return_t` **slot** | none | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871854` | `PlogueVirtualInstrumentHost::ResetBankClip(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871878` | `PlogueVirtualInstrumentHost::ResetFinalMixClip()` | method | `unknown_return_t` **slot** | none | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10087188c` | `PlogueVirtualInstrumentHost::SetUseVirtualInstrumentState(bool, PlaybackSoundsUpdateType)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008718f4` | `PlogueVirtualInstrumentHost::SetBankInstPresetGlob(short, VirtualInstrumentPresetGlob*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871928` | `PlogueVirtualInstrumentHost::SetBankFxPresetGlob(short, VirtualInstrumentPresetGlob*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871960` | `PlogueVirtualInstrumentHost::SetFinalFxPresetGlob(int, VirtualInstrumentPresetGlob*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871994` | `PlogueVirtualInstrumentHost::SetBankVolume(short, float)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008719c8` | `PlogueVirtualInstrumentHost::SetFinalMixVolume(float)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008719ec` | `PlogueVirtualInstrumentHost::SetBankInstEmpty(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871a10` | `PlogueVirtualInstrumentHost::SetBankFxEmpty(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871a38` | `PlogueVirtualInstrumentHost::SetFinalFxEmpty(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871a5c` | `PlogueVirtualInstrumentHost::StartSaveAsAudioFile(ENIGMAFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871b54` | `PlogueVirtualInstrumentHost::StopSaveAsAudioFile()` | method | `unknown_return_t` **slot** | none | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871b68` | `PlogueVirtualInstrumentHost::SetMIDIAndInternalHostUseVIState(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871b80` | `PlogueVirtualInstrumentHost::IsKontaktPlayer2(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871c58` | `PlogueVirtualInstrumentHost::IsAriaPlayer(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871d28` | `PlogueVirtualInstrumentHost::QueryK2Slot(short, NIVendorCallK2QuerySlotVer1*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871d7c` | `PlogueVirtualInstrumentHost::QueryAriaSlot(short, AriaSlotInfo*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871f70` | `PlogueVirtualInstrumentHost::QueryAriaProduct(short, AriaProduct*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871fc0` | `PlogueVirtualInstrumentHost::LoadAriaProgramOnSlot(short, char*, int, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008720c4` | `PlogueVirtualInstrumentHost::UnloadAriaProgramOnSlot(short, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10087219c` | `PlogueVirtualInstrumentHost::LoadAriaPreset(short, char*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008722c0` | `PlogueVirtualInstrumentHost::CanShowBankEditWindow(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008722ec` | `PlogueVirtualInstrumentHost::ShowBankEditWindow(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10087234c` | `PlogueVirtualInstrumentHost::ShowFxEditWindow(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10087238c` | `PlogueVirtualInstrumentHost::CanShowFinalFxEditWindow(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872398` | `PlogueVirtualInstrumentHost::ShowFinalFxEditWindow(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008723c8` | `PlogueVirtualInstrumentHost::SyncEditWindowsToPlugins()` | method | `unknown_return_t` **slot** | none | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008723cc` | `PlogueVirtualInstrumentHost::ReleaseAllPlugins()` | method | `unknown_return_t` **slot** | none | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008723ec` | `PlogueVirtualInstrumentHost::SetHostToEmptyState()` | method | `unknown_return_t` **slot** | none | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008723f8` | `PlogueVirtualInstrumentHost::IsVirtInstPluginAvailable(ComplexID)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872430` | `PlogueVirtualInstrumentHost::IsEffectPluginAvailable(ComplexID)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872468` | `PlogueVirtualInstrumentHost::LoadVirtualInstrumentOnBank(short, ComplexID)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872568` | `PlogueVirtualInstrumentHost::CloseAndRebuildWindow(bool, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872708` | `PlogueVirtualInstrumentHost::LoadFxOnBank(short, ComplexID)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008727fc` | `PlogueVirtualInstrumentHost::LoadFxOnFinalMix(int, ComplexID)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008728e8` | `PlogueVirtualInstrumentHost::LoadVirtualInstrumentOnBank(short, ComplexID, VirtualInstrumentPresetGlob*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872978` | `PlogueVirtualInstrumentHost::LoadFxOnBank(short, ComplexID, VirtualInstrumentPresetGlob*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008729e4` | `PlogueVirtualInstrumentHost::LoadFxOnFinalMix(int, ComplexID, VirtualInstrumentPresetGlob*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872a4c` | `PlogueVirtualInstrumentHost::LoadKontaktInstrument(short, short, short, FinString const&, unsigned int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872a54` | `PlogueVirtualInstrumentHost::GetCurrentAudioSettings(AudioSettings&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872ad0` | `PlogueVirtualInstrumentHost::SetCurrentAudioSettings(AudioSettings const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872adc` | `PlogueVirtualInstrumentHost::SetAudioSettings(AudioSettings const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872b60` | `PlogueVirtualInstrumentHost::GetAudioOutputSource(FinUString&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872bb8` | `PlogueVirtualInstrumentHost::GetAudioOutputSampleRate()` | method | `unknown_return_t` **slot** | none | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872bf0` | `PlogueVirtualInstrumentHost::SetAudioOutputSampleRate(float)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872c40` | `PlogueVirtualInstrumentHost::GetAudioOutputVolume()` | method | `unknown_return_t` **slot** | none | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872c48` | `PlogueVirtualInstrumentHost::SetAudioOutputVolume(float)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872c4c` | `PlogueVirtualInstrumentHost::GetXMLNameDocument(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872c54` | `PlogueVirtualInstrumentHost::CopyAUNameAndManufacturerStrings(short, __CFString const**, __CFString const**)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872c58` | `PlogueVirtualInstrumentHost::CreateNewVirtualInstrumentEditWindow(bool, bool, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872d0c` | `PlogueVirtualInstrumentHost::IsOfflineRender()` | method | `unknown_return_t` **slot** | none | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872d14` | `PlogueVirtualInstrumentHost::getInputSignalMagnitude()` | method | `unknown_return_t` **slot** | none | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:516; folded/shared-origins` |
| `0x100872d1c` | `PlogueVirtualInstrumentHost::audioSchemaChanged()` | method | `unknown_return_t` **slot** | none | [516](../../../source-files/516-PlogueVirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:516` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PlogueVirtualInstrumentHost.h`.

<!-- header: global/P/PlogueVirtualInstrumentHost.h -->
```cpp
// Draft header for `PlogueVirtualInstrumentHost`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/V/VirtualInstrumentHost.h"

#pragma pack(push, 1)
class PlogueVirtualInstrumentHost : public VirtualInstrumentHost {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~PlogueVirtualInstrumentHost();  // slot 0
    virtual unknown_return_t HumanPlaybackFinishedEvent();  // slot 5
    virtual unknown_return_t EnumerateAvailablePluginsImplementation();  // slot 7
    virtual unknown_return_t IsShowingBankEditWindow(short a1, bool a2);  // slot 8
    virtual unknown_return_t IsShowingFinalFxEditWindow(short a1);  // slot 9
    virtual unknown_return_t CloseBankEditWindow(short a1, bool a2);  // slot 11
    virtual unknown_return_t CloseFxEditWindow(short a1, int a2);  // slot 12
    virtual unknown_return_t CloseFinalFxEditWindow(short a1);  // slot 13
    virtual unknown_return_t GetBankInstrumentPresetList(short a1, std::__1::vector<FinString, std::__1::allocator<FinString>>& a2);  // slot 14
    virtual unknown_return_t GetBankInsertFXPresetList(short a1, int a2, std::__1::vector<FinString, std::__1::allocator<FinString>>& a3);  // slot 15
    virtual unknown_return_t GetBankInstrumentPreset(short a1, FinString const& a2, int& a3);  // slot 16
    virtual unknown_return_t GetBankInsertFXPreset(short a1, int a2, FinString const& a3, int& a4);  // slot 17
    virtual unknown_return_t SetBankInstrumentPreset(short a1, FinString const& a2);  // slot 18
    virtual unknown_return_t SetBankInsertFXPreset(short a1, int a2, FinString const& a3);  // slot 19
    virtual unknown_return_t EmptyBankEditWindow(short a1, bool a2);  // slot 20
    virtual unknown_return_t EmptyFinalFxEditWindow(short a1);  // slot 21
    virtual unknown_return_t TitleBankEditWindow(short a1, bool a2);  // slot 22
    virtual unknown_return_t TitleFinalFxEditWindow(short a1);  // slot 23
    virtual unknown_return_t ProcessMIDIData(short a1, int a2, int a3, int a4, int a5, int a6);  // slot 40
    virtual unknown_return_t GetCurrentAudioDeviceSampleRate();  // slot 41
    virtual unknown_return_t SampleRateChanged(int a1);  // slot 42
    virtual unknown_return_t GetBankInstPlugName(short a1);  // slot 43
    virtual unknown_return_t GetBankFxPlugName(short a1);  // slot 44
    virtual unknown_return_t GetFinalFxPlugName(int a1);  // slot 45
    virtual unknown_return_t GetUseVirtualInstrumentState();  // slot 46
    virtual unknown_return_t GetBankInstInfo(short a1, BankInfo& a2);  // slot 47
    virtual unknown_return_t GetBankFxInfo(short a1, BankInfo& a2);  // slot 48
    virtual unknown_return_t GetFinalFxInfo(int a1, BankInfo& a2);  // slot 49
    virtual unknown_return_t GetBankInstPresetGlob(short a1);  // slot 50
    virtual unknown_return_t GetBankFxPresetGlob(short a1);  // slot 51
    virtual unknown_return_t GetFinalFxPresetGlob(int a1);  // slot 52
    virtual unknown_return_t GetBankVolume(short a1);  // slot 53
    virtual unknown_return_t GetFinalMixVolume();  // slot 54
    virtual unknown_return_t GetBankFxBypass(short a1);  // slot 55
    virtual unknown_return_t GetFinalFxBypass(int a1);  // slot 56
    virtual unknown_return_t GetBankClip(short a1);  // slot 57
    virtual unknown_return_t GetFinalMixClip();  // slot 58
    virtual unknown_return_t SetUseVirtualInstrumentState(bool a1, PlaybackSoundsUpdateType a2);  // slot 59
    virtual unknown_return_t SetBankInstPresetGlob(short a1, VirtualInstrumentPresetGlob* a2);  // slot 60
    virtual unknown_return_t SetBankFxPresetGlob(short a1, VirtualInstrumentPresetGlob* a2);  // slot 61
    virtual unknown_return_t SetFinalFxPresetGlob(int a1, VirtualInstrumentPresetGlob* a2);  // slot 62
    virtual unknown_return_t SetBankVolume(short a1, float a2);  // slot 63
    virtual unknown_return_t SetFinalMixVolume(float a1);  // slot 64
    virtual unknown_return_t SetBankFxBypass(short a1, bool a2);  // slot 65
    virtual unknown_return_t SetFinalFxBypass(int a1, bool a2);  // slot 66
    virtual unknown_return_t SetBankInstEmpty(short a1);  // slot 67
    virtual unknown_return_t SetBankFxEmpty(short a1);  // slot 68
    virtual unknown_return_t SetFinalFxEmpty(int a1);  // slot 69
    virtual unknown_return_t StartSaveAsAudioFile(ENIGMAFILE& a1);  // slot 70
    virtual unknown_return_t StopSaveAsAudioFile();  // slot 71
    virtual unknown_return_t ResetBankClip(short a1);  // slot 72
    virtual unknown_return_t ResetFinalMixClip();  // slot 73
    virtual unknown_return_t SetMIDIAndInternalHostUseVIState(bool a1);  // slot 74
    virtual unknown_return_t QueryK2Slot(short a1, NIVendorCallK2QuerySlotVer1* a2);  // slot 75
    virtual unknown_return_t QueryAriaSlot(short a1, AriaSlotInfo* a2);  // slot 77
    virtual unknown_return_t QueryAriaProduct(short a1, AriaProduct* a2);  // slot 78
    virtual unknown_return_t LoadAriaProgramOnSlot(short a1, char* a2, int a3, unsigned int a4);  // slot 79
    virtual unknown_return_t UnloadAriaProgramOnSlot(short a1, unsigned int a2);  // slot 80
    virtual unknown_return_t LoadAriaPreset(short a1, char* a2, int a3);  // slot 81
    virtual unknown_return_t CanShowBankEditWindow(short a1, bool a2);  // slot 82
    virtual unknown_return_t ShowBankEditWindow(short a1, bool a2);  // slot 83
    virtual unknown_return_t ShowFxEditWindow(short a1, int a2);  // slot 84
    virtual unknown_return_t CanShowFinalFxEditWindow(int a1);  // slot 85
    virtual unknown_return_t ShowFinalFxEditWindow(int a1);  // slot 86
    virtual unknown_return_t SyncEditWindowsToPlugins();  // slot 87
    virtual unknown_return_t ReleaseAllPlugins();  // slot 88
    virtual unknown_return_t SetHostToEmptyState();  // slot 89
    virtual unknown_return_t IsVirtInstPluginAvailable(ComplexID a1);  // slot 90
    virtual unknown_return_t IsEffectPluginAvailable(ComplexID a1);  // slot 91
    virtual unknown_return_t LoadVirtualInstrumentOnBank(short a1, ComplexID a2);  // slot 92
    virtual unknown_return_t LoadFxOnBank(short a1, ComplexID a2);  // slot 93
    virtual unknown_return_t LoadFxOnFinalMix(int a1, ComplexID a2);  // slot 94
    virtual unknown_return_t LoadVirtualInstrumentOnBank(short a1, ComplexID a2, VirtualInstrumentPresetGlob* a3);  // slot 95
    virtual unknown_return_t LoadFxOnBank(short a1, ComplexID a2, VirtualInstrumentPresetGlob* a3);  // slot 96
    virtual unknown_return_t LoadFxOnFinalMix(int a1, ComplexID a2, VirtualInstrumentPresetGlob* a3);  // slot 97
    virtual unknown_return_t LoadKontaktInstrument(short a1, short a2, short a3, FinString const& a4, unsigned int a5, int a6);  // slot 98
    virtual unknown_return_t GetCurrentAudioSettings(AudioSettings& a1);  // slot 99
    virtual unknown_return_t SetAudioSettings(AudioSettings const& a1);  // slot 100
    virtual unknown_return_t GetAudioOutputSource(FinUString& a1);  // slot 101
    virtual unknown_return_t GetAudioOutputSampleRate();  // slot 102
    virtual unknown_return_t SetAudioOutputSampleRate(float a1);  // slot 103
    virtual unknown_return_t GetAudioOutputVolume();  // slot 104
    virtual unknown_return_t SetAudioOutputVolume(float a1);  // slot 105
    virtual unknown_return_t IsAudioFileSignalHandlingEngaged();  // slot 106
    virtual unknown_return_t ClearKnownPluginList();  // slot 107
    virtual unknown_return_t getInputVolumeGain();  // slot 108
    virtual unknown_return_t setInputVolumeGain(double a1);  // slot 109
    virtual unknown_return_t getInputSignalMagnitude();  // slot 110
    virtual unknown_return_t EngageAudioFileSignalHandling(bool a1);  // slot 111
    virtual unknown_return_t SetSoftSynthPluginsOffline(bool a1);  // slot 112
    virtual unknown_return_t StartAudioThread();  // slot 113
    virtual unknown_return_t IsAudioThreadRunning();  // slot 114
    virtual unknown_return_t audioSchemaChanged();  // slot 115
    virtual unknown_return_t StopAudioThread();  // slot 116
    virtual unknown_return_t GetXMLNameDocument(short a1);  // slot 117
    virtual unknown_return_t CopyAUNameAndManufacturerStrings(short a1, __CFString const** a2, __CFString const** a3);  // slot 118
    virtual unknown_return_t IsOfflineRender();  // slot 119
    virtual unknown_return_t doInputSignalMagnitudeCalc(bool a1);  // slot 120
    virtual unknown_return_t SetCurrentAudioSettings(AudioSettings const& a1);  // slot 121
    // Constructors and destructor.
    PlogueVirtualInstrumentHost();
    // Methods.
    unknown_return_t AllNotesOff();
    unknown_return_t CloseAndRebuildWindow(bool a1, bool a2, short a3);
    unknown_return_t CreateNewVirtualInstrumentEditWindow(bool a1, bool a2, int a3, int a4);
    unknown_return_t DestroyInstance();
    unknown_return_t GetInstance();
    unknown_return_t IsAriaPlayer(short a1);
    unknown_return_t IsKontaktPlayer2(short a1);
};
#pragma pack(pop)
```
