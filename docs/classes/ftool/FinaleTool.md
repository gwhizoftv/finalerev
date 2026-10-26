# `ftool::FinaleTool`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 138 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 14 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | none | typeinfo |
| Functions | 138 in 20 file ranges | [2](../../source-files/002-findata.cpp.md) (70), [475](../../source-files/475-ToolManager.cpp.md) (17), [616](../../source-files/616-USTROTS.CPP.md) (9), [27](../../source-files/027-MusView.mm.md) (7), [19](../../source-files/019-DOMENUCOMMAND.CPP.md) (5), [13](../../source-files/013-MusicWindowController.mm.md) (4), [49](../../source-files/049-UMUSICVIEW.CPP.md) (3), [357](../../source-files/357-MSROTS.CPP.md) (3), … |
| Declared in the header | 138 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 5 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | read 4×4 | 3 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 2 | read 2×3 | 2 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10000f328` | `ftool::FinaleTool::DoActivateAppHandler()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f33c` | `ftool::FinaleTool::DoDeactivateAppHandler()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f350` | `ftool::FinaleTool::DoAdjustMenusHandler(EMENU const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f364` | `ftool::FinaleTool::DoAltToolInitHandler()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f378` | `ftool::FinaleTool::DoAltToolExitHandler()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f38c` | `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f3a0` | `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f3b4` | `ftool::FinaleTool::DoBuildPrepareHandler()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f3c8` | `ftool::FinaleTool::DoBuildDoneHandler()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f3dc` | `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f3f0` | `ftool::FinaleTool::DoClickPlayPrepareHandler()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f404` | `ftool::FinaleTool::DoClickPlayDoneHandler()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f418` | `ftool::FinaleTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f42c` | `ftool::FinaleTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f440` | `ftool::FinaleTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f454` | `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f468` | `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f47c` | `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f490` | `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f4a4` | `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f4b8` | `ftool::FinaleTool::DoMenuHandler(TM_MENU_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f4cc` | `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f4e0` | `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f4f4` | `ftool::FinaleTool::DoInitMidiHandler()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f508` | `ftool::FinaleTool::DoExitMidiHandler()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f51c` | `ftool::FinaleTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f530` | `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f544` | `ftool::FinaleTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f558` | `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f56c` | `ftool::FinaleTool::DoMouseExitedWindowHandler()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f580` | `ftool::FinaleTool::DoPaletteClickHandler(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f594` | `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f5a8` | `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f5bc` | `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f5d0` | `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f5e4` | `ftool::FinaleTool::DoRegionChangePrepareHandler()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f5f8` | `ftool::FinaleTool::DoRegionChangeDoneHandler()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f60c` | `ftool::FinaleTool::DoSaveFilePrepareHandler()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f620` | `ftool::FinaleTool::DoScrollHandler(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f634` | `ftool::FinaleTool::DoSelectAllHandler()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f648` | `ftool::FinaleTool::DoSelectItemHandler(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f65c` | `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f670` | `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f684` | `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f698` | `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f6ac` | `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f6c0` | `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f6d4` | `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f6e8` | `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f6fc` | `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f710` | `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f724` | `ftool::FinaleTool::DoWordExtEditInitHandler()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f738` | `ftool::FinaleTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f74c` | `ftool::FinaleTool::DoPostUpdateHandler()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f760` | `ftool::FinaleTool::DoSetCursorHandler(EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f774` | `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f788` | `ftool::FinaleTool::DoTimerEventHandler(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f79c` | `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f7b0` | `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f7c4` | `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f7d8` | `ftool::FinaleTool::DoUnitsChangedHandler()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f7ec` | `ftool::FinaleTool::DoUpdateBeginHandler()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f800` | `ftool::FinaleTool::DoUpdateDoneHandler()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f814` | `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f828` | `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f83c` | `ftool::FinaleTool::DoViewPercChangeDoneHandler(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f850` | `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f868` | `ftool::FinaleTool::HasOpenEditText() const` | method | `unknown_return_t` **slot** | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f870` | `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10000f874` | `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x100023d2c` | `ftool::FinaleTool::DoUndoPrepare(edb::DocUndoInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [13](../../source-files/013-MusicWindowController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x100023d80` | `ftool::FinaleTool::DoUndoDone(edb::DocUndoInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [13](../../source-files/013-MusicWindowController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x100023ec8` | `ftool::FinaleTool::DoRedoPrepare(edb::DocUndoInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [13](../../source-files/013-MusicWindowController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x100023f1c` | `ftool::FinaleTool::DoRedoDone(edb::DocUndoInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [13](../../source-files/013-MusicWindowController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x1000503dc` | `ftool::FinaleTool::DoMenu(TM_MENU_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [19](../../source-files/019-DOMENUCOMMAND.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x10005486c` | `ftool::FinaleTool::DoMenuDone(TM_MENU_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [19](../../source-files/019-DOMENUCOMMAND.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x1000548fc` | `ftool::FinaleTool::DoRegionChangePrepare()` | method | `unknown_return_t` **slot** | none | [19](../../source-files/019-DOMENUCOMMAND.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x100054948` | `ftool::FinaleTool::DoRegionChangeDone()` | method | `unknown_return_t` **slot** | none | [19](../../source-files/019-DOMENUCOMMAND.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x100054d00` | `ftool::FinaleTool::DoUnitsChanged()` | method | `unknown_return_t` **slot** | none | [19](../../source-files/019-DOMENUCOMMAND.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:19` |
| `0x100067044` | `ftool::FinaleTool::DoPaletteDoubleClick(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [26](../../source-files/026-MCPreferences.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:26` |
| `0x100067098` | `ftool::FinaleTool::DoPaletteClick(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [26](../../source-files/026-MCPreferences.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:26` |
| `0x100074904` | `ftool::FinaleTool::DoKeyDown(TM_KEYDOWN_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [27](../../source-files/027-MusView.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100075538` | `ftool::FinaleTool::DoKeyUp(TM_KEYDOWN_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [27](../../source-files/027-MusView.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100077a20` | `ftool::FinaleTool::DoRightMouseUp(TM_MOUSECLICK_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [27](../../source-files/027-MusView.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100077e70` | `ftool::FinaleTool::DoScroll(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [27](../../source-files/027-MusView.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100078724` | `ftool::FinaleTool::DoSetCursor(EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [27](../../source-files/027-MusView.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007ae74` | `ftool::FinaleTool::DoPreUpdate(ftool::UPDATE_MODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [27](../../source-files/027-MusView.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007aec8` | `ftool::FinaleTool::DoPostUpdate()` | method | `unknown_return_t` **slot** | none | [27](../../source-files/027-MusView.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x100097124` | `ftool::FinaleTool::DoSaveFilePrepare()` | method | `unknown_return_t` **slot** | none | [34](../../source-files/034-FINALEFILER.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:34` |
| `0x1000d51ac` | `ftool::FinaleTool::DoAdjustMenus(EMENU const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [48](../../source-files/048-FinaleAppDelegate.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d5f80` | `ftool::FinaleTool::DoTimerEvent(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [48](../../source-files/048-FinaleAppDelegate.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:48` |
| `0x1000d6a20` | `ftool::FinaleTool::DoViewPercChangeDone(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000da484` | `ftool::FinaleTool::DoChangeViewStyle(ViewStyle::Style)` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000db27c` | `ftool::FinaleTool::DoMouseClick(TM_MOUSECLICK_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x100108ed4` | `ftool::FinaleTool::DoSelectAll()` | method | `unknown_return_t` **slot** | none | [63](../../source-files/063-MusicDocument.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x10010bd00` | `ftool::FinaleTool::DoMenuGetState(TM_MENU_GET_STATE_DATA&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [63](../../source-files/063-MusicDocument.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:63` |
| `0x100251e6c` | `ftool::FinaleTool::DoBuildPrepare()` | method | `unknown_return_t` **slot** | none | [131](../../source-files/131-DrawFinView.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x100251eb8` | `ftool::FinaleTool::DoBuildDone()` | method | `unknown_return_t` **slot** | none | [131](../../source-files/131-DrawFinView.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x10032bf3c` | `ftool::FinaleTool::DoUndone(edb::DocUndoInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [177](../../source-files/177-FINLUNDO.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10032c090` | `ftool::FinaleTool::DoRedone(edb::DocUndoInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [177](../../source-files/177-FINLUNDO.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10042bf54` | `ftool::FinaleTool::DoLayerChangePrepare(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [241](../../source-files/241-LAYERS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x1004dcbdc` | `ftool::FinaleTool::DoWordExtDisplayInit()` | method | `unknown_return_t` **slot** | none | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x100570280` | `ftool::FinaleTool::DoWordExtEditInit()` | method | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10061d1f8` | `ftool::FinaleTool::DoItemContextMenuDisplay(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [357](../../source-files/357-MSROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061d24c` | `ftool::FinaleTool::DoItemContextMenuCommand(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [357](../../source-files/357-MSROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061de64` | `ftool::FinaleTool::DoSelectItem(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [357](../../source-files/357-MSROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100782168` | `ftool::FinaleTool::DoUpdateBegin()` | method | `unknown_return_t` **slot** | none | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100782abc` | `ftool::FinaleTool::DoUpdateDone()` | method | `unknown_return_t` **slot** | none | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007a302c` | `ftool::FinaleTool::DoExitMidi()` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a3234` | `ftool::FinaleTool::DoInitMidi()` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007d0e58` | `ftool::FinaleTool::Reset()` | method | `unknown_return_t` **slot** | none | [475](../../source-files/475-ToolManager.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d0eb4` | `ftool::FinaleTool::DoToolExit(ftool::TOOL_INIT_MODE, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [475](../../source-files/475-ToolManager.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d0f74` | `ftool::FinaleTool::DoToolInit(ftool::TOOL_INIT_MODE, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [475](../../source-files/475-ToolManager.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d1094` | `ftool::FinaleTool::RunCallbackOnGUIThread(ftool::FinaleTool*, void*, std::__1::function<void (void*)>)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [475](../../source-files/475-ToolManager.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d1290` | `ftool::FinaleTool::PrepareForDispatch(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [475](../../source-files/475-ToolManager.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d12d8` | `ftool::FinaleTool::CleanupDispatch()` | method | `unknown_return_t` **slot** | none | [475](../../source-files/475-ToolManager.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d12dc` | `ftool::FinaleTool::PublishToolUsageStartEvent(ftool::FINTOOLID)` | method | `unknown_return_t` **slot** | `a1` **slots** | [475](../../source-files/475-ToolManager.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d156c` | `ftool::FinaleTool::PublishToolUsageStopEvent(ftool::FINTOOLID)` | method | `unknown_return_t` **slot** | `a1` **slots** | [475](../../source-files/475-ToolManager.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d171c` | `ftool::FinaleTool::DoAltToolInit()` | method | `unknown_return_t` **slot** | none | [475](../../source-files/475-ToolManager.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d1740` | `ftool::FinaleTool::DoAltToolExit()` | method | `unknown_return_t` **slot** | none | [475](../../source-files/475-ToolManager.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d1764` | `ftool::FinaleTool::DoActivateApp()` | method | `unknown_return_t` **slot** | none | [475](../../source-files/475-ToolManager.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d1788` | `ftool::FinaleTool::DoDeactivateApp()` | method | `unknown_return_t` **slot** | none | [475](../../source-files/475-ToolManager.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d17ac` | `ftool::FinaleTool::DoLayerChangeDone(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [475](../../source-files/475-ToolManager.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d17d0` | `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [475](../../source-files/475-ToolManager.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d17d8` | `ftool::FinaleTool::DoMenuShowHide(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [475](../../source-files/475-ToolManager.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d18a8` | `ftool::FinaleTool::GetToolNameForTracking(ftool::FINTOOLID const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [475](../../source-files/475-ToolManager.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x1007d1c24` | `ftool::FinaleTool::PublishSmartAndSpecialToolUsageEvents(ftool::FINTOOLID)` | method | `unknown_return_t` **slot** | `a1` **slots** | [475](../../source-files/475-ToolManager.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:475` |
| `0x10082716c` | `ftool::FinaleTool::DoClickPlayPrepare()` | method | `unknown_return_t` **slot** | none | [494](../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x1008276e0` | `ftool::FinaleTool::DoClickPlayDone()` | method | `unknown_return_t` **slot** | none | [494](../../source-files/494-PBCNTLS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:494` |
| `0x100a89af8` | `ftool::FinaleTool::DoDelete(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [616](../../source-files/616-USTROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a89c74` | `ftool::FinaleTool::DoClear(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [616](../../source-files/616-USTROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8bbd0` | `ftool::FinaleTool::DoSelectToolSwitch(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [616](../../source-files/616-USTROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8bd50` | `ftool::FinaleTool::DoDragItem(TM_ITEM_DRAG_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [616](../../source-files/616-USTROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8bdec` | `ftool::FinaleTool::DoOptionSetCursor(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [616](../../source-files/616-USTROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8bec8` | `ftool::FinaleTool::DoOptionClick(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [616](../../source-files/616-USTROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c4ec` | `ftool::FinaleTool::DoDragItemPrepare(TM_ITEM_DRAG_BEGIN_DATA&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [616](../../source-files/616-USTROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c798` | `ftool::FinaleTool::DoNudgeItem(TM_ITEM_NUDGE_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [616](../../source-files/616-USTROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c904` | `ftool::FinaleTool::DoDragItemDone(TM_ITEM_DRAG_END_DATA&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [616](../../source-files/616-USTROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:616` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x1029597c0` | `ftool::FinaleTool::m_InitializedToolID` | ≤ 4 | `__DATA,__data` |
| `0x1029597c4` | `ftool::FinaleTool::m_nLastStartEventToolID` | ≤ 4 | `__DATA,__data` |
| `0x102bc4ec8` | `ftool::FinaleTool::m_IsToolInitialized` | ≤ 1 | `__DATA,__common` |
| `0x102bc4ec9` | `ftool::FinaleTool::m_bToolUsageTrackingStarted` | ≤ 1 | `__DATA,__common` |
| `0x102bc4eca` | `ftool::FinaleTool::m_nLastStartEventDocID` | ≤ 6 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/FinaleTool.h`.

<!-- header: ftool/FinaleTool.h -->
```cpp
// Draft header for `ftool::FinaleTool`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/V/ViewStyle.h"

namespace ftool {
#pragma pack(push, 1)
class FinaleTool {
public:
    // Nested types named in signatures.
    class GUICallbackParameters;
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    virtual ~FinaleTool();  // polymorphic: a base in a derived class's typeinfo; its vtable is not in the binary
    // Methods.
    unknown_return_t CleanupDispatch();
    unknown_return_t DoActivateApp();
    unknown_return_t DoActivateAppHandler();
    unknown_return_t DoAdjustMenus(EMENU const& a1);
    unknown_return_t DoAdjustMenusHandler(EMENU const& a1);
    unknown_return_t DoAltToolExit();
    unknown_return_t DoAltToolExitHandler();
    unknown_return_t DoAltToolInit();
    unknown_return_t DoAltToolInitHandler();
    unknown_return_t DoBaselineTrackDoneHandler();
    unknown_return_t DoBaselineTrackPrepareHandler();
    unknown_return_t DoBuildDone();
    unknown_return_t DoBuildDoneHandler();
    unknown_return_t DoBuildPrepare();
    unknown_return_t DoBuildPrepareHandler();
    unknown_return_t DoChangeViewStyle(ViewStyle::Style a1);
    unknown_return_t DoChangeViewStyleHandler(ViewStyle::Style a1);
    unknown_return_t DoClear(edraw::HitList_Item const& a1);
    unknown_return_t DoClearHandler(edraw::HitList_Item const& a1);
    unknown_return_t DoClickPlayDone();
    unknown_return_t DoClickPlayDoneHandler();
    unknown_return_t DoClickPlayPrepare();
    unknown_return_t DoClickPlayPrepareHandler();
    unknown_return_t DoDeactivateApp();
    unknown_return_t DoDeactivateAppHandler();
    unknown_return_t DoDelete(edraw::HitList_Item const& a1);
    unknown_return_t DoDeleteHandler(edraw::HitList_Item const& a1);
    unknown_return_t DoDragItem(TM_ITEM_DRAG_DATA const& a1);
    unknown_return_t DoDragItemDone(TM_ITEM_DRAG_END_DATA& a1);
    unknown_return_t DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA& a1);
    unknown_return_t DoDragItemHandler(TM_ITEM_DRAG_DATA const& a1);
    unknown_return_t DoDragItemPrepare(TM_ITEM_DRAG_BEGIN_DATA& a1);
    unknown_return_t DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA& a1);
    unknown_return_t DoExitMidi();
    unknown_return_t DoExitMidiHandler();
    unknown_return_t DoInitMidi();
    unknown_return_t DoInitMidiHandler();
    unknown_return_t DoItemContextMenuCommand(TM_ITEM_CONTEXTMENU_COMMAND_DATA const& a1);
    unknown_return_t DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const& a1);
    unknown_return_t DoItemContextMenuDisplay(TM_ITEM_CONTEXTMENU_DISPLAY_DATA& a1);
    unknown_return_t DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA& a1);
    unknown_return_t DoKeyDown(TM_KEYDOWN_DATA const& a1);
    unknown_return_t DoKeyDownCommandHandler(unsigned int const& a1);
    unknown_return_t DoKeyDownHandler(TM_KEYDOWN_DATA const& a1);
    unknown_return_t DoKeyDownSearchHandler(TM_KEYDOWN_DATA const& a1);
    unknown_return_t DoKeyUp(TM_KEYDOWN_DATA const& a1);
    unknown_return_t DoKeyUpHandler(TM_KEYDOWN_DATA const& a1);
    unknown_return_t DoLayerChangeDone(short a1);
    unknown_return_t DoLayerChangeDoneHandler(short a1);
    unknown_return_t DoLayerChangePrepare(short a1);
    unknown_return_t DoLayerChangePrepareHandler(short a1);
    unknown_return_t DoMenu(TM_MENU_DATA const& a1);
    unknown_return_t DoMenuDone(TM_MENU_DATA const& a1);
    unknown_return_t DoMenuDoneHandler(TM_MENU_DATA const& a1);
    unknown_return_t DoMenuGetState(TM_MENU_GET_STATE_DATA& a1);
    unknown_return_t DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA& a1);
    unknown_return_t DoMenuHandler(TM_MENU_DATA const& a1);
    unknown_return_t DoMenuShowHide(bool a1);
    unknown_return_t DoMouseClick(TM_MOUSECLICK_DATA const& a1);
    unknown_return_t DoMouseClickHandler(TM_MOUSECLICK_DATA const& a1);
    unknown_return_t DoMouseEnteredWindowHandler();
    unknown_return_t DoMouseExitedWindowHandler();
    unknown_return_t DoNudgeItem(TM_ITEM_NUDGE_DATA const& a1);
    unknown_return_t DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const& a1);
    unknown_return_t DoOptionClick(edraw::HitList_Item const& a1);
    unknown_return_t DoOptionClickHandler(edraw::HitList_Item const& a1);
    unknown_return_t DoOptionSetCursor(edraw::HitList_Item const& a1);
    unknown_return_t DoOptionSetCursorHandler(edraw::HitList_Item const& a1);
    unknown_return_t DoPaletteClick(unsigned int a1);
    unknown_return_t DoPaletteClickHandler(unsigned int a1);
    unknown_return_t DoPaletteDoubleClick(unsigned int a1);
    unknown_return_t DoPaletteDoubleClickHandler(unsigned int a1);
    unknown_return_t DoPostUpdate();
    unknown_return_t DoPostUpdateHandler();
    unknown_return_t DoPostUpdateInactiveHandler();
    unknown_return_t DoPreUpdate(ftool::UPDATE_MODE a1);
    unknown_return_t DoPreUpdateHandler(ftool::UPDATE_MODE a1);
    unknown_return_t DoRedoDone(edb::DocUndoInfo const& a1);
    unknown_return_t DoRedoDoneHandler(edb::DocUndoInfo const& a1);
    unknown_return_t DoRedoPrepare(edb::DocUndoInfo const& a1);
    unknown_return_t DoRedoPrepareHandler(edb::DocUndoInfo const& a1);
    unknown_return_t DoRedone(edb::DocUndoInfo const& a1);
    unknown_return_t DoRedoneHandler(edb::DocUndoInfo const& a1);
    unknown_return_t DoRegionChangeDone();
    unknown_return_t DoRegionChangeDoneHandler();
    unknown_return_t DoRegionChangePrepare();
    unknown_return_t DoRegionChangePrepareHandler();
    unknown_return_t DoRightMouseUp(TM_MOUSECLICK_DATA const& a1);
    unknown_return_t DoRightMouseUpHandler(TM_MOUSECLICK_DATA const& a1);
    unknown_return_t DoSaveFilePrepare();
    unknown_return_t DoSaveFilePrepareHandler();
    unknown_return_t DoScroll(bool a1);
    unknown_return_t DoScrollHandler(bool a1);
    unknown_return_t DoSelectAll();
    unknown_return_t DoSelectAllHandler();
    unknown_return_t DoSelectItem(edraw::HitList_Item const& a1);
    unknown_return_t DoSelectItemHandler(edraw::HitList_Item const& a1);
    unknown_return_t DoSelectToolSwitch(edraw::HitList_Item const& a1);
    unknown_return_t DoSelectToolSwitchHandler(edraw::HitList_Item const& a1);
    unknown_return_t DoSetCursor(EHPOINT const& a1);
    unknown_return_t DoSetCursorHandler(EHPOINT const& a1);
    unknown_return_t DoTimerEvent(int a1);
    unknown_return_t DoTimerEventHandler(int a1);
    unknown_return_t DoToolExit(ftool::TOOL_INIT_MODE a1, bool a2);
    unknown_return_t DoToolExitHandler(ftool::TOOL_INIT_MODE a1);
    unknown_return_t DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const* a1);
    unknown_return_t DoToolInit(ftool::TOOL_INIT_MODE a1, bool a2);
    unknown_return_t DoToolInitHandler(ftool::TOOL_INIT_MODE a1);
    unknown_return_t DoUndoDone(edb::DocUndoInfo const& a1);
    unknown_return_t DoUndoDoneHandler(edb::DocUndoInfo const& a1);
    unknown_return_t DoUndoPrepare(edb::DocUndoInfo const& a1);
    unknown_return_t DoUndoPrepareHandler(edb::DocUndoInfo const& a1);
    unknown_return_t DoUndone(edb::DocUndoInfo const& a1);
    unknown_return_t DoUndoneHandler(edb::DocUndoInfo const& a1);
    unknown_return_t DoUnitsChanged();
    unknown_return_t DoUnitsChangedHandler();
    unknown_return_t DoUpdateBegin();
    unknown_return_t DoUpdateBeginHandler();
    unknown_return_t DoUpdateDone();
    unknown_return_t DoUpdateDoneHandler();
    unknown_return_t DoViewPercChangeDone(short a1);
    unknown_return_t DoViewPercChangeDoneHandler(short a1);
    unknown_return_t DoViewPercChangePrepareHandler(short a1);
    unknown_return_t DoWordExtDisplayInit();
    unknown_return_t DoWordExtDisplayInitHandler();
    unknown_return_t DoWordExtEditInit();
    unknown_return_t DoWordExtEditInitHandler();
    unknown_return_t GetToolNameForTracking(ftool::FINTOOLID const& a1);
    unknown_return_t HasOpenEditText() const;
    unknown_return_t InsertText(__CFAttributedString const* a1, CFRange& a2, bool a3) const;
    unknown_return_t InsertText(__CFString const* a1, CFRange& a2, bool a3) const;
    unknown_return_t PrepareForDispatch(bool a1, bool a2);
    unknown_return_t PublishSmartAndSpecialToolUsageEvents(ftool::FINTOOLID a1);
    unknown_return_t PublishToolUsageStartEvent(ftool::FINTOOLID a1);
    unknown_return_t PublishToolUsageStopEvent(ftool::FINTOOLID a1);
    unknown_return_t Reset();
    unknown_return_t RunCallbackOnGUIThread(ftool::FinaleTool* a1, void* a2, std::__1::function<void (void*a3)>);
    unknown_return_t SendMessage(FINTOOLMSG a1, long a2);
    // Static members.
    static int32_t m_InitializedToolID;  // 4 bytes at most, at `0x1029597c0`
    static int32_t m_nLastStartEventToolID;  // 4 bytes at most, at `0x1029597c4`
    static uint8_t m_IsToolInitialized;  // 1 bytes at most, at `0x102bc4ec8`
    static uint8_t m_bToolUsageTrackingStarted;  // 1 bytes at most, at `0x102bc4ec9`
    static uint8_t m_nLastStartEventDocID[6];  // 6 bytes at most, at `0x102bc4eca`
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ftool::FinaleTool, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ftool::FinaleTool, field_0x000c) == 0xc, "");
#pragma clang diagnostic pop
```
