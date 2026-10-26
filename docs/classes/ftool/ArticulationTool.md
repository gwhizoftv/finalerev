# `ftool::ArticulationTool`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 34, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 80 bytes | |
| Polymorphic | yes: vtable `0x1028d5150`, 74 slots in its first group | decoded vtable |
| Base classes | `ftool::FinaleTool` (public) | typeinfo |
| Functions | 35 in 1 file range | [78](../../source-files/078-IMRKROTS.CPP.md) (35) |
| Declared in the header | 35 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0018` | 8 | read 8×1; write 8×2 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×7; read 16×1; write 16×3 | 5 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×3 | 2 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 1 | read 1×1; write 1×2 | 3 | `uint8_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0032` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x0032` **slot** | observed accesses |
| `0x003c` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x003e` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x003e` **slot** | observed accesses |
| `0x0040` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](../../source-files/475-ToolManager.cpp.md) |
| 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 3 | function `ftool::ArticulationTool::DoAdjustMenusHandler(EMENU const&)` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](../../source-files/002-findata.cpp.md) |
| 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 13 | function `ftool::ArticulationTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 14 | function `ftool::ArticulationTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 15 | function `ftool::ArticulationTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 16 | function `ftool::ArticulationTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](../../source-files/002-findata.cpp.md) |
| 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](../../source-files/002-findata.cpp.md) |
| 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](../../source-files/002-findata.cpp.md) |
| 20 | function `ftool::ArticulationTool::DoLayerChangeDoneHandler(short)` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 21 | function `ftool::ArticulationTool::DoMenuHandler(TM_MENU_DATA const&)` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](../../source-files/002-findata.cpp.md) |
| 23 | function `ftool::ArticulationTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 26 | function `ftool::ArticulationTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](../../source-files/002-findata.cpp.md) |
| 28 | function `ftool::ArticulationTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 31 | function `ftool::FinaleTool::DoPaletteClickHandler(unsigned int)` | [2](../../source-files/002-findata.cpp.md) |
| 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](../../source-files/002-findata.cpp.md) |
| 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 39 | function `ftool::ArticulationTool::DoScrollHandler(bool)` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 40 | function `ftool::FinaleTool::DoSelectAllHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 41 | function `ftool::ArticulationTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](../../source-files/002-findata.cpp.md) |
| 43 | function `ftool::ArticulationTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 44 | function `ftool::ArticulationTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 45 | function `ftool::ArticulationTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 46 | function `ftool::ArticulationTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 47 | function `ftool::ArticulationTool::DoDeleteHandler(edraw::HitList_Item const&)` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 48 | function `ftool::ArticulationTool::DoClearHandler(edraw::HitList_Item const&)` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 49 | function `ftool::ArticulationTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 50 | function `ftool::ArticulationTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 53 | function `ftool::ArticulationTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 54 | function `ftool::ArticulationTool::DoPostUpdateHandler()` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 55 | function `ftool::ArticulationTool::DoSetCursorHandler(EHPOINT const&)` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](../../source-files/002-findata.cpp.md) |
| 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](../../source-files/002-findata.cpp.md) |
| 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 62 | function `ftool::FinaleTool::DoUpdateBeginHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 63 | function `ftool::FinaleTool::DoUpdateDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](../../source-files/002-findata.cpp.md) |
| 66 | function `ftool::FinaleTool::DoViewPercChangeDoneHandler(short)` | [2](../../source-files/002-findata.cpp.md) |
| 67 | function `ftool::ArticulationTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 68 | function `ftool::ArticulationTool::~ArticulationTool()` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 69 | function `ftool::ArticulationTool::~ArticulationTool()` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](../../source-files/002-findata.cpp.md) |
| 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](../../source-files/002-findata.cpp.md) |
| 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](../../source-files/002-findata.cpp.md) |
| 73 | function `ftool::ArticulationTool::HandleMenuId(int)` | [78](../../source-files/078-IMRKROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10015dd94` | `ftool::ArticulationTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015de44` | `ftool::ArticulationTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015de80` | `ftool::ArticulationTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015dec8` | `ftool::ArticulationTool::DoScrollHandler(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015deec` | `ftool::ArticulationTool::DoLayerChangeDoneHandler(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015df6c` | `ftool::ArticulationTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015dfc0` | `ftool::ArticulationTool::DoPostUpdateHandler()` | method | `unknown_return_t` **slot** | none | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015e030` | `ftool::ArticulationTool::DoSetCursorHandler(EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015e064` | `ftool::ArticulationTool::DoAdjustMenusHandler(EMENU const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015e354` | `ftool::ArticulationTool::SetMenuStateForOneSelectedItem(EMENU const&, ftool::ArticSelection const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015e49c` | `ftool::ArticulationTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015e4c4` | `ftool::ArticulationTool::DoSelectItemHandler(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015e66c` | `ftool::ArticulationTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015e6fc` | `ftool::ArticulationTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015e828` | `ftool::ArticulationTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015e87c` | `ftool::ArticulationTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015eb24` | `ftool::ArticulationTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015ede4` | `ftool::ArticulationTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015ee50` | `ftool::ArticulationTool::DoArticContextMenuCommand(int, ftool::ArticSelection&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015f208` | `ftool::ArticulationTool::DoDeleteHandler(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015f2f0` | `ftool::ArticulationTool::DoClearHandler(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015f560` | `ftool::ArticulationTool::ProcessSelectedItems(int, std::__1::function<void (ftool::ArticSelection*)>)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015f938` | `ftool::ArticulationTool::DoMenuHandler(TM_MENU_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015f948` | `ftool::ArticulationTool::HandleSingleKeyPress(TM_KEYDOWN_DATA&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015f9c8` | `ftool::ArticulationTool::GetKeyToMenuIdMap()` | method | `unknown_return_t` **slot** | none | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10015fbd0` | `ftool::ArticulationTool::HandleMenuId(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x1001601b4` | `ftool::ArticulationTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x100160354` | `ftool::ArticulationTool::ScheduleSingleKeyPressCheck(TM_KEYDOWN_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x100160758` | `ftool::ArticulationTool::CancelSingleKeyPressCheck()` | method | `unknown_return_t` **slot** | none | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x1001607a0` | `ftool::ArticulationTool::ClearSingleKeyPressCheck()` | method | `unknown_return_t` **slot** | none | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10016082c` | `ftool::ArticulationTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x100160e6c` | `ftool::ArticulationTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x1001627d0` | `ftool::ArticulationTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x100163d08` | `ftool::ArticulationTool::AddArticulationHandle(edraw::IMTRACKER const&, edraw::ENTREPORT const&, edraw::Articulation_Object const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x100166580` | `ftool::ArticulationTool::~ArticulationTool()` | destructor | none | none | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbc550` | `ftool::ArticulationTool::m_lastMetaKey` | ≤ 8 | `__DATA,__common` |
| `0x102bbc558` | `ftool::ArticulationTool::m_metaKeyUpTicks` | ≤ 8 | `__DATA,__common` |
| `0x102bbc560` | `ftool::ArticulationTool::m_lastMetaKeyTickCount` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/ArticulationTool.h`.

<!-- header: ftool/ArticulationTool.h -->
```cpp
// Draft header for `ftool::ArticulationTool`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "ftool/FinaleTool.h"

namespace ftool {
#pragma pack(push, 1)
class ArticulationTool : public ftool::FinaleTool {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x000e[10];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    uint8_t field_0x0030;  // +0x30, 1 bytes, observed accesses
    uint8_t unknown_0x0031[1];
    int16_t field_0x0032;  // +0x32, 2 bytes, observed accesses
    uint8_t unknown_0x0034[8];
    int16_t field_0x003c;  // +0x3c, 2 bytes, observed accesses
    int16_t field_0x003e;  // +0x3e, 2 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual unknown_return_t vslot_0();  // slot 0: code shared with `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)`
    virtual unknown_return_t vslot_1();  // slot 1: code shared with `ftool::FinaleTool::DoActivateAppHandler()`
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `ftool::FinaleTool::DoDeactivateAppHandler()`
    virtual unknown_return_t DoAdjustMenusHandler(EMENU const& a1);  // slot 3
    virtual unknown_return_t vslot_4();  // slot 4: code shared with `ftool::FinaleTool::DoAltToolInitHandler()`
    virtual unknown_return_t vslot_5();  // slot 5: code shared with `ftool::FinaleTool::DoAltToolExitHandler()`
    virtual unknown_return_t vslot_6();  // slot 6: code shared with `ftool::FinaleTool::DoBaselineTrackPrepareHandler()`
    virtual unknown_return_t vslot_7();  // slot 7: code shared with `ftool::FinaleTool::DoBaselineTrackDoneHandler()`
    virtual unknown_return_t vslot_8();  // slot 8: code shared with `ftool::FinaleTool::DoBuildPrepareHandler()`
    virtual unknown_return_t vslot_9();  // slot 9: code shared with `ftool::FinaleTool::DoBuildDoneHandler()`
    virtual unknown_return_t vslot_10();  // slot 10: code shared with `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)`
    virtual unknown_return_t vslot_11();  // slot 11: code shared with `ftool::FinaleTool::DoClickPlayPrepareHandler()`
    virtual unknown_return_t vslot_12();  // slot 12: code shared with `ftool::FinaleTool::DoClickPlayDoneHandler()`
    virtual unknown_return_t DoToolInitHandler(ftool::TOOL_INIT_MODE a1);  // slot 13
    virtual unknown_return_t DoToolExitHandler(ftool::TOOL_INIT_MODE a1);  // slot 14
    virtual unknown_return_t DoKeyDownHandler(TM_KEYDOWN_DATA const& a1);  // slot 15
    virtual unknown_return_t DoKeyUpHandler(TM_KEYDOWN_DATA const& a1);  // slot 16
    virtual unknown_return_t vslot_17();  // slot 17: code shared with `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)`
    virtual unknown_return_t vslot_18();  // slot 18: code shared with `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)`
    virtual unknown_return_t vslot_19();  // slot 19: code shared with `ftool::FinaleTool::DoLayerChangePrepareHandler(short)`
    virtual unknown_return_t DoLayerChangeDoneHandler(short a1);  // slot 20
    virtual unknown_return_t DoMenuHandler(TM_MENU_DATA const& a1);  // slot 21
    virtual unknown_return_t vslot_22();  // slot 22: code shared with `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)`
    virtual unknown_return_t DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA& a1);  // slot 23
    virtual unknown_return_t vslot_24();  // slot 24: code shared with `ftool::FinaleTool::DoInitMidiHandler()`
    virtual unknown_return_t vslot_25();  // slot 25: code shared with `ftool::FinaleTool::DoExitMidiHandler()`
    virtual unknown_return_t DoMouseClickHandler(TM_MOUSECLICK_DATA const& a1);  // slot 26
    virtual unknown_return_t vslot_27();  // slot 27: code shared with `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)`
    virtual unknown_return_t DoRightMouseUpHandler(TM_MOUSECLICK_DATA const& a1);  // slot 28
    virtual unknown_return_t vslot_29();  // slot 29: code shared with `ftool::FinaleTool::DoMouseEnteredWindowHandler()`
    virtual unknown_return_t vslot_30();  // slot 30: code shared with `ftool::FinaleTool::DoMouseExitedWindowHandler()`
    virtual unknown_return_t vslot_31();  // slot 31: code shared with `ftool::FinaleTool::DoPaletteClickHandler(unsigned int)`
    virtual unknown_return_t vslot_32();  // slot 32: code shared with `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)`
    virtual unknown_return_t vslot_33();  // slot 33: code shared with `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)`
    virtual unknown_return_t vslot_34();  // slot 34: code shared with `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)`
    virtual unknown_return_t vslot_35();  // slot 35: code shared with `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)`
    virtual unknown_return_t vslot_36();  // slot 36: code shared with `ftool::FinaleTool::DoRegionChangePrepareHandler()`
    virtual unknown_return_t vslot_37();  // slot 37: code shared with `ftool::FinaleTool::DoRegionChangeDoneHandler()`
    virtual unknown_return_t vslot_38();  // slot 38: code shared with `ftool::FinaleTool::DoSaveFilePrepareHandler()`
    virtual unknown_return_t DoScrollHandler(bool a1);  // slot 39
    virtual unknown_return_t vslot_40();  // slot 40: code shared with `ftool::FinaleTool::DoSelectAllHandler()`
    virtual unknown_return_t DoSelectItemHandler(edraw::HitList_Item const& a1);  // slot 41
    virtual unknown_return_t vslot_42();  // slot 42: code shared with `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)`
    virtual unknown_return_t DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA& a1);  // slot 43
    virtual unknown_return_t DoDragItemHandler(TM_ITEM_DRAG_DATA const& a1);  // slot 44
    virtual unknown_return_t DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA& a1);  // slot 45
    virtual unknown_return_t DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const& a1);  // slot 46
    virtual unknown_return_t DoDeleteHandler(edraw::HitList_Item const& a1);  // slot 47
    virtual unknown_return_t DoClearHandler(edraw::HitList_Item const& a1);  // slot 48
    virtual unknown_return_t DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA& a1);  // slot 49
    virtual unknown_return_t DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const& a1);  // slot 50
    virtual unknown_return_t vslot_51();  // slot 51: code shared with `ftool::FinaleTool::DoWordExtDisplayInitHandler()`
    virtual unknown_return_t vslot_52();  // slot 52: code shared with `ftool::FinaleTool::DoWordExtEditInitHandler()`
    virtual unknown_return_t DoPreUpdateHandler(ftool::UPDATE_MODE a1);  // slot 53
    virtual unknown_return_t DoPostUpdateHandler();  // slot 54
    virtual unknown_return_t DoSetCursorHandler(EHPOINT const& a1);  // slot 55
    virtual unknown_return_t vslot_56();  // slot 56: code shared with `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)`
    virtual unknown_return_t vslot_57();  // slot 57: code shared with `ftool::FinaleTool::DoTimerEventHandler(int)`
    virtual unknown_return_t vslot_58();  // slot 58: code shared with `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)`
    virtual unknown_return_t vslot_59();  // slot 59: code shared with `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)`
    virtual unknown_return_t vslot_60();  // slot 60: code shared with `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)`
    virtual unknown_return_t vslot_61();  // slot 61: code shared with `ftool::FinaleTool::DoUnitsChangedHandler()`
    virtual unknown_return_t vslot_62();  // slot 62: code shared with `ftool::FinaleTool::DoUpdateBeginHandler()`
    virtual unknown_return_t vslot_63();  // slot 63: code shared with `ftool::FinaleTool::DoUpdateDoneHandler()`
    virtual unknown_return_t vslot_64();  // slot 64: code shared with `ftool::FinaleTool::DoPostUpdateInactiveHandler()`
    virtual unknown_return_t vslot_65();  // slot 65: code shared with `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)`
    virtual unknown_return_t vslot_66();  // slot 66: code shared with `ftool::FinaleTool::DoViewPercChangeDoneHandler(short)`
    virtual unknown_return_t DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const* a1);  // slot 67
    virtual ~ArticulationTool();  // slot 68
    virtual unknown_return_t vslot_70();  // slot 70: code shared with `ftool::FinaleTool::HasOpenEditText() const`
    virtual unknown_return_t vslot_71();  // slot 71: code shared with `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const`
    virtual unknown_return_t vslot_72();  // slot 72: code shared with `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const`
    virtual unknown_return_t HandleMenuId(int a1);  // slot 73
    // Methods.
    unknown_return_t AddArticulationHandle(edraw::IMTRACKER const& a1, edraw::ENTREPORT const& a2, edraw::Articulation_Object const& a3);
    unknown_return_t CancelSingleKeyPressCheck();
    unknown_return_t ClearSingleKeyPressCheck();
    unknown_return_t DoArticContextMenuCommand(int a1, ftool::ArticSelection& a2);
    unknown_return_t GetKeyToMenuIdMap();
    unknown_return_t HandleSingleKeyPress(TM_KEYDOWN_DATA& a1);
    unknown_return_t ProcessSelectedItems(int a1, std::__1::function<void (ftool::ArticSelection*a2)>);
    unknown_return_t ScheduleSingleKeyPressCheck(TM_KEYDOWN_DATA const& a1);
    unknown_return_t SetMenuStateForOneSelectedItem(EMENU const& a1, ftool::ArticSelection const& a2);
    // Static members.
    static int64_t m_lastMetaKey;  // 8 bytes at most, at `0x102bbc550`
    static int64_t m_metaKeyUpTicks;  // 8 bytes at most, at `0x102bbc558`
    static int64_t m_lastMetaKeyTickCount;  // 8 bytes at most, at `0x102bbc560`
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ftool::ArticulationTool, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(ftool::ArticulationTool, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(ftool::ArticulationTool, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(ftool::ArticulationTool, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(ftool::ArticulationTool, field_0x0032) == 0x32, "");
static_assert(__builtin_offsetof(ftool::ArticulationTool, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(ftool::ArticulationTool, field_0x003e) == 0x3e, "");
static_assert(__builtin_offsetof(ftool::ArticulationTool, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(ftool::ArticulationTool, field_0x0048) == 0x48, "");
#pragma clang diagnostic pop
```
