# `ftool::lyric_tool`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | namespace | namespace function 127 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Functions | 127 in 8 file ranges | [341](../../source-files/341-TimeSignatureOptions.cpp.md) (30), [456](../../source-files/456-LyricOnPageEdit.cpp.md) (27), [313](../../source-files/313-LyricMouse.cpp.md) (22), [426](../../source-files/426-GRAFPROC.CPP.md) (14), [560](../../source-files/560-DocumentOptions.cpp.md) (13), [484](../../source-files/484-HhockSpecMarkup.cpp.md) (9), [287](../../source-files/287-FRETEDITDLG.CPP.md) (7), [126](../../source-files/126-LYROTS.CPP.md) (5) |
| Declared in the header | 127 functions; 0 commented out with a reason | |
| Static members | 21 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100228008` | `ftool::lyric_tool::LY_init(ftool::TOOL_INIT_MODE)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x1002281c4` | `ftool::lyric_tool::GetLyricAttachmentLine()` | namespace function | `unknown_return_t` **slot** | none | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228274` | `ftool::lyric_tool::LY_exit(ftool::TOOL_INIT_MODE)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228600` | `ftool::lyric_tool::LY_update(short, long)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x10022881c` | `ftool::lyric_tool::UndoRedoPrepareTask()` | namespace function | `unknown_return_t` **slot** | none | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x1004dbfdc` | `ftool::lyric_tool::LY_BuildHandles()` | namespace function | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dc618` | `ftool::lyric_tool::HideWordExtensionHandles()` | namespace function | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dc660` | `ftool::lyric_tool::ShowWordExtensionHandles()` | namespace function | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dc6c8` | `ftool::lyric_tool::SelectAllHandlesOnEntry(int)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dc734` | `ftool::lyric_tool::AlterLyPosSelect(int, int, UpdateMusicTracker&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dc998` | `ftool::lyric_tool::AlterLyWextSelect(int, bool, UpdateMusicTracker&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dcc28` | `ftool::lyric_tool::LY_SelectItemTask(edraw::HitList_Item const*, bool&, bool&, ftool::lyric_tool::LyricMode, DeprecatedSelectionHandle*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x10056d640` | `ftool::lyric_tool::DrawSelectedLyrics(UpdateRectList*, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056de24` | `ftool::lyric_tool::LyShiftEvent(short, short, EHPOINT const&, bool, short&, short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056e088` | `ftool::lyric_tool::SetLyricCursorForBaseline(EHPOINT const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056e0cc` | `ftool::lyric_tool::UpdateLyricBaselineWnd()` | namespace function | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056e100` | `ftool::lyric_tool::GetLyricBaselineIndivDisplacement()` | namespace function | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056e10c` | `ftool::lyric_tool::GetLyricBaselinePos()` | namespace function | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056e118` | `ftool::lyric_tool::DidLyricBaselineContextMenu(TM_MOUSECLICK_DATA const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056e18c` | `ftool::lyric_tool::DestroyLyricBaselineWnd()` | namespace function | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056e198` | `ftool::lyric_tool::RefreshLyricBaselineWnd(bool)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056e37c` | `ftool::lyric_tool::MoveLyricBaseline(int, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056e3c0` | `ftool::lyric_tool::LY_MouseClickTask(TM_MOUSECLICK_DATA const&, short&, short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056f1fc` | `ftool::lyric_tool::LyOnPage_MouseClickTask(TM_MOUSECLICK_DATA const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056f424` | `ftool::lyric_tool::CloneLyrics(FINMUSICPOINT const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056f4bc` | `ftool::lyric_tool::ProcessClickInLyricBaseline(TM_MOUSECLICK_DATA const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056f548` | `ftool::lyric_tool::LyricDragBegin(TM_ITEM_DRAG_BEGIN_DATA&, ftool::lyric_tool::LyricMode&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056f720` | `ftool::lyric_tool::LyricDrag(TM_ITEM_DRAG_DATA const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056f76c` | `ftool::lyric_tool::LyricDragEnd(TM_ITEM_DRAG_END_DATA&, ftool::lyric_tool::LyricMode)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056f834` | `ftool::lyric_tool::SetupLyricBaseline(int)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056f8b0` | `ftool::lyric_tool::GetLyricBaselineMargins()` | namespace function | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056f8e0` | `ftool::lyric_tool::LYAdjust_RMouseUpTask(TM_MOUSECLICK_DATA const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056ff04` | `ftool::lyric_tool::LyClick_AssignSyll(int, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005700ec` | `ftool::lyric_tool::SyncSelectionObjectIDs()` | namespace function | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005f5c4c` | `ftool::lyric_tool::GetLyricMode()` | namespace function | `unknown_return_t` **slot** | none | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f5c58` | `ftool::lyric_tool::SetLyricMode(ftool::lyric_tool::LyricMode)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f5c64` | `ftool::lyric_tool::SetLyricShapeNum(unsigned short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f5c70` | `ftool::lyric_tool::GetLyricInst()` | namespace function | `unknown_return_t` **slot** | none | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f5c7c` | `ftool::lyric_tool::GetLyricMeas()` | namespace function | `unknown_return_t` **slot** | none | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f5c88` | `ftool::lyric_tool::GetLyricEntry()` | namespace function | `unknown_return_t` **slot** | none | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f5c94` | `ftool::lyric_tool::GetLyricDragInProgress()` | namespace function | `unknown_return_t` **slot** | none | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f5ca0` | `ftool::lyric_tool::GetLyricIsNewSyll()` | namespace function | `unknown_return_t` **slot** | none | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f5cac` | `ftool::lyric_tool::GetLyricShapeNum()` | namespace function | `unknown_return_t` **slot** | none | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f5cb8` | `ftool::lyric_tool::SetLyricInst(short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f5cc4` | `ftool::lyric_tool::SetLyricMeas(short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f5cd0` | `ftool::lyric_tool::SetLyricEntry(int)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f5cdc` | `ftool::lyric_tool::SetLyricDragInProgress(bool)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f5ce8` | `ftool::lyric_tool::SetLyricIsNewSyll(bool)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f5cf4` | `ftool::lyric_tool::SetupLyricEntryInfo(EHPOINT const&, bool, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f5d3c` | `ftool::lyric_tool::GetLyricToolIsHidden()` | namespace function | `unknown_return_t` **slot** | none | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f5d48` | `ftool::lyric_tool::SetLyricToolIsHidden(bool)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f5d54` | `ftool::lyric_tool::SetLyricAutoUpdateShapes(bool)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f5d60` | `ftool::lyric_tool::GetLyricAutoUpdateShapes()` | namespace function | `unknown_return_t` **slot** | none | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f5d6c` | `ftool::lyric_tool::GetDefaultLyricFontIndex()` | namespace function | `unknown_return_t` **slot** | none | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f5dac` | `ftool::lyric_tool::GetLyricAssignmentTag()` | namespace function | `unknown_return_t` **slot** | none | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f5dd4` | `ftool::lyric_tool::GetMaxVerses()` | namespace function | `unknown_return_t` **slot** | none | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f5ddc` | `ftool::lyric_tool::FixLyricCollisions(short, short, bool, bool, UpdateMusicTracker*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f5fdc` | `ftool::lyric_tool::HaveAssignedLyrics(short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f600c` | `ftool::lyric_tool::GetLyricTextTag()` | namespace function | `unknown_return_t` **slot** | none | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f6064` | `ftool::lyric_tool::SetLyricAssignmentTag(short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f60b4` | `ftool::lyric_tool::SetLyricNumberAndTag(short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f6104` | `ftool::lyric_tool::SetLyricNumber(short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f6150` | `ftool::lyric_tool::GetLyricNumber()` | namespace function | `unknown_return_t` **slot** | none | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1005f6178` | `ftool::lyric_tool::SetLyricSyllable(short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [341](../../source-files/341-TimeSignatureOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:341` |
| `0x1007162bc` | `ftool::lyric_tool::LY_ContextMenu(DeprecatedSelectionHandle&, EWND, EHPOINT const&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [426](../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x100716814` | `ftool::lyric_tool::LyricSel_CountLyricHandles(bool)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [426](../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x100716864` | `ftool::lyric_tool::DoAlignJustifySettingsMatch(DeprecatedSelectionHandle const&, bool, bool, LY_JUSTIFY, LY_ALIGN, bool*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [426](../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x10071690c` | `ftool::lyric_tool::GetLyricsLinkState()` | namespace function | `unknown_return_t` **slot** | none | [426](../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x1007169dc` | `ftool::lyric_tool::DisplayLyricContextMenu(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&, ftool::lyric_tool::LyricMode&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [426](../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x100716ab0` | `ftool::lyric_tool::DoLyricContextMenu(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&, ftool::lyric_tool::LyricMode&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [426](../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x100716b5c` | `ftool::lyric_tool::ApplyLyricContextMenuCommand(int, DeprecatedSelectionHandle const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [426](../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x100716f04` | `ftool::lyric_tool::LYAdjust_DoAlignment(DeprecatedSelectionHandle const&, LY_ALIGN)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [426](../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x100716fb0` | `ftool::lyric_tool::LYAdjust_DoJustification(DeprecatedSelectionHandle const&, LY_JUSTIFY)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [426](../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x10071705c` | `ftool::lyric_tool::LinkLyric(int)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [426](../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x100717148` | `ftool::lyric_tool::DoLyricMenuCommand(TM_MENU_DATA const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [426](../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x100717ca8` | `ftool::lyric_tool::EnableLyricTextMenuItems(EMENU)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [426](../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x100718184` | `ftool::lyric_tool::EnableLyricMenuItems(EMENU)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [426](../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x100718c80` | `ftool::lyric_tool::LyricMenuGetState(int, MenuState&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [426](../../source-files/426-GRAFPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:426` |
| `0x100785474` | `ftool::lyric_tool::GetLyricOnPageEdit()` | namespace function | `unknown_return_t` **slot** | none | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10078552c` | `ftool::lyric_tool::IsEditLyricTextOpen()` | namespace function | `unknown_return_t` **slot** | none | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785540` | `ftool::lyric_tool::DoEditLyricTextKey(TM_KEYDOWN_DATA const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007855ac` | `ftool::lyric_tool::DoEditLyricTextClick(TM_MOUSECLICK_DATA const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785630` | `ftool::lyric_tool::CouldPasteEditLyricText()` | namespace function | `unknown_return_t` **slot** | none | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785644` | `ftool::lyric_tool::CouldCopyEditLyricText()` | namespace function | `unknown_return_t` **slot** | none | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10078566c` | `ftool::lyric_tool::DoEditLyricTextPaste()` | namespace function | `unknown_return_t` **slot** | none | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007856c8` | `ftool::lyric_tool::DoEditLyricTextCut()` | namespace function | `unknown_return_t` **slot** | none | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785720` | `ftool::lyric_tool::DoEditLyricTextCopy()` | namespace function | `unknown_return_t` **slot** | none | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785738` | `ftool::lyric_tool::DoEditLyricSelectAll()` | namespace function | `unknown_return_t` **slot** | none | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785790` | `ftool::lyric_tool::GetEditLyricTextLen()` | namespace function | `unknown_return_t` **slot** | none | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007857b4` | `ftool::lyric_tool::GetEditLyricTextSelStart()` | namespace function | `unknown_return_t` **slot** | none | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007857dc` | `ftool::lyric_tool::GetEditLyricTextSelEnd()` | namespace function | `unknown_return_t` **slot** | none | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785804` | `ftool::lyric_tool::GetLyricEditTextBlockSession()` | namespace function | `unknown_return_t` **slot** | none | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100786b38` | `ftool::lyric_tool::GetOldOnPageEditLyricData(LYRDATA&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100786b68` | `ftool::lyric_tool::PrepOnPageSyll(unsigned short*, bool&, ENIGMAFONT const&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100786d48` | `ftool::lyric_tool::ReplaceOnPageSyll(unsigned short*, int, int, unsigned short*, ENIGMAFONT const&, int, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100787324` | `ftool::lyric_tool::FindReplaceTextIndices(unsigned short*, unsigned short*, unsigned short*, int&, int&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10078749c` | `ftool::lyric_tool::ReplaceSyllInLyricTextBlock(unsigned short*, int, unsigned short const*, int, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100787598` | `ftool::lyric_tool::LyOnPage_SwitchLyricNum(bool)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100787638` | `ftool::lyric_tool::CloseOnPageEdit(int, bool, bool, bool, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10078778c` | `ftool::lyric_tool::OpenOnPageEdit(int, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100787aa0` | `ftool::lyric_tool::AdvanceOnPageEdit(int, short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100787b84` | `ftool::lyric_tool::MoveOnPageEdit(int, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100787fa0` | `ftool::lyric_tool::GetLyricBlock(int&, int&, int&, ENIGMAFONT&, int, short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007884f8` | `ftool::lyric_tool::FindSyllable(int, short, short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100788610` | `ftool::lyric_tool::ScanEntriesForLyric(LYRDATA&, int&, short, short&, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007fa710` | `ftool::lyric_tool::SetShiftLyricsOnDelete(bool)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fa71c` | `ftool::lyric_tool::GetShiftLyricsOnDelete()` | namespace function | `unknown_return_t` **slot** | none | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fa728` | `ftool::lyric_tool::SetShiftLyricsOnInsert(bool)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fa734` | `ftool::lyric_tool::GetShiftLyricsOnInsert()` | namespace function | `unknown_return_t` **slot** | none | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fb248` | `ftool::lyric_tool::AdjustLyricAssignments(bool)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fbf44` | `ftool::lyric_tool::GetNextSyllable(FinUString&, TEXTSTYLE, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fc08c` | `ftool::lyric_tool::ShiftLyricAssignments(short, short, short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fc1f4` | `ftool::lyric_tool::AdjustForSyllables(FinUString const&, FinUString const&, FinUString const&, short, short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fc370` | `ftool::lyric_tool::FindNextMatchingSyllable(FinUString const&, FinUString const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1009418b4` | `ftool::lyric_tool::LY_KeyDownTask(TM_KEYDOWN_DATA const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [560](../../source-files/560-DocumentOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094193c` | `ftool::lyric_tool::LyClone_KeyDownTask(TM_KEYDOWN_DATA const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [560](../../source-files/560-DocumentOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094198c` | `ftool::lyric_tool::LyOnPage_KeyDownTask(TM_KEYDOWN_DATA const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [560](../../source-files/560-DocumentOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100941b58` | `ftool::lyric_tool::LyAdjust_KeyDownTask(TM_KEYDOWN_DATA const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [560](../../source-files/560-DocumentOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x1009422fc` | `ftool::lyric_tool::LyWordExt_KeyDownTask(TM_KEYDOWN_DATA const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [560](../../source-files/560-DocumentOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x10094283c` | `ftool::lyric_tool::DoWordExtensionDelete(unsigned short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [560](../../source-files/560-DocumentOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100942b44` | `ftool::lyric_tool::EditKeyWordExtension(TM_KEYDOWN_DATA const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [560](../../source-files/560-DocumentOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100942bdc` | `ftool::lyric_tool::UpdateDeletedExtension(bool)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [560](../../source-files/560-DocumentOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100942ce4` | `ftool::lyric_tool::RemoveExtensionDeletedFlag(short, int, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [560](../../source-files/560-DocumentOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100942d80` | `ftool::lyric_tool::LY_KeyUpTask(TM_KEYDOWN_DATA const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [560](../../source-files/560-DocumentOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100942db8` | `ftool::lyric_tool::LyAdjust_KeyUpTask(TM_KEYDOWN_DATA const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [560](../../source-files/560-DocumentOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100942e9c` | `ftool::lyric_tool::DoLyricClearDelete(edraw::HitList_Item const&, bool, ftool::lyric_tool::LyricMode&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [560](../../source-files/560-DocumentOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:560` |
| `0x100942f48` | `ftool::lyric_tool::DoLyricNudge(TM_ITEM_NUDGE_DATA const&, ftool::lyric_tool::LyricMode&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [560](../../source-files/560-DocumentOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:560` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x1028713bc` | `ftool::lyric_tool::lyricModeButtonIDs` | ≤ 12 | `__TEXT,__const` |
| `0x1028713c8` | `ftool::lyric_tool::lyricModeMenuIDs` | ≤ 26 | `__TEXT,__const` |
| `0x102958e18` | `ftool::lyric_tool::LyMode` | ≤ 4 | `__DATA,__data` |
| `0x102958e1c` | `ftool::lyric_tool::AutoUpdateSmartLyricShapes` | ≤ 4 | `__DATA,__data` |
| `0x102959858` | `ftool::lyric_tool::AutoOpenLyricWindow` | ≤ 1 | `__DATA,__data` |
| `0x102959859` | `ftool::lyric_tool::ShiftLyricsOnInsert` | ≤ 7 | `__DATA,__data` |
| `0x1029e987c` | `ftool::lyric_tool::g_saveLyricMode` | ≤ 4 | `__DATA,__bss` |
| `0x1029e9880` | `ftool::lyric_tool::g_bSuspendLyricTool` | ≤ 8 | `__DATA,__bss` |
| `0x102b75330` | `ftool::lyric_tool::WordExtHandlesShown` | ≤ 8 | `__DATA,__bss` |
| `0x102b775a8` | `ftool::lyric_tool::LyricBaseLineWindow` | ≤ 72 | `__DATA,__bss` |
| `0x102b799fc` | `ftool::lyric_tool::CurrShapeNum` | ≤ 2 | `__DATA,__bss` |
| `0x102b799fe` | `ftool::lyric_tool::LyricInst` | ≤ 2 | `__DATA,__bss` |
| `0x102b79a00` | `ftool::lyric_tool::LyricMeas` | ≤ 4 | `__DATA,__bss` |
| `0x102b79a04` | `ftool::lyric_tool::LyEnt` | ≤ 4 | `__DATA,__bss` |
| `0x102b79a08` | `ftool::lyric_tool::DragInProgress` | ≤ 1 | `__DATA,__bss` |
| `0x102b79a09` | `ftool::lyric_tool::bNewSyll` | ≤ 1 | `__DATA,__bss` |
| `0x102b79a0a` | `ftool::lyric_tool::ToolIsHidden` | ≤ 6 | `__DATA,__bss` |
| `0x102b8e3ea` | `ftool::lyric_tool::LyOnPageData` | ≤ 22 | `__DATA,__bss` |
| `0x102b8e400` | `ftool::lyric_tool::LyricEditText` | ≤ 16 | `__DATA,__bss` |
| `0x102b917b0` | `ftool::lyric_tool::ShiftLyricsOnDelete` | ≤ 8 | `__DATA,__bss` |
| `0x102b98a00` | `ftool::lyric_tool::DidNudge` | ≤ 8 | `__DATA,__bss` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/lyric_tool.h`.

<!-- header: ftool/lyric_tool.h -->
```cpp
// Draft header for `ftool::lyric_tool`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace ftool { namespace lyric_tool {
unknown_return_t LY_init(ftool::TOOL_INIT_MODE a1);
unknown_return_t GetLyricAttachmentLine();
unknown_return_t LY_exit(ftool::TOOL_INIT_MODE a1);
unknown_return_t LY_update(short a1, long a2);
unknown_return_t UndoRedoPrepareTask();
unknown_return_t LY_BuildHandles();
unknown_return_t HideWordExtensionHandles();
unknown_return_t ShowWordExtensionHandles();
unknown_return_t SelectAllHandlesOnEntry(int a1);
unknown_return_t AlterLyPosSelect(int a1, int a2, UpdateMusicTracker& a3);
unknown_return_t AlterLyWextSelect(int a1, bool a2, UpdateMusicTracker& a3);
unknown_return_t LY_SelectItemTask(edraw::HitList_Item const* a1, bool& a2, bool& a3, ftool::lyric_tool::LyricMode a4, DeprecatedSelectionHandle* a5);
unknown_return_t DrawSelectedLyrics(UpdateRectList* a1, bool a2);
unknown_return_t LyShiftEvent(short a1, short a2, EHPOINT const& a3, bool a4, short& a5, short& a6);
unknown_return_t SetLyricCursorForBaseline(EHPOINT const& a1);
unknown_return_t UpdateLyricBaselineWnd();
unknown_return_t GetLyricBaselineIndivDisplacement();
unknown_return_t GetLyricBaselinePos();
unknown_return_t DidLyricBaselineContextMenu(TM_MOUSECLICK_DATA const& a1);
unknown_return_t DestroyLyricBaselineWnd();
unknown_return_t RefreshLyricBaselineWnd(bool a1);
unknown_return_t MoveLyricBaseline(int a1, bool a2);
unknown_return_t LY_MouseClickTask(TM_MOUSECLICK_DATA const& a1, short& a2, short& a3);
unknown_return_t LyOnPage_MouseClickTask(TM_MOUSECLICK_DATA const& a1);
unknown_return_t CloneLyrics(FINMUSICPOINT const& a1);
unknown_return_t ProcessClickInLyricBaseline(TM_MOUSECLICK_DATA const& a1);
unknown_return_t LyricDragBegin(TM_ITEM_DRAG_BEGIN_DATA& a1, ftool::lyric_tool::LyricMode& a2);
unknown_return_t LyricDrag(TM_ITEM_DRAG_DATA const& a1);
unknown_return_t LyricDragEnd(TM_ITEM_DRAG_END_DATA& a1, ftool::lyric_tool::LyricMode a2);
unknown_return_t SetupLyricBaseline(int a1);
unknown_return_t GetLyricBaselineMargins();
unknown_return_t LYAdjust_RMouseUpTask(TM_MOUSECLICK_DATA const& a1);
unknown_return_t LyClick_AssignSyll(int a1, bool a2);
unknown_return_t SyncSelectionObjectIDs();
unknown_return_t GetLyricMode();
unknown_return_t SetLyricMode(ftool::lyric_tool::LyricMode a1);
unknown_return_t SetLyricShapeNum(unsigned short a1);
unknown_return_t GetLyricInst();
unknown_return_t GetLyricMeas();
unknown_return_t GetLyricEntry();
unknown_return_t GetLyricDragInProgress();
unknown_return_t GetLyricIsNewSyll();
unknown_return_t GetLyricShapeNum();
unknown_return_t SetLyricInst(short a1);
unknown_return_t SetLyricMeas(short a1);
unknown_return_t SetLyricEntry(int a1);
unknown_return_t SetLyricDragInProgress(bool a1);
unknown_return_t SetLyricIsNewSyll(bool a1);
unknown_return_t SetupLyricEntryInfo(EHPOINT const& a1, bool a2, int a3);
unknown_return_t GetLyricToolIsHidden();
unknown_return_t SetLyricToolIsHidden(bool a1);
unknown_return_t SetLyricAutoUpdateShapes(bool a1);
unknown_return_t GetLyricAutoUpdateShapes();
unknown_return_t GetDefaultLyricFontIndex();
unknown_return_t GetLyricAssignmentTag();
unknown_return_t GetMaxVerses();
unknown_return_t FixLyricCollisions(short a1, short a2, bool a3, bool a4, UpdateMusicTracker* a5);
unknown_return_t HaveAssignedLyrics(short a1);
unknown_return_t GetLyricTextTag();
unknown_return_t SetLyricAssignmentTag(short a1, bool a2);
unknown_return_t SetLyricNumberAndTag(short a1, short a2);
unknown_return_t SetLyricNumber(short a1, bool a2);
unknown_return_t GetLyricNumber();
unknown_return_t SetLyricSyllable(short a1, bool a2);
unknown_return_t LY_ContextMenu(DeprecatedSelectionHandle& a1, EWND a2, EHPOINT const& a3, bool a4);
unknown_return_t LyricSel_CountLyricHandles(bool a1);
unknown_return_t DoAlignJustifySettingsMatch(DeprecatedSelectionHandle const& a1, bool a2, bool a3, LY_JUSTIFY a4, LY_ALIGN a5, bool* a6);
unknown_return_t GetLyricsLinkState();
unknown_return_t DisplayLyricContextMenu(TM_ITEM_CONTEXTMENU_DISPLAY_DATA& a1, ftool::lyric_tool::LyricMode& a2);
unknown_return_t DoLyricContextMenu(TM_ITEM_CONTEXTMENU_COMMAND_DATA const& a1, ftool::lyric_tool::LyricMode& a2);
unknown_return_t ApplyLyricContextMenuCommand(int a1, DeprecatedSelectionHandle const& a2);
unknown_return_t LYAdjust_DoAlignment(DeprecatedSelectionHandle const& a1, LY_ALIGN a2);
unknown_return_t LYAdjust_DoJustification(DeprecatedSelectionHandle const& a1, LY_JUSTIFY a2);
unknown_return_t LinkLyric(int a1);
unknown_return_t DoLyricMenuCommand(TM_MENU_DATA const& a1);
unknown_return_t EnableLyricTextMenuItems(EMENU a1);
unknown_return_t EnableLyricMenuItems(EMENU a1);
unknown_return_t LyricMenuGetState(int a1, MenuState& a2);
unknown_return_t GetLyricOnPageEdit();
unknown_return_t IsEditLyricTextOpen();
unknown_return_t DoEditLyricTextKey(TM_KEYDOWN_DATA const& a1);
unknown_return_t DoEditLyricTextClick(TM_MOUSECLICK_DATA const& a1);
unknown_return_t CouldPasteEditLyricText();
unknown_return_t CouldCopyEditLyricText();
unknown_return_t DoEditLyricTextPaste();
unknown_return_t DoEditLyricTextCut();
unknown_return_t DoEditLyricTextCopy();
unknown_return_t DoEditLyricSelectAll();
unknown_return_t GetEditLyricTextLen();
unknown_return_t GetEditLyricTextSelStart();
unknown_return_t GetEditLyricTextSelEnd();
unknown_return_t GetLyricEditTextBlockSession();
unknown_return_t GetOldOnPageEditLyricData(LYRDATA& a1);
unknown_return_t PrepOnPageSyll(unsigned short* a1, bool& a2, ENIGMAFONT const& a3, bool a4);
unknown_return_t ReplaceOnPageSyll(unsigned short* a1, int a2, int a3, unsigned short* a4, ENIGMAFONT const& a5, int a6, bool a7);
unknown_return_t FindReplaceTextIndices(unsigned short* a1, unsigned short* a2, unsigned short* a3, int& a4, int& a5);
unknown_return_t ReplaceSyllInLyricTextBlock(unsigned short* a1, int a2, unsigned short const* a3, int a4, int a5);
unknown_return_t LyOnPage_SwitchLyricNum(bool a1);
unknown_return_t CloseOnPageEdit(int a1, bool a2, bool a3, bool a4, bool a5);
unknown_return_t OpenOnPageEdit(int a1, bool a2);
unknown_return_t AdvanceOnPageEdit(int a1, short a2, bool a3);
unknown_return_t MoveOnPageEdit(int a1, short a2);
unknown_return_t GetLyricBlock(int& a1, int& a2, int& a3, ENIGMAFONT& a4, int a5, short a6, short a7, short a8);
unknown_return_t FindSyllable(int a1, short a2, short a3, short a4, short a5);
unknown_return_t ScanEntriesForLyric(LYRDATA& a1, int& a2, short a3, short& a4, short a5);
unknown_return_t SetShiftLyricsOnDelete(bool a1);
unknown_return_t GetShiftLyricsOnDelete();
unknown_return_t SetShiftLyricsOnInsert(bool a1);
unknown_return_t GetShiftLyricsOnInsert();
unknown_return_t AdjustLyricAssignments(bool a1);
unknown_return_t GetNextSyllable(FinUString& a1, TEXTSTYLE a2, bool a3);
unknown_return_t ShiftLyricAssignments(short a1, short a2, short a3, bool a4);
unknown_return_t AdjustForSyllables(FinUString const& a1, FinUString const& a2, FinUString const& a3, short a4, short a5, bool a6);
unknown_return_t FindNextMatchingSyllable(FinUString const& a1, FinUString const& a2);
unknown_return_t LY_KeyDownTask(TM_KEYDOWN_DATA const& a1);
unknown_return_t LyClone_KeyDownTask(TM_KEYDOWN_DATA const& a1);
unknown_return_t LyOnPage_KeyDownTask(TM_KEYDOWN_DATA const& a1);
unknown_return_t LyAdjust_KeyDownTask(TM_KEYDOWN_DATA const& a1);
unknown_return_t LyWordExt_KeyDownTask(TM_KEYDOWN_DATA const& a1);
unknown_return_t DoWordExtensionDelete(unsigned short a1);
unknown_return_t EditKeyWordExtension(TM_KEYDOWN_DATA const& a1);
unknown_return_t UpdateDeletedExtension(bool a1);
unknown_return_t RemoveExtensionDeletedFlag(short a1, int a2, short a3);
unknown_return_t LY_KeyUpTask(TM_KEYDOWN_DATA const& a1);
unknown_return_t LyAdjust_KeyUpTask(TM_KEYDOWN_DATA const& a1);
unknown_return_t DoLyricClearDelete(edraw::HitList_Item const& a1, bool a2, ftool::lyric_tool::LyricMode& a3);
unknown_return_t DoLyricNudge(TM_ITEM_NUDGE_DATA const& a1, ftool::lyric_tool::LyricMode& a2);
extern uint8_t lyricModeButtonIDs[12];  // 12 bytes at most, at `0x1028713bc`
extern uint8_t lyricModeMenuIDs[26];  // 26 bytes at most, at `0x1028713c8`
extern int32_t LyMode;  // 4 bytes at most, at `0x102958e18`
extern int32_t AutoUpdateSmartLyricShapes;  // 4 bytes at most, at `0x102958e1c`
extern uint8_t AutoOpenLyricWindow;  // 1 bytes at most, at `0x102959858`
extern uint8_t ShiftLyricsOnInsert[7];  // 7 bytes at most, at `0x102959859`
extern int32_t g_saveLyricMode;  // 4 bytes at most, at `0x1029e987c`
extern int64_t g_bSuspendLyricTool;  // 8 bytes at most, at `0x1029e9880`
extern int64_t WordExtHandlesShown;  // 8 bytes at most, at `0x102b75330`
extern uint8_t LyricBaseLineWindow[72];  // 72 bytes at most, at `0x102b775a8`
extern int16_t CurrShapeNum;  // 2 bytes at most, at `0x102b799fc`
extern int16_t LyricInst;  // 2 bytes at most, at `0x102b799fe`
extern int32_t LyricMeas;  // 4 bytes at most, at `0x102b79a00`
extern int32_t LyEnt;  // 4 bytes at most, at `0x102b79a04`
extern uint8_t DragInProgress;  // 1 bytes at most, at `0x102b79a08`
extern uint8_t bNewSyll;  // 1 bytes at most, at `0x102b79a09`
extern uint8_t ToolIsHidden[6];  // 6 bytes at most, at `0x102b79a0a`
extern uint8_t LyOnPageData[22];  // 22 bytes at most, at `0x102b8e3ea`
extern uint8_t LyricEditText[16];  // 16 bytes at most, at `0x102b8e400`
extern int64_t ShiftLyricsOnDelete;  // 8 bytes at most, at `0x102b917b0`
extern int64_t DidNudge;  // 8 bytes at most, at `0x102b98a00`
}}
```
