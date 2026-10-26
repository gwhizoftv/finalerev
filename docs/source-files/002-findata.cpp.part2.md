# findata.cpp, part 2 of 3

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · continues [findata.cpp](002-findata.cpp.md)

## Classes, continued

### `ftool::SimpleEraserTool`

Vtable `0x1028c3460`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SimpleEraserTool::~SimpleEraserTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SimpleEraserTool::~SimpleEraserTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SimpleRepitchTool`

Vtable `0x1028c36d0`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SimpleRepitchTool::~SimpleRepitchTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SimpleRepitchTool::~SimpleRepitchTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SimpleGraceNoteTool`

Vtable `0x1028c3940`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SimpleGraceNoteTool::~SimpleGraceNoteTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SimpleGraceNoteTool::~SimpleGraceNoteTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SimpleHalfNoteTool`

Vtable `0x1028c3bb0`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SimpleHalfNoteTool::~SimpleHalfNoteTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SimpleHalfNoteTool::~SimpleHalfNoteTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SimpleFlatTool`

Vtable `0x1028c3e20`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SimpleFlatTool::~SimpleFlatTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SimpleFlatTool::~SimpleFlatTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SimpleSharpTool`

Vtable `0x1028c4090`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SimpleSharpTool::~SimpleSharpTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SimpleSharpTool::~SimpleSharpTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::Simple128thNoteTool`

Vtable `0x1028c4300`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::Simple128thNoteTool::~Simple128thNoteTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::Simple128thNoteTool::~Simple128thNoteTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SimpleQuarterNoteTool`

Vtable `0x1028c4570`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SimpleQuarterNoteTool::~SimpleQuarterNoteTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SimpleQuarterNoteTool::~SimpleQuarterNoteTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SimpleNaturalTool`

Vtable `0x1028c47e0`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SimpleNaturalTool::~SimpleNaturalTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SimpleNaturalTool::~SimpleNaturalTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SimpleSixteenthNoteTool`

Vtable `0x1028c4a50`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SimpleSixteenthNoteTool::~SimpleSixteenthNoteTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SimpleSixteenthNoteTool::~SimpleSixteenthNoteTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::Simple64thNoteTool`

Vtable `0x1028c4cc0`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::Simple64thNoteTool::~Simple64thNoteTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::Simple64thNoteTool::~Simple64thNoteTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::Simple32ndNoteTool`

Vtable `0x1028c4f30`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::Simple32ndNoteTool::~Simple32ndNoteTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::Simple32ndNoteTool::~Simple32ndNoteTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SimpleTieTool`

Vtable `0x1028c51a0`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SimpleTieTool::~SimpleTieTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SimpleTieTool::~SimpleTieTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SimpleTupletTool`

Vtable `0x1028c5410`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SimpleTupletTool::~SimpleTupletTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SimpleTupletTool::~SimpleTupletTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SimpleWholeNoteTool`

Vtable `0x1028c5680`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SimpleWholeNoteTool::~SimpleWholeNoteTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SimpleWholeNoteTool::~SimpleWholeNoteTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SimpleHalfStepDownTool`

Vtable `0x1028c58f0`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SimpleHalfStepDownTool::~SimpleHalfStepDownTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SimpleHalfStepDownTool::~SimpleHalfStepDownTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SimpleHalfStepUpTool`

Vtable `0x1028c5b60`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SimpleHalfStepUpTool::~SimpleHalfStepUpTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SimpleHalfStepUpTool::~SimpleHalfStepUpTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SimpleDoubleWholeRestTool`

Vtable `0x1028c5dd0`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SimpleDoubleWholeRestTool::~SimpleDoubleWholeRestTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SimpleDoubleWholeRestTool::~SimpleDoubleWholeRestTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SimpleWholeRestTool`

Vtable `0x1028c6040`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SimpleWholeRestTool::~SimpleWholeRestTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SimpleWholeRestTool::~SimpleWholeRestTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SimpleHalfRestTool`

Vtable `0x1028c62b0`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SimpleHalfRestTool::~SimpleHalfRestTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SimpleHalfRestTool::~SimpleHalfRestTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SimpleQuarterRestTool`

Vtable `0x1028c6520`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SimpleQuarterRestTool::~SimpleQuarterRestTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SimpleQuarterRestTool::~SimpleQuarterRestTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SimpleEighthRestTool`

Vtable `0x1028c6790`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SimpleEighthRestTool::~SimpleEighthRestTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SimpleEighthRestTool::~SimpleEighthRestTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SimpleSixteenthRestTool`

Vtable `0x1028c6a00`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SimpleSixteenthRestTool::~SimpleSixteenthRestTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SimpleSixteenthRestTool::~SimpleSixteenthRestTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::Simple32ndRestTool`

Vtable `0x1028c6c70`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::Simple32ndRestTool::~Simple32ndRestTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::Simple32ndRestTool::~Simple32ndRestTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::Simple64thRestTool`

