# CHROTS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 578 of 635 · previous: [KeyMapMarkup.cpp](577-KeyMapMarkup.cpp.md) · next: [MidiExprsMarkup.cpp](579-MidiExprsMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10099e048` |
| End (exclusive) | `0x1009a414c` |
| Bytes | 24,836 |
| Functions | 114 (114 names) |
| Static initializer | `__GLOBAL__sub_I_CHROTS.CPP` at `0x1009a3ee8`, 612 bytes |
| Types | static initializer 1, destructor 1, method 61, operator 2, namespace function 42, C++ function 2, C function 5 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 126 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 102, file-local 12 |
| Main owners | `ftool::chord_tool` 42, `ftool::chord_tool::ChordTool` 28, `EDLGAPIAccess` 14, `ChordSelection` 12, (unqualified) 8 |
| Cold parts at the end of the code | 12 (464 bytes) |
| Signatures | parameter types for 109, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 44 objects: file-local static 22, function-local static 3, guard variable 3, qualified variable 9, static member 2, typeinfo 2, typeinfo name 2, vtable 1 |
| Data bytes | 687 exact, plus at most 656 more |
| Exception tables | 28 (1,428 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10099e048` | 60 | method | hidden | `EDLGAPIAccess::EnableControl(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e084` | 60 | method | hidden | `EDLGAPIAccess::DisableControl(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e0c0` | 60 | method | hidden | `EDLGAPIAccess::EnableItem(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e0fc` | 60 | method | hidden | `EDLGAPIAccess::IsItemEnabled(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e138` | 60 | method | hidden | `EDLGAPIAccess::GetItemTimeEdu32(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e174` | 60 | method | hidden | `EDLGAPIAccess::SetItemTimeEdu32(short, int)` | — | 1. `short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e1b0` | 68 | method | hidden | `EDLGAPIAccess::IsCheckboxChecked(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e1f4` | 68 | method | hidden | `EDLGAPIAccess::IsRadioButtonChecked(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e238` | 60 | method | hidden | `EDLGAPIAccess::CheckButton(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e274` | 60 | method | hidden | `EDLGAPIAccess::GetItemRect(short, EHRECT&)` | — | 1. `short`<br>2. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e2b0` | 8 | method | hidden | `EDLGAPIAccess::GetEDLGController()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e2b8` | 60 | method | hidden | `EDLGAPIAccess::CocoaGetItem(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e2f4` | 60 | method | hidden | `EDLGAPIAccess::GetNumItems()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e330` | 60 | method | hidden | `EDLGAPIAccess::FindFinDlgStuff()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e36c` | 92 | method | hidden | `ChordSelection::DeleteChordAssignRecord()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e3c8` | 108 | method | hidden | `ChordSelection::UpdateIncisForDeletion()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e434` | 292 | method | hidden | `ChordSelection::DeleteChordFretObjectsFromIMT(short&, short&) const` | — | 1. `short&`<br>2. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e558` | 460 | method | hidden | `ChordSelection::ChordTool_ShowContextMenu(EWND, EHPOINT const&) const` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e724` | 484 | method | hidden | `ChordSelection::ChordTool_DoContextMenuCommand(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099e908` | 492 | method | hidden | `ChordSelection::ShowChord(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099eaf4` | 468 | method | hidden | `ChordSelection::ShowFretboard()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099ecc8` | 108 | method | hidden | `ChordSelection::EditChord(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099ed34` | 744 | method | hidden | `ChordSelection::EditChord(bool, EKeySig const&) const` | — | 1. `bool`<br>2. `EKeySig const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099f01c` | 144 | C++ function | hidden | `SetMatchingHandles(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099f0ac` | 108 | method | hidden | `ChordSelection::GetAssociatedChordHandle() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099f118` | 108 | method | hidden | `ChordSelection::GetAssociatedFretboardHandle() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099f184` | 120 | method | hidden | `ChordSelection::MoveChordAndFretSelectionIMT(edraw::IMTRACKER const&, short)` | — | 1. `edraw::IMTRACKER const&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099f1fc` | 140 | C++ function | hidden | `SetMatchingHandles(ChordSelection const&, bool)` | — | 1. `ChordSelection const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099f288` | 116 | destructor | hidden | `fcdlg::FCFretEditDlg::~FCFretEditDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099f2fc` | 1,452 | method | hidden | `TENTRY::DrawStem(double, double, double, bool, STEMTYPE) const` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `bool`<br>5. `STEMTYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099f8a8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099f8b8` | 40 | namespace function | hidden | `ftool::chord_tool::GetChordAnalysisMode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099f8e0` | 12 | namespace function | hidden | `ftool::chord_tool::SetChordAnalysisMode(ftool::chord_tool::CHORD_ANALYSIS_MODE)` | — | 1. `ftool::chord_tool::CHORD_ANALYSIS_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099f8ec` | 12 | namespace function | hidden | `ftool::chord_tool::GetAllowChordMidiInput()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099f8f8` | 12 | namespace function | hidden | `ftool::chord_tool::SetAllowChordMidiInput(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099f904` | 12 | namespace function | hidden | `ftool::chord_tool::GetCurrentChordMeas()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099f910` | 112 | namespace function | hidden | `ftool::chord_tool::SetCurrentChordMeas(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099f980` | 12 | namespace function | hidden | `ftool::chord_tool::GetCurrentChordInst()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099f98c` | 12 | namespace function | hidden | `ftool::chord_tool::SetCurrentChordEDU(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099f998` | 12 | namespace function | hidden | `ftool::chord_tool::GetCurrentChordEDU()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099f9a4` | 16 | namespace function | hidden | `ftool::chord_tool::SetCurrentChordInst(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099f9b4` | 12 | namespace function | hidden | `ftool::chord_tool::IsChordToolHidden()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099f9c0` | 12 | namespace function | hidden | `ftool::chord_tool::TrackingChordBaseline()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099f9cc` | 236 | namespace function | hidden | `ftool::chord_tool::GetChordBaselineTag(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099fab8` | 32 | namespace function | hidden | `ftool::chord_tool::SetChordBaselineTag(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099fad8` | 124 | method | hidden | `ftool::chord_tool::ChordTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x10099fb54` | 1,588 | namespace function | hidden | `ftool::chord_tool::BuildChordHandles(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0188` | 92 | namespace function | hidden | `ftool::chord_tool::GetChordAttachmentLine()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a01e4` | 56 | method | hidden | `ftool::chord_tool::ChordTool::DoActivateAppHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a021c` | 8 | method | hidden | `ftool::chord_tool::ChordTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0224` | 8 | method | hidden | `ftool::chord_tool::ChordTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a022c` | 28 | method | hidden | `ftool::chord_tool::ChordTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0248` | 20 | method | hidden | `ftool::chord_tool::ChordTool::DoBaselineTrackPrepareHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a025c` | 16 | method | hidden | `ftool::chord_tool::ChordTool::DoBaselineTrackDoneHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a026c` | 8 | method | hidden | `ftool::chord_tool::ChordTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0274` | 24 | method | hidden | `ftool::chord_tool::ChordTool::DoPostUpdateHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a028c` | 8 | method | hidden | `ftool::chord_tool::ChordTool::DoMenuHandler(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0294` | 52 | method | hidden | `ftool::chord_tool::ChordTool::DoSelectItemHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a02c8` | 108 | method | hidden | `ftool::chord_tool::ChordTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | — | 1. `TM_ITEM_DRAG_BEGIN_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0334` | 816 | namespace function | file-local | `ftool::chord_tool::ChordTool_SelectItemTask(edraw::HitList_Item const&, ftool::chord_tool::CHORD_ANALYSIS_MODE, ChordSelection*)` | — | 1. `edraw::HitList_Item const&`<br>2. `ftool::chord_tool::CHORD_ANALYSIS_MODE`<br>3. `ChordSelection*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0664` | 8 | method | hidden | `ftool::chord_tool::ChordTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | — | 1. `TM_ITEM_DRAG_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a066c` | 44 | method | hidden | `ftool::chord_tool::ChordTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | — | 1. `TM_ITEM_DRAG_END_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0698` | 100 | method | hidden | `ftool::chord_tool::ChordTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | — | 1. `TM_ITEM_NUDGE_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a06fc` | 152 | method | hidden | `ftool::chord_tool::ChordTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | — | 1. `TM_ITEM_CONTEXTMENU_DISPLAY_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0794` | 136 | method | hidden | `ftool::chord_tool::ChordTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | — | 1. `TM_ITEM_CONTEXTMENU_COMMAND_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a081c` | 72 | method | hidden | `ftool::chord_tool::ChordTool::DoDeleteHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0864` | 740 | namespace function | hidden | `ftool::chord_tool::DoChordDelete()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0b48` | 72 | method | hidden | `ftool::chord_tool::ChordTool::DoClearHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0b90` | 416 | namespace function | hidden | `ftool::chord_tool::DoClearChordPosition()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0d30` | 88 | method | hidden | `ftool::chord_tool::ChordTool::DoUpdateDoneHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0d88` | 52 | namespace function | hidden | `ftool::chord_tool::GetCurrentChordIMT(edraw::IMTRACKER*)` | — | 1. `edraw::IMTRACKER*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0dbc` | 60 | method | hidden | `ftool::chord_tool::ChordTool::DoScrollHandler(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0df8` | 28 | method | hidden | `ftool::chord_tool::ChordTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0e14` | 220 | namespace function | file-local | `ftool::chord_tool::ToolExitAndLayerChangeDoneHandler(FINTOOLMSG)` | — | 1. `FINTOOLMSG` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0ef0` | 28 | method | hidden | `ftool::chord_tool::ChordTool::DoLayerChangeDoneHandler(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0f0c` | 24 | method | hidden | `ftool::chord_tool::ChordTool::DoTimerEventHandler(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0f24` | 48 | method | hidden | `ftool::chord_tool::ChordTool::DoAdjustMenusHandler(EMENU const&)` | — | 1. `EMENU const&` (layout: [EMENU](record-layouts.md#layout-EMENU)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0f54` | 12 | method | hidden | `ftool::chord_tool::ChordTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | — | 1. `TM_MENU_GET_STATE_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0f60` | 8 | method | hidden | `ftool::chord_tool::ChordTool::DoSetCursorHandler(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0f68` | 24 | method | hidden | `ftool::chord_tool::ChordTool::DoMouseExitedWindowHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0f80` | 12 | namespace function | hidden | `ftool::chord_tool::GetShowAllChordHandles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0f8c` | 12 | namespace function | hidden | `ftool::chord_tool::SetShowAllChordHandles(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0f98` | 60 | namespace function | hidden | `ftool::chord_tool::SetupMIDIChordData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a0fd4` | 972 | namespace function | hidden | `ftool::chord_tool::DrawSelectedChords(bool, UpdateRectList*, bool)` | — | 1. `bool`<br>2. `UpdateRectList*`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a13a0` | 2,480 | namespace function | hidden | `ftool::chord_tool::AlterChordSelect(EHPOINT const&, EHPOINT const&, bool, bool)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a1d50` | 104 | namespace function | hidden | `ftool::chord_tool::MakeChord(ChordAssign&, int, unsigned short&, int)` | — | 1. `ChordAssign&`<br>2. `int`<br>3. `unsigned short&`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a1db8` | 1,100 | namespace function | hidden | `ftool::chord_tool::MakeChord(short, short, int, ChordAssign&, int, int, unsigned short&)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `ChordAssign&`<br>5. `int`<br>6. `int`<br>7. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a2204` | 176 | namespace function | hidden | `ftool::chord_tool::FindChordAtEDU(short, short, int)` | — | 1. `short`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a22b4` | 376 | namespace function | hidden | `ftool::chord_tool::GetChordPositioning(short, int, short, edraw::IMTRACKER const&, int, int&, int&)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `edraw::IMTRACKER const&`<br>5. `int`<br>6. `int&`<br>7. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a242c` | 84 | namespace function | file-local | `ftool::chord_tool::GetChordEvpuFromEDU(int, edraw::IMTRACKER const&, int)` | — | 1. `int`<br>2. `edraw::IMTRACKER const&`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a2480` | 152 | namespace function | file-local | `ftool::chord_tool::GetBaselineEvpus(edraw::IMTRACKER const&, int, short)` | — | 1. `edraw::IMTRACKER const&`<br>2. `int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a2518` | 248 | namespace function | file-local | `ftool::chord_tool::GetLineaddForNewChord(short, short, int, int, bool)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a2610` | 44 | namespace function | hidden | `ftool::chord_tool::ClearChordSelection(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a263c` | 676 | namespace function | hidden | `ftool::chord_tool::MoveChordAnalysis(bool, short&, int&, short&, bool)` | — | 1. `bool`<br>2. `short&`<br>3. `int&`<br>4. `short&`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a28e0` | 740 | namespace function | hidden | `ftool::chord_tool::ToggleGlobalShowFretboards()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a2bc4` | 196 | namespace function | hidden | `ftool::chord_tool::GetKeySigForChord(EKeySig&, short, short, int)` | — | 1. `EKeySig&`<br>2. `short`<br>3. `short`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a2c88` | 652 | method | hidden | `ChordAssign::DrawChordOrFingerboard(short, EKeySig const&, int, edraw::IMTRACKER const&, EOBJID, bool, bool, UpdateRectList*) const` | — | 1. `short`<br>2. `EKeySig const&`<br>3. `int`<br>4. `edraw::IMTRACKER const&`<br>5. `EOBJID`<br>6. `bool`<br>7. `bool`<br>8. `UpdateRectList*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a2f14` | 52 | namespace function | hidden | `ftool::chord_tool::DrawChordAttachmentLines(UpdateRectList*, bool)` | — | 1. `UpdateRectList*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a2f48` | 20 | namespace function | hidden | `ftool::chord_tool::UpdateChordMeasureView()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a2f5c` | 180 | namespace function | hidden | `ftool::chord_tool::GetChordKeySigByIMT(EKeySig&, short, short)` | — | 1. `EKeySig&`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a3010` | 100 | namespace function | hidden | `ftool::chord_tool::DrawChordAttachmentLine(short, short, short, UpdateRectList*, bool, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `UpdateRectList*`<br>5. `bool`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a3074` | 364 | method | hidden | `ChordAssign::DrawChordAndFingerboard(short, short, short) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a31e0` | 756 | method | hidden | `ChordAssign::DrawChord(int, short, int, edraw::IMTRACKER const&, EOBJID, EKeySig const&, UpdateRectList*) const` | — | 1. `int`<br>2. `short`<br>3. `int`<br>4. `edraw::IMTRACKER const&`<br>5. `EOBJID`<br>6. `EKeySig const&`<br>7. `UpdateRectList*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a34d4` | 960 | method | hidden | `ChordAssign::DrawFretboard(int, short, int, edraw::IMTRACKER const&, EOBJID, EKeySig const&, egraf::GState const&, UpdateRectList*) const` | — | 1. `int`<br>2. `short`<br>3. `int`<br>4. `edraw::IMTRACKER const&`<br>5. `EOBJID`<br>6. `EKeySig const&`<br>7. `egraf::GState const&`<br>8. `UpdateRectList*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a3894` | 256 | method | hidden | `ChordAssign::DrawChordAndFingerboardForSpacing(short, short, int) const` | — | 1. `short`<br>2. `short`<br>3. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a3994` | 404 | method | hidden | `ChordAssign::DrawFretboardForSpacing(int, EKeySig const&) const` | — | 1. `int`<br>2. `EKeySig const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a3b28` | 340 | operator | hidden | `FinVector<edraw::Chord_Object>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a3c7c` | 340 | operator | hidden | `FinVector<edraw::Fretboard_Object>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a3dd0` | 232 | namespace function | file-local | `ftool::chord_tool::GetNextAnalysisMeasure(bool, short&)` | — | 1. `bool`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a3eb8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a3ec8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a3ed8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a3ee0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |
| `0x1009a3ee8` | 612 | static initializer | file-local | `__GLOBAL__sub_I_CHROTS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:578` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1e008` | 52 | cold clone | file-local | `TENTRY::DrawStem(double, double, double, bool, STEMTYPE) const (.cold.1)`<br>part of `0x10099f2fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10099f2fc; range-inference:578` |
| `0x100b1e03c` | 52 | cold clone | file-local | `TENTRY::DrawStem(double, double, double, bool, STEMTYPE) const (.cold.2)`<br>part of `0x10099f2fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10099f2fc; range-inference:578` |
| `0x100b1e070` | 36 | cold clone | file-local | `ftool::chord_tool::GetChordBaselineTag(bool) (.cold.1)`<br>part of `0x10099f9cc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10099f9cc; range-inference:578` |
| `0x100b1e094` | 36 | cold clone | file-local | `ftool::chord_tool::BuildChordHandles(bool, bool) (.cold.1)`<br>part of `0x10099fb54` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10099fb54; range-inference:578` |
| `0x100b1e0b8` | 36 | cold clone | file-local | `ftool::chord_tool::DoChordDelete() (.cold.1)`<br>part of `0x1009a0864` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009a0864; range-inference:578` |
| `0x100b1e0dc` | 36 | cold clone | file-local | `ftool::chord_tool::DrawSelectedChords(bool, UpdateRectList*, bool) (.cold.1)`<br>part of `0x1009a0fd4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009a0fd4; range-inference:578` |
| `0x100b1e100` | 36 | cold clone | file-local | `ftool::chord_tool::MakeChord(short, short, int, ChordAssign&, int, int, unsigned short&) (.cold.1)`<br>part of `0x1009a1db8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009a1db8; range-inference:578` |
| `0x100b1e124` | 36 | cold clone | file-local | `ftool::chord_tool::ToggleGlobalShowFretboards() (.cold.1)`<br>part of `0x1009a28e0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009a28e0; range-inference:578` |
| `0x100b1e148` | 36 | cold clone | file-local | `ftool::chord_tool::ToggleGlobalShowFretboards() (.cold.2)`<br>part of `0x1009a28e0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009a28e0; range-inference:578` |
| `0x100b1e16c` | 36 | cold clone | file-local | `ChordAssign::DrawFretboard(int, short, int, edraw::IMTRACKER const&, EOBJID, EKeySig const&, egraf::GState const&, UpdateRectList*) const (.cold.1)`<br>part of `0x1009a34d4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009a34d4; range-inference:578` |
| `0x100b1e190` | 36 | cold clone | file-local | `ChordAssign::DrawFretboardForSpacing(int, EKeySig const&) const (.cold.1)`<br>part of `0x1009a3994` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009a3994; range-inference:578` |
| `0x100b1e1b4` | 36 | cold clone | file-local | `ChordAssign::DrawFretboardForSpacing(int, EKeySig const&) const (.cold.2)`<br>part of `0x1009a3994` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009a3994; range-inference:578` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028783ca` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for EDLGAPIAccess` | most functions of `EDLGAPIAccess` are here |  | `13EDLGAPIAccess` |
| `0x1028783da` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::chord_tool::ChordTool` | most functions of `ftool::chord_tool::ChordTool` are here |  | `N5ftool10chord_tool9ChordToolE` |
| `0x10290c6e8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for EDLGAPIAccess` | most functions of `EDLGAPIAccess` are here |  | no base |
| `0x10290c6f8` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::chord_tool::ChordTool` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 2) | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x10290c950` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::chord_tool::ChordTool` | most functions of `ftool::chord_tool::ChordTool` are here |  | single base: `ftool::FinaleTool` (public) |
| `0x10295a930` | ≤ 2 | `__DATA,__data` | qualified variable | file-local | `ftool::chord_tool::ChordBaselinePositioningTag` | used only by code in this file | 3 functions (`ftool::chord_tool::GetChordBaselineTag`, `ftool::chord_tool::SetChordBaselineTag`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x10295a932` | ≤ 6 | `__DATA,__data` | qualified variable | file-local | `ftool::chord_tool::gShowAllChrdHandles` | used only by code in this file | 2 functions (`ftool::chord_tool::GetShowAllChordHandles`, `ftool::chord_tool::SetShowAllChordHandles`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x10295a938` | ≤ 112 | `__DATA,__data` | function-local static | hidden | `FinVector<edraw::Chord_Object>::operator[](int)::dummy` | static in `FinVector<edraw::Chord_Object>::operator[](int)` | 1 function (`FinVector<edraw::Chord_Object>::operator[]`): write 32 at +0x40; write 16 at +0x60 |  |
| `0x10295a9a8` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<edraw::Chord_Object>::operator[](int)::dummy` | static in `FinVector<edraw::Chord_Object>::operator[](int)` | 1 function (`FinVector<edraw::Chord_Object>::operator[]`) |  |
| `0x10295a9b0` | ≤ 112 | `__DATA,__data` | function-local static | hidden | `FinVector<edraw::Fretboard_Object>::operator[](int)::dummy` | static in `FinVector<edraw::Fretboard_Object>::operator[](int)` | 1 function (`FinVector<edraw::Fretboard_Object>::operator[]`): write 32 at +0x40; write 16 at +0x60 |  |
| `0x10295aa20` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<edraw::Fretboard_Object>::operator[](int)::dummy` | static in `FinVector<edraw::Fretboard_Object>::operator[](int)` | 1 function (`FinVector<edraw::Fretboard_Object>::operator[]`) |  |
| `0x102b9a028` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHROTS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b9a038` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a048` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a058` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a068` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a078` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a088` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a098` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a0a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a0b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a0c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a0d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a0e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a0f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a108` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a118` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a128` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a138` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a148` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a158` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a168` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a178` | ≤ 28 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CHROTS.CPP`) | zero-filled |
| `0x102b9a194` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `ftool::chord_tool::ChordAnalysisMode` | used only by code in this file | 12 functions (`ftool::chord_tool::GetChordAnalysisMode`, `ftool::chord_tool::SetChordAnalysisMode`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b9a198` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `ftool::chord_tool::AllowMidiInput` | used only by code in this file | 3 functions (`ftool::chord_tool::GetChordAnalysisMode`, `ftool::chord_tool::GetAllowChordMidiInput`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b9a19a` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `ftool::chord_tool::CurrentChordMeas` | used only by code in this file | 9 functions (`ftool::chord_tool::GetCurrentChordMeas`, `ftool::chord_tool::SetCurrentChordMeas`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b9a19c` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `ftool::chord_tool::CurrentChordEDU` | used only by code in this file | 3 functions (`ftool::chord_tool::SetCurrentChordEDU`, `ftool::chord_tool::GetCurrentChordEDU`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b9a1a0` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `ftool::chord_tool::CurrentChordInst` | used only by code in this file | 10 functions (`ftool::chord_tool::SetCurrentChordMeas`, `ftool::chord_tool::GetCurrentChordInst`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b9a1a2` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `ftool::chord_tool::ToolIsHidden` | used only by code in this file | 4 functions (`ftool::chord_tool::IsChordToolHidden`, `ftool::chord_tool::ChordTool::DoToolInitHandler`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b9a1a3` | ≤ 5 | `__DATA,__bss` | qualified variable | file-local | `ftool::chord_tool::gChordBaselineTrack` | used only by code in this file | 3 functions (`ftool::chord_tool::TrackingChordBaseline`, `ftool::chord_tool::ChordTool::DoBaselineTrackPrepareHandler`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b9a1a8` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `ftool::chord_tool::GetChordAttachmentLine()::al` | static in `ftool::chord_tool::GetChordAttachmentLine()` | 12 functions (`ftool::chord_tool::ChordTool::DoToolInitHandler`, `ftool::chord_tool::BuildChordHandles`, …): write 8 at +0x0 | zero-filled |
| `0x102b9a1b0` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for ftool::chord_tool::GetChordAttachmentLine()::al` | static in `ftool::chord_tool::GetChordAttachmentLine()` | 1 function (`ftool::chord_tool::GetChordAttachmentLine`) | zero-filled |
| `0x102bc7300` | ≤ 4 | `__DATA,__common` | static member | hidden | `ftool::chord_tool::ChordTool::s_needBaselineRefresh` | used by code in this file only | 3 functions (`ftool::chord_tool::ChordTool::DoToolInitHandler`, `ftool::chord_tool::ChordTool::DoUpdateDoneHandler`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc7304` | ≤ 4 | `__DATA,__common` | static member | hidden | `ftool::chord_tool::ChordTool::s_saveChordAnalysisMode` | used by code in this file only | 8 functions (`ftool::chord_tool::ChordTool::DoDragItemPrepareHandler`, `ftool::chord_tool::ChordTool::DoDragItemDoneHandler`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ftool::chord_tool::ChordTool`

Vtable `0x10290c6f8`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::FinaleTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::chord_tool::ChordTool::DoActivateAppHandler()` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::chord_tool::ChordTool::DoAdjustMenusHandler(EMENU const&)` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::chord_tool::ChordTool::DoBaselineTrackPrepareHandler()` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 7 | function `ftool::chord_tool::ChordTool::DoBaselineTrackDoneHandler()` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::chord_tool::ChordTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::chord_tool::ChordTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::chord_tool::ChordTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::chord_tool::ChordTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::chord_tool::ChordTool::DoLayerChangeDoneHandler(short)` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::chord_tool::ChordTool::DoMenuHandler(TM_MENU_DATA const&)` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::chord_tool::ChordTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::chord_tool::ChordTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::chord_tool::ChordTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::chord_tool::ChordTool::DoMouseExitedWindowHandler()` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::FinaleTool::DoPaletteClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::chord_tool::ChordTool::DoScrollHandler(bool)` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::FinaleTool::DoSelectAllHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `ftool::chord_tool::ChordTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::chord_tool::ChordTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 44 | function `ftool::chord_tool::ChordTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 45 | function `ftool::chord_tool::ChordTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 46 | function `ftool::chord_tool::ChordTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 47 | function `ftool::chord_tool::ChordTool::DoDeleteHandler(edraw::HitList_Item const&)` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 48 | function `ftool::chord_tool::ChordTool::DoClearHandler(edraw::HitList_Item const&)` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 49 | function `ftool::chord_tool::ChordTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 50 | function `ftool::chord_tool::ChordTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::FinaleTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `ftool::chord_tool::ChordTool::DoPostUpdateHandler()` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::chord_tool::ChordTool::DoSetCursorHandler(EHPOINT const&)` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::chord_tool::ChordTool::DoTimerEventHandler(int)` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::FinaleTool::DoUpdateBeginHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `ftool::chord_tool::ChordTool::DoUpdateDoneHandler()` | [578](578-CHROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::FinaleTool::DoViewPercChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 69 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 70 | function `ftool::chord_tool::ChordTool::HasOpenEditText() const` | [558](558-ChordKeydown.cpp.md) |
| 0 (0) | 71 | function `ftool::chord_tool::ChordTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [558](558-ChordKeydown.cpp.md) |
| 0 (0) | 72 | function `ftool::chord_tool::ChordTool::InsertText(__CFString const*, CFRange&, bool) const` | [558](558-ChordKeydown.cpp.md) |

</details>
