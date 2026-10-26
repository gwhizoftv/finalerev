# CHROTS.CPP

[Index](../SOURCE-FILES.md) · range 578 of 635 · previous: [KeyMapMarkup.cpp](577-KeyMapMarkup.cpp.md) · next: [MidiExprsMarkup.cpp](579-MidiExprsMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10099e048` |
| End (exclusive) | `0x1009a414c` |
| Bytes | 24,836 |
| Functions | 114 (114 names) |
| Static initializer | `__GLOBAL__sub_I_CHROTS.CPP` at `0x1009a3ee8`, 612 bytes |
| Types | static initializer 1, destructor 1, method 61, operator 2, namespace function 42, C++ function 2, C function 5 |
| Linkage | hidden 102, file-local 12 |
| Main owners | `ftool::chord_tool` 42, `ftool::chord_tool::ChordTool` 28, `EDLGAPIAccess` 14, `ChordSelection` 12, (unqualified) 8 |
| Cold parts at the end of the code | 12 (464 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10099e048` | 60 | method | hidden | `EDLGAPIAccess::EnableControl(short)` |
| `0x10099e084` | 60 | method | hidden | `EDLGAPIAccess::DisableControl(short)` |
| `0x10099e0c0` | 60 | method | hidden | `EDLGAPIAccess::EnableItem(short, bool)` |
| `0x10099e0fc` | 60 | method | hidden | `EDLGAPIAccess::IsItemEnabled(short)` |
| `0x10099e138` | 60 | method | hidden | `EDLGAPIAccess::GetItemTimeEdu32(short)` |
| `0x10099e174` | 60 | method | hidden | `EDLGAPIAccess::SetItemTimeEdu32(short, int)` |
| `0x10099e1b0` | 68 | method | hidden | `EDLGAPIAccess::IsCheckboxChecked(short)` |
| `0x10099e1f4` | 68 | method | hidden | `EDLGAPIAccess::IsRadioButtonChecked(short)` |
| `0x10099e238` | 60 | method | hidden | `EDLGAPIAccess::CheckButton(short, short)` |
| `0x10099e274` | 60 | method | hidden | `EDLGAPIAccess::GetItemRect(short, EHRECT&)` |
| `0x10099e2b0` | 8 | method | hidden | `EDLGAPIAccess::GetEDLGController()` |
| `0x10099e2b8` | 60 | method | hidden | `EDLGAPIAccess::CocoaGetItem(short)` |
| `0x10099e2f4` | 60 | method | hidden | `EDLGAPIAccess::GetNumItems()` |
| `0x10099e330` | 60 | method | hidden | `EDLGAPIAccess::FindFinDlgStuff()` |
| `0x10099e36c` | 92 | method | hidden | `ChordSelection::DeleteChordAssignRecord()` |
| `0x10099e3c8` | 108 | method | hidden | `ChordSelection::UpdateIncisForDeletion()` |
| `0x10099e434` | 292 | method | hidden | `ChordSelection::DeleteChordFretObjectsFromIMT(short&, short&) const` |
| `0x10099e558` | 460 | method | hidden | `ChordSelection::ChordTool_ShowContextMenu(EWND, EHPOINT const&) const` |
| `0x10099e724` | 484 | method | hidden | `ChordSelection::ChordTool_DoContextMenuCommand(int)` |
| `0x10099e908` | 492 | method | hidden | `ChordSelection::ShowChord(bool)` |
| `0x10099eaf4` | 468 | method | hidden | `ChordSelection::ShowFretboard()` |
| `0x10099ecc8` | 108 | method | hidden | `ChordSelection::EditChord(bool) const` |
| `0x10099ed34` | 744 | method | hidden | `ChordSelection::EditChord(bool, EKeySig const&) const` |
| `0x10099f01c` | 144 | C++ function | hidden | `SetMatchingHandles(bool)` |
| `0x10099f0ac` | 108 | method | hidden | `ChordSelection::GetAssociatedChordHandle() const` |
| `0x10099f118` | 108 | method | hidden | `ChordSelection::GetAssociatedFretboardHandle() const` |
| `0x10099f184` | 120 | method | hidden | `ChordSelection::MoveChordAndFretSelectionIMT(edraw::IMTRACKER const&, short)` |
| `0x10099f1fc` | 140 | C++ function | hidden | `SetMatchingHandles(ChordSelection const&, bool)` |
| `0x10099f288` | 116 | destructor | hidden | `fcdlg::FCFretEditDlg::~FCFretEditDlg()` |
| `0x10099f2fc` | 1,452 | method | hidden | `TENTRY::DrawStem(double, double, double, bool, STEMTYPE) const` |
| `0x10099f8a8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10099f8b8` | 40 | namespace function | hidden | `ftool::chord_tool::GetChordAnalysisMode()` |
| `0x10099f8e0` | 12 | namespace function | hidden | `ftool::chord_tool::SetChordAnalysisMode(ftool::chord_tool::CHORD_ANALYSIS_MODE)` |
| `0x10099f8ec` | 12 | namespace function | hidden | `ftool::chord_tool::GetAllowChordMidiInput()` |
| `0x10099f8f8` | 12 | namespace function | hidden | `ftool::chord_tool::SetAllowChordMidiInput(bool)` |
| `0x10099f904` | 12 | namespace function | hidden | `ftool::chord_tool::GetCurrentChordMeas()` |
| `0x10099f910` | 112 | namespace function | hidden | `ftool::chord_tool::SetCurrentChordMeas(short, bool)` |
| `0x10099f980` | 12 | namespace function | hidden | `ftool::chord_tool::GetCurrentChordInst()` |
| `0x10099f98c` | 12 | namespace function | hidden | `ftool::chord_tool::SetCurrentChordEDU(int)` |
| `0x10099f998` | 12 | namespace function | hidden | `ftool::chord_tool::GetCurrentChordEDU()` |
| `0x10099f9a4` | 16 | namespace function | hidden | `ftool::chord_tool::SetCurrentChordInst(short)` |
| `0x10099f9b4` | 12 | namespace function | hidden | `ftool::chord_tool::IsChordToolHidden()` |
| `0x10099f9c0` | 12 | namespace function | hidden | `ftool::chord_tool::TrackingChordBaseline()` |
| `0x10099f9cc` | 236 | namespace function | hidden | `ftool::chord_tool::GetChordBaselineTag(bool)` |
| `0x10099fab8` | 32 | namespace function | hidden | `ftool::chord_tool::SetChordBaselineTag(short)` |
| `0x10099fad8` | 124 | method | hidden | `ftool::chord_tool::ChordTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` |
| `0x10099fb54` | 1,588 | namespace function | hidden | `ftool::chord_tool::BuildChordHandles(bool, bool)` |
| `0x1009a0188` | 92 | namespace function | hidden | `ftool::chord_tool::GetChordAttachmentLine()` |
| `0x1009a01e4` | 56 | method | hidden | `ftool::chord_tool::ChordTool::DoActivateAppHandler()` |
| `0x1009a021c` | 8 | method | hidden | `ftool::chord_tool::ChordTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` |
| `0x1009a0224` | 8 | method | hidden | `ftool::chord_tool::ChordTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` |
| `0x1009a022c` | 28 | method | hidden | `ftool::chord_tool::ChordTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` |
| `0x1009a0248` | 20 | method | hidden | `ftool::chord_tool::ChordTool::DoBaselineTrackPrepareHandler()` |
| `0x1009a025c` | 16 | method | hidden | `ftool::chord_tool::ChordTool::DoBaselineTrackDoneHandler()` |
| `0x1009a026c` | 8 | method | hidden | `ftool::chord_tool::ChordTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` |
| `0x1009a0274` | 24 | method | hidden | `ftool::chord_tool::ChordTool::DoPostUpdateHandler()` |
| `0x1009a028c` | 8 | method | hidden | `ftool::chord_tool::ChordTool::DoMenuHandler(TM_MENU_DATA const&)` |
| `0x1009a0294` | 52 | method | hidden | `ftool::chord_tool::ChordTool::DoSelectItemHandler(edraw::HitList_Item const&)` |
| `0x1009a02c8` | 108 | method | hidden | `ftool::chord_tool::ChordTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` |
| `0x1009a0334` | 816 | namespace function | file-local | `ftool::chord_tool::ChordTool_SelectItemTask(edraw::HitList_Item const&, ftool::chord_tool::CHORD_ANALYSIS_MODE, ChordSelection*)` |
| `0x1009a0664` | 8 | method | hidden | `ftool::chord_tool::ChordTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` |
| `0x1009a066c` | 44 | method | hidden | `ftool::chord_tool::ChordTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` |
| `0x1009a0698` | 100 | method | hidden | `ftool::chord_tool::ChordTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` |
| `0x1009a06fc` | 152 | method | hidden | `ftool::chord_tool::ChordTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` |
| `0x1009a0794` | 136 | method | hidden | `ftool::chord_tool::ChordTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` |
| `0x1009a081c` | 72 | method | hidden | `ftool::chord_tool::ChordTool::DoDeleteHandler(edraw::HitList_Item const&)` |
| `0x1009a0864` | 740 | namespace function | hidden | `ftool::chord_tool::DoChordDelete()` |
| `0x1009a0b48` | 72 | method | hidden | `ftool::chord_tool::ChordTool::DoClearHandler(edraw::HitList_Item const&)` |
| `0x1009a0b90` | 416 | namespace function | hidden | `ftool::chord_tool::DoClearChordPosition()` |
| `0x1009a0d30` | 88 | method | hidden | `ftool::chord_tool::ChordTool::DoUpdateDoneHandler()` |
| `0x1009a0d88` | 52 | namespace function | hidden | `ftool::chord_tool::GetCurrentChordIMT(edraw::IMTRACKER*)` |
| `0x1009a0dbc` | 60 | method | hidden | `ftool::chord_tool::ChordTool::DoScrollHandler(bool)` |
| `0x1009a0df8` | 28 | method | hidden | `ftool::chord_tool::ChordTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` |
| `0x1009a0e14` | 220 | namespace function | file-local | `ftool::chord_tool::ToolExitAndLayerChangeDoneHandler(FINTOOLMSG)` |
| `0x1009a0ef0` | 28 | method | hidden | `ftool::chord_tool::ChordTool::DoLayerChangeDoneHandler(short)` |
| `0x1009a0f0c` | 24 | method | hidden | `ftool::chord_tool::ChordTool::DoTimerEventHandler(int)` |
| `0x1009a0f24` | 48 | method | hidden | `ftool::chord_tool::ChordTool::DoAdjustMenusHandler(EMENU const&)` |
| `0x1009a0f54` | 12 | method | hidden | `ftool::chord_tool::ChordTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` |
| `0x1009a0f60` | 8 | method | hidden | `ftool::chord_tool::ChordTool::DoSetCursorHandler(EHPOINT const&)` |
| `0x1009a0f68` | 24 | method | hidden | `ftool::chord_tool::ChordTool::DoMouseExitedWindowHandler()` |
| `0x1009a0f80` | 12 | namespace function | hidden | `ftool::chord_tool::GetShowAllChordHandles()` |
| `0x1009a0f8c` | 12 | namespace function | hidden | `ftool::chord_tool::SetShowAllChordHandles(bool)` |
| `0x1009a0f98` | 60 | namespace function | hidden | `ftool::chord_tool::SetupMIDIChordData()` |
| `0x1009a0fd4` | 972 | namespace function | hidden | `ftool::chord_tool::DrawSelectedChords(bool, UpdateRectList*, bool)` |
| `0x1009a13a0` | 2,480 | namespace function | hidden | `ftool::chord_tool::AlterChordSelect(EHPOINT const&, EHPOINT const&, bool, bool)` |
| `0x1009a1d50` | 104 | namespace function | hidden | `ftool::chord_tool::MakeChord(ChordAssign&, int, unsigned short&, int)` |
| `0x1009a1db8` | 1,100 | namespace function | hidden | `ftool::chord_tool::MakeChord(short, short, int, ChordAssign&, int, int, unsigned short&)` |
| `0x1009a2204` | 176 | namespace function | hidden | `ftool::chord_tool::FindChordAtEDU(short, short, int)` |
| `0x1009a22b4` | 376 | namespace function | hidden | `ftool::chord_tool::GetChordPositioning(short, int, short, edraw::IMTRACKER const&, int, int&, int&)` |
| `0x1009a242c` | 84 | namespace function | file-local | `ftool::chord_tool::GetChordEvpuFromEDU(int, edraw::IMTRACKER const&, int)` |
| `0x1009a2480` | 152 | namespace function | file-local | `ftool::chord_tool::GetBaselineEvpus(edraw::IMTRACKER const&, int, short)` |
| `0x1009a2518` | 248 | namespace function | file-local | `ftool::chord_tool::GetLineaddForNewChord(short, short, int, int, bool)` |
| `0x1009a2610` | 44 | namespace function | hidden | `ftool::chord_tool::ClearChordSelection(bool)` |
| `0x1009a263c` | 676 | namespace function | hidden | `ftool::chord_tool::MoveChordAnalysis(bool, short&, int&, short&, bool)` |
| `0x1009a28e0` | 740 | namespace function | hidden | `ftool::chord_tool::ToggleGlobalShowFretboards()` |
| `0x1009a2bc4` | 196 | namespace function | hidden | `ftool::chord_tool::GetKeySigForChord(EKeySig&, short, short, int)` |
| `0x1009a2c88` | 652 | method | hidden | `ChordAssign::DrawChordOrFingerboard(short, EKeySig const&, int, edraw::IMTRACKER const&, EOBJID, bool, bool, UpdateRectList*) const` |
| `0x1009a2f14` | 52 | namespace function | hidden | `ftool::chord_tool::DrawChordAttachmentLines(UpdateRectList*, bool)` |
| `0x1009a2f48` | 20 | namespace function | hidden | `ftool::chord_tool::UpdateChordMeasureView()` |
| `0x1009a2f5c` | 180 | namespace function | hidden | `ftool::chord_tool::GetChordKeySigByIMT(EKeySig&, short, short)` |
| `0x1009a3010` | 100 | namespace function | hidden | `ftool::chord_tool::DrawChordAttachmentLine(short, short, short, UpdateRectList*, bool, bool)` |
| `0x1009a3074` | 364 | method | hidden | `ChordAssign::DrawChordAndFingerboard(short, short, short) const` |
| `0x1009a31e0` | 756 | method | hidden | `ChordAssign::DrawChord(int, short, int, edraw::IMTRACKER const&, EOBJID, EKeySig const&, UpdateRectList*) const` |
| `0x1009a34d4` | 960 | method | hidden | `ChordAssign::DrawFretboard(int, short, int, edraw::IMTRACKER const&, EOBJID, EKeySig const&, egraf::GState const&, UpdateRectList*) const` |
| `0x1009a3894` | 256 | method | hidden | `ChordAssign::DrawChordAndFingerboardForSpacing(short, short, int) const` |
| `0x1009a3994` | 404 | method | hidden | `ChordAssign::DrawFretboardForSpacing(int, EKeySig const&) const` |
| `0x1009a3b28` | 340 | operator | hidden | `FinVector<edraw::Chord_Object>::operator[](int)` |
| `0x1009a3c7c` | 340 | operator | hidden | `FinVector<edraw::Fretboard_Object>::operator[](int)` |
| `0x1009a3dd0` | 232 | namespace function | file-local | `ftool::chord_tool::GetNextAnalysisMeasure(bool, short&)` |
| `0x1009a3eb8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1009a3ec8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1009a3ed8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1009a3ee0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1009a3ee8` | 612 | static initializer | file-local | `__GLOBAL__sub_I_CHROTS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1e008` | 52 | cold clone | file-local | `TENTRY::DrawStem(double, double, double, bool, STEMTYPE) const (.cold.1)`<br>part of `0x10099f2fc` |
| `0x100b1e03c` | 52 | cold clone | file-local | `TENTRY::DrawStem(double, double, double, bool, STEMTYPE) const (.cold.2)`<br>part of `0x10099f2fc` |
| `0x100b1e070` | 36 | cold clone | file-local | `ftool::chord_tool::GetChordBaselineTag(bool) (.cold.1)`<br>part of `0x10099f9cc` |
| `0x100b1e094` | 36 | cold clone | file-local | `ftool::chord_tool::BuildChordHandles(bool, bool) (.cold.1)`<br>part of `0x10099fb54` |
| `0x100b1e0b8` | 36 | cold clone | file-local | `ftool::chord_tool::DoChordDelete() (.cold.1)`<br>part of `0x1009a0864` |
| `0x100b1e0dc` | 36 | cold clone | file-local | `ftool::chord_tool::DrawSelectedChords(bool, UpdateRectList*, bool) (.cold.1)`<br>part of `0x1009a0fd4` |
| `0x100b1e100` | 36 | cold clone | file-local | `ftool::chord_tool::MakeChord(short, short, int, ChordAssign&, int, int, unsigned short&) (.cold.1)`<br>part of `0x1009a1db8` |
| `0x100b1e124` | 36 | cold clone | file-local | `ftool::chord_tool::ToggleGlobalShowFretboards() (.cold.1)`<br>part of `0x1009a28e0` |
| `0x100b1e148` | 36 | cold clone | file-local | `ftool::chord_tool::ToggleGlobalShowFretboards() (.cold.2)`<br>part of `0x1009a28e0` |
| `0x100b1e16c` | 36 | cold clone | file-local | `ChordAssign::DrawFretboard(int, short, int, edraw::IMTRACKER const&, EOBJID, EKeySig const&, egraf::GState const&, UpdateRectList*) const (.cold.1)`<br>part of `0x1009a34d4` |
| `0x100b1e190` | 36 | cold clone | file-local | `ChordAssign::DrawFretboardForSpacing(int, EKeySig const&) const (.cold.1)`<br>part of `0x1009a3994` |
| `0x100b1e1b4` | 36 | cold clone | file-local | `ChordAssign::DrawFretboardForSpacing(int, EKeySig const&) const (.cold.2)`<br>part of `0x1009a3994` |
