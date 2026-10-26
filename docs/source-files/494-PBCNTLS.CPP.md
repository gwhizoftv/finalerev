# PBCNTLS.CPP

[Index](../SOURCE-FILES.md) · range 494 of 635 · previous: [FitSystems.cpp](493-FitSystems.cpp.md) · next: [juce_audio_basics.mm](495-juce_audio_basics.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x10081d8f8` |
| End (exclusive) | `0x100828950` |
| Bytes | 45,144 |
| Functions | 163 (179 names) |
| Static initializer | `__GLOBAL__sub_I_PBCNTLS.CPP` at `0x1008281e0`, 1,904 bytes |
| Types | static initializer 1, constructor 8, destructor 7, method 91, operator 1, namespace function 4, C++ function 22, C function 12, Objective-C method 1, block 12, library 4 |
| Linkage | hidden 130, file-local 33 |
| Main owners | `PlaybackControls` 71, (unqualified) 38, `fcdlg::FCTieContourDlg` 17, `StopPlaybackHelper` 7, `fcdlg::TieContourData` 5 |
| Cold parts at the end of the code | 22 (1,048 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10081d8f8` | 32 | constructor | hidden | `fcdlg::TieContourData::TieContourData()` |
| `0x10081d918` | 200 | operator | hidden | `fcdlg::TieContourData::operator=(fcdlg::TieContourData const&)` |
| `0x10081d9e0` | 208 | constructor | hidden | `fcdlg::TieContourData::TieContourData(fcdlg::TieContourData const&)` |
| `0x10081dab0` | 120 | constructor | hidden | `fcdlg::FCTieContourDlg::FCTieContourDlg(fcdlg::TieContourData const&, EWND)` |
| `0x10081db28` | 4 | constructor | hidden | `fcdlg::FCTieContourDlg::FCTieContourDlg(fcdlg::TieContourData const&, EWND)` |
| `0x10081db2c` | 4 | method | hidden | `fcdlg::FCTieContourDlg::DoDataExchange(void*)` |
| `0x10081db30` | 248 | method | hidden | `fcdlg::FCTieContourDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x10081dc28` | 176 | method | hidden | `fcdlg::FCTieContourDlg::OnReset()` |
| `0x10081dcd8` | 800 | method | hidden | `fcdlg::FCTieContourDlg::OnChangeStylePopup()` |
| `0x10081dff8` | 112 | method | hidden | `fcdlg::FCTieContourDlg::OnAvoidStaffLinesChk()` |
| `0x10081e068` | 104 | method | hidden | `fcdlg::FCTieContourDlg::OnChangeUseInset()` |
| `0x10081e0d0` | 244 | method | hidden | `fcdlg::FCTieContourDlg::SetPictureItem(short, bool)` |
| `0x10081e1c4` | 24 | method | hidden | `fcdlg::FCTieContourDlg::OnInitDialog()` |
| `0x10081e1dc` | 912 | method | hidden | `fcdlg::FCTieContourDlg::InstallSettings()` |
| `0x10081e56c` | 116 | method | hidden | `fcdlg::FCTieContourDlg::OnOK()` |
| `0x10081e5e0` | 796 | method | hidden | `fcdlg::FCTieContourDlg::ExtractSettings()` |
| `0x10081e8fc` | 124 | method | hidden | `fcdlg::FCTieContourDlg::CheckDataRange()` |
| `0x10081e978` | 196 | method | hidden | `fcdlg::FCTieContourDlg::enableInsetControls()` |
| `0x10081ea3c` | 448 | method | hidden | `fcdlg::TieContourData::LoadFromTieOptions()` |
| `0x10081ebfc` | 456 | method | hidden | `fcdlg::TieContourData::SaveToTieOptions()` |
| `0x10081edc4` | 76 | destructor | hidden | `fcdlg::FCTieContourDlg::~FCTieContourDlg()` |
| `0x10081ee10` | 80 | destructor | hidden | `fcdlg::FCTieContourDlg::~FCTieContourDlg()` |
| `0x10081ee60` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10081ee70` | 12 | C++ function | hidden | `GetPlaybackStartStopSignal()` |
| `0x10081ee7c` | 832 | C++ function | hidden | `AlertGenericRange(EWND, int, int, int)` |
| `0x10081f1bc` | 12 | C++ function | hidden | `GetPlaybackIsActive()` |
| `0x10081f1c8` | 244 | constructor | hidden | `StopPlaybackHelper::StopPlaybackHelper()` |
| `0x10081f2bc` | 8 | block | file-local | `invocation function for block in StopPlaybackHelper::StopPlaybackHelper()` |
| `0x10081f2c4` | 128 | method | hidden | `StopPlaybackHelper::ProcessTerminateTimer()` |
| `0x10081f344` | 20 | block | file-local | `invocation function for block in StopPlaybackHelper::StopPlaybackHelper()` |
| `0x10081f358` | 52 | method | hidden | `StopPlaybackHelper::GetInstance()` |
| `0x10081f38c` | 56 | method | hidden | `StopPlaybackHelper::Destroy()` |
| `0x10081f3c4` | 20 | block | file-local | `invocation function for block in StopPlaybackHelper::ProcessTerminateTimer()` |
| `0x10081f3d8` | 20 | C++ function | hidden | `QuitFinaleAfterPlaybackCallback()` |
| `0x10081f3ec` | 28 | block | file-local | `invocation function for block in QuitFinaleAfterPlaybackCallback()` |
| `0x10081f408` | 20 | C++ function | hidden | `CloseWindowAfterPlaybackCallback()` |
| `0x10081f41c` | 36 | block | file-local | `invocation function for block in CloseWindowAfterPlaybackCallback()` |
| `0x10081f440` | 20 | C++ function | hidden | `CloseFileAfterPlaybackCallback()` |
| `0x10081f454` | 48 | block | file-local | `invocation function for block in CloseFileAfterPlaybackCallback()` |
| `0x10081f484` | 200 | method | hidden | `MeasureTextEdit::RangeCheck()` |
| `0x10081f54c` | 176 | method | hidden | `MeasureTextEdit::GetMeasPoint(MeasPoint&)` |
| `0x10081f5fc` | 388 | method | hidden | `MeasureTextEdit::SetMeasPoint(MeasPoint const&, TIMESIG*)` |
| `0x10081f780` | 96 | method | hidden | `SwingTextEdit::RangeCheck()` |
| `0x10081f7e0` | 28 | namespace function | hidden | `eplay::DoubleToSwing(double)` |
| `0x10081f7fc` | 116 | method | hidden | `SwingTextEdit::InvalidAlert()` |
| `0x10081f870` | 20 | namespace function | hidden | `eplay::SwingToDouble(short)` |
| `0x10081f884` | 152 | constructor | hidden | `PlaybackControls::PlaybackControls(EDLG)` |
| `0x10081f91c` | 2,828 | method | hidden | `PlaybackControls::IPlaybackControls(EDLG)` |
| `0x100820428` | 4 | constructor | hidden | `PlaybackControls::PlaybackControls(EDLG)` |
| `0x10082042c` | 456 | destructor | hidden | `PlaybackControls::~PlaybackControls()` |
| `0x1008205f4` | 4 | destructor | hidden | `PlaybackControls::~PlaybackControls()` |
| `0x1008205f8` | 20 | destructor | hidden | `PlaybackControls::~PlaybackControls()` |
| `0x10082060c` | 48 | C++ function | hidden | `PlaybackControls_AdjustContent()` |
| `0x10082063c` | 376 | method | hidden | `PlaybackControls::AdjustContent()` |
| `0x1008207b4` | 48 | C++ function | hidden | `PlaybackControls_UpdateForTimeChange()` |
| `0x1008207e4` | 132 | method | hidden | `PlaybackControls::UpdateForTimeChange()` |
| `0x100820868` | 76 | C++ function | hidden | `PlaybackControls_UpdateCurrentMeasPoint(bool)` |
| `0x1008208b4` | 940 | method | hidden | `PlaybackControls::UpdateControls()` |
| `0x100820c60` | 380 | method | hidden | `PlaybackControls::CheckDependencies()` |
| `0x100820ddc` | 28 | method | hidden | `PlaybackControls::GetEDLG()` |
| `0x100820df8` | 380 | C++ function | hidden | `PlaybackControls_WndProc(EDLG, unsigned int, long, long, void*)` |
| `0x100820f74` | 632 | method | hidden | `PlaybackControls::OnInitDialog(EDLG)` |
| `0x1008211ec` | 1,576 | C++ function | file-local | `DoPlaybackSpin(EDLG, short, short)` |
| `0x100821814` | 320 | method | hidden | `PlaybackControls::DoKeyEvent(EDLG, OpaqueCocoaEvent*)` |
| `0x100821954` | 6,552 | method | hidden | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long)` |
| `0x1008232ec` | 96 | method | hidden | `PlaybackControls::ReWireSeekToMeasure(MeasPoint&, short, bool)` |
| `0x10082334c` | 60 | method | hidden | `PlaybackControls::DoRecordButton(EDLG)` |
| `0x100823388` | 232 | method | hidden | `PlaybackControls::DoStopButton()` |
| `0x100823470` | 208 | method | hidden | `PlaybackControls::FastForwardToEnd()` |
| `0x100823540` | 204 | method | hidden | `PlaybackControls::RewindToBeginning()` |
| `0x10082360c` | 16 | block | file-local | `invocation function for block in PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long)` |
| `0x10082361c` | 276 | method | hidden | `PlaybackControls::ProcessFastforwardRewindMeasures(int)` |
| `0x100823730` | 36 | block | file-local | `invocation function for block in PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long)` |
| `0x100823754` | 268 | method | hidden | `PlaybackControls::DoHumanPlaybackStylePopupMenu()` |
| `0x100823860` | 404 | method | hidden | `PlaybackControls::UpdateTempoAndVelocity()` |
| `0x1008239f4` | 260 | method | hidden | `PlaybackControls::UpdateSwing()` |
| `0x100823af8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100823b94` | 180 | method | hidden | `PlaybackControls::GetItemTarget(short)` |
| `0x100823c48` | 1,472 | method | hidden | `PlaybackControls::IsValid(bool)` |
| `0x100824208` | 300 | method | hidden | `PlaybackControls::UpdateStartEndPasses()` |
| `0x100824334` | 100 | C++ function | file-local | `PBC_CalcRepeatPassesForMeasPoint(MeasPoint const&, bool)` |
| `0x100824398` | 392 | method | hidden | `PlaybackControls::EnableSwingEDLGItems()` |
| `0x100824520` | 292 | method | hidden | `PlaybackControls::SetSwingForStyleSelection()` |
| `0x100824644` | 108 | method | hidden | `PlaybackControls::Hide(EDLG)` |
| `0x1008246b0` | 4 | method | hidden | `PlaybackControls::Show(EDLG)` |
| `0x1008246b4` | 100 | method | hidden | `PlaybackControls::SetEndingMeasPoint(MeasPoint const&)` |
| `0x100824718` | 104 | C++ function | file-local | `PlaybackControls_GetTextEditItem(EDLG, short)` |
| `0x100824780` | 96 | method | hidden | `PlaybackControls::GetEndingMeasPoint(MeasPoint&)` |
| `0x1008247e0` | 292 | method | hidden | `PlaybackControls::CalcEndingMeasPoint(MeasPoint&, short&)` |
| `0x100824904` | 44 | method | hidden | `PlaybackControls::IsEndWithLastMeasure()` |
| `0x100824930` | 100 | method | hidden | `PlaybackControls::SetStartingMeasPoint(MeasPoint const&)` |
| `0x100824994` | 96 | method | hidden | `PlaybackControls::GetStartingMeasPoint(MeasPoint&)` |
| `0x1008249f4` | 264 | method | hidden | `PlaybackControls::CalcStartingMeasPoint(MeasPoint&, short&)` |
| `0x100824afc` | 56 | method | hidden | `PlaybackControls::GetPlaybackStartMode()` |
| `0x100824b34` | 124 | method | hidden | `PlaybackControls::GetCurrentMeasPoint(MeasPoint&, short&)` |
| `0x100824bb0` | 664 | method | hidden | `PlaybackControls::SetCurrentMeasPoint(MeasPoint const&, short, bool)` |
| `0x100824e48` | 416 | method | hidden | `PlaybackControls::SetCurrentTime(int, bool)` |
| `0x100824fe8` | 432 | method | hidden | `PlaybackControls::UpdateHumanPlaybackIndex()` |
| `0x100825198` | 104 | C++ function | hidden | `DurationMenu_EDUsToPosition(int)` |
| `0x100825200` | 96 | C++ function | file-local | `PlaybackControls_SetDlgItemSignedInt(EDLG, short, short)` |
| `0x100825260` | 120 | C++ function | hidden | `PlaybackControls_SetMoreChoicesButton(EDLG, short)` |
| `0x1008252d8` | 392 | method | hidden | `PlaybackControls::DoPlayButton()` |
| `0x100825460` | 700 | method | hidden | `PlaybackControls::StartPlay()` |
| `0x10082571c` | 1,152 | method | hidden | `PlaybackControls::telerikLogSettingsAtPlayStart()` |
| `0x100825b9c` | 68 | method | hidden | `PlaybackControls::SetRewireMode()` |
| `0x100825be0` | 2,088 | method | hidden | `PlaybackControls::SetButtonStates(ENABLE_FLAGS, PlaySetting)` |
| `0x100826408` | 48 | block | file-local | `invocation function for block in PlaybackControls::ProcessFastforwardRewindMeasures(int)` |
| `0x100826438` | 48 | block | file-local | `invocation function for block in PlaybackControls::ProcessFastforwardRewindMeasures(int)` |
| `0x100826468` | 700 | method | hidden | `PlaybackControls::SetPlayButton(PlaySetting, bool)` |
| `0x100826724` | 28 | block | file-local | `invocation function for block in PlaybackControls::SetPlayButton(PlaySetting, bool)` |
| `0x100826740` | 24 | method | hidden | `PlaybackControls::GetPlayButtonState()` |
| `0x100826758` | 208 | method | hidden | `PlaybackControls::SetPBCTimeFormat(EDLG, PBC_TIME_FORMAT)` |
| `0x100826828` | 132 | method | hidden | `PlaybackControls::GetPBCTimeFormat(EDLG)` |
| `0x1008268ac` | 172 | C++ function | hidden | `PlaybackControls_PlayCallBack()` |
| `0x100826958` | 620 | method | hidden | `PlaybackControls::EventLoop()` |
| `0x100826bc4` | 556 | method | hidden | `PlaybackControls::UpdateCurrentMeasPoint(bool)` |
| `0x100826df0` | 776 | method | hidden | `PlaybackControls::PlayCurrentDocument(MeasPoint const&, int, MeasPoint const&, int, bool, int)` |
| `0x1008270f8` | 4 | Objective-C method | file-local | `+[CallStopPlayWrapper callStopPlay:]` |
| `0x1008270fc` | 112 | namespace function | hidden | `eplay::PumpPlaybackFromEventLoopTimer()` |
| `0x10082716c` | 76 | method | hidden | `ftool::FinaleTool::DoClickPlayPrepare()` |
| `0x1008271b8` | 540 | C++ function | hidden | `ProcessHumanPlayback()` |
| `0x1008273d4` | 640 | method | hidden | `PlaybackControls::PlayLoop(bool, PlaybackControls*, int)` |
| `0x100827654` | 140 | C++ function | hidden | `CleanUpAfterHumanPlayback(bool, bool)` |
| `0x1008276e0` | 76 | method | hidden | `ftool::FinaleTool::DoClickPlayDone()` |
| `0x10082772c` | 68 | method | hidden | `PlaybackControls::GetTempo()` |
| `0x100827770` | 72 | C++ function | file-local | `PlaybackControls_GetDlgItemSignedInt(EDLG, short)` |
| `0x1008277b8` | 60 | method | hidden | `PlaybackControls::SetTempo(short)` |
| `0x1008277f4` | 76 | method | hidden | `PlaybackControls::GetEDUsPerBeat()` |
| `0x100827840` | 36 | C++ function | hidden | `DurationMenu_PositionToEDUs(int)` |
| `0x100827864` | 60 | method | hidden | `PlaybackControls::GetBaseKeyVelocity()` |
| `0x1008278a0` | 352 | method | hidden | `PlaybackControls::UpdateStartEndMeasures()` |
| `0x100827a00` | 140 | method | hidden | `PlaybackControls::GetSwing()` |
| `0x100827a8c` | 152 | method | hidden | `PlaybackControls::SetSwing(short)` |
| `0x100827b24` | 8 | method | hidden | `PlaybackControls::GetPlaybackPhase()` |
| `0x100827b2c` | 92 | method | hidden | `PlaybackControls::MagicStartPlay(EDLG)` |
| `0x100827b88` | 184 | method | hidden | `PlaybackControls::MagicStopPlay(EDLG, void (*)(), void*)` |
| `0x100827c40` | 80 | block | file-local | `invocation function for block in PlaybackControls::MagicStopPlay(EDLG, void (*)(), void*)` |
| `0x100827c90` | 460 | C++ function | hidden | `ChangeHumanPlaybackStyle(int)` |
| `0x100827e5c` | 36 | namespace function | hidden | `eplay::PopupIndexToSwing(short)` |
| `0x100827e80` | 4 | destructor | hidden | `CurrentMeasureTextEdit::~CurrentMeasureTextEdit()`<br>also `CurrentPassTextEdit::~CurrentPassTextEdit()`<br>also `EndMeasureTextEdit::~EndMeasureTextEdit()`<br>also `EndPassTextEdit::~EndPassTextEdit()`<br>also `StartMeasureTextEdit::~StartMeasureTextEdit()`<br>also `StartPassTextEdit::~StartPassTextEdit()`<br>also `SwingTextEdit::~SwingTextEdit()`<br>also `TempoAndVelocityTextEdit::~TempoAndVelocityTextEdit()` |
| `0x100827e84` | 20 | destructor | hidden | `CurrentMeasureTextEdit::~CurrentMeasureTextEdit()`<br>also `CurrentPassTextEdit::~CurrentPassTextEdit()`<br>also `EndMeasureTextEdit::~EndMeasureTextEdit()`<br>also `EndPassTextEdit::~EndPassTextEdit()`<br>also `StartMeasureTextEdit::~StartMeasureTextEdit()`<br>also `StartPassTextEdit::~StartPassTextEdit()`<br>also `SwingTextEdit::~SwingTextEdit()`<br>also `TempoAndVelocityTextEdit::~TempoAndVelocityTextEdit()` |
| `0x100827e98` | 76 | method | hidden | `SwingTextEdit::BecomeCurrentTarget(unsigned char)` |
| `0x100827ee4` | 4 | library | file-local | `std::__1::unordered_map<short, std::__1::shared_ptr<DocumentOptions>, std::__1::hash<short>, std::__1::equal_to<short>, std::__1::allocator<std::__1::pair<short const, std::__1::shared_ptr<DocumentOptions>>>>::~unordered_map()` |
| `0x100827ee8` | 56 | library | hidden | `std::__1::__hash_table<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::__unordered_map_hasher<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::hash<short>, std::__1::equal_to<short>, true>, std::__1::__unordered_map_equal<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::equal_to<short>, std::__1::hash<short>, true>, std::__1::allocator<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>>>::~__hash_table()` |
| `0x100827f20` | 60 | library | hidden | `std::__1::__hash_table<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::__unordered_map_hasher<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::hash<short>, std::__1::equal_to<short>, true>, std::__1::__unordered_map_equal<short, std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, std::__1::equal_to<short>, std::__1::hash<short>, true>, std::__1::allocator<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>>>::__deallocate_node(std::__1::__hash_node_base<std::__1::__hash_node<std::__1::__hash_value_type<short, std::__1::shared_ptr<DocumentOptions>>, void*>*>*)` |
| `0x100827f5c` | 84 | method | hidden | `TempoAndVelocityTextEdit::BecomeCurrentTarget(unsigned char)` |
| `0x100827fb0` | 152 | constructor | hidden | `CurrentMeasureTextEdit::CurrentMeasureTextEdit(ECNTL, long, long, long)` |
| `0x100828048` | 76 | method | hidden | `CurrentMeasureTextEdit::BecomeCurrentTarget(unsigned char)` |
| `0x100828094` | 4 | method | hidden | `CurrentPassTextEdit::BecomeCurrentTarget(unsigned char)` |
| `0x100828098` | 76 | method | hidden | `EndMeasureTextEdit::BecomeCurrentTarget(unsigned char)`<br>also `StartMeasureTextEdit::BecomeCurrentTarget(unsigned char)` |
| `0x1008280e4` | 76 | method | hidden | `EndPassTextEdit::BecomeCurrentTarget(unsigned char)`<br>also `StartPassTextEdit::BecomeCurrentTarget(unsigned char)` |
| `0x100828130` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100828140` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100828158` | 16 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100828168` | 12 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100828174` | 8 | C function | file-local | `_OUTLINED_FUNCTION_4` |
| `0x10082817c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_5` |
| `0x100828184` | 8 | C function | file-local | `_OUTLINED_FUNCTION_6` |
| `0x10082818c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_7` |
| `0x100828194` | 8 | C function | file-local | `_OUTLINED_FUNCTION_8` |
| `0x10082819c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_9` |
| `0x1008281a8` | 56 | C function | file-local | `___cxx_global_array_dtor` |
| `0x1008281e0` | 1,904 | static initializer | file-local | `__GLOBAL__sub_I_PBCNTLS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b19f50` | 52 | cold clone | file-local | `fcdlg::TieContourData::LoadFromTieOptions() (.cold.1)`<br>part of `0x10081ea3c` |
| `0x100b19f84` | 52 | cold clone | file-local | `fcdlg::TieContourData::SaveToTieOptions() (.cold.1)`<br>part of `0x10081ebfc` |
| `0x100b19fb8` | 64 | cold clone | file-local | `DoPlaybackSpin(EDLG, short, short) (.cold.1)`<br>part of `0x1008211ec` |
| `0x100b19ff8` | 36 | cold clone | file-local | `DoPlaybackSpin(EDLG, short, short) (.cold.2)`<br>part of `0x1008211ec` |
| `0x100b1a01c` | 64 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.1)`<br>part of `0x100821954` |
| `0x100b1a05c` | 36 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.2)`<br>part of `0x100821954` |
| `0x100b1a080` | 64 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.3)`<br>part of `0x100821954` |
| `0x100b1a0c0` | 36 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.4)`<br>part of `0x100821954` |
| `0x100b1a0e4` | 64 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.5)`<br>part of `0x100821954` |
| `0x100b1a124` | 36 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.6)`<br>part of `0x100821954` |
| `0x100b1a148` | 64 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.7)`<br>part of `0x100821954` |
| `0x100b1a188` | 36 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.8)`<br>part of `0x100821954` |
| `0x100b1a1ac` | 64 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.9)`<br>part of `0x100821954` |
| `0x100b1a1ec` | 36 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.10)`<br>part of `0x100821954` |
| `0x100b1a210` | 64 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.11)`<br>part of `0x100821954` |
| `0x100b1a250` | 36 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.12)`<br>part of `0x100821954` |
| `0x100b1a274` | 64 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.13)`<br>part of `0x100821954` |
| `0x100b1a2b4` | 36 | cold clone | file-local | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long) (.cold.14)`<br>part of `0x100821954` |
| `0x100b1a2d8` | 36 | cold clone | file-local | `PlaybackControls::UpdateTempoAndVelocity() (.cold.1)`<br>part of `0x100823860` |
| `0x100b1a2fc` | 36 | cold clone | file-local | `PlaybackControls::UpdateSwing() (.cold.1)`<br>part of `0x1008239f4` |
| `0x100b1a320` | 36 | cold clone | file-local | `PlaybackControls::UpdateStartEndPasses() (.cold.1)`<br>part of `0x100824208` |
| `0x100b1a344` | 36 | cold clone | file-local | `PlaybackControls::UpdateStartEndMeasures() (.cold.1)`<br>part of `0x1008278a0` |
