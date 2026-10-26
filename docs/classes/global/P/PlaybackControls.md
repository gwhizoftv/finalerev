# `PlaybackControls`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 60, destructor 3, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 172 bytes | |
| Polymorphic | yes: vtable `0x102902768`, 26 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 62 in 1 file range | [494](../../../source-files/494-PBCNTLS.CPP.md) (62) |
| Declared in the header | 62 functions; 0 commented out with a reason | |
| Fields | 22 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 4 | read 4×1; write 4×2 | 3 | `int32_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0014` | 1 | read 1×1; write 1×1; write 2×1 | 2 | `uint8_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0015` | 1 | read 1×1; write 1×1 | 1 | `uint8_t` **slot** | `field_0x0015` **slot** | observed accesses |
| `0x0016` | 1 | read 1×2; write 1×2 | 2 | `uint8_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0018` | 4 | read 4×1; write 4×2 | 2 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001c` | 1 | read 1×2; write 1×3 | 3 | `uint8_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x0020` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0024` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0028` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×6; write 8×1; write 32×1 | 3 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0060` | 8 | read 8×4; read 16×2; write 8×2 | 2 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | read 8×2; read 16×2; write 8×2 | 2 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 8 | read 8×2; read 16×2; write 8×2; write 32×1 | 3 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 8 | read 8×2; read 16×2; write 8×2 | 2 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0080` | 8 | read 8×2; read 16×2; write 8×2 | 2 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 8 | read 8×4; write 8×2 | 2 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 8 | read 8×4; read 16×2; write 8×2; write 16×1 | 3 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0098` | 8 | read 8×4; write 8×2 | 2 | `int64_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00a0` | 8 | read 8×6; write 8×3 | 3 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a8` | 4 | read 4×1; write 4×2 | 3 | `int32_t` **slot** | `field_0x00a8` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `PlaybackControls::~PlaybackControls()` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 1 | function `PlaybackControls::~PlaybackControls()` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 2 | function `PlaybackControls::GetCurrentMeasPoint(MeasPoint&, short&)` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 3 | function `PlaybackControls::SetCurrentMeasPoint(MeasPoint const&, short, bool)` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 4 | function `PlaybackControls::UpdateCurrentMeasPoint(bool)` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 5 | function `PlaybackControls::GetStartingMeasPoint(MeasPoint&)` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 6 | function `PlaybackControls::SetStartingMeasPoint(MeasPoint const&)` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 7 | function `PlaybackControls::CalcStartingMeasPoint(MeasPoint&, short&)` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 8 | function `PlaybackControls::SetCurrentTime(int, bool)` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 9 | function `PlaybackControls::GetEndingMeasPoint(MeasPoint&)` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 10 | function `PlaybackControls::SetEndingMeasPoint(MeasPoint const&)` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 11 | function `PlaybackControls::CalcEndingMeasPoint(MeasPoint&, short&)` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 12 | function `PlaybackControls::GetTempo()` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 13 | function `PlaybackControls::SetTempo(short)` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 14 | function `PlaybackControls::GetEDUsPerBeat()` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 15 | function `PlaybackControls::GetBaseKeyVelocity()` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 16 | function `PlaybackControls::GetSwing()` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 17 | function `PlaybackControls::SetSwing(short)` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 18 | function `PlaybackControls::GetPlaybackStartMode()` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 19 | function `PlaybackControls::IsEndWithLastMeasure()` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 20 | function `PlaybackControls::DoPlayButton()` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 21 | function `PlaybackControls::SetButtonStates(ENABLE_FLAGS, PlaySetting)` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 22 | function `PlaybackControls::SetPlayButton(PlaySetting, bool)` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 23 | function `PlaybackControls::GetPlayButtonState()` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 24 | function `PlaybackControls::SetPBCTimeFormat(EDLG, PBC_TIME_FORMAT)` | [494](../../../source-files/494-PBCNTLS.CPP.md) |
| 25 | function `PlaybackControls::GetPBCTimeFormat(EDLG)` | [494](../../../source-files/494-PBCNTLS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10081f884` | `PlaybackControls::PlaybackControls(EDLG)` | constructor | none | `a1` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10081f91c` | `PlaybackControls::IPlaybackControls(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10082042c` | `PlaybackControls::~PlaybackControls()` | destructor | none | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10082063c` | `PlaybackControls::AdjustContent()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008207e4` | `PlaybackControls::UpdateForTimeChange()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008208b4` | `PlaybackControls::UpdateControls()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100820c60` | `PlaybackControls::CheckDependencies()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100820ddc` | `PlaybackControls::GetEDLG()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100820f74` | `PlaybackControls::OnInitDialog(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100821814` | `PlaybackControls::DoKeyEvent(EDLG, OpaqueCocoaEvent*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100821954` | `PlaybackControls::OnWM_COMMAND(EDLG, int, int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008232ec` | `PlaybackControls::ReWireSeekToMeasure(MeasPoint&, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10082334c` | `PlaybackControls::DoRecordButton(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100823388` | `PlaybackControls::DoStopButton()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100823470` | `PlaybackControls::FastForwardToEnd()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100823540` | `PlaybackControls::RewindToBeginning()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10082361c` | `PlaybackControls::ProcessFastforwardRewindMeasures(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100823754` | `PlaybackControls::DoHumanPlaybackStylePopupMenu()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100823860` | `PlaybackControls::UpdateTempoAndVelocity()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008239f4` | `PlaybackControls::UpdateSwing()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100823b94` | `PlaybackControls::GetItemTarget(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100823c48` | `PlaybackControls::IsValid(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824208` | `PlaybackControls::UpdateStartEndPasses()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824398` | `PlaybackControls::EnableSwingEDLGItems()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824520` | `PlaybackControls::SetSwingForStyleSelection()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824644` | `PlaybackControls::Hide(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008246b0` | `PlaybackControls::Show(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008246b4` | `PlaybackControls::SetEndingMeasPoint(MeasPoint const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824780` | `PlaybackControls::GetEndingMeasPoint(MeasPoint&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008247e0` | `PlaybackControls::CalcEndingMeasPoint(MeasPoint&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824904` | `PlaybackControls::IsEndWithLastMeasure()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824930` | `PlaybackControls::SetStartingMeasPoint(MeasPoint const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824994` | `PlaybackControls::GetStartingMeasPoint(MeasPoint&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008249f4` | `PlaybackControls::CalcStartingMeasPoint(MeasPoint&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824afc` | `PlaybackControls::GetPlaybackStartMode()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824b34` | `PlaybackControls::GetCurrentMeasPoint(MeasPoint&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824bb0` | `PlaybackControls::SetCurrentMeasPoint(MeasPoint const&, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824e48` | `PlaybackControls::SetCurrentTime(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100824fe8` | `PlaybackControls::UpdateHumanPlaybackIndex()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008252d8` | `PlaybackControls::DoPlayButton()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100825460` | `PlaybackControls::StartPlay()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10082571c` | `PlaybackControls::telerikLogSettingsAtPlayStart()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100825b9c` | `PlaybackControls::SetRewireMode()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100825be0` | `PlaybackControls::SetButtonStates(ENABLE_FLAGS, PlaySetting)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100826468` | `PlaybackControls::SetPlayButton(PlaySetting, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100826740` | `PlaybackControls::GetPlayButtonState()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100826758` | `PlaybackControls::SetPBCTimeFormat(EDLG, PBC_TIME_FORMAT)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100826828` | `PlaybackControls::GetPBCTimeFormat(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100826958` | `PlaybackControls::EventLoop()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100826bc4` | `PlaybackControls::UpdateCurrentMeasPoint(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100826df0` | `PlaybackControls::PlayCurrentDocument(MeasPoint const&, int, MeasPoint const&, int, bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008273d4` | `PlaybackControls::PlayLoop(bool, PlaybackControls*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x10082772c` | `PlaybackControls::GetTempo()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008277b8` | `PlaybackControls::SetTempo(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008277f4` | `PlaybackControls::GetEDUsPerBeat()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827864` | `PlaybackControls::GetBaseKeyVelocity()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008278a0` | `PlaybackControls::UpdateStartEndMeasures()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827a00` | `PlaybackControls::GetSwing()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827a8c` | `PlaybackControls::SetSwing(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827b24` | `PlaybackControls::GetPlaybackPhase()` | method | `unknown_return_t` **slot** | none | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827b2c` | `PlaybackControls::MagicStartPlay(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100827b88` | `PlaybackControls::MagicStopPlay(EDLG, void (*)(), void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [494](../../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:494` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PlaybackControls.h`.

<!-- header: global/P/PlaybackControls.h -->
```cpp
// Draft header for `PlaybackControls`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PlaybackControls {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    uint8_t unknown_0x000a[2];
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses
    uint8_t unknown_0x0010[4];
    uint8_t field_0x0014;  // +0x14, 1 bytes, observed accesses
    uint8_t field_0x0015;  // +0x15, 1 bytes, observed accesses
    uint8_t field_0x0016;  // +0x16, 1 bytes, observed accesses
    uint8_t unknown_0x0017[1];
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    uint8_t field_0x001c;  // +0x1c, 1 bytes, observed accesses
    uint8_t unknown_0x001d[3];
    int32_t field_0x0020;  // +0x20, 4 bytes, observed accesses
    uint8_t field_0x0024;  // +0x24, 1 bytes, observed accesses
    uint8_t unknown_0x0025[3];
    uint8_t field_0x0028;  // +0x28, 1 bytes, observed accesses
    uint8_t unknown_0x0029[7];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    uint8_t unknown_0x0040[32];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    int64_t field_0x0098;  // +0x98, 8 bytes, observed accesses
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    int32_t field_0x00a8;  // +0xa8, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~PlaybackControls();  // slot 0
    virtual unknown_return_t GetCurrentMeasPoint(MeasPoint& a1, short& a2);  // slot 2
    virtual unknown_return_t SetCurrentMeasPoint(MeasPoint const& a1, short a2, bool a3);  // slot 3
    virtual unknown_return_t UpdateCurrentMeasPoint(bool a1);  // slot 4
    virtual unknown_return_t GetStartingMeasPoint(MeasPoint& a1);  // slot 5
    virtual unknown_return_t SetStartingMeasPoint(MeasPoint const& a1);  // slot 6
    virtual unknown_return_t CalcStartingMeasPoint(MeasPoint& a1, short& a2);  // slot 7
    virtual unknown_return_t SetCurrentTime(int a1, bool a2);  // slot 8
    virtual unknown_return_t GetEndingMeasPoint(MeasPoint& a1);  // slot 9
    virtual unknown_return_t SetEndingMeasPoint(MeasPoint const& a1);  // slot 10
    virtual unknown_return_t CalcEndingMeasPoint(MeasPoint& a1, short& a2);  // slot 11
    virtual unknown_return_t GetTempo();  // slot 12
    virtual unknown_return_t SetTempo(short a1);  // slot 13
    virtual unknown_return_t GetEDUsPerBeat();  // slot 14
    virtual unknown_return_t GetBaseKeyVelocity();  // slot 15
    virtual unknown_return_t GetSwing();  // slot 16
    virtual unknown_return_t SetSwing(short a1);  // slot 17
    virtual unknown_return_t GetPlaybackStartMode();  // slot 18
    virtual unknown_return_t IsEndWithLastMeasure();  // slot 19
    virtual unknown_return_t DoPlayButton();  // slot 20
    virtual unknown_return_t SetButtonStates(ENABLE_FLAGS a1, PlaySetting a2);  // slot 21
    virtual unknown_return_t SetPlayButton(PlaySetting a1, bool a2);  // slot 22
    virtual unknown_return_t GetPlayButtonState();  // slot 23
    virtual unknown_return_t SetPBCTimeFormat(EDLG a1, PBC_TIME_FORMAT a2);  // slot 24
    virtual unknown_return_t GetPBCTimeFormat(EDLG a1);  // slot 25
    // Constructors and destructor.
    PlaybackControls(EDLG a1);
    // Methods.
    unknown_return_t AdjustContent();
    unknown_return_t CheckDependencies();
    unknown_return_t DoHumanPlaybackStylePopupMenu();
    unknown_return_t DoKeyEvent(EDLG a1, OpaqueCocoaEvent* a2);
    unknown_return_t DoRecordButton(EDLG a1);
    unknown_return_t DoStopButton();
    unknown_return_t EnableSwingEDLGItems();
    unknown_return_t EventLoop();
    unknown_return_t FastForwardToEnd();
    unknown_return_t GetEDLG();
    unknown_return_t GetItemTarget(short a1);
    unknown_return_t GetPlaybackPhase();
    unknown_return_t Hide(EDLG a1);
    unknown_return_t IPlaybackControls(EDLG a1);
    unknown_return_t IsValid(bool a1);
    unknown_return_t MagicStartPlay(EDLG a1);
    unknown_return_t MagicStopPlay(EDLG a1, void (*a2)(), void* a3);
    unknown_return_t OnInitDialog(EDLG a1);
    unknown_return_t OnWM_COMMAND(EDLG a1, int a2, int a3, long a4, long a5);
    unknown_return_t PlayCurrentDocument(MeasPoint const& a1, int a2, MeasPoint const& a3, int a4, bool a5, int a6);
    unknown_return_t PlayLoop(bool a1, PlaybackControls* a2, int a3);
    unknown_return_t ProcessFastforwardRewindMeasures(int a1);
    unknown_return_t ReWireSeekToMeasure(MeasPoint& a1, short a2, bool a3);
    unknown_return_t RewindToBeginning();
    unknown_return_t SetRewireMode();
    unknown_return_t SetSwingForStyleSelection();
    unknown_return_t Show(EDLG a1);
    unknown_return_t StartPlay();
    unknown_return_t UpdateControls();
    unknown_return_t UpdateForTimeChange();
    unknown_return_t UpdateHumanPlaybackIndex();
    unknown_return_t UpdateStartEndMeasures();
    unknown_return_t UpdateStartEndPasses();
    unknown_return_t UpdateSwing();
    unknown_return_t UpdateTempoAndVelocity();
    unknown_return_t telerikLogSettingsAtPlayStart();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PlaybackControls, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(PlaybackControls, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(PlaybackControls, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(PlaybackControls, field_0x0015) == 0x15, "");
static_assert(__builtin_offsetof(PlaybackControls, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(PlaybackControls, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(PlaybackControls, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(PlaybackControls, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(PlaybackControls, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(PlaybackControls, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(PlaybackControls, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(PlaybackControls, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(PlaybackControls, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(PlaybackControls, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(PlaybackControls, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(PlaybackControls, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(PlaybackControls, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(PlaybackControls, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(PlaybackControls, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(PlaybackControls, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(PlaybackControls, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(PlaybackControls, field_0x00a8) == 0xa8, "");
#pragma clang diagnostic pop
```
