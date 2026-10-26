# PlogueVirtualInstrumentHost.cpp

[Index](../SOURCE-FILES.md) · range 516 of 635 · previous: [SPWIND.CPP](515-SPWIND.CPP.md) · next: [altnotoptionspage.cpp](517-altnotoptionspage.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10086eab0` |
| End (exclusive) | `0x100872fa8` |
| Bytes | 17,656 |
| Functions | 145 (146 names) |
| Static initializer | `__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp` at `0x100872d30`, 632 bytes |
| Types | static initializer 1, constructor 3, destructor 5, method 129, namespace function 2, C function 4, library 1 |
| Linkage | hidden 137, file-local 8 |
| Main owners | `PlogueVirtualInstrumentHost` 101, `fcdlg::FCFretStyleDlg` 36, (unqualified) 5, `fcdlg` 2, `std::__1::unique_ptr<PlogueVirtualInstrumentHost, std::__1::default_delete<PlogueVirtualInstrumentHost>>` 1 |
| Cold parts at the end of the code | 5 (180 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10086eab0` | 268 | constructor | hidden | `fcdlg::FCFretStyleDlg::FCFretStyleDlg(EWND)` |
| `0x10086ebbc` | 4 | constructor | hidden | `fcdlg::FCFretStyleDlg::FCFretStyleDlg(EWND)` |
| `0x10086ebc0` | 416 | method | hidden | `fcdlg::FCFretStyleDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x10086ed60` | 492 | method | hidden | `fcdlg::FCFretStyleDlg::OnDelete()` |
| `0x10086ef4c` | 364 | method | hidden | `fcdlg::FCFretStyleDlg::OnDuplicate()` |
| `0x10086f0b8` | 276 | method | hidden | `fcdlg::FCFretStyleDlg::OnNew()` |
| `0x10086f1cc` | 404 | method | hidden | `fcdlg::FCFretStyleDlg::OnSetAsDefault()` |
| `0x10086f360` | 200 | method | hidden | `fcdlg::FCFretStyleDlg::OnFretItems()` |
| `0x10086f428` | 88 | method | hidden | `fcdlg::FCFretStyleDlg::OnShowLast()` |
| `0x10086f480` | 100 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeNumFrets()` |
| `0x10086f4e4` | 96 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeStrGap()` |
| `0x10086f544` | 100 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeStrWidth()` |
| `0x10086f5a8` | 96 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeFretGap()` |
| `0x10086f608` | 100 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeFretWidth()` |
| `0x10086f66c` | 100 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeNutWidth()` |
| `0x10086f6d0` | 100 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeWhiteout()` |
| `0x10086f734` | 100 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeFingNumHorzOff()` |
| `0x10086f798` | 100 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeFingNumVertOff()` |
| `0x10086f7fc` | 148 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeNumText()` |
| `0x10086f890` | 100 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeNumVertOff()` |
| `0x10086f8f4` | 100 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeNumHorzOff()` |
| `0x10086f958` | 172 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeHandleHorz()` |
| `0x10086fa04` | 172 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeHandleVert()` |
| `0x10086fab0` | 160 | method | hidden | `fcdlg::FCFretStyleDlg::OnEditchangeName()` |
| `0x10086fb50` | 148 | method | hidden | `fcdlg::FCFretStyleDlg::OnSelchangeName()` |
| `0x10086fbe4` | 616 | method | hidden | `fcdlg::FCFretStyleDlg::OnInitDialog()` |
| `0x10086fe4c` | 380 | method | hidden | `fcdlg::FCFretStyleDlg::BuildNamePopup()` |
| `0x10086ffc8` | 280 | namespace function | file-local | `fcdlg::FretWndProc(ECNTL, unsigned int, long, long, void*)` |
| `0x1008700e0` | 284 | method | hidden | `fcdlg::FCFretStyleDlg::LoadStyle()` |
| `0x1008701fc` | 376 | method | hidden | `fcdlg::FCFretStyleDlg::ResetOrigin()` |
| `0x100870374` | 196 | method | hidden | `fcdlg::FCFretStyleDlg::SetGlobalOffsets()` |
| `0x100870438` | 372 | method | hidden | `fcdlg::FCFretStyleDlg::OnOK()` |
| `0x1008705ac` | 308 | method | hidden | `fcdlg::FCFretStyleDlg::OnCancel()` |
| `0x1008706e0` | 468 | method | hidden | `fcdlg::FCFretStyleDlg::LoadMeasurementControls()` |
| `0x1008708b4` | 248 | method | hidden | `fcdlg::FCFretStyleDlg::PaintFretStyleSampleWnd()` |
| `0x1008709ac` | 4 | destructor | hidden | `fcdlg::FCFretStyleDlg::~FCFretStyleDlg()` |
| `0x1008709b0` | 20 | destructor | hidden | `fcdlg::FCFretStyleDlg::~FCFretStyleDlg()` |
| `0x1008709c4` | 88 | namespace function | file-local | `fcdlg::FretWndHandDrag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` |
| `0x100870a1c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100870a2c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100870a3c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100870a44` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100870a4c` | 56 | library | file-local | `std::__1::unique_ptr<PlogueVirtualInstrumentHost, std::__1::default_delete<PlogueVirtualInstrumentHost>>::~unique_ptr()` |
| `0x100870a84` | 104 | method | hidden | `PlogueVirtualInstrumentHost::GetInstance()` |
| `0x100870aec` | 56 | method | hidden | `PlogueVirtualInstrumentHost::DestroyInstance()` |
| `0x100870b24` | 100 | constructor | hidden | `PlogueVirtualInstrumentHost::PlogueVirtualInstrumentHost()` |
| `0x100870b88` | 72 | destructor | hidden | `PlogueVirtualInstrumentHost::~PlogueVirtualInstrumentHost()` |
| `0x100870bd0` | 4 | destructor | hidden | `PlogueVirtualInstrumentHost::~PlogueVirtualInstrumentHost()` |
| `0x100870bd4` | 20 | destructor | hidden | `PlogueVirtualInstrumentHost::~PlogueVirtualInstrumentHost()` |
| `0x100870be8` | 60 | method | hidden | `PlogueVirtualInstrumentHost::IsShowingBankEditWindow(short, bool)` |
| `0x100870c24` | 36 | method | hidden | `PlogueVirtualInstrumentHost::IsShowingFinalFxEditWindow(short)` |
| `0x100870c48` | 60 | method | hidden | `PlogueVirtualInstrumentHost::CloseBankEditWindow(short, bool)` |
| `0x100870c84` | 44 | method | hidden | `PlogueVirtualInstrumentHost::CloseFxEditWindow(short, int)` |
| `0x100870cb0` | 44 | method | hidden | `PlogueVirtualInstrumentHost::GetBankInstrumentPresetList(short, std::__1::vector<FinString, std::__1::allocator<FinString>>&)` |
| `0x100870cdc` | 60 | method | hidden | `PlogueVirtualInstrumentHost::GetBankInsertFXPresetList(short, int, std::__1::vector<FinString, std::__1::allocator<FinString>>&)` |
| `0x100870d18` | 60 | method | hidden | `PlogueVirtualInstrumentHost::GetBankInstrumentPreset(short, FinString const&, int&)` |
| `0x100870d54` | 68 | method | hidden | `PlogueVirtualInstrumentHost::GetBankInsertFXPreset(short, int, FinString const&, int&)` |
| `0x100870d98` | 44 | method | hidden | `PlogueVirtualInstrumentHost::SetBankInstrumentPreset(short, FinString const&)` |
| `0x100870dc4` | 60 | method | hidden | `PlogueVirtualInstrumentHost::SetBankInsertFXPreset(short, int, FinString const&)` |
| `0x100870e00` | 36 | method | hidden | `PlogueVirtualInstrumentHost::CloseFinalFxEditWindow(short)` |
| `0x100870e24` | 4 | method | hidden | `PlogueVirtualInstrumentHost::EmptyBankEditWindow(short, bool)` |
| `0x100870e28` | 4 | method | hidden | `PlogueVirtualInstrumentHost::EmptyFinalFxEditWindow(short)` |
| `0x100870e2c` | 4 | method | hidden | `PlogueVirtualInstrumentHost::TitleBankEditWindow(short, bool)` |
| `0x100870e30` | 4 | method | hidden | `PlogueVirtualInstrumentHost::TitleFinalFxEditWindow(short)` |
| `0x100870e34` | 96 | method | hidden | `PlogueVirtualInstrumentHost::EnumerateAvailablePluginsImplementation()` |
| `0x100870e94` | 140 | method | hidden | `PlogueVirtualInstrumentHost::AllNotesOff()` |
| `0x100870f20` | 28 | method | hidden | `PlogueVirtualInstrumentHost::getInputVolumeGain()` |
| `0x100870f3c` | 40 | method | hidden | `PlogueVirtualInstrumentHost::setInputVolumeGain(double)` |
| `0x100870f64` | 20 | method | hidden | `PlogueVirtualInstrumentHost::HumanPlaybackFinishedEvent()` |
| `0x100870f78` | 28 | method | hidden | `PlogueVirtualInstrumentHost::ProcessMIDIData(short, int, int, int, int, int)` |
| `0x100870f94` | 56 | method | hidden | `PlogueVirtualInstrumentHost::GetCurrentAudioDeviceSampleRate()` |
| `0x100870fcc` | 64 | method | hidden | `PlogueVirtualInstrumentHost::SampleRateChanged(int)` |
| `0x10087100c` | 204 | method | hidden | `PlogueVirtualInstrumentHost::GetBankInstPlugName(short)` |
| `0x1008710d8` | 208 | method | hidden | `PlogueVirtualInstrumentHost::GetBankFxPlugName(short)` |
| `0x1008711a8` | 204 | method | hidden | `PlogueVirtualInstrumentHost::GetFinalFxPlugName(int)` |
| `0x100871274` | 4 | method | hidden | `PlogueVirtualInstrumentHost::GetUseVirtualInstrumentState()` |
| `0x100871278` | 224 | method | hidden | `PlogueVirtualInstrumentHost::GetBankInstInfo(short, BankInfo&)` |
| `0x100871358` | 228 | method | hidden | `PlogueVirtualInstrumentHost::GetBankFxInfo(short, BankInfo&)` |
| `0x10087143c` | 224 | method | hidden | `PlogueVirtualInstrumentHost::GetFinalFxInfo(int, BankInfo&)` |
| `0x10087151c` | 148 | method | hidden | `PlogueVirtualInstrumentHost::GetBankInstPresetGlob(short)` |
| `0x1008715b0` | 156 | method | hidden | `PlogueVirtualInstrumentHost::GetBankFxPresetGlob(short)` |
| `0x10087164c` | 148 | method | hidden | `PlogueVirtualInstrumentHost::GetFinalFxPresetGlob(int)` |
| `0x1008716e0` | 64 | method | hidden | `PlogueVirtualInstrumentHost::GetBankVolume(short)` |
| `0x100871720` | 48 | method | hidden | `PlogueVirtualInstrumentHost::GetFinalMixVolume()` |
| `0x100871750` | 60 | method | hidden | `PlogueVirtualInstrumentHost::GetBankFxBypass(short)` |
| `0x10087178c` | 48 | method | hidden | `PlogueVirtualInstrumentHost::GetFinalFxBypass(int)` |
| `0x1008717bc` | 44 | method | hidden | `PlogueVirtualInstrumentHost::SetBankFxBypass(short, bool)` |
| `0x1008717e8` | 48 | method | hidden | `PlogueVirtualInstrumentHost::SetFinalFxBypass(int, bool)` |
| `0x100871818` | 36 | method | hidden | `PlogueVirtualInstrumentHost::GetBankClip(short)` |
| `0x10087183c` | 24 | method | hidden | `PlogueVirtualInstrumentHost::GetFinalMixClip()` |
| `0x100871854` | 36 | method | hidden | `PlogueVirtualInstrumentHost::ResetBankClip(short)` |
| `0x100871878` | 20 | method | hidden | `PlogueVirtualInstrumentHost::ResetFinalMixClip()` |
| `0x10087188c` | 104 | method | hidden | `PlogueVirtualInstrumentHost::SetUseVirtualInstrumentState(bool, PlaybackSoundsUpdateType)` |
| `0x1008718f4` | 52 | method | hidden | `PlogueVirtualInstrumentHost::SetBankInstPresetGlob(short, VirtualInstrumentPresetGlob*)` |
| `0x100871928` | 56 | method | hidden | `PlogueVirtualInstrumentHost::SetBankFxPresetGlob(short, VirtualInstrumentPresetGlob*)` |
| `0x100871960` | 52 | method | hidden | `PlogueVirtualInstrumentHost::SetFinalFxPresetGlob(int, VirtualInstrumentPresetGlob*)` |
| `0x100871994` | 52 | method | hidden | `PlogueVirtualInstrumentHost::SetBankVolume(short, float)` |
| `0x1008719c8` | 36 | method | hidden | `PlogueVirtualInstrumentHost::SetFinalMixVolume(float)` |
| `0x1008719ec` | 36 | method | hidden | `PlogueVirtualInstrumentHost::SetBankInstEmpty(short)` |
| `0x100871a10` | 40 | method | hidden | `PlogueVirtualInstrumentHost::SetBankFxEmpty(short)` |
| `0x100871a38` | 36 | method | hidden | `PlogueVirtualInstrumentHost::SetFinalFxEmpty(int)` |
| `0x100871a5c` | 248 | method | hidden | `PlogueVirtualInstrumentHost::StartSaveAsAudioFile(ENIGMAFILE&)` |
| `0x100871b54` | 20 | method | hidden | `PlogueVirtualInstrumentHost::StopSaveAsAudioFile()` |
| `0x100871b68` | 24 | method | hidden | `PlogueVirtualInstrumentHost::SetMIDIAndInternalHostUseVIState(bool)` |
| `0x100871b80` | 216 | method | hidden | `PlogueVirtualInstrumentHost::IsKontaktPlayer2(short)` |
| `0x100871c58` | 208 | method | hidden | `PlogueVirtualInstrumentHost::IsAriaPlayer(short)` |
| `0x100871d28` | 84 | method | hidden | `PlogueVirtualInstrumentHost::QueryK2Slot(short, NIVendorCallK2QuerySlotVer1*)` |
| `0x100871d7c` | 500 | method | hidden | `PlogueVirtualInstrumentHost::QueryAriaSlot(short, AriaSlotInfo*)` |
| `0x100871f70` | 80 | method | hidden | `PlogueVirtualInstrumentHost::QueryAriaProduct(short, AriaProduct*)` |
| `0x100871fc0` | 260 | method | hidden | `PlogueVirtualInstrumentHost::LoadAriaProgramOnSlot(short, char*, int, unsigned int)` |
| `0x1008720c4` | 216 | method | hidden | `PlogueVirtualInstrumentHost::UnloadAriaProgramOnSlot(short, unsigned int)` |
| `0x10087219c` | 292 | method | hidden | `PlogueVirtualInstrumentHost::LoadAriaPreset(short, char*, int)` |
| `0x1008722c0` | 44 | method | hidden | `PlogueVirtualInstrumentHost::CanShowBankEditWindow(short, bool)` |
| `0x1008722ec` | 96 | method | hidden | `PlogueVirtualInstrumentHost::ShowBankEditWindow(short, bool)` |
| `0x10087234c` | 64 | method | hidden | `PlogueVirtualInstrumentHost::ShowFxEditWindow(short, int)` |
| `0x10087238c` | 12 | method | hidden | `PlogueVirtualInstrumentHost::CanShowFinalFxEditWindow(int)` |
| `0x100872398` | 48 | method | hidden | `PlogueVirtualInstrumentHost::ShowFinalFxEditWindow(int)` |
| `0x1008723c8` | 4 | method | hidden | `PlogueVirtualInstrumentHost::SyncEditWindowsToPlugins()` |
| `0x1008723cc` | 32 | method | hidden | `PlogueVirtualInstrumentHost::ReleaseAllPlugins()` |
| `0x1008723ec` | 12 | method | hidden | `PlogueVirtualInstrumentHost::SetHostToEmptyState()` |
| `0x1008723f8` | 56 | method | hidden | `PlogueVirtualInstrumentHost::IsVirtInstPluginAvailable(ComplexID)` |
| `0x100872430` | 56 | method | hidden | `PlogueVirtualInstrumentHost::IsEffectPluginAvailable(ComplexID)` |
| `0x100872468` | 256 | method | hidden | `PlogueVirtualInstrumentHost::LoadVirtualInstrumentOnBank(short, ComplexID)` |
| `0x100872568` | 416 | method | hidden | `PlogueVirtualInstrumentHost::CloseAndRebuildWindow(bool, bool, short)` |
| `0x100872708` | 244 | method | hidden | `PlogueVirtualInstrumentHost::LoadFxOnBank(short, ComplexID)` |
| `0x1008727fc` | 236 | method | hidden | `PlogueVirtualInstrumentHost::LoadFxOnFinalMix(int, ComplexID)` |
| `0x1008728e8` | 144 | method | hidden | `PlogueVirtualInstrumentHost::LoadVirtualInstrumentOnBank(short, ComplexID, VirtualInstrumentPresetGlob*)` |
| `0x100872978` | 108 | method | hidden | `PlogueVirtualInstrumentHost::LoadFxOnBank(short, ComplexID, VirtualInstrumentPresetGlob*)` |
| `0x1008729e4` | 104 | method | hidden | `PlogueVirtualInstrumentHost::LoadFxOnFinalMix(int, ComplexID, VirtualInstrumentPresetGlob*)` |
| `0x100872a4c` | 8 | method | hidden | `PlogueVirtualInstrumentHost::LoadKontaktInstrument(short, short, short, FinString const&, unsigned int, int)` |
| `0x100872a54` | 124 | method | hidden | `PlogueVirtualInstrumentHost::GetCurrentAudioSettings(AudioSettings&)` |
| `0x100872ad0` | 12 | method | hidden | `PlogueVirtualInstrumentHost::SetCurrentAudioSettings(AudioSettings const&)` |
| `0x100872adc` | 132 | method | hidden | `PlogueVirtualInstrumentHost::SetAudioSettings(AudioSettings const&)` |
| `0x100872b60` | 88 | method | hidden | `PlogueVirtualInstrumentHost::GetAudioOutputSource(FinUString&)` |
| `0x100872bb8` | 56 | method | hidden | `PlogueVirtualInstrumentHost::GetAudioOutputSampleRate()` |
| `0x100872bf0` | 80 | method | hidden | `PlogueVirtualInstrumentHost::SetAudioOutputSampleRate(float)` |
| `0x100872c40` | 8 | method | hidden | `PlogueVirtualInstrumentHost::GetAudioOutputVolume()` |
| `0x100872c48` | 4 | method | hidden | `PlogueVirtualInstrumentHost::SetAudioOutputVolume(float)` |
| `0x100872c4c` | 8 | method | hidden | `PlogueVirtualInstrumentHost::GetXMLNameDocument(short)` |
| `0x100872c54` | 4 | method | hidden | `PlogueVirtualInstrumentHost::CopyAUNameAndManufacturerStrings(short, __CFString const**, __CFString const**)` |
| `0x100872c58` | 180 | method | hidden | `PlogueVirtualInstrumentHost::CreateNewVirtualInstrumentEditWindow(bool, bool, int, int)` |
| `0x100872d0c` | 8 | method | hidden | `PlogueVirtualInstrumentHost::IsOfflineRender()` |
| `0x100872d14` | 8 | method | hidden | `PlogueVirtualInstrumentHost::getInputSignalMagnitude()`<br>also `juce::var::VariantType::toDouble(juce::var::ValueUnion const&) const` |
| `0x100872d1c` | 20 | method | hidden | `PlogueVirtualInstrumentHost::audioSchemaChanged()` |
| `0x100872d30` | 632 | static initializer | file-local | `__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1b310` | 36 | cold clone | file-local | `fcdlg::FCFretStyleDlg::OnDelete() (.cold.1)`<br>part of `0x10086ed60` |
| `0x100b1b334` | 36 | cold clone | file-local | `fcdlg::FCFretStyleDlg::OnDelete() (.cold.2)`<br>part of `0x10086ed60` |
| `0x100b1b358` | 36 | cold clone | file-local | `fcdlg::FCFretStyleDlg::OnSetAsDefault() (.cold.1)`<br>part of `0x10086f1cc` |
| `0x100b1b37c` | 36 | cold clone | file-local | `fcdlg::FCFretStyleDlg::OnSetAsDefault() (.cold.2)`<br>part of `0x10086f1cc` |
| `0x100b1b3a0` | 36 | cold clone | file-local | `fcdlg::FCFretStyleDlg::OnInitDialog() (.cold.1)`<br>part of `0x10086fbe4` |