Vtable `0x1028c6ee0`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::Simple64thRestTool::~Simple64thRestTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::Simple64thRestTool::~Simple64thRestTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::Simple128thRestTool`

Vtable `0x1028c7150`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SimpleEntryTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::SimpleEntryTool::DoActivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::SimpleEntryTool::DoDeactivateAppHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::SimpleEntryTool::DoAdjustMenusHandler(EMENU const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::SimpleEntryTool::DoAltToolInitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 5 | function `ftool::SimpleEntryTool::DoAltToolExitHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::SimpleEntryTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::SimpleEntryTool::DoClickPlayPrepareHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::SimpleEntryTool::DoClickPlayDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 13 | function `ftool::SimpleEntryTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SimpleEntryTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SimpleEntryTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::SimpleEntryTool::DoKeyDownCommandHandler(unsigned int const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::SimpleEntryTool::DoLayerChangePrepareHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 20 | function `ftool::SimpleEntryTool::DoLayerChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::SimpleEntryTool::DoMenuHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::SimpleEntryTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::SimpleEntryTool::DoInitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 25 | function `ftool::SimpleEntryTool::DoExitMidiHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 26 | function `ftool::SimpleEntryTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SimpleEntryTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::SimpleEntryTool::DoMouseEnteredWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 30 | function `ftool::SimpleEntryTool::DoMouseExitedWindowHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 31 | function `ftool::SimpleEntryTool::DoPaletteClickHandler(unsigned int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::SimpleEntryTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::SimpleEntryTool::DoScrollHandler(bool)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::SimpleEntryTool::DoSelectAllHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SimpleEntryTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::SimpleEntryTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::SimpleEntryTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SimpleEntryTool::DoPostUpdateHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SimpleEntryTool::DoSetCursorHandler(EHPOINT const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::SimpleEntryTool::DoTimerEventHandler(int)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 58 | function `ftool::SimpleEntryTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SimpleEntryTool::DoUpdateBeginHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SimpleEntryTool::DoUpdateDoneHandler()` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SimpleEntryTool::DoViewPercChangeDoneHandler(short)` | [561](561-SEROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::Simple128thRestTool::~Simple128thRestTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::Simple128thRestTool::~Simple128thRestTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::Smart15maBracketTool`

Vtable `0x1028c73c0`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SmartShapesTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::SmartShapesTool::DoAdjustMenusHandler(EMENU const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::SmartShapesTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SmartShapesTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SmartShapesTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::SmartShapesTool::DoMenuHandler(TM_MENU_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::SmartShapesTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::SmartShapesTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SmartShapesTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::SmartShapesTool::DoPaletteClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::SmartShapesTool::DoPaletteDoubleClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 40 | function `ftool::SmartShapesTool::DoSelectAllHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SmartShapesTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::SmartShapesTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 44 | function `ftool::SmartShapesTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 45 | function `ftool::SmartShapesTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 46 | function `ftool::SmartShapesTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 47 | function `ftool::SmartShapesTool::DoDeleteHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 48 | function `ftool::SmartShapesTool::DoClearHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 49 | function `ftool::SmartShapesTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 50 | function `ftool::SmartShapesTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 51 | function `ftool::SmartShapesTool::DoWordExtDisplayInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 52 | function `ftool::SmartShapesTool::DoWordExtEditInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 53 | function `ftool::SmartShapesTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SmartShapesTool::DoPostUpdateHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SmartShapesTool::DoSetCursorHandler(EHPOINT const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SmartShapesTool::DoUpdateBeginHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SmartShapesTool::DoUpdateDoneHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SmartShapesTool::DoViewPercChangeDoneHandler(short)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::Smart15maBracketTool::~Smart15maBracketTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::Smart15maBracketTool::~Smart15maBracketTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::Smart8vaBracketTool`

Vtable `0x1028c7630`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SmartShapesTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::SmartShapesTool::DoAdjustMenusHandler(EMENU const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::SmartShapesTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SmartShapesTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SmartShapesTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::SmartShapesTool::DoMenuHandler(TM_MENU_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::SmartShapesTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::SmartShapesTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SmartShapesTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::SmartShapesTool::DoPaletteClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::SmartShapesTool::DoPaletteDoubleClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 40 | function `ftool::SmartShapesTool::DoSelectAllHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SmartShapesTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::SmartShapesTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 44 | function `ftool::SmartShapesTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 45 | function `ftool::SmartShapesTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 46 | function `ftool::SmartShapesTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 47 | function `ftool::SmartShapesTool::DoDeleteHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 48 | function `ftool::SmartShapesTool::DoClearHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 49 | function `ftool::SmartShapesTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 50 | function `ftool::SmartShapesTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 51 | function `ftool::SmartShapesTool::DoWordExtDisplayInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 52 | function `ftool::SmartShapesTool::DoWordExtEditInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 53 | function `ftool::SmartShapesTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SmartShapesTool::DoPostUpdateHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SmartShapesTool::DoSetCursorHandler(EHPOINT const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SmartShapesTool::DoUpdateBeginHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SmartShapesTool::DoUpdateDoneHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SmartShapesTool::DoViewPercChangeDoneHandler(short)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::Smart8vaBracketTool::~Smart8vaBracketTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::Smart8vaBracketTool::~Smart8vaBracketTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SmartCrescendoTool`

Vtable `0x1028c78a0`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SmartShapesTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::SmartShapesTool::DoAdjustMenusHandler(EMENU const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::SmartShapesTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SmartShapesTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SmartShapesTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::SmartShapesTool::DoMenuHandler(TM_MENU_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::SmartShapesTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::SmartShapesTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SmartShapesTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::SmartShapesTool::DoPaletteClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::SmartShapesTool::DoPaletteDoubleClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 40 | function `ftool::SmartShapesTool::DoSelectAllHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SmartShapesTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::SmartShapesTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 44 | function `ftool::SmartShapesTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 45 | function `ftool::SmartShapesTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 46 | function `ftool::SmartShapesTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 47 | function `ftool::SmartShapesTool::DoDeleteHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 48 | function `ftool::SmartShapesTool::DoClearHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 49 | function `ftool::SmartShapesTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 50 | function `ftool::SmartShapesTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 51 | function `ftool::SmartShapesTool::DoWordExtDisplayInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 52 | function `ftool::SmartShapesTool::DoWordExtEditInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 53 | function `ftool::SmartShapesTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SmartShapesTool::DoPostUpdateHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SmartShapesTool::DoSetCursorHandler(EHPOINT const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SmartShapesTool::DoUpdateBeginHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SmartShapesTool::DoUpdateDoneHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SmartShapesTool::DoViewPercChangeDoneHandler(short)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SmartCrescendoTool::~SmartCrescendoTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SmartCrescendoTool::~SmartCrescendoTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SmartDashedBracketTool`

Vtable `0x1028c7b10`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SmartShapesTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::SmartShapesTool::DoAdjustMenusHandler(EMENU const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::SmartShapesTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SmartShapesTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SmartShapesTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::SmartShapesTool::DoMenuHandler(TM_MENU_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::SmartShapesTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::SmartShapesTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SmartShapesTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::SmartShapesTool::DoPaletteClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::SmartShapesTool::DoPaletteDoubleClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 40 | function `ftool::SmartShapesTool::DoSelectAllHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SmartShapesTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::SmartShapesTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 44 | function `ftool::SmartShapesTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 45 | function `ftool::SmartShapesTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 46 | function `ftool::SmartShapesTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 47 | function `ftool::SmartShapesTool::DoDeleteHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 48 | function `ftool::SmartShapesTool::DoClearHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 49 | function `ftool::SmartShapesTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 50 | function `ftool::SmartShapesTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 51 | function `ftool::SmartShapesTool::DoWordExtDisplayInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 52 | function `ftool::SmartShapesTool::DoWordExtEditInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 53 | function `ftool::SmartShapesTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SmartShapesTool::DoPostUpdateHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SmartShapesTool::DoSetCursorHandler(EHPOINT const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SmartShapesTool::DoUpdateBeginHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SmartShapesTool::DoUpdateDoneHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SmartShapesTool::DoViewPercChangeDoneHandler(short)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SmartDashedBracketTool::~SmartDashedBracketTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SmartDashedBracketTool::~SmartDashedBracketTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SmartDashedDoubleBracketTool`

Vtable `0x1028c7d80`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SmartShapesTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::SmartShapesTool::DoAdjustMenusHandler(EMENU const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::SmartShapesTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SmartShapesTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SmartShapesTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::SmartShapesTool::DoMenuHandler(TM_MENU_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::SmartShapesTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::SmartShapesTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SmartShapesTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::SmartShapesTool::DoPaletteClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::SmartShapesTool::DoPaletteDoubleClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 40 | function `ftool::SmartShapesTool::DoSelectAllHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SmartShapesTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::SmartShapesTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 44 | function `ftool::SmartShapesTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 45 | function `ftool::SmartShapesTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 46 | function `ftool::SmartShapesTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 47 | function `ftool::SmartShapesTool::DoDeleteHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 48 | function `ftool::SmartShapesTool::DoClearHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 49 | function `ftool::SmartShapesTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 50 | function `ftool::SmartShapesTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 51 | function `ftool::SmartShapesTool::DoWordExtDisplayInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 52 | function `ftool::SmartShapesTool::DoWordExtEditInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 53 | function `ftool::SmartShapesTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SmartShapesTool::DoPostUpdateHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SmartShapesTool::DoSetCursorHandler(EHPOINT const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SmartShapesTool::DoUpdateBeginHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SmartShapesTool::DoUpdateDoneHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SmartShapesTool::DoViewPercChangeDoneHandler(short)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SmartDashedDoubleBracketTool::~SmartDashedDoubleBracketTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SmartDashedDoubleBracketTool::~SmartDashedDoubleBracketTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SmartDashedLineTool`

Vtable `0x1028c7ff0`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SmartShapesTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::SmartShapesTool::DoAdjustMenusHandler(EMENU const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::SmartShapesTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SmartShapesTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SmartShapesTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::SmartShapesTool::DoMenuHandler(TM_MENU_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::SmartShapesTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::SmartShapesTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SmartShapesTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::SmartShapesTool::DoPaletteClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::SmartShapesTool::DoPaletteDoubleClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 40 | function `ftool::SmartShapesTool::DoSelectAllHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SmartShapesTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::SmartShapesTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 44 | function `ftool::SmartShapesTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 45 | function `ftool::SmartShapesTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 46 | function `ftool::SmartShapesTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 47 | function `ftool::SmartShapesTool::DoDeleteHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 48 | function `ftool::SmartShapesTool::DoClearHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 49 | function `ftool::SmartShapesTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 50 | function `ftool::SmartShapesTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 51 | function `ftool::SmartShapesTool::DoWordExtDisplayInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 52 | function `ftool::SmartShapesTool::DoWordExtEditInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 53 | function `ftool::SmartShapesTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SmartShapesTool::DoPostUpdateHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SmartShapesTool::DoSetCursorHandler(EHPOINT const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SmartShapesTool::DoUpdateBeginHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SmartShapesTool::DoUpdateDoneHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SmartShapesTool::DoViewPercChangeDoneHandler(short)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SmartDashedLineTool::~SmartDashedLineTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SmartDashedLineTool::~SmartDashedLineTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SmartDashedCurveTool`

Vtable `0x1028c8260`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SmartShapesTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::SmartShapesTool::DoAdjustMenusHandler(EMENU const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::SmartShapesTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SmartShapesTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SmartShapesTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::SmartShapesTool::DoMenuHandler(TM_MENU_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::SmartShapesTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::SmartShapesTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SmartShapesTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::SmartShapesTool::DoPaletteClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::SmartShapesTool::DoPaletteDoubleClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 40 | function `ftool::SmartShapesTool::DoSelectAllHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SmartShapesTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::SmartShapesTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 44 | function `ftool::SmartShapesTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 45 | function `ftool::SmartShapesTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 46 | function `ftool::SmartShapesTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 47 | function `ftool::SmartShapesTool::DoDeleteHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 48 | function `ftool::SmartShapesTool::DoClearHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 49 | function `ftool::SmartShapesTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 50 | function `ftool::SmartShapesTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 51 | function `ftool::SmartShapesTool::DoWordExtDisplayInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 52 | function `ftool::SmartShapesTool::DoWordExtEditInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 53 | function `ftool::SmartShapesTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SmartShapesTool::DoPostUpdateHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SmartShapesTool::DoSetCursorHandler(EHPOINT const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SmartShapesTool::DoUpdateBeginHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SmartShapesTool::DoUpdateDoneHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SmartShapesTool::DoViewPercChangeDoneHandler(short)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SmartDashedCurveTool::~SmartDashedCurveTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SmartDashedCurveTool::~SmartDashedCurveTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SmartDashedSlurTool`

Vtable `0x1028c84d0`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SmartShapesTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::SmartShapesTool::DoAdjustMenusHandler(EMENU const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::SmartShapesTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SmartShapesTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SmartShapesTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::SmartShapesTool::DoMenuHandler(TM_MENU_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::SmartShapesTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::SmartShapesTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SmartShapesTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::SmartShapesTool::DoPaletteClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::SmartShapesTool::DoPaletteDoubleClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 40 | function `ftool::SmartShapesTool::DoSelectAllHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SmartShapesTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::SmartShapesTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 44 | function `ftool::SmartShapesTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 45 | function `ftool::SmartShapesTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 46 | function `ftool::SmartShapesTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 47 | function `ftool::SmartShapesTool::DoDeleteHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 48 | function `ftool::SmartShapesTool::DoClearHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 49 | function `ftool::SmartShapesTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 50 | function `ftool::SmartShapesTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 51 | function `ftool::SmartShapesTool::DoWordExtDisplayInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 52 | function `ftool::SmartShapesTool::DoWordExtEditInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 53 | function `ftool::SmartShapesTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SmartShapesTool::DoPostUpdateHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SmartShapesTool::DoSetCursorHandler(EHPOINT const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SmartShapesTool::DoUpdateBeginHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SmartShapesTool::DoUpdateDoneHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SmartShapesTool::DoViewPercChangeDoneHandler(short)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SmartDashedSlurTool::~SmartDashedSlurTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SmartDashedSlurTool::~SmartDashedSlurTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SmartDecrescendoTool`

Vtable `0x1028c8740`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SmartShapesTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::SmartShapesTool::DoAdjustMenusHandler(EMENU const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::SmartShapesTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SmartShapesTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SmartShapesTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::SmartShapesTool::DoMenuHandler(TM_MENU_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::SmartShapesTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::SmartShapesTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SmartShapesTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::SmartShapesTool::DoPaletteClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::SmartShapesTool::DoPaletteDoubleClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 40 | function `ftool::SmartShapesTool::DoSelectAllHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SmartShapesTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::SmartShapesTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 44 | function `ftool::SmartShapesTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 45 | function `ftool::SmartShapesTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 46 | function `ftool::SmartShapesTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 47 | function `ftool::SmartShapesTool::DoDeleteHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 48 | function `ftool::SmartShapesTool::DoClearHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 49 | function `ftool::SmartShapesTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 50 | function `ftool::SmartShapesTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 51 | function `ftool::SmartShapesTool::DoWordExtDisplayInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 52 | function `ftool::SmartShapesTool::DoWordExtEditInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 53 | function `ftool::SmartShapesTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SmartShapesTool::DoPostUpdateHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SmartShapesTool::DoSetCursorHandler(EHPOINT const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SmartShapesTool::DoUpdateBeginHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SmartShapesTool::DoUpdateDoneHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SmartShapesTool::DoViewPercChangeDoneHandler(short)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SmartDecrescendoTool::~SmartDecrescendoTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SmartDecrescendoTool::~SmartDecrescendoTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SmartTrillNoTextTool`

Vtable `0x1028c89b0`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SmartShapesTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::SmartShapesTool::DoAdjustMenusHandler(EMENU const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::SmartShapesTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SmartShapesTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SmartShapesTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::SmartShapesTool::DoMenuHandler(TM_MENU_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::SmartShapesTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::SmartShapesTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SmartShapesTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::SmartShapesTool::DoPaletteClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::SmartShapesTool::DoPaletteDoubleClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 40 | function `ftool::SmartShapesTool::DoSelectAllHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SmartShapesTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::SmartShapesTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 44 | function `ftool::SmartShapesTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 45 | function `ftool::SmartShapesTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 46 | function `ftool::SmartShapesTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 47 | function `ftool::SmartShapesTool::DoDeleteHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 48 | function `ftool::SmartShapesTool::DoClearHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 49 | function `ftool::SmartShapesTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 50 | function `ftool::SmartShapesTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 51 | function `ftool::SmartShapesTool::DoWordExtDisplayInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 52 | function `ftool::SmartShapesTool::DoWordExtEditInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 53 | function `ftool::SmartShapesTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SmartShapesTool::DoPostUpdateHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SmartShapesTool::DoSetCursorHandler(EHPOINT const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SmartShapesTool::DoUpdateBeginHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SmartShapesTool::DoUpdateDoneHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SmartShapesTool::DoViewPercChangeDoneHandler(short)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SmartTrillNoTextTool::~SmartTrillNoTextTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SmartTrillNoTextTool::~SmartTrillNoTextTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SmartSolidBracketTool`

Vtable `0x1028c8c20`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SmartShapesTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::SmartShapesTool::DoAdjustMenusHandler(EMENU const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::SmartShapesTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SmartShapesTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SmartShapesTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::SmartShapesTool::DoMenuHandler(TM_MENU_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::SmartShapesTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::SmartShapesTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SmartShapesTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::SmartShapesTool::DoPaletteClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::SmartShapesTool::DoPaletteDoubleClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 40 | function `ftool::SmartShapesTool::DoSelectAllHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SmartShapesTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::SmartShapesTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 44 | function `ftool::SmartShapesTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 45 | function `ftool::SmartShapesTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 46 | function `ftool::SmartShapesTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 47 | function `ftool::SmartShapesTool::DoDeleteHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 48 | function `ftool::SmartShapesTool::DoClearHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 49 | function `ftool::SmartShapesTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 50 | function `ftool::SmartShapesTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 51 | function `ftool::SmartShapesTool::DoWordExtDisplayInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 52 | function `ftool::SmartShapesTool::DoWordExtEditInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 53 | function `ftool::SmartShapesTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SmartShapesTool::DoPostUpdateHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SmartShapesTool::DoSetCursorHandler(EHPOINT const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SmartShapesTool::DoUpdateBeginHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SmartShapesTool::DoUpdateDoneHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SmartShapesTool::DoViewPercChangeDoneHandler(short)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SmartSolidBracketTool::~SmartSolidBracketTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SmartSolidBracketTool::~SmartSolidBracketTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SmartSolidDoubleBracketTool`

Vtable `0x1028c8e90`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SmartShapesTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::SmartShapesTool::DoAdjustMenusHandler(EMENU const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::SmartShapesTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SmartShapesTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SmartShapesTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::SmartShapesTool::DoMenuHandler(TM_MENU_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::SmartShapesTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::SmartShapesTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SmartShapesTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::SmartShapesTool::DoPaletteClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::SmartShapesTool::DoPaletteDoubleClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 40 | function `ftool::SmartShapesTool::DoSelectAllHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SmartShapesTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::SmartShapesTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 44 | function `ftool::SmartShapesTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 45 | function `ftool::SmartShapesTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 46 | function `ftool::SmartShapesTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 47 | function `ftool::SmartShapesTool::DoDeleteHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 48 | function `ftool::SmartShapesTool::DoClearHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 49 | function `ftool::SmartShapesTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 50 | function `ftool::SmartShapesTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 51 | function `ftool::SmartShapesTool::DoWordExtDisplayInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 52 | function `ftool::SmartShapesTool::DoWordExtEditInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 53 | function `ftool::SmartShapesTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SmartShapesTool::DoPostUpdateHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SmartShapesTool::DoSetCursorHandler(EHPOINT const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SmartShapesTool::DoUpdateBeginHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SmartShapesTool::DoUpdateDoneHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SmartShapesTool::DoViewPercChangeDoneHandler(short)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SmartSolidDoubleBracketTool::~SmartSolidDoubleBracketTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SmartSolidDoubleBracketTool::~SmartSolidDoubleBracketTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SmartSolidLineTool`

Vtable `0x1028c9100`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SmartShapesTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::SmartShapesTool::DoAdjustMenusHandler(EMENU const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::SmartShapesTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SmartShapesTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SmartShapesTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::SmartShapesTool::DoMenuHandler(TM_MENU_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::SmartShapesTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::SmartShapesTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SmartShapesTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::SmartShapesTool::DoPaletteClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::SmartShapesTool::DoPaletteDoubleClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 40 | function `ftool::SmartShapesTool::DoSelectAllHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SmartShapesTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::SmartShapesTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 44 | function `ftool::SmartShapesTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 45 | function `ftool::SmartShapesTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 46 | function `ftool::SmartShapesTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 47 | function `ftool::SmartShapesTool::DoDeleteHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 48 | function `ftool::SmartShapesTool::DoClearHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 49 | function `ftool::SmartShapesTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 50 | function `ftool::SmartShapesTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 51 | function `ftool::SmartShapesTool::DoWordExtDisplayInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 52 | function `ftool::SmartShapesTool::DoWordExtEditInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 53 | function `ftool::SmartShapesTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SmartShapesTool::DoPostUpdateHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SmartShapesTool::DoSetCursorHandler(EHPOINT const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SmartShapesTool::DoUpdateBeginHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SmartShapesTool::DoUpdateDoneHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SmartShapesTool::DoViewPercChangeDoneHandler(short)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SmartSolidLineTool::~SmartSolidLineTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SmartSolidLineTool::~SmartSolidLineTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SmartSolidSlurTool`

Vtable `0x1028c9370`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SmartShapesTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::SmartShapesTool::DoAdjustMenusHandler(EMENU const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::SmartShapesTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SmartShapesTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SmartShapesTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::SmartShapesTool::DoMenuHandler(TM_MENU_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::SmartShapesTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::SmartShapesTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SmartShapesTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::SmartShapesTool::DoPaletteClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::SmartShapesTool::DoPaletteDoubleClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 40 | function `ftool::SmartShapesTool::DoSelectAllHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SmartShapesTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::SmartShapesTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 44 | function `ftool::SmartShapesTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 45 | function `ftool::SmartShapesTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 46 | function `ftool::SmartShapesTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 47 | function `ftool::SmartShapesTool::DoDeleteHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 48 | function `ftool::SmartShapesTool::DoClearHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 49 | function `ftool::SmartShapesTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 50 | function `ftool::SmartShapesTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 51 | function `ftool::SmartShapesTool::DoWordExtDisplayInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 52 | function `ftool::SmartShapesTool::DoWordExtEditInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 53 | function `ftool::SmartShapesTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SmartShapesTool::DoPostUpdateHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SmartShapesTool::DoSetCursorHandler(EHPOINT const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SmartShapesTool::DoUpdateBeginHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SmartShapesTool::DoUpdateDoneHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SmartShapesTool::DoViewPercChangeDoneHandler(short)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SmartSolidSlurTool::~SmartSolidSlurTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SmartSolidSlurTool::~SmartSolidSlurTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SmartTrillTextTool`

Vtable `0x1028c95e0`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SmartShapesTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::SmartShapesTool::DoAdjustMenusHandler(EMENU const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::SmartShapesTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SmartShapesTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SmartShapesTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::SmartShapesTool::DoMenuHandler(TM_MENU_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::SmartShapesTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::SmartShapesTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SmartShapesTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::SmartShapesTool::DoPaletteClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::SmartShapesTool::DoPaletteDoubleClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 40 | function `ftool::SmartShapesTool::DoSelectAllHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SmartShapesTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::SmartShapesTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 44 | function `ftool::SmartShapesTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 45 | function `ftool::SmartShapesTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 46 | function `ftool::SmartShapesTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 47 | function `ftool::SmartShapesTool::DoDeleteHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 48 | function `ftool::SmartShapesTool::DoClearHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 49 | function `ftool::SmartShapesTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 50 | function `ftool::SmartShapesTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 51 | function `ftool::SmartShapesTool::DoWordExtDisplayInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 52 | function `ftool::SmartShapesTool::DoWordExtEditInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 53 | function `ftool::SmartShapesTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SmartShapesTool::DoPostUpdateHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SmartShapesTool::DoSetCursorHandler(EHPOINT const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SmartShapesTool::DoUpdateBeginHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SmartShapesTool::DoUpdateDoneHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SmartShapesTool::DoViewPercChangeDoneHandler(short)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SmartTrillTextTool::~SmartTrillTextTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SmartTrillTextTool::~SmartTrillTextTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SmartGlissandoTool`

Vtable `0x1028c9850`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SmartShapesTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::SmartShapesTool::DoAdjustMenusHandler(EMENU const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::SmartShapesTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SmartShapesTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SmartShapesTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::SmartShapesTool::DoMenuHandler(TM_MENU_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::SmartShapesTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::SmartShapesTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SmartShapesTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::SmartShapesTool::DoPaletteClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::SmartShapesTool::DoPaletteDoubleClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 40 | function `ftool::SmartShapesTool::DoSelectAllHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SmartShapesTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::SmartShapesTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 44 | function `ftool::SmartShapesTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 45 | function `ftool::SmartShapesTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 46 | function `ftool::SmartShapesTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 47 | function `ftool::SmartShapesTool::DoDeleteHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 48 | function `ftool::SmartShapesTool::DoClearHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 49 | function `ftool::SmartShapesTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 50 | function `ftool::SmartShapesTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 51 | function `ftool::SmartShapesTool::DoWordExtDisplayInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 52 | function `ftool::SmartShapesTool::DoWordExtEditInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 53 | function `ftool::SmartShapesTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SmartShapesTool::DoPostUpdateHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SmartShapesTool::DoSetCursorHandler(EHPOINT const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SmartShapesTool::DoUpdateBeginHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SmartShapesTool::DoUpdateDoneHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SmartShapesTool::DoViewPercChangeDoneHandler(short)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SmartGlissandoTool::~SmartGlissandoTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SmartGlissandoTool::~SmartGlissandoTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SmartCustomLineTool`

Vtable `0x1028c9ac0`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SmartShapesTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::SmartShapesTool::DoAdjustMenusHandler(EMENU const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::SmartShapesTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SmartShapesTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SmartShapesTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::SmartShapesTool::DoMenuHandler(TM_MENU_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::SmartShapesTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::SmartShapesTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SmartShapesTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::SmartShapesTool::DoPaletteClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::SmartShapesTool::DoPaletteDoubleClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 40 | function `ftool::SmartShapesTool::DoSelectAllHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SmartShapesTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::SmartShapesTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 44 | function `ftool::SmartShapesTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 45 | function `ftool::SmartShapesTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 46 | function `ftool::SmartShapesTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 47 | function `ftool::SmartShapesTool::DoDeleteHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 48 | function `ftool::SmartShapesTool::DoClearHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 49 | function `ftool::SmartShapesTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 50 | function `ftool::SmartShapesTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 51 | function `ftool::SmartShapesTool::DoWordExtDisplayInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 52 | function `ftool::SmartShapesTool::DoWordExtEditInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 53 | function `ftool::SmartShapesTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SmartShapesTool::DoPostUpdateHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SmartShapesTool::DoSetCursorHandler(EHPOINT const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SmartShapesTool::DoUpdateBeginHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SmartShapesTool::DoUpdateDoneHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SmartShapesTool::DoViewPercChangeDoneHandler(short)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SmartCustomLineTool::~SmartCustomLineTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SmartCustomLineTool::~SmartCustomLineTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SmartTabBendAngleTool`

Vtable `0x1028c9d30`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SmartShapesTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::SmartShapesTool::DoAdjustMenusHandler(EMENU const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::SmartShapesTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SmartShapesTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SmartShapesTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::SmartShapesTool::DoMenuHandler(TM_MENU_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::SmartShapesTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::SmartShapesTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SmartShapesTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::SmartShapesTool::DoPaletteClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::SmartShapesTool::DoPaletteDoubleClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 40 | function `ftool::SmartShapesTool::DoSelectAllHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SmartShapesTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::SmartShapesTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 44 | function `ftool::SmartShapesTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 45 | function `ftool::SmartShapesTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 46 | function `ftool::SmartShapesTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 47 | function `ftool::SmartShapesTool::DoDeleteHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 48 | function `ftool::SmartShapesTool::DoClearHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 49 | function `ftool::SmartShapesTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 50 | function `ftool::SmartShapesTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 51 | function `ftool::SmartShapesTool::DoWordExtDisplayInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 52 | function `ftool::SmartShapesTool::DoWordExtEditInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 53 | function `ftool::SmartShapesTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SmartShapesTool::DoPostUpdateHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SmartShapesTool::DoSetCursorHandler(EHPOINT const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SmartShapesTool::DoUpdateBeginHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SmartShapesTool::DoUpdateDoneHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SmartShapesTool::DoViewPercChangeDoneHandler(short)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SmartTabBendAngleTool::~SmartTabBendAngleTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SmartTabBendAngleTool::~SmartTabBendAngleTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SmartTabSlideTool`

Vtable `0x1028c9fa0`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SmartShapesTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::SmartShapesTool::DoAdjustMenusHandler(EMENU const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::SmartShapesTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SmartShapesTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SmartShapesTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::SmartShapesTool::DoMenuHandler(TM_MENU_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::SmartShapesTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::SmartShapesTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SmartShapesTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::SmartShapesTool::DoPaletteClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::SmartShapesTool::DoPaletteDoubleClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 40 | function `ftool::SmartShapesTool::DoSelectAllHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SmartShapesTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::SmartShapesTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 44 | function `ftool::SmartShapesTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 45 | function `ftool::SmartShapesTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 46 | function `ftool::SmartShapesTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 47 | function `ftool::SmartShapesTool::DoDeleteHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 48 | function `ftool::SmartShapesTool::DoClearHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 49 | function `ftool::SmartShapesTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 50 | function `ftool::SmartShapesTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 51 | function `ftool::SmartShapesTool::DoWordExtDisplayInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 52 | function `ftool::SmartShapesTool::DoWordExtEditInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 53 | function `ftool::SmartShapesTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SmartShapesTool::DoPostUpdateHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SmartShapesTool::DoSetCursorHandler(EHPOINT const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SmartShapesTool::DoUpdateBeginHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SmartShapesTool::DoUpdateDoneHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SmartShapesTool::DoViewPercChangeDoneHandler(short)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SmartTabSlideTool::~SmartTabSlideTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SmartTabSlideTool::~SmartTabSlideTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::SmartTabBendCurveTool`

Vtable `0x1028ca210`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::SmartShapesTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::SmartShapesTool::DoAdjustMenusHandler(EMENU const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::SmartShapesTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::SmartShapesTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::SmartShapesTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::SmartShapesTool::DoMenuHandler(TM_MENU_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::SmartShapesTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::SmartShapesTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::SmartShapesTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::SmartShapesTool::DoPaletteClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 32 | function `ftool::SmartShapesTool::DoPaletteDoubleClickHandler(unsigned int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 40 | function `ftool::SmartShapesTool::DoSelectAllHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 41 | function `ftool::SmartShapesTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::SmartShapesTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 44 | function `ftool::SmartShapesTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 45 | function `ftool::SmartShapesTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 46 | function `ftool::SmartShapesTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 47 | function `ftool::SmartShapesTool::DoDeleteHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 48 | function `ftool::SmartShapesTool::DoClearHandler(edraw::HitList_Item const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 49 | function `ftool::SmartShapesTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 50 | function `ftool::SmartShapesTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 51 | function `ftool::SmartShapesTool::DoWordExtDisplayInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 52 | function `ftool::SmartShapesTool::DoWordExtEditInitHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 53 | function `ftool::SmartShapesTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 54 | function `ftool::SmartShapesTool::DoPostUpdateHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 55 | function `ftool::SmartShapesTool::DoSetCursorHandler(EHPOINT const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::SmartShapesTool::DoUpdateBeginHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 63 | function `ftool::SmartShapesTool::DoUpdateDoneHandler()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::SmartShapesTool::DoViewPercChangeDoneHandler(short)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `ftool::SmartTabBendCurveTool::~SmartTabBendCurveTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `ftool::SmartTabBendCurveTool::~SmartTabBendCurveTool()` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
