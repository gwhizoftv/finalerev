# PBCNTLS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 494 of 635 · previous: [FitSystems.cpp](493-FitSystems.cpp.md) · next: [juce_audio_basics.mm](495-juce_audio_basics.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x10081d8f8` |
| End (exclusive) | `0x100828950` |
| Bytes | 45,144 |
| Functions | 163 (179 names) |
| Static initializer | `__GLOBAL__sub_I_PBCNTLS.CPP` at `0x1008281e0`, 1,904 bytes |
| Types | static initializer 1, constructor 8, destructor 7, method 91, operator 1, namespace function 4, C++ function 22, C function 12, Objective-C method 1, block 12, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 185 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 130, file-local 33 |
| Main owners | `PlaybackControls` 71, (unqualified) 38, `fcdlg::FCTieContourDlg` 17, `StopPlaybackHelper` 7, `fcdlg::TieContourData` 5 |
| Cold parts at the end of the code | 22 (1,048 bytes) |
| Signatures | parameter types for 151, return types for 26; see [record layouts](record-layouts.md) |
| Objective-C classes | [`CallStopPlayWrapper`](objective-c-classes.md#class-CallStopPlayWrapper) |
| Data placed here | 84 objects: block data 7, file-local static 31, function-local static 4, guard variable 2, qualified variable 2, typeinfo 13, typeinfo name 13, vtable 12 |
| Data bytes | 2,065 exact, plus at most 1,468 more |
| Exception tables | 32 (1,888 bytes) |
| Objective-C metadata | `CallStopPlayWrapper` 4 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10081d8f8` | 32 | constructor | hidden | `fcdlg::TieContourData::TieContourData()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081d918` | 200 | operator | hidden | `fcdlg::TieContourData::operator=(fcdlg::TieContourData const&)` | — | 1. `fcdlg::TieContourData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081d9e0` | 208 | constructor | hidden | `fcdlg::TieContourData::TieContourData(fcdlg::TieContourData const&)` | none (constructor) | 1. `fcdlg::TieContourData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081dab0` | 120 | constructor | hidden | `fcdlg::FCTieContourDlg::FCTieContourDlg(fcdlg::TieContourData const&, EWND)` | none (constructor) | 1. `fcdlg::TieContourData const&`<br>2. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081db28` | 4 | constructor | hidden | `fcdlg::FCTieContourDlg::FCTieContourDlg(fcdlg::TieContourData const&, EWND)` | none (constructor) | 1. `fcdlg::TieContourData const&`<br>2. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081db2c` | 4 | method | hidden | `fcdlg::FCTieContourDlg::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081db30` | 248 | method | hidden | `fcdlg::FCTieContourDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081dc28` | 176 | method | hidden | `fcdlg::FCTieContourDlg::OnReset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081dcd8` | 800 | method | hidden | `fcdlg::FCTieContourDlg::OnChangeStylePopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081dff8` | 112 | method | hidden | `fcdlg::FCTieContourDlg::OnAvoidStaffLinesChk()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081e068` | 104 | method | hidden | `fcdlg::FCTieContourDlg::OnChangeUseInset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081e0d0` | 244 | method | hidden | `fcdlg::FCTieContourDlg::SetPictureItem(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081e1c4` | 24 | method | hidden | `fcdlg::FCTieContourDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081e1dc` | 912 | method | hidden | `fcdlg::FCTieContourDlg::InstallSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081e56c` | 116 | method | hidden | `fcdlg::FCTieContourDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081e5e0` | 796 | method | hidden | `fcdlg::FCTieContourDlg::ExtractSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081e8fc` | 124 | method | hidden | `fcdlg::FCTieContourDlg::CheckDataRange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081e978` | 196 | method | hidden | `fcdlg::FCTieContourDlg::enableInsetControls()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081ea3c` | 448 | method | hidden | `fcdlg::TieContourData::LoadFromTieOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081ebfc` | 456 | method | hidden | `fcdlg::TieContourData::SaveToTieOptions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081edc4` | 76 | destructor | hidden | `fcdlg::FCTieContourDlg::~FCTieContourDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081ee10` | 80 | destructor | hidden | `fcdlg::FCTieContourDlg::~FCTieContourDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081ee60` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081ee70` | 12 | C++ function | hidden | `GetPlaybackStartStopSignal()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081ee7c` | 832 | C++ function | hidden | `AlertGenericRange(EWND, int, int, int)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `int`<br>3. `int`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f1bc` | 12 | C++ function | hidden | `GetPlaybackIsActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f1c8` | 244 | constructor | hidden | `StopPlaybackHelper::StopPlaybackHelper()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f2bc` | 8 | block | file-local | `invocation function for block in StopPlaybackHelper::StopPlaybackHelper()` | `invocation function for block in` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f2c4` | 128 | method | hidden | `StopPlaybackHelper::ProcessTerminateTimer()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f344` | 20 | block | file-local | `invocation function for block in StopPlaybackHelper::StopPlaybackHelper()` | `invocation function for block in` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f358` | 52 | method | hidden | `StopPlaybackHelper::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f38c` | 56 | method | hidden | `StopPlaybackHelper::Destroy()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f3c4` | 20 | block | file-local | `invocation function for block in StopPlaybackHelper::ProcessTerminateTimer()` | `invocation function for block in` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f3d8` | 20 | C++ function | hidden | `QuitFinaleAfterPlaybackCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f3ec` | 28 | block | file-local | `invocation function for block in QuitFinaleAfterPlaybackCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f408` | 20 | C++ function | hidden | `CloseWindowAfterPlaybackCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f41c` | 36 | block | file-local | `invocation function for block in CloseWindowAfterPlaybackCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f440` | 20 | C++ function | hidden | `CloseFileAfterPlaybackCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f454` | 48 | block | file-local | `invocation function for block in CloseFileAfterPlaybackCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f484` | 200 | method | hidden | `MeasureTextEdit::RangeCheck()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f54c` | 176 | method | hidden | `MeasureTextEdit::GetMeasPoint(MeasPoint&)` | — | 1. `MeasPoint&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f5fc` | 388 | method | hidden | `MeasureTextEdit::SetMeasPoint(MeasPoint const&, TIMESIG*)` | — | 1. `MeasPoint const&`<br>2. `TIMESIG*` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f780` | 96 | method | hidden | `SwingTextEdit::RangeCheck()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f7e0` | 28 | namespace function | hidden | `eplay::DoubleToSwing(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f7fc` | 116 | method | hidden | `SwingTextEdit::InvalidAlert()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f870` | 20 | namespace function | hidden | `eplay::SwingToDouble(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f884` | 152 | constructor | hidden | `PlaybackControls::PlaybackControls(EDLG)` | none (constructor) | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f91c` | 2,828 | method | hidden | `PlaybackControls::IPlaybackControls(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100820428` | 4 | constructor | hidden | `PlaybackControls::PlaybackControls(EDLG)` | none (constructor) | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10082042c` | 456 | destructor | hidden | `PlaybackControls::~PlaybackControls()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008205f4` | 4 | destructor | hidden | `PlaybackControls::~PlaybackControls()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008205f8` | 20 | destructor | hidden | `PlaybackControls::~PlaybackControls()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10082060c` | 48 | C++ function | hidden | `PlaybackControls_AdjustContent()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10082063c` | 376 | method | hidden | `PlaybackControls::AdjustContent()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008207b4` | 48 | C++ function | hidden | `PlaybackControls_UpdateForTimeChange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008207e4` | 132 | method | hidden | `PlaybackControls::UpdateForTimeChange()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100820868` | 76 | C++ function | hidden | `PlaybackControls_UpdateCurrentMeasPoint(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008208b4` | 940 | method | hidden | `PlaybackControls::UpdateControls()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100820c60` | 380 | method | hidden | `PlaybackControls::CheckDependencies()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100820ddc` | 28 | method | hidden | `PlaybackControls::GetEDLG()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100820df8` | 380 | C++ function | hidden | `PlaybackControls_WndProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100820f74` | 632 | method | hidden | `PlaybackControls::OnInitDialog(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008211ec` | 1,576 | C++ function | file-local | `DoPlaybackSpin(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100821814` | 320 | method | hidden | `PlaybackControls::DoKeyEvent(EDLG, OpaqueCocoaEvent*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `OpaqueCocoaEvent*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100821954` | 6,552 | method | hidden | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `int`<br>3. `int`<br>4. `long`<br>5. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008232ec` | 96 | method | hidden | `PlaybackControls::ReWireSeekToMeasure(MeasPoint&, short, bool)` | — | 1. `MeasPoint&`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10082334c` | 60 | method | hidden | `PlaybackControls::DoRecordButton(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100823388` | 232 | method | hidden | `PlaybackControls::DoStopButton()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100823470` | 208 | method | hidden | `PlaybackControls::FastForwardToEnd()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100823540` | 204 | method | hidden | `PlaybackControls::RewindToBeginning()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10082360c` | 16 | block | file-local | `invocation function for block in PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long)` | `invocation function for block in` | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `int`<br>3. `int`<br>4. `long`<br>5. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10082361c` | 276 | method | hidden | `PlaybackControls::ProcessFastforwardRewindMeasures(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100823730` | 36 | block | file-local | `invocation function for block in PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long)` | `invocation function for block in` | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `int`<br>3. `int`<br>4. `long`<br>5. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100823754` | 268 | method | hidden | `PlaybackControls::DoHumanPlaybackStylePopupMenu()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100823860` | 404 | method | hidden | `PlaybackControls::UpdateTempoAndVelocity()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008239f4` | 260 | method | hidden | `PlaybackControls::UpdateSwing()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100823af8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100823b94` | 180 | method | hidden | `PlaybackControls::GetItemTarget(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100823c48` | 1,472 | method | hidden | `PlaybackControls::IsValid(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824208` | 300 | method | hidden | `PlaybackControls::UpdateStartEndPasses()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824334` | 100 | C++ function | file-local | `PBC_CalcRepeatPassesForMeasPoint(MeasPoint const&, bool)` | — | 1. `MeasPoint const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824398` | 392 | method | hidden | `PlaybackControls::EnableSwingEDLGItems()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824520` | 292 | method | hidden | `PlaybackControls::SetSwingForStyleSelection()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824644` | 108 | method | hidden | `PlaybackControls::Hide(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008246b0` | 4 | method | hidden | `PlaybackControls::Show(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008246b4` | 100 | method | hidden | `PlaybackControls::SetEndingMeasPoint(MeasPoint const&)` | — | 1. `MeasPoint const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824718` | 104 | C++ function | file-local | `PlaybackControls_GetTextEditItem(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824780` | 96 | method | hidden | `PlaybackControls::GetEndingMeasPoint(MeasPoint&)` | — | 1. `MeasPoint&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008247e0` | 292 | method | hidden | `PlaybackControls::CalcEndingMeasPoint(MeasPoint&, short&)` | — | 1. `MeasPoint&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824904` | 44 | method | hidden | `PlaybackControls::IsEndWithLastMeasure()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824930` | 100 | method | hidden | `PlaybackControls::SetStartingMeasPoint(MeasPoint const&)` | — | 1. `MeasPoint const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824994` | 96 | method | hidden | `PlaybackControls::GetStartingMeasPoint(MeasPoint&)` | — | 1. `MeasPoint&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008249f4` | 264 | method | hidden | `PlaybackControls::CalcStartingMeasPoint(MeasPoint&, short&)` | — | 1. `MeasPoint&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824afc` | 56 | method | hidden | `PlaybackControls::GetPlaybackStartMode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824b34` | 124 | method | hidden | `PlaybackControls::GetCurrentMeasPoint(MeasPoint&, short&)` | — | 1. `MeasPoint&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824bb0` | 664 | method | hidden | `PlaybackControls::SetCurrentMeasPoint(MeasPoint const&, short, bool)` | — | 1. `MeasPoint const&`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824e48` | 416 | method | hidden | `PlaybackControls::SetCurrentTime(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824fe8` | 432 | method | hidden | `PlaybackControls::UpdateHumanPlaybackIndex()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100825198` | 104 | C++ function | hidden | `DurationMenu_EDUsToPosition(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100825200` | 96 | C++ function | file-local | `PlaybackControls_SetDlgItemSignedInt(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100825260` | 120 | C++ function | hidden | `PlaybackControls_SetMoreChoicesButton(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008252d8` | 392 | method | hidden | `PlaybackControls::DoPlayButton()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100825460` | 700 | method | hidden | `PlaybackControls::StartPlay()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10082571c` | 1,152 | method | hidden | `PlaybackControls::telerikLogSettingsAtPlayStart()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100825b9c` | 68 | method | hidden | `PlaybackControls::SetRewireMode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100825be0` | 2,088 | method | hidden | `PlaybackControls::SetButtonStates(ENABLE_FLAGS, PlaySetting)` | — | 1. `ENABLE_FLAGS`<br>2. `PlaySetting` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100826408` | 48 | block | file-local | `invocation function for block in PlaybackControls::ProcessFastforwardRewindMeasures(int)` | `invocation function for block in` | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100826438` | 48 | block | file-local | `invocation function for block in PlaybackControls::ProcessFastforwardRewindMeasures(int)` | `invocation function for block in` | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100826468` | 700 | method | hidden | `PlaybackControls::SetPlayButton(PlaySetting, bool)` | — | 1. `PlaySetting`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100826724` | 28 | block | file-local | `invocation function for block in PlaybackControls::SetPlayButton(PlaySetting, bool)` | `invocation function for block in` | 1. `PlaySetting`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100826740` | 24 | method | hidden | `PlaybackControls::GetPlayButtonState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100826758` | 208 | method | hidden | `PlaybackControls::SetPBCTimeFormat(EDLG, PBC_TIME_FORMAT)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `PBC_TIME_FORMAT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100826828` | 132 | method | hidden | `PlaybackControls::GetPBCTimeFormat(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008268ac` | 172 | C++ function | hidden | `PlaybackControls_PlayCallBack()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100826958` | 620 | method | hidden | `PlaybackControls::EventLoop()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100826bc4` | 556 | method | hidden | `PlaybackControls::UpdateCurrentMeasPoint(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100826df0` | 776 | method | hidden | `PlaybackControls::PlayCurrentDocument(MeasPoint const&, int, MeasPoint const&, int, bool, int)` | — | 1. `MeasPoint const&`<br>2. `int`<br>3. `MeasPoint const&`<br>4. `int`<br>5. `bool`<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008270f8` | 4 | Objective-C method | file-local | `+[CallStopPlayWrapper callStopPlay:]` | `void` | callStopPlay: `id` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008270fc` | 112 | namespace function | hidden | `eplay::PumpPlaybackFromEventLoopTimer()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10082716c` | 76 | method | hidden | `ftool::FinaleTool::DoClickPlayPrepare()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008271b8` | 540 | C++ function | hidden | `ProcessHumanPlayback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008273d4` | 640 | method | hidden | `PlaybackControls::PlayLoop(bool, PlaybackControls*, int)` | — | 1. `bool`<br>2. `PlaybackControls*`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827654` | 140 | C++ function | hidden | `CleanUpAfterHumanPlayback(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008276e0` | 76 | method | hidden | `ftool::FinaleTool::DoClickPlayDone()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10082772c` | 68 | method | hidden | `PlaybackControls::GetTempo()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827770` | 72 | C++ function | file-local | `PlaybackControls_GetDlgItemSignedInt(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008277b8` | 60 | method | hidden | `PlaybackControls::SetTempo(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008277f4` | 76 | method | hidden | `PlaybackControls::GetEDUsPerBeat()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827840` | 36 | C++ function | hidden | `DurationMenu_PositionToEDUs(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827864` | 60 | method | hidden | `PlaybackControls::GetBaseKeyVelocity()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008278a0` | 352 | method | hidden | `PlaybackControls::UpdateStartEndMeasures()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827a00` | 140 | method | hidden | `PlaybackControls::GetSwing()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827a8c` | 152 | method | hidden | `PlaybackControls::SetSwing(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827b24` | 8 | method | hidden | `PlaybackControls::GetPlaybackPhase()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827b2c` | 92 | method | hidden | `PlaybackControls::MagicStartPlay(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827b88` | 184 | method | hidden | `PlaybackControls::MagicStopPlay(EDLG, void (*)(), void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `void (*)()`<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827c40` | 80 | block | file-local | `invocation function for block in PlaybackControls::MagicStopPlay(EDLG, void (*)(), void*)` | `invocation function for block in` | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `void (*)()`<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827c90` | 460 | C++ function | hidden | `ChangeHumanPlaybackStyle(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827e5c` | 36 | namespace function | hidden | `eplay::PopupIndexToSwing(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827e80` | 4 | destructor | hidden | `CurrentMeasureTextEdit::~CurrentMeasureTextEdit()`<br>also `CurrentPassTextEdit::~CurrentPassTextEdit()`<br>also `EndMeasureTextEdit::~EndMeasureTextEdit()`<br>also `EndPassTextEdit::~EndPassTextEdit()`<br>also `StartMeasureTextEdit::~StartMeasureTextEdit()`<br>also `StartPassTextEdit::~StartPassTextEdit()`<br>also `SwingTextEdit::~SwingTextEdit()`<br>also `TempoAndVelocityTextEdit::~TempoAndVelocityTextEdit()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827e84` | 20 | destructor | hidden | `CurrentMeasureTextEdit::~CurrentMeasureTextEdit()`<br>also `CurrentPassTextEdit::~CurrentPassTextEdit()`<br>also `EndMeasureTextEdit::~EndMeasureTextEdit()`<br>also `EndPassTextEdit::~EndPassTextEdit()`<br>also `StartMeasureTextEdit::~StartMeasureTextEdit()`<br>also `StartPassTextEdit::~StartPassTextEdit()`<br>also `SwingTextEdit::~SwingTextEdit()`<br>also `TempoAndVelocityTextEdit::~TempoAndVelocityTextEdit()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827e98` | 76 | method | hidden | `SwingTextEdit::BecomeCurrentTarget(unsigned char)` | — | 1. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827ee4` | 4 | library | file-local | `std::__1::unordered_map<short, std::__1::shared_ptr<DocumentOptions>, std::__1::hash<short>, std::__1::equal_to<short>, std::__1::allocator<std::__1::pair<short const, std::__1::shared_ptr<DocumentOptions>>>>::~unordered_map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100827ee8` | 56 | library | hidden | `std::__1::__hash_table<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::__unordered_map_hasher<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::hash<short>, std::__1::equal_to<short>, true>, std::__1::__unordered_map_equal<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::equal_to<short>, std::__1::hash<short>, true>, std::__1::allocator<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>>>::~__hash_table()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100827f20` | 60 | library | hidden | `std::__1::__hash_table<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::__unordered_map_hasher<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::hash<short>, std::__1::equal_to<short>, true>, std::__1::__unordered_map_equal<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::equal_to<short>, std::__1::hash<short>, true>, std::__1::allocator<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>>>::__deallocate_node(std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, void*>*>*)` | — | 1. `std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, void*>*>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100827f5c` | 84 | method | hidden | `TempoAndVelocityTextEdit::BecomeCurrentTarget(unsigned char)` | — | 1. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827fb0` | 152 | constructor | hidden | `CurrentMeasureTextEdit::CurrentMeasureTextEdit(ECNTL, long, long, long)` | none (constructor) | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `long`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100828048` | 76 | method | hidden | `CurrentMeasureTextEdit::BecomeCurrentTarget(unsigned char)` | — | 1. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100828094` | 4 | method | hidden | `CurrentPassTextEdit::BecomeCurrentTarget(unsigned char)` | — | 1. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100828098` | 76 | method | hidden | `EndMeasureTextEdit::BecomeCurrentTarget(unsigned char)`<br>also `StartMeasureTextEdit::BecomeCurrentTarget(unsigned char)` | — | 1. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008280e4` | 76 | method | hidden | `EndPassTextEdit::BecomeCurrentTarget(unsigned char)`<br>also `StartPassTextEdit::BecomeCurrentTarget(unsigned char)` | — | 1. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100828130` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100828140` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100828158` | 16 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100828168` | 12 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100828174` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10082817c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_5` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100828184` | 8 | C function | file-local | `_OUTLINED_FUNCTION_6` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10082818c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_7` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100828194` | 8 | C function | file-local | `_OUTLINED_FUNCTION_8` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10082819c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_9` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008281a8` | 56 | C function | file-local | `___cxx_global_array_dtor` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008281e0` | 1,904 | static initializer | file-local | `__GLOBAL__sub_I_PBCNTLS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:494` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b19f50` | 52 | cold clone | file-local | `fcdlg::TieContourData::LoadFromTieOptions() (.cold.1)`<br>part of `0x10081ea3c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10081ea3c; range-inference:494` |
| `0x100b19f84` | 52 | cold clone | file-local | `fcdlg::TieContourData::SaveToTieOptions() (.cold.1)`<br>part of `0x10081ebfc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10081ebfc; range-inference:494` |
| `0x100b19fb8` | 64 | cold clone | file-local | `DoPlaybackSpin(EDLG, short, short) (.cold.1)`<br>part of `0x1008211ec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008211ec; range-inference:494` |
| `0x100b19ff8` | 36 | cold clone | file-local | `DoPlaybackSpin(EDLG, short, short) (.cold.2)`<br>part of `0x1008211ec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008211ec; range-inference:494` |
| `0x100b1a01c` | 64 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.1)`<br>part of `0x100821954` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100821954; range-inference:494` |
| `0x100b1a05c` | 36 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.2)`<br>part of `0x100821954` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100821954; range-inference:494` |
| `0x100b1a080` | 64 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.3)`<br>part of `0x100821954` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100821954; range-inference:494` |
| `0x100b1a0c0` | 36 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.4)`<br>part of `0x100821954` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100821954; range-inference:494` |
| `0x100b1a0e4` | 64 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.5)`<br>part of `0x100821954` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100821954; range-inference:494` |
| `0x100b1a124` | 36 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.6)`<br>part of `0x100821954` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100821954; range-inference:494` |
| `0x100b1a148` | 64 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.7)`<br>part of `0x100821954` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100821954; range-inference:494` |
| `0x100b1a188` | 36 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.8)`<br>part of `0x100821954` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100821954; range-inference:494` |
| `0x100b1a1ac` | 64 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.9)`<br>part of `0x100821954` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100821954; range-inference:494` |
| `0x100b1a1ec` | 36 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.10)`<br>part of `0x100821954` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100821954; range-inference:494` |
| `0x100b1a210` | 64 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.11)`<br>part of `0x100821954` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100821954; range-inference:494` |
| `0x100b1a250` | 36 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.12)`<br>part of `0x100821954` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100821954; range-inference:494` |
| `0x100b1a274` | 64 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.13)`<br>part of `0x100821954` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100821954; range-inference:494` |
| `0x100b1a2b4` | 36 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.14)`<br>part of `0x100821954` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100821954; range-inference:494` |
| `0x100b1a2d8` | 36 | cold clone | file-local | `PlaybackControls::UpdateTempoAndVelocity() (.cold.1)`<br>part of `0x100823860` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100823860; range-inference:494` |
| `0x100b1a2fc` | 36 | cold clone | file-local | `PlaybackControls::UpdateSwing() (.cold.1)`<br>part of `0x1008239f4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008239f4; range-inference:494` |
| `0x100b1a320` | 36 | cold clone | file-local | `PlaybackControls::UpdateStartEndPasses() (.cold.1)`<br>part of `0x100824208` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100824208; range-inference:494` |
| `0x100b1a344` | 36 | cold clone | file-local | `PlaybackControls::UpdateStartEndMeasures() (.cold.1)`<br>part of `0x1008278a0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008278a0; range-inference:494` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028728d2` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCTieContourDlg` | most functions of `fcdlg::FCTieContourDlg` are here |  | `N5fcdlg15FCTieContourDlgE` |
| `0x10287298e` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MeasureTextEdit` | most functions of `MeasureTextEdit` are here |  | `15MeasureTextEdit` |
| `0x1028729a0` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SwingTextEdit` | most functions of `SwingTextEdit` are here |  | `13SwingTextEdit` |
| `0x1028729b0` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PlaybackControls` | most functions of `PlaybackControls` are here |  | `16PlaybackControls` |
| `0x1028729c5` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for emidi::MIDISysExList` | lies between data placed in this file (other evidence, “most functions of `emidi::MIDISysExList` are here”, pointed to range 147) |  | `N5emidi13MIDISysExListE` |
| `0x1028729dd` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<unsigned char>` | lies between data placed in this file (other evidence, “most functions of `FinVector<unsigned char>` are here”, pointed to range 90) |  | `9FinVectorIhE` |
| `0x1028729eb` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TempoAndVelocityTextEdit` | most functions of `TempoAndVelocityTextEdit` are here |  | `24TempoAndVelocityTextEdit` |
| `0x102872a06` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CurrentMeasureTextEdit` | most functions of `CurrentMeasureTextEdit` are here |  | `22CurrentMeasureTextEdit` |
| `0x102872a1f` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CurrentPassTextEdit` | most functions of `CurrentPassTextEdit` are here |  | `19CurrentPassTextEdit` |
| `0x102872a35` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for StartMeasureTextEdit` | most functions of `StartMeasureTextEdit` are here |  | `20StartMeasureTextEdit` |
| `0x102872a4c` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for StartPassTextEdit` | most functions of `StartPassTextEdit` are here |  | `17StartPassTextEdit` |
| `0x102872a60` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for EndMeasureTextEdit` | most functions of `EndMeasureTextEdit` are here |  | `18EndMeasureTextEdit` |
| `0x102872a75` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for EndPassTextEdit` | most functions of `EndPassTextEdit` are here |  | `15EndPassTextEdit` |
| `0x102902468` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCTieContourDlg` | virtual functions of `fcdlg::FCTieContourDlg` are in this file | 4 functions (`fcdlg::FCTieContourDlg::FCTieContourDlg`, `fcdlg::FCTieContourDlg::~FCTieContourDlg`, …) | 1 group, 75 slots; see Classes |
| `0x1029026d0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCTieContourDlg` | most functions of `fcdlg::FCTieContourDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1029026e8` | ≤ 32 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_40_e5_v8?0l` | lies between data placed in this file | 7 functions (`PlogueEngineGoverness::StartAudioEngineAsLongAsPlogueItselfIsAlreadyInitialized`, `PlogueEngineGoverness::StartOffline`, …) | 1 pointer: +0x10 string `v8@?0` |
| `0x102902708` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global` | used only by code in this file | 1 function (`QuitFinaleAfterPlaybackCallback`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `invocation function for block in QuitFinaleAfterPlaybackCallback()`; +0x18 block data `___block_descriptor_32_e5_v8?0l` |
| `0x102902728` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global.31` | used only by code in this file | 1 function (`CloseWindowAfterPlaybackCallback`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `invocation function for block in CloseWindowAfterPlaybackCallback()`; +0x18 block data `___block_descriptor_32_e5_v8?0l` |
| `0x102902748` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global.34` | used only by code in this file | 1 function (`CloseFileAfterPlaybackCallback`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `invocation function for block in CloseFileAfterPlaybackCallback()`; +0x18 block data `___block_descriptor_32_e5_v8?0l` |
| `0x102902768` | 224 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PlaybackControls` | used by code in this file only | 2 functions (`PlaybackControls::PlaybackControls`, `PlaybackControls::~PlaybackControls`) | 1 group, 26 slots; see Classes |
| `0x102902848` | ≤ 32 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_44_e5_v8?0l` | used by code in this file only | 1 function (`PlaybackControls::OnWM_COMMAND`) | 2 pointers: +0x10 string `v8@?0`; +0x18 address `0x100c1b5ed` in __TEXT,__objc_classname |
| `0x102902868` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MeasureTextEdit` | used by code in this file only | 6 functions (`PlaybackControls::SetEndingMeasPoint`, `PlaybackControls::GetEndingMeasPoint`, …) | single base: `IntegerTextEdit` (public) |
| `0x102902880` | ≤ 32 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_45_e5_v8?0l` | used by code in this file only | 1 function (`PlaybackControls::SetPlayButton`) | 2 pointers: +0x10 string `v8@?0`; +0x18 address `0x100c1b5ed` in __TEXT,__objc_classname |
| `0x1029028a0` | ≤ 32 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_48_e5_v8?0l` | used by code in this file only | 1 function (`PlaybackControls::MagicStopPlay`) | 2 pointers: +0x10 string `v8@?0`; +0x18 address `0x100c1b5ed` in __TEXT,__objc_classname |
| `0x1029028c0` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SwingTextEdit` | used by code in this file only | 1 function (`PlaybackControls::IPlaybackControls`) | 1 group, 7 slots; see Classes |
| `0x102902908` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SwingTextEdit` | most functions of `SwingTextEdit` are here |  | single base: `RealTextEdit` (public) |
| `0x102902920` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PlaybackControls` | most functions of `PlaybackControls` are here |  | no base |
| `0x102902930` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for emidi::MIDISysExList` | lies between data placed in this file (other evidence, “most functions of `emidi::MIDISysExList` are here”, pointed to range 147) | 2 functions (`MidiFileWriterClass::send_midiPacket`, `PlaybackControls::SetCurrentMeasPoint`) | 1 group, 3 slots; see Classes |
| `0x102902958` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<unsigned char>` | lies between data placed in this file (other evidence, “most functions of `FinVector<unsigned char>` are here”, pointed to range 90) |  | no base |
| `0x102902968` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for emidi::MIDISysExList` | lies between data placed in this file (other evidence, “most functions of `emidi::MIDISysExList` are here”, pointed to range 147) |  | single base: `FinVector<unsigned char>` (public) |
| `0x102902980` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<unsigned char>` | lies between data placed in this file (other evidence, “virtual functions of `FinVector<unsigned char>` are in this file”, pointed to range 147) | 48 functions (`escrb::FCHyperCDRecordState::RemoveDupControllers`, `edb::OtherRecClassicMgr::ExtractOthersToPart`, …) | 1 group, 3 slots; see Classes |
| `0x1029029a8` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TempoAndVelocityTextEdit` | used by code in this file only | 1 function (`PlaybackControls::IPlaybackControls`) | 1 group, 7 slots; see Classes |
| `0x1029029f0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TempoAndVelocityTextEdit` | most functions of `TempoAndVelocityTextEdit` are here |  | single base: `IntegerTextEdit` (public) |
| `0x102902a08` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CurrentMeasureTextEdit` | used by code in this file only | 1 function (`CurrentMeasureTextEdit::CurrentMeasureTextEdit`) | 1 group, 7 slots; see Classes |
| `0x102902a50` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CurrentMeasureTextEdit` | most functions of `CurrentMeasureTextEdit` are here |  | single base: `MeasureTextEdit` (public) |
| `0x102902a68` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CurrentPassTextEdit` | used by code in this file only | 1 function (`PlaybackControls::IPlaybackControls`) | 1 group, 7 slots; see Classes |
| `0x102902ab0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CurrentPassTextEdit` | most functions of `CurrentPassTextEdit` are here |  | single base: `IntegerTextEdit` (public) |
| `0x102902ac8` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for StartMeasureTextEdit` | used by code in this file only | 1 function (`PlaybackControls::IPlaybackControls`) | 1 group, 7 slots; see Classes |
| `0x102902b10` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for StartMeasureTextEdit` | most functions of `StartMeasureTextEdit` are here |  | single base: `MeasureTextEdit` (public) |
| `0x102902b28` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for StartPassTextEdit` | used by code in this file only | 1 function (`PlaybackControls::IPlaybackControls`) | 1 group, 7 slots; see Classes |
| `0x102902b70` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for StartPassTextEdit` | most functions of `StartPassTextEdit` are here |  | single base: `IntegerTextEdit` (public) |
| `0x102902b88` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for EndMeasureTextEdit` | used by code in this file only | 1 function (`PlaybackControls::IPlaybackControls`) | 1 group, 7 slots; see Classes |
| `0x102902bd0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for EndMeasureTextEdit` | most functions of `EndMeasureTextEdit` are here |  | single base: `MeasureTextEdit` (public) |
| `0x102902be8` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for EndPassTextEdit` | used by code in this file only | 1 function (`PlaybackControls::IPlaybackControls`) | 1 group, 7 slots; see Classes |
| `0x102902c30` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for EndPassTextEdit` | most functions of `EndPassTextEdit` are here |  | single base: `IntegerTextEdit` (public) |
| `0x102959880` | ≤ 12 | `__DATA,__data` | function-local static | file-local | `PlaybackControls::SetCurrentMeasPoint(MeasPoint const&, short, bool)::midiSysEx` | static in `PlaybackControls::SetCurrentMeasPoint(MeasPoint const&, short, bool)` | 1 function (`PlaybackControls::SetCurrentMeasPoint`) |  |
| `0x10295988c` | ≤ 4 | `__DATA,__data` | function-local static | file-local | `PlaybackControls::SetCurrentTime(int, bool)::lastTimeRTU` | static in `PlaybackControls::SetCurrentTime(int, bool)` | 1 function (`PlaybackControls::SetCurrentTime`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102959890` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `AllowStopPlayback` | used only by code in this file | 2 functions (`PlaybackControls_PlayCallBack`, `eplay::PumpPlaybackFromEventLoopTimer`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102b91edc` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `fcdlg::SessionTieCtlStyle` | used only by code in this file | 3 functions (`fcdlg::FCTieContourDlg::OnReset`, `fcdlg::FCTieContourDlg::OnChangeStylePopup`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b91ee0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCNTLS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91ef0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCNTLS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91f00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCNTLS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91f10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCNTLS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91f20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCNTLS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91f30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCNTLS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91f40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCNTLS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91f50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCNTLS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91f60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCNTLS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91f70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCNTLS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91f80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCNTLS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91f90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCNTLS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91fa0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCNTLS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91fb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCNTLS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91fc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCNTLS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91fd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCNTLS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91fe0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCNTLS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91ff0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCNTLS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92000` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCNTLS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92010` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCNTLS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92020` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCNTLS.CPP`) | zero-filled |
| `0x102b92038` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCNTLS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b92048` | ≤ 688 | `__DATA,__bss` | file-local static | file-local | `_presets` | used only by code in this file | 2 functions (`___cxx_global_array_dtor`, `__GLOBAL__sub_I_PBCNTLS.CPP`) | zero-filled |
| `0x102b922f8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DefWinBackgroundColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCNTLS.CPP`): write 8 at +0x0 | zero-filled |
| `0x102b92300` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `DefPaperBackgroundColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCNTLS.CPP`): write 8 at +0x0 | zero-filled |
| `0x102b92308` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PBCNTLS.CPP`) | zero-filled |
| `0x102b92328` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `playbackStartStopSignal` | used only by code in this file | 3 functions (`GetPlaybackStartStopSignal`, `PlaybackControls::StartPlay`, …): read 8 at +0x8 | zero-filled |
| `0x102b92340` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `g_bPlaybackIsActive` | used only by code in this file | 3 functions (`GetPlaybackIsActive`, `StopPlaybackHelper::ProcessTerminateTimer`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b92348` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `FFRewindNextSpinTime` | used only by code in this file | 2 functions (`PlaybackControls::ProcessFastforwardRewindMeasures`, `PlaybackControls::PlayLoop`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b92350` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `FFRewindInterval` | used only by code in this file | 2 functions (`PlaybackControls::ProcessFastforwardRewindMeasures`, `PlaybackControls::PlayLoop`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b92360` | ≤ 16 | `__DATA,__bss` | function-local static | file-local | `PlaybackControls::UpdateCurrentMeasPoint(bool)::limiter` | static in `PlaybackControls::UpdateCurrentMeasPoint(bool)` | 1 function (`PlaybackControls::UpdateCurrentMeasPoint`): write 16 at +0x0 | zero-filled |
| `0x102b92370` | ≤ 16 | `__DATA,__bss` | guard variable | file-local | `guard variable for PlaybackControls::UpdateCurrentMeasPoint(bool)::limiter` | static in `PlaybackControls::UpdateCurrentMeasPoint(bool)` | 1 function (`PlaybackControls::UpdateCurrentMeasPoint`) | zero-filled |
| `0x102b92380` | ≤ 16 | `__DATA,__bss` | function-local static | file-local | `PlaybackControls::EventLoop()::limiter` | static in `PlaybackControls::EventLoop()` | 1 function (`PlaybackControls::EventLoop`): write 16 at +0x0 | zero-filled |
| `0x102b92390` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for PlaybackControls::EventLoop()::limiter` | static in `PlaybackControls::EventLoop()` | 1 function (`PlaybackControls::EventLoop`) | zero-filled |
| `0x102bc5458` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `StopPlaybackHelper::_instance` | used by code in this file only | 2 functions (`StopPlaybackHelper::GetInstance`, `StopPlaybackHelper::Destroy`): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCTieContourDlg`

Vtable `0x102902468`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCTieContourDlg::~FCTieContourDlg()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 1 | function `fcdlg::FCTieContourDlg::~FCTieContourDlg()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCTieContourDlg::OnOK()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 7 | function `fcdlg::FCTieContourDlg::OnInitDialog()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 8 | function `fcdlg::FCTieContourDlg::OnWM_COMMAND(int, int, long, long)` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCTieContourDlg::DoDataExchange(void*)` | [494](494-PBCNTLS.CPP.md) |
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
### `PlaybackControls`

Vtable `0x102902768`, 224 bytes, 1 group(s), 26 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `PlaybackControls::~PlaybackControls()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 1 | function `PlaybackControls::~PlaybackControls()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 2 | function `PlaybackControls::GetCurrentMeasPoint(MeasPoint&, short&)` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 3 | function `PlaybackControls::SetCurrentMeasPoint(MeasPoint const&, short, bool)` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 4 | function `PlaybackControls::UpdateCurrentMeasPoint(bool)` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 5 | function `PlaybackControls::GetStartingMeasPoint(MeasPoint&)` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 6 | function `PlaybackControls::SetStartingMeasPoint(MeasPoint const&)` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 7 | function `PlaybackControls::CalcStartingMeasPoint(MeasPoint&, short&)` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 8 | function `PlaybackControls::SetCurrentTime(int, bool)` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 9 | function `PlaybackControls::GetEndingMeasPoint(MeasPoint&)` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 10 | function `PlaybackControls::SetEndingMeasPoint(MeasPoint const&)` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 11 | function `PlaybackControls::CalcEndingMeasPoint(MeasPoint&, short&)` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 12 | function `PlaybackControls::GetTempo()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 13 | function `PlaybackControls::SetTempo(short)` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 14 | function `PlaybackControls::GetEDUsPerBeat()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 15 | function `PlaybackControls::GetBaseKeyVelocity()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 16 | function `PlaybackControls::GetSwing()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 17 | function `PlaybackControls::SetSwing(short)` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 18 | function `PlaybackControls::GetPlaybackStartMode()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 19 | function `PlaybackControls::IsEndWithLastMeasure()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 20 | function `PlaybackControls::DoPlayButton()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 21 | function `PlaybackControls::SetButtonStates(ENABLE_FLAGS, PlaySetting)` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 22 | function `PlaybackControls::SetPlayButton(PlaySetting, bool)` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 23 | function `PlaybackControls::GetPlayButtonState()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 24 | function `PlaybackControls::SetPBCTimeFormat(EDLG, PBC_TIME_FORMAT)` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 25 | function `PlaybackControls::GetPBCTimeFormat(EDLG)` | [494](494-PBCNTLS.CPP.md) |

</details>
### `SwingTextEdit`

Vtable `0x1029028c0`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `RealTextEdit` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CurrentMeasureTextEdit::~CurrentMeasureTextEdit()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 1 | function `CurrentMeasureTextEdit::~CurrentMeasureTextEdit()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 2 | function `TextEdit::Activate(unsigned char, bool)` | [16](016-StudioView.mm.md) |
| 0 (0) | 3 | function `SwingTextEdit::BecomeCurrentTarget(unsigned char)` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 4 | function `RealTextEdit::IsValid(bool)` | [16](016-StudioView.mm.md) |
| 0 (0) | 5 | function `SwingTextEdit::RangeCheck()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 6 | function `SwingTextEdit::InvalidAlert()` | [494](494-PBCNTLS.CPP.md) |

</details>
### `emidi::MIDISysExList`

Vtable `0x102902930`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<unsigned char>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<unsigned char>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 1 | function `FinVector<unsigned char>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 2 | function `FinVector<char>::SetSize(int)` | [90](090-STYTEXT.CPP.md) |

</details>
### `FinVector<unsigned char>`

Vtable `0x102902980`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<unsigned char>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 1 | function `FinVector<unsigned char>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 2 | function `FinVector<char>::SetSize(int)` | [90](090-STYTEXT.CPP.md) |

</details>
### `TempoAndVelocityTextEdit`

Vtable `0x1029029a8`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `IntegerTextEdit` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CurrentMeasureTextEdit::~CurrentMeasureTextEdit()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 1 | function `CurrentMeasureTextEdit::~CurrentMeasureTextEdit()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 2 | function `TextEdit::Activate(unsigned char, bool)` | [16](016-StudioView.mm.md) |
| 0 (0) | 3 | function `TempoAndVelocityTextEdit::BecomeCurrentTarget(unsigned char)` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 4 | function `IntegerTextEdit::IsValid(bool)` | [16](016-StudioView.mm.md) |
| 0 (0) | 5 | function `IntegerTextEdit::RangeCheck()` | [16](016-StudioView.mm.md) |
| 0 (0) | 6 | function `IntegerTextEdit::InvalidAlert()` | [16](016-StudioView.mm.md) |

</details>
### `CurrentMeasureTextEdit`

Vtable `0x102902a08`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `MeasureTextEdit` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CurrentMeasureTextEdit::~CurrentMeasureTextEdit()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 1 | function `CurrentMeasureTextEdit::~CurrentMeasureTextEdit()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 2 | function `TextEdit::Activate(unsigned char, bool)` | [16](016-StudioView.mm.md) |
| 0 (0) | 3 | function `CurrentMeasureTextEdit::BecomeCurrentTarget(unsigned char)` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 4 | function `IntegerTextEdit::IsValid(bool)` | [16](016-StudioView.mm.md) |
| 0 (0) | 5 | function `MeasureTextEdit::RangeCheck()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 6 | function `IntegerTextEdit::InvalidAlert()` | [16](016-StudioView.mm.md) |

</details>
### `CurrentPassTextEdit`

Vtable `0x102902a68`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `IntegerTextEdit` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CurrentMeasureTextEdit::~CurrentMeasureTextEdit()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 1 | function `CurrentMeasureTextEdit::~CurrentMeasureTextEdit()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 2 | function `TextEdit::Activate(unsigned char, bool)` | [16](016-StudioView.mm.md) |
| 0 (0) | 3 | function `CurrentPassTextEdit::BecomeCurrentTarget(unsigned char)` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 4 | function `IntegerTextEdit::IsValid(bool)` | [16](016-StudioView.mm.md) |
| 0 (0) | 5 | function `IntegerTextEdit::RangeCheck()` | [16](016-StudioView.mm.md) |
| 0 (0) | 6 | function `IntegerTextEdit::InvalidAlert()` | [16](016-StudioView.mm.md) |

</details>
### `StartMeasureTextEdit`

Vtable `0x102902ac8`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `MeasureTextEdit` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CurrentMeasureTextEdit::~CurrentMeasureTextEdit()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 1 | function `CurrentMeasureTextEdit::~CurrentMeasureTextEdit()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 2 | function `TextEdit::Activate(unsigned char, bool)` | [16](016-StudioView.mm.md) |
| 0 (0) | 3 | function `EndMeasureTextEdit::BecomeCurrentTarget(unsigned char)` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 4 | function `IntegerTextEdit::IsValid(bool)` | [16](016-StudioView.mm.md) |
| 0 (0) | 5 | function `MeasureTextEdit::RangeCheck()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 6 | function `IntegerTextEdit::InvalidAlert()` | [16](016-StudioView.mm.md) |

</details>
### `StartPassTextEdit`

Vtable `0x102902b28`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `IntegerTextEdit` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CurrentMeasureTextEdit::~CurrentMeasureTextEdit()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 1 | function `CurrentMeasureTextEdit::~CurrentMeasureTextEdit()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 2 | function `TextEdit::Activate(unsigned char, bool)` | [16](016-StudioView.mm.md) |
| 0 (0) | 3 | function `EndPassTextEdit::BecomeCurrentTarget(unsigned char)` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 4 | function `IntegerTextEdit::IsValid(bool)` | [16](016-StudioView.mm.md) |
| 0 (0) | 5 | function `IntegerTextEdit::RangeCheck()` | [16](016-StudioView.mm.md) |
| 0 (0) | 6 | function `IntegerTextEdit::InvalidAlert()` | [16](016-StudioView.mm.md) |

</details>
### `EndMeasureTextEdit`

Vtable `0x102902b88`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `MeasureTextEdit` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CurrentMeasureTextEdit::~CurrentMeasureTextEdit()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 1 | function `CurrentMeasureTextEdit::~CurrentMeasureTextEdit()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 2 | function `TextEdit::Activate(unsigned char, bool)` | [16](016-StudioView.mm.md) |
| 0 (0) | 3 | function `EndMeasureTextEdit::BecomeCurrentTarget(unsigned char)` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 4 | function `IntegerTextEdit::IsValid(bool)` | [16](016-StudioView.mm.md) |
| 0 (0) | 5 | function `MeasureTextEdit::RangeCheck()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 6 | function `IntegerTextEdit::InvalidAlert()` | [16](016-StudioView.mm.md) |

</details>
### `EndPassTextEdit`

Vtable `0x102902be8`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `IntegerTextEdit` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CurrentMeasureTextEdit::~CurrentMeasureTextEdit()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 1 | function `CurrentMeasureTextEdit::~CurrentMeasureTextEdit()` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 2 | function `TextEdit::Activate(unsigned char, bool)` | [16](016-StudioView.mm.md) |
| 0 (0) | 3 | function `EndPassTextEdit::BecomeCurrentTarget(unsigned char)` | [494](494-PBCNTLS.CPP.md) |
| 0 (0) | 4 | function `IntegerTextEdit::IsValid(bool)` | [16](016-StudioView.mm.md) |
| 0 (0) | 5 | function `IntegerTextEdit::RangeCheck()` | [16](016-StudioView.mm.md) |
| 0 (0) | 6 | function `IntegerTextEdit::InvalidAlert()` | [16](016-StudioView.mm.md) |

</details>
