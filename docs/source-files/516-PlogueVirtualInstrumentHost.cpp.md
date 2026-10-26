# PlogueVirtualInstrumentHost.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 516 of 635 · previous: [SPWIND.CPP](515-SPWIND.CPP.md) · next: [altnotoptionspage.cpp](517-altnotoptionspage.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10086eab0` |
| End (exclusive) | `0x100872fa8` |
| Bytes | 17,656 |
| Functions | 145 (146 names) |
| Static initializer | `__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp` at `0x100872d30`, 632 bytes |
| Types | static initializer 1, constructor 3, destructor 5, method 129, namespace function 2, C function 4, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 150, [JUCE](../THIRD-PARTY.md#juce) 1 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 137, file-local 8 |
| Main owners | `PlogueVirtualInstrumentHost` 101, `fcdlg::FCFretStyleDlg` 36, (unqualified) 5, `fcdlg` 2, `std::__1::unique_ptr<PlogueVirtualInstrumentHost, std::__1::default_delete<PlogueVirtualInstrumentHost>>` 1 |
| Cold parts at the end of the code | 5 (180 bytes) |
| Signatures | parameter types for 141, return types for 9; see [record layouts](record-layouts.md) |
| Data placed here | 30 objects: file-local static 23, qualified variable 1, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 1,711 exact, plus at most 376 more |
| Exception tables | 28 (700 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10086eab0` | 268 | constructor | hidden | `fcdlg::FCFretStyleDlg::FCFretStyleDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086ebbc` | 4 | constructor | hidden | `fcdlg::FCFretStyleDlg::FCFretStyleDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086ebc0` | 416 | method | hidden | `fcdlg::FCFretStyleDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086ed60` | 492 | method | hidden | `fcdlg::FCFretStyleDlg::OnDelete()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086ef4c` | 364 | method | hidden | `fcdlg::FCFretStyleDlg::OnDuplicate()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086f0b8` | 276 | method | hidden | `fcdlg::FCFretStyleDlg::OnNew()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086f1cc` | 404 | method | hidden | `fcdlg::FCFretStyleDlg::OnSetAsDefault()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086f360` | 200 | method | hidden | `fcdlg::FCFretStyleDlg::OnFretItems()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086f428` | 88 | method | hidden | `fcdlg::FCFretStyleDlg::OnShowLast()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086f480` | 100 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeNumFrets()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086f4e4` | 96 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeStrGap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086f544` | 100 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeStrWidth()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086f5a8` | 96 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeFretGap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086f608` | 100 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeFretWidth()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086f66c` | 100 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeNutWidth()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086f6d0` | 100 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeWhiteout()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086f734` | 100 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeFingNumHorzOff()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086f798` | 100 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeFingNumVertOff()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086f7fc` | 148 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeNumText()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086f890` | 100 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeNumVertOff()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086f8f4` | 100 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeNumHorzOff()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086f958` | 172 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeHandleHorz()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086fa04` | 172 | method | hidden | `fcdlg::FCFretStyleDlg::OnChangeHandleVert()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086fab0` | 160 | method | hidden | `fcdlg::FCFretStyleDlg::OnEditchangeName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086fb50` | 148 | method | hidden | `fcdlg::FCFretStyleDlg::OnSelchangeName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086fbe4` | 616 | method | hidden | `fcdlg::FCFretStyleDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086fe4c` | 380 | method | hidden | `fcdlg::FCFretStyleDlg::BuildNamePopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10086ffc8` | 280 | namespace function | file-local | `fcdlg::FretWndProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008700e0` | 284 | method | hidden | `fcdlg::FCFretStyleDlg::LoadStyle()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008701fc` | 376 | method | hidden | `fcdlg::FCFretStyleDlg::ResetOrigin()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870374` | 196 | method | hidden | `fcdlg::FCFretStyleDlg::SetGlobalOffsets()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870438` | 372 | method | hidden | `fcdlg::FCFretStyleDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008705ac` | 308 | method | hidden | `fcdlg::FCFretStyleDlg::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008706e0` | 468 | method | hidden | `fcdlg::FCFretStyleDlg::LoadMeasurementControls()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008708b4` | 248 | method | hidden | `fcdlg::FCFretStyleDlg::PaintFretStyleSampleWnd()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008709ac` | 4 | destructor | hidden | `fcdlg::FCFretStyleDlg::~FCFretStyleDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008709b0` | 20 | destructor | hidden | `fcdlg::FCFretStyleDlg::~FCFretStyleDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008709c4` | 88 | namespace function | file-local | `fcdlg::FretWndHandDrag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>11. `void*`<br>12. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870a1c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870a2c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870a3c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870a44` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870a4c` | 56 | library | file-local | `std::__1::unique_ptr<PlogueVirtualInstrumentHost, std::__1::default_delete<PlogueVirtualInstrumentHost>>::~unique_ptr()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100870a84` | 104 | method | hidden | `PlogueVirtualInstrumentHost::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870aec` | 56 | method | hidden | `PlogueVirtualInstrumentHost::DestroyInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870b24` | 100 | constructor | hidden | `PlogueVirtualInstrumentHost::PlogueVirtualInstrumentHost()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870b88` | 72 | destructor | hidden | `PlogueVirtualInstrumentHost::~PlogueVirtualInstrumentHost()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870bd0` | 4 | destructor | hidden | `PlogueVirtualInstrumentHost::~PlogueVirtualInstrumentHost()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870bd4` | 20 | destructor | hidden | `PlogueVirtualInstrumentHost::~PlogueVirtualInstrumentHost()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870be8` | 60 | method | hidden | `PlogueVirtualInstrumentHost::IsShowingBankEditWindow(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870c24` | 36 | method | hidden | `PlogueVirtualInstrumentHost::IsShowingFinalFxEditWindow(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870c48` | 60 | method | hidden | `PlogueVirtualInstrumentHost::CloseBankEditWindow(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870c84` | 44 | method | hidden | `PlogueVirtualInstrumentHost::CloseFxEditWindow(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870cb0` | 44 | method | hidden | `PlogueVirtualInstrumentHost::GetBankInstrumentPresetList(short, std::__1::vector<FinString, std::__1::allocator<FinString>>&)` | — | 1. `short`<br>2. `std::__1::vector<FinString, std::__1::allocator<FinString>>&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870cdc` | 60 | method | hidden | `PlogueVirtualInstrumentHost::GetBankInsertFXPresetList(short, int, std::__1::vector<FinString, std::__1::allocator<FinString>>&)` | — | 1. `short`<br>2. `int`<br>3. `std::__1::vector<FinString, std::__1::allocator<FinString>>&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870d18` | 60 | method | hidden | `PlogueVirtualInstrumentHost::GetBankInstrumentPreset(short, FinString const&, int&)` | — | 1. `short`<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>3. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870d54` | 68 | method | hidden | `PlogueVirtualInstrumentHost::GetBankInsertFXPreset(short, int, FinString const&, int&)` | — | 1. `short`<br>2. `int`<br>3. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>4. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870d98` | 44 | method | hidden | `PlogueVirtualInstrumentHost::SetBankInstrumentPreset(short, FinString const&)` | — | 1. `short`<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870dc4` | 60 | method | hidden | `PlogueVirtualInstrumentHost::SetBankInsertFXPreset(short, int, FinString const&)` | — | 1. `short`<br>2. `int`<br>3. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870e00` | 36 | method | hidden | `PlogueVirtualInstrumentHost::CloseFinalFxEditWindow(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870e24` | 4 | method | hidden | `PlogueVirtualInstrumentHost::EmptyBankEditWindow(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870e28` | 4 | method | hidden | `PlogueVirtualInstrumentHost::EmptyFinalFxEditWindow(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870e2c` | 4 | method | hidden | `PlogueVirtualInstrumentHost::TitleBankEditWindow(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870e30` | 4 | method | hidden | `PlogueVirtualInstrumentHost::TitleFinalFxEditWindow(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870e34` | 96 | method | hidden | `PlogueVirtualInstrumentHost::EnumerateAvailablePluginsImplementation()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870e94` | 140 | method | hidden | `PlogueVirtualInstrumentHost::AllNotesOff()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870f20` | 28 | method | hidden | `PlogueVirtualInstrumentHost::getInputVolumeGain()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870f3c` | 40 | method | hidden | `PlogueVirtualInstrumentHost::setInputVolumeGain(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870f64` | 20 | method | hidden | `PlogueVirtualInstrumentHost::HumanPlaybackFinishedEvent()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870f78` | 28 | method | hidden | `PlogueVirtualInstrumentHost::ProcessMIDIData(short, int, int, int, int, int)` | — | 1. `short`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870f94` | 56 | method | hidden | `PlogueVirtualInstrumentHost::GetCurrentAudioDeviceSampleRate()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100870fcc` | 64 | method | hidden | `PlogueVirtualInstrumentHost::SampleRateChanged(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10087100c` | 204 | method | hidden | `PlogueVirtualInstrumentHost::GetBankInstPlugName(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008710d8` | 208 | method | hidden | `PlogueVirtualInstrumentHost::GetBankFxPlugName(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008711a8` | 204 | method | hidden | `PlogueVirtualInstrumentHost::GetFinalFxPlugName(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871274` | 4 | method | hidden | `PlogueVirtualInstrumentHost::GetUseVirtualInstrumentState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871278` | 224 | method | hidden | `PlogueVirtualInstrumentHost::GetBankInstInfo(short, BankInfo&)` | — | 1. `short`<br>2. `BankInfo&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871358` | 228 | method | hidden | `PlogueVirtualInstrumentHost::GetBankFxInfo(short, BankInfo&)` | — | 1. `short`<br>2. `BankInfo&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10087143c` | 224 | method | hidden | `PlogueVirtualInstrumentHost::GetFinalFxInfo(int, BankInfo&)` | — | 1. `int`<br>2. `BankInfo&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10087151c` | 148 | method | hidden | `PlogueVirtualInstrumentHost::GetBankInstPresetGlob(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008715b0` | 156 | method | hidden | `PlogueVirtualInstrumentHost::GetBankFxPresetGlob(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10087164c` | 148 | method | hidden | `PlogueVirtualInstrumentHost::GetFinalFxPresetGlob(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008716e0` | 64 | method | hidden | `PlogueVirtualInstrumentHost::GetBankVolume(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871720` | 48 | method | hidden | `PlogueVirtualInstrumentHost::GetFinalMixVolume()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871750` | 60 | method | hidden | `PlogueVirtualInstrumentHost::GetBankFxBypass(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10087178c` | 48 | method | hidden | `PlogueVirtualInstrumentHost::GetFinalFxBypass(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008717bc` | 44 | method | hidden | `PlogueVirtualInstrumentHost::SetBankFxBypass(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008717e8` | 48 | method | hidden | `PlogueVirtualInstrumentHost::SetFinalFxBypass(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871818` | 36 | method | hidden | `PlogueVirtualInstrumentHost::GetBankClip(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10087183c` | 24 | method | hidden | `PlogueVirtualInstrumentHost::GetFinalMixClip()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871854` | 36 | method | hidden | `PlogueVirtualInstrumentHost::ResetBankClip(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871878` | 20 | method | hidden | `PlogueVirtualInstrumentHost::ResetFinalMixClip()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10087188c` | 104 | method | hidden | `PlogueVirtualInstrumentHost::SetUseVirtualInstrumentState(bool, PlaybackSoundsUpdateType)` | — | 1. `bool`<br>2. `PlaybackSoundsUpdateType` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008718f4` | 52 | method | hidden | `PlogueVirtualInstrumentHost::SetBankInstPresetGlob(short, VirtualInstrumentPresetGlob*)` | — | 1. `short`<br>2. `VirtualInstrumentPresetGlob*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871928` | 56 | method | hidden | `PlogueVirtualInstrumentHost::SetBankFxPresetGlob(short, VirtualInstrumentPresetGlob*)` | — | 1. `short`<br>2. `VirtualInstrumentPresetGlob*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871960` | 52 | method | hidden | `PlogueVirtualInstrumentHost::SetFinalFxPresetGlob(int, VirtualInstrumentPresetGlob*)` | — | 1. `int`<br>2. `VirtualInstrumentPresetGlob*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871994` | 52 | method | hidden | `PlogueVirtualInstrumentHost::SetBankVolume(short, float)` | — | 1. `short`<br>2. `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008719c8` | 36 | method | hidden | `PlogueVirtualInstrumentHost::SetFinalMixVolume(float)` | — | 1. `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008719ec` | 36 | method | hidden | `PlogueVirtualInstrumentHost::SetBankInstEmpty(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871a10` | 40 | method | hidden | `PlogueVirtualInstrumentHost::SetBankFxEmpty(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871a38` | 36 | method | hidden | `PlogueVirtualInstrumentHost::SetFinalFxEmpty(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871a5c` | 248 | method | hidden | `PlogueVirtualInstrumentHost::StartSaveAsAudioFile(ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871b54` | 20 | method | hidden | `PlogueVirtualInstrumentHost::StopSaveAsAudioFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871b68` | 24 | method | hidden | `PlogueVirtualInstrumentHost::SetMIDIAndInternalHostUseVIState(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871b80` | 216 | method | hidden | `PlogueVirtualInstrumentHost::IsKontaktPlayer2(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871c58` | 208 | method | hidden | `PlogueVirtualInstrumentHost::IsAriaPlayer(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871d28` | 84 | method | hidden | `PlogueVirtualInstrumentHost::QueryK2Slot(short, NIVendorCallK2QuerySlotVer1*)` | — | 1. `short`<br>2. `NIVendorCallK2QuerySlotVer1*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871d7c` | 500 | method | hidden | `PlogueVirtualInstrumentHost::QueryAriaSlot(short, AriaSlotInfo*)` | — | 1. `short`<br>2. `AriaSlotInfo*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871f70` | 80 | method | hidden | `PlogueVirtualInstrumentHost::QueryAriaProduct(short, AriaProduct*)` | — | 1. `short`<br>2. `AriaProduct*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100871fc0` | 260 | method | hidden | `PlogueVirtualInstrumentHost::LoadAriaProgramOnSlot(short, char*, int, unsigned int)` | — | 1. `short`<br>2. `char*`<br>3. `int`<br>4. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008720c4` | 216 | method | hidden | `PlogueVirtualInstrumentHost::UnloadAriaProgramOnSlot(short, unsigned int)` | — | 1. `short`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10087219c` | 292 | method | hidden | `PlogueVirtualInstrumentHost::LoadAriaPreset(short, char*, int)` | — | 1. `short`<br>2. `char*`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008722c0` | 44 | method | hidden | `PlogueVirtualInstrumentHost::CanShowBankEditWindow(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008722ec` | 96 | method | hidden | `PlogueVirtualInstrumentHost::ShowBankEditWindow(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10087234c` | 64 | method | hidden | `PlogueVirtualInstrumentHost::ShowFxEditWindow(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x10087238c` | 12 | method | hidden | `PlogueVirtualInstrumentHost::CanShowFinalFxEditWindow(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872398` | 48 | method | hidden | `PlogueVirtualInstrumentHost::ShowFinalFxEditWindow(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008723c8` | 4 | method | hidden | `PlogueVirtualInstrumentHost::SyncEditWindowsToPlugins()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008723cc` | 32 | method | hidden | `PlogueVirtualInstrumentHost::ReleaseAllPlugins()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008723ec` | 12 | method | hidden | `PlogueVirtualInstrumentHost::SetHostToEmptyState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008723f8` | 56 | method | hidden | `PlogueVirtualInstrumentHost::IsVirtInstPluginAvailable(ComplexID)` | — | 1. `ComplexID` (layout: [ComplexID](record-layouts.md#layout-ComplexID)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872430` | 56 | method | hidden | `PlogueVirtualInstrumentHost::IsEffectPluginAvailable(ComplexID)` | — | 1. `ComplexID` (layout: [ComplexID](record-layouts.md#layout-ComplexID)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872468` | 256 | method | hidden | `PlogueVirtualInstrumentHost::LoadVirtualInstrumentOnBank(short, ComplexID)` | — | 1. `short`<br>2. `ComplexID` (layout: [ComplexID](record-layouts.md#layout-ComplexID)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872568` | 416 | method | hidden | `PlogueVirtualInstrumentHost::CloseAndRebuildWindow(bool, bool, short)` | — | 1. `bool`<br>2. `bool`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872708` | 244 | method | hidden | `PlogueVirtualInstrumentHost::LoadFxOnBank(short, ComplexID)` | — | 1. `short`<br>2. `ComplexID` (layout: [ComplexID](record-layouts.md#layout-ComplexID)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008727fc` | 236 | method | hidden | `PlogueVirtualInstrumentHost::LoadFxOnFinalMix(int, ComplexID)` | — | 1. `int`<br>2. `ComplexID` (layout: [ComplexID](record-layouts.md#layout-ComplexID)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008728e8` | 144 | method | hidden | `PlogueVirtualInstrumentHost::LoadVirtualInstrumentOnBank(short, ComplexID, VirtualInstrumentPresetGlob*)` | — | 1. `short`<br>2. `ComplexID` (layout: [ComplexID](record-layouts.md#layout-ComplexID))<br>3. `VirtualInstrumentPresetGlob*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872978` | 108 | method | hidden | `PlogueVirtualInstrumentHost::LoadFxOnBank(short, ComplexID, VirtualInstrumentPresetGlob*)` | — | 1. `short`<br>2. `ComplexID` (layout: [ComplexID](record-layouts.md#layout-ComplexID))<br>3. `VirtualInstrumentPresetGlob*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x1008729e4` | 104 | method | hidden | `PlogueVirtualInstrumentHost::LoadFxOnFinalMix(int, ComplexID, VirtualInstrumentPresetGlob*)` | — | 1. `int`<br>2. `ComplexID` (layout: [ComplexID](record-layouts.md#layout-ComplexID))<br>3. `VirtualInstrumentPresetGlob*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872a4c` | 8 | method | hidden | `PlogueVirtualInstrumentHost::LoadKontaktInstrument(short, short, short, FinString const&, unsigned int, int)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>5. `unsigned int`<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872a54` | 124 | method | hidden | `PlogueVirtualInstrumentHost::GetCurrentAudioSettings(AudioSettings&)` | — | 1. `AudioSettings&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872ad0` | 12 | method | hidden | `PlogueVirtualInstrumentHost::SetCurrentAudioSettings(AudioSettings const&)` | — | 1. `AudioSettings const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872adc` | 132 | method | hidden | `PlogueVirtualInstrumentHost::SetAudioSettings(AudioSettings const&)` | — | 1. `AudioSettings const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872b60` | 88 | method | hidden | `PlogueVirtualInstrumentHost::GetAudioOutputSource(FinUString&)` | — | 1. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872bb8` | 56 | method | hidden | `PlogueVirtualInstrumentHost::GetAudioOutputSampleRate()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872bf0` | 80 | method | hidden | `PlogueVirtualInstrumentHost::SetAudioOutputSampleRate(float)` | — | 1. `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872c40` | 8 | method | hidden | `PlogueVirtualInstrumentHost::GetAudioOutputVolume()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872c48` | 4 | method | hidden | `PlogueVirtualInstrumentHost::SetAudioOutputVolume(float)` | — | 1. `float` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872c4c` | 8 | method | hidden | `PlogueVirtualInstrumentHost::GetXMLNameDocument(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872c54` | 4 | method | hidden | `PlogueVirtualInstrumentHost::CopyAUNameAndManufacturerStrings(short, __CFString const**, __CFString const**)` | — | 1. `short`<br>2. `__CFString const**`<br>3. `__CFString const**` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872c58` | 180 | method | hidden | `PlogueVirtualInstrumentHost::CreateNewVirtualInstrumentEditWindow(bool, bool, int, int)` | — | 1. `bool`<br>2. `bool`<br>3. `int`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872d0c` | 8 | method | hidden | `PlogueVirtualInstrumentHost::IsOfflineRender()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872d14` | 8 | method | hidden | `PlogueVirtualInstrumentHost::getInputSignalMagnitude()`<br>also `juce::var::VariantType::toDouble(juce::var::ValueUnion const&) const` | — | none | [Finale](../THIRD-PARTY.md#finale), [JUCE](../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:516; folded/shared-origins` |
| `0x100872d1c` | 20 | method | hidden | `PlogueVirtualInstrumentHost::audioSchemaChanged()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |
| `0x100872d30` | 632 | static initializer | file-local | `__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:516` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1b310` | 36 | cold clone | file-local | `fcdlg::FCFretStyleDlg::OnDelete() (.cold.1)`<br>part of `0x10086ed60` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10086ed60; range-inference:516` |
| `0x100b1b334` | 36 | cold clone | file-local | `fcdlg::FCFretStyleDlg::OnDelete() (.cold.2)`<br>part of `0x10086ed60` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10086ed60; range-inference:516` |
| `0x100b1b358` | 36 | cold clone | file-local | `fcdlg::FCFretStyleDlg::OnSetAsDefault() (.cold.1)`<br>part of `0x10086f1cc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10086f1cc; range-inference:516` |
| `0x100b1b37c` | 36 | cold clone | file-local | `fcdlg::FCFretStyleDlg::OnSetAsDefault() (.cold.2)`<br>part of `0x10086f1cc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10086f1cc; range-inference:516` |
| `0x100b1b3a0` | 36 | cold clone | file-local | `fcdlg::FCFretStyleDlg::OnInitDialog() (.cold.1)`<br>part of `0x10086fbe4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10086fbe4; range-inference:516` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028743b8` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCFretStyleDlg` | most functions of `fcdlg::FCFretStyleDlg` are here |  | `N5fcdlg14FCFretStyleDlgE` |
| `0x1028743d1` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PlogueVirtualInstrumentHost` | most functions of `PlogueVirtualInstrumentHost` are here |  | `27PlogueVirtualInstrumentHost` |
| `0x102903e68` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCFretStyleDlg` | virtual functions of `fcdlg::FCFretStyleDlg` are in this file | 2 functions (`fcdlg::FCFretStyleDlg::~FCFretStyleDlg`, `fcdlg::FCFretStyleDlg::FCFretStyleDlg`) | 1 group, 75 slots; see Classes |
| `0x1029040d0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCFretStyleDlg` | most functions of `fcdlg::FCFretStyleDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1029040e8` | 992 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PlogueVirtualInstrumentHost` | used by code in this file only | 2 functions (`PlogueVirtualInstrumentHost::PlogueVirtualInstrumentHost`, `PlogueVirtualInstrumentHost::~PlogueVirtualInstrumentHost`) | 1 group, 122 slots; see Classes |
| `0x1029044c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PlogueVirtualInstrumentHost` | most functions of `PlogueVirtualInstrumentHost` are here |  | single base: `VirtualInstrumentHost` (public) |
| `0x102b94188` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp`) | zero-filled |
| `0x102b94190` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b941a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b941b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b941c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b941d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b941e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b941f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94200` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94210` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94220` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94230` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94240` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94250` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94260` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94270` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94280` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94290` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b942a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b942b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b942c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b942d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b942e0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PlogueVirtualInstrumentHost.cpp`) | zero-filled |
| `0x102b942f8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `theInstancePtr` | used only by code in this file | 3 functions (`PlogueVirtualInstrumentHost::GetInstance`, `PlogueVirtualInstrumentHost::DestroyInstance`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCFretStyleDlg`

Vtable `0x102903e68`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCFretStyleDlg::~FCFretStyleDlg()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCFretStyleDlg::~FCFretStyleDlg()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFretStyleDlg::OnCancel()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCFretStyleDlg::OnOK()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCFretStyleDlg::OnInitDialog()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCFretStyleDlg::OnWM_COMMAND(int, int, long, long)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
### `PlogueVirtualInstrumentHost`

Vtable `0x1029040e8`, 992 bytes, 1 group(s), 122 slot(s). Typeinfo: single base: `VirtualInstrumentHost` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `PlogueVirtualInstrumentHost::~PlogueVirtualInstrumentHost()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 1 | function `PlogueVirtualInstrumentHost::~PlogueVirtualInstrumentHost()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 2 | function `VirtualInstrumentHost::PlaybackWillNeedSetupEvent()` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 3 | function `VirtualInstrumentHost::PlaybackDoSetupEvent()` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 4 | function `VirtualInstrumentHost::PlaybackCalledEvent()` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 5 | function `PlogueVirtualInstrumentHost::HumanPlaybackFinishedEvent()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 6 | function `VirtualInstrumentHost::PlaybackFinishedEvent()` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 7 | function `PlogueVirtualInstrumentHost::EnumerateAvailablePluginsImplementation()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 8 | function `PlogueVirtualInstrumentHost::IsShowingBankEditWindow(short, bool)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 9 | function `PlogueVirtualInstrumentHost::IsShowingFinalFxEditWindow(short)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 10 | function `VirtualInstrumentHost::CloseAllVirtualInstrumentEditWindows()` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 11 | function `PlogueVirtualInstrumentHost::CloseBankEditWindow(short, bool)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 12 | function `PlogueVirtualInstrumentHost::CloseFxEditWindow(short, int)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 13 | function `PlogueVirtualInstrumentHost::CloseFinalFxEditWindow(short)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 14 | function `PlogueVirtualInstrumentHost::GetBankInstrumentPresetList(short, std::__1::vector<FinString, std::__1::allocator<FinString>>&)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 15 | function `PlogueVirtualInstrumentHost::GetBankInsertFXPresetList(short, int, std::__1::vector<FinString, std::__1::allocator<FinString>>&)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 16 | function `PlogueVirtualInstrumentHost::GetBankInstrumentPreset(short, FinString const&, int&)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 17 | function `PlogueVirtualInstrumentHost::GetBankInsertFXPreset(short, int, FinString const&, int&)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 18 | function `PlogueVirtualInstrumentHost::SetBankInstrumentPreset(short, FinString const&)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 19 | function `PlogueVirtualInstrumentHost::SetBankInsertFXPreset(short, int, FinString const&)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 20 | function `PlogueVirtualInstrumentHost::EmptyBankEditWindow(short, bool)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 21 | function `PlogueVirtualInstrumentHost::EmptyFinalFxEditWindow(short)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 22 | function `PlogueVirtualInstrumentHost::TitleBankEditWindow(short, bool)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 23 | function `PlogueVirtualInstrumentHost::TitleFinalFxEditWindow(short)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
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
| 0 (0) | 40 | function `PlogueVirtualInstrumentHost::ProcessMIDIData(short, int, int, int, int, int)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 41 | function `PlogueVirtualInstrumentHost::GetCurrentAudioDeviceSampleRate()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 42 | function `PlogueVirtualInstrumentHost::SampleRateChanged(int)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 43 | function `PlogueVirtualInstrumentHost::GetBankInstPlugName(short)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 44 | function `PlogueVirtualInstrumentHost::GetBankFxPlugName(short)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 45 | function `PlogueVirtualInstrumentHost::GetFinalFxPlugName(int)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 46 | function `PlogueVirtualInstrumentHost::GetUseVirtualInstrumentState()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 47 | function `PlogueVirtualInstrumentHost::GetBankInstInfo(short, BankInfo&)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 48 | function `PlogueVirtualInstrumentHost::GetBankFxInfo(short, BankInfo&)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 49 | function `PlogueVirtualInstrumentHost::GetFinalFxInfo(int, BankInfo&)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 50 | function `PlogueVirtualInstrumentHost::GetBankInstPresetGlob(short)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 51 | function `PlogueVirtualInstrumentHost::GetBankFxPresetGlob(short)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 52 | function `PlogueVirtualInstrumentHost::GetFinalFxPresetGlob(int)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 53 | function `PlogueVirtualInstrumentHost::GetBankVolume(short)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 54 | function `PlogueVirtualInstrumentHost::GetFinalMixVolume()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 55 | function `PlogueVirtualInstrumentHost::GetBankFxBypass(short)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 56 | function `PlogueVirtualInstrumentHost::GetFinalFxBypass(int)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 57 | function `PlogueVirtualInstrumentHost::GetBankClip(short)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 58 | function `PlogueVirtualInstrumentHost::GetFinalMixClip()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 59 | function `PlogueVirtualInstrumentHost::SetUseVirtualInstrumentState(bool, PlaybackSoundsUpdateType)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 60 | function `PlogueVirtualInstrumentHost::SetBankInstPresetGlob(short, VirtualInstrumentPresetGlob*)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 61 | function `PlogueVirtualInstrumentHost::SetBankFxPresetGlob(short, VirtualInstrumentPresetGlob*)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 62 | function `PlogueVirtualInstrumentHost::SetFinalFxPresetGlob(int, VirtualInstrumentPresetGlob*)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 63 | function `PlogueVirtualInstrumentHost::SetBankVolume(short, float)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 64 | function `PlogueVirtualInstrumentHost::SetFinalMixVolume(float)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 65 | function `PlogueVirtualInstrumentHost::SetBankFxBypass(short, bool)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 66 | function `PlogueVirtualInstrumentHost::SetFinalFxBypass(int, bool)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 67 | function `PlogueVirtualInstrumentHost::SetBankInstEmpty(short)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 68 | function `PlogueVirtualInstrumentHost::SetBankFxEmpty(short)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 69 | function `PlogueVirtualInstrumentHost::SetFinalFxEmpty(int)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 70 | function `PlogueVirtualInstrumentHost::StartSaveAsAudioFile(ENIGMAFILE&)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 71 | function `PlogueVirtualInstrumentHost::StopSaveAsAudioFile()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 72 | function `PlogueVirtualInstrumentHost::ResetBankClip(short)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 73 | function `PlogueVirtualInstrumentHost::ResetFinalMixClip()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 74 | function `PlogueVirtualInstrumentHost::SetMIDIAndInternalHostUseVIState(bool)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 75 | function `PlogueVirtualInstrumentHost::QueryK2Slot(short, NIVendorCallK2QuerySlotVer1*)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 76 | function `VirtualInstrumentHost::BankHoldsAriaPlugin(short)` | [132](132-VirtualInstrumentHost.cpp.md) |
| 0 (0) | 77 | function `PlogueVirtualInstrumentHost::QueryAriaSlot(short, AriaSlotInfo*)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 78 | function `PlogueVirtualInstrumentHost::QueryAriaProduct(short, AriaProduct*)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 79 | function `PlogueVirtualInstrumentHost::LoadAriaProgramOnSlot(short, char*, int, unsigned int)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 80 | function `PlogueVirtualInstrumentHost::UnloadAriaProgramOnSlot(short, unsigned int)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 81 | function `PlogueVirtualInstrumentHost::LoadAriaPreset(short, char*, int)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 82 | function `PlogueVirtualInstrumentHost::CanShowBankEditWindow(short, bool)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 83 | function `PlogueVirtualInstrumentHost::ShowBankEditWindow(short, bool)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 84 | function `PlogueVirtualInstrumentHost::ShowFxEditWindow(short, int)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 85 | function `PlogueVirtualInstrumentHost::CanShowFinalFxEditWindow(int)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 86 | function `PlogueVirtualInstrumentHost::ShowFinalFxEditWindow(int)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 87 | function `PlogueVirtualInstrumentHost::SyncEditWindowsToPlugins()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 88 | function `PlogueVirtualInstrumentHost::ReleaseAllPlugins()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 89 | function `PlogueVirtualInstrumentHost::SetHostToEmptyState()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 90 | function `PlogueVirtualInstrumentHost::IsVirtInstPluginAvailable(ComplexID)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 91 | function `PlogueVirtualInstrumentHost::IsEffectPluginAvailable(ComplexID)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 92 | function `PlogueVirtualInstrumentHost::LoadVirtualInstrumentOnBank(short, ComplexID)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 93 | function `PlogueVirtualInstrumentHost::LoadFxOnBank(short, ComplexID)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 94 | function `PlogueVirtualInstrumentHost::LoadFxOnFinalMix(int, ComplexID)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 95 | function `PlogueVirtualInstrumentHost::LoadVirtualInstrumentOnBank(short, ComplexID, VirtualInstrumentPresetGlob*)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 96 | function `PlogueVirtualInstrumentHost::LoadFxOnBank(short, ComplexID, VirtualInstrumentPresetGlob*)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 97 | function `PlogueVirtualInstrumentHost::LoadFxOnFinalMix(int, ComplexID, VirtualInstrumentPresetGlob*)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 98 | function `PlogueVirtualInstrumentHost::LoadKontaktInstrument(short, short, short, FinString const&, unsigned int, int)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 99 | function `PlogueVirtualInstrumentHost::GetCurrentAudioSettings(AudioSettings&)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 100 | function `PlogueVirtualInstrumentHost::SetAudioSettings(AudioSettings const&)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 101 | function `PlogueVirtualInstrumentHost::GetAudioOutputSource(FinUString&)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 102 | function `PlogueVirtualInstrumentHost::GetAudioOutputSampleRate()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 103 | function `PlogueVirtualInstrumentHost::SetAudioOutputSampleRate(float)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 104 | function `PlogueVirtualInstrumentHost::GetAudioOutputVolume()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 105 | function `PlogueVirtualInstrumentHost::SetAudioOutputVolume(float)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 106 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 107 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 108 | function `PlogueVirtualInstrumentHost::getInputVolumeGain()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 109 | function `PlogueVirtualInstrumentHost::setInputVolumeGain(double)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 110 | function `PlogueVirtualInstrumentHost::getInputSignalMagnitude()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 111 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 112 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 113 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 114 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 115 | function `PlogueVirtualInstrumentHost::audioSchemaChanged()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 116 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 117 | function `PlogueVirtualInstrumentHost::GetXMLNameDocument(short)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 118 | function `PlogueVirtualInstrumentHost::CopyAUNameAndManufacturerStrings(short, __CFString const**, __CFString const**)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 119 | function `PlogueVirtualInstrumentHost::IsOfflineRender()` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |
| 0 (0) | 120 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 121 | function `PlogueVirtualInstrumentHost::SetCurrentAudioSettings(AudioSettings const&)` | [516](516-PlogueVirtualInstrumentHost.cpp.md) |

</details>
