# `ftool::lyric_tool::LyricTool`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 33, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028d9de0`, 73 slots in its first group | decoded vtable |
| Base classes | `ftool::FinaleTool` (public) | typeinfo |
| Functions | 34 in 3 file ranges | [126](../../source-files/126-LYROTS.CPP.md) (30), [456](../../source-files/456-LyricOnPageEdit.cpp.md) (3), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 34 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](../../source-files/475-ToolManager.cpp.md) |
| 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 3 | function `ftool::lyric_tool::LyricTool::DoAdjustMenusHandler(EMENU const&)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](../../source-files/002-findata.cpp.md) |
| 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 13 | function `ftool::lyric_tool::LyricTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 14 | function `ftool::lyric_tool::LyricTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 15 | function `ftool::lyric_tool::LyricTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 16 | function `ftool::lyric_tool::LyricTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](../../source-files/002-findata.cpp.md) |
| 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](../../source-files/002-findata.cpp.md) |
| 19 | function `ftool::lyric_tool::LyricTool::DoLayerChangePrepareHandler(short)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](../../source-files/002-findata.cpp.md) |
| 21 | function `ftool::lyric_tool::LyricTool::DoMenuHandler(TM_MENU_DATA const&)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](../../source-files/002-findata.cpp.md) |
| 23 | function `ftool::lyric_tool::LyricTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 26 | function `ftool::lyric_tool::LyricTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](../../source-files/002-findata.cpp.md) |
| 28 | function `ftool::lyric_tool::LyricTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 30 | function `ftool::lyric_tool::LyricTool::DoMouseExitedWindowHandler()` | [126](../../source-files/126-LYROTS.CPP.md) |
| 31 | function `ftool::FinaleTool::DoPaletteClickHandler(unsigned int)` | [2](../../source-files/002-findata.cpp.md) |
| 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](../../source-files/002-findata.cpp.md) |
| 33 | function `ftool::lyric_tool::LyricTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 34 | function `ftool::lyric_tool::LyricTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 39 | function `ftool::lyric_tool::LyricTool::DoScrollHandler(bool)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 40 | function `ftool::FinaleTool::DoSelectAllHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 41 | function `ftool::lyric_tool::LyricTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](../../source-files/002-findata.cpp.md) |
| 43 | function `ftool::lyric_tool::LyricTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 44 | function `ftool::lyric_tool::LyricTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 45 | function `ftool::lyric_tool::LyricTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 46 | function `ftool::lyric_tool::LyricTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 47 | function `ftool::lyric_tool::LyricTool::DoDeleteHandler(edraw::HitList_Item const&)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 48 | function `ftool::lyric_tool::LyricTool::DoClearHandler(edraw::HitList_Item const&)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 49 | function `ftool::lyric_tool::LyricTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 50 | function `ftool::lyric_tool::LyricTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 53 | function `ftool::lyric_tool::LyricTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 54 | function `ftool::lyric_tool::LyricTool::DoPostUpdateHandler()` | [126](../../source-files/126-LYROTS.CPP.md) |
| 55 | function `ftool::lyric_tool::LyricTool::DoSetCursorHandler(EHPOINT const&)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](../../source-files/002-findata.cpp.md) |
| 57 | function `ftool::lyric_tool::LyricTool::DoTimerEventHandler(int)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 58 | function `ftool::lyric_tool::LyricTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 59 | function `ftool::lyric_tool::LyricTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](../../source-files/002-findata.cpp.md) |
| 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 62 | function `ftool::FinaleTool::DoUpdateBeginHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 63 | function `ftool::FinaleTool::DoUpdateDoneHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](../../source-files/002-findata.cpp.md) |
| 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](../../source-files/002-findata.cpp.md) |
| 66 | function `ftool::lyric_tool::LyricTool::DoViewPercChangeDoneHandler(short)` | [126](../../source-files/126-LYROTS.CPP.md) |
| 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](../../source-files/002-findata.cpp.md) |
| 68 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 69 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 70 | function `ftool::lyric_tool::LyricTool::HasOpenEditText() const` | [456](../../source-files/456-LyricOnPageEdit.cpp.md) |
| 71 | function `ftool::lyric_tool::LyricTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [456](../../source-files/456-LyricOnPageEdit.cpp.md) |
| 72 | function `ftool::lyric_tool::LyricTool::InsertText(__CFString const*, CFRange&, bool) const` | [456](../../source-files/456-LyricOnPageEdit.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `ftool::lyric_tool::LyricTool::~LyricTool()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100227fc4` | `ftool::lyric_tool::LyricTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228220` | `ftool::lyric_tool::LyricTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228228` | `ftool::lyric_tool::LyricTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228230` | `ftool::lyric_tool::LyricTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228248` | `ftool::lyric_tool::LyricTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228380` | `ftool::lyric_tool::LyricTool::DoTimerEventHandler(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228398` | `ftool::lyric_tool::LyricTool::DoAdjustMenusHandler(EMENU const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x1002283e8` | `ftool::lyric_tool::LyricTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x1002283f4` | `ftool::lyric_tool::LyricTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228450` | `ftool::lyric_tool::LyricTool::DoSetCursorHandler(EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x10022849c` | `ftool::lyric_tool::LyricTool::DoSelectItemHandler(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228508` | `ftool::lyric_tool::LyricTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228518` | `ftool::lyric_tool::LyricTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228534` | `ftool::lyric_tool::LyricTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228558` | `ftool::lyric_tool::LyricTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228568` | `ftool::lyric_tool::LyricTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228578` | `ftool::lyric_tool::LyricTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228588` | `ftool::lyric_tool::LyricTool::DoDeleteHandler(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x10022859c` | `ftool::lyric_tool::LyricTool::DoClearHandler(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x1002285b0` | `ftool::lyric_tool::LyricTool::DoMenuHandler(TM_MENU_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x1002285b8` | `ftool::lyric_tool::LyricTool::DoLayerChangePrepareHandler(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x1002285e4` | `ftool::lyric_tool::LyricTool::DoScrollHandler(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228758` | `ftool::lyric_tool::LyricTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228774` | `ftool::lyric_tool::LyricTool::DoPostUpdateHandler()` | method | `unknown_return_t` **slot** | none | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228790` | `ftool::lyric_tool::LyricTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x1002287ac` | `ftool::lyric_tool::LyricTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x1002287c8` | `ftool::lyric_tool::LyricTool::DoMouseExitedWindowHandler()` | method | `unknown_return_t` **slot** | none | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x1002287e0` | `ftool::lyric_tool::LyricTool::DoViewPercChangeDoneHandler(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228804` | `ftool::lyric_tool::LyricTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228850` | `ftool::lyric_tool::LyricTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [126](../../source-files/126-LYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100785810` | `ftool::lyric_tool::LyricTool::HasOpenEditText() const` | method | `unknown_return_t` **slot** | none | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10078581c` | `ftool::lyric_tool::LyricTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785880` | `ftool::lyric_tool::LyricTool::InsertText(__CFString const*, CFRange&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/lyric_tool.LyricTool.h`.

<!-- header: ftool/lyric_tool.LyricTool.h -->
```cpp
// Draft header for `ftool::lyric_tool::LyricTool`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "ftool/FinaleTool.h"

namespace ftool { namespace lyric_tool {
#pragma pack(push, 1)
class LyricTool : public ftool::FinaleTool {
public:
    // Fields at their observed offsets (placeholders unless annotated).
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
    virtual unknown_return_t DoLayerChangePrepareHandler(short a1);  // slot 19
    virtual unknown_return_t vslot_20();  // slot 20: code shared with `ftool::FinaleTool::DoLayerChangeDoneHandler(short)`
    virtual unknown_return_t DoMenuHandler(TM_MENU_DATA const& a1);  // slot 21
    virtual unknown_return_t vslot_22();  // slot 22: code shared with `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)`
    virtual unknown_return_t DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA& a1);  // slot 23
    virtual unknown_return_t vslot_24();  // slot 24: code shared with `ftool::FinaleTool::DoInitMidiHandler()`
    virtual unknown_return_t vslot_25();  // slot 25: code shared with `ftool::FinaleTool::DoExitMidiHandler()`
    virtual unknown_return_t DoMouseClickHandler(TM_MOUSECLICK_DATA const& a1);  // slot 26
    virtual unknown_return_t vslot_27();  // slot 27: code shared with `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)`
    virtual unknown_return_t DoRightMouseUpHandler(TM_MOUSECLICK_DATA const& a1);  // slot 28
    virtual unknown_return_t vslot_29();  // slot 29: code shared with `ftool::FinaleTool::DoMouseEnteredWindowHandler()`
    virtual unknown_return_t DoMouseExitedWindowHandler();  // slot 30
    virtual unknown_return_t vslot_31();  // slot 31: code shared with `ftool::FinaleTool::DoPaletteClickHandler(unsigned int)`
    virtual unknown_return_t vslot_32();  // slot 32: code shared with `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)`
    virtual unknown_return_t DoRedoPrepareHandler(edb::DocUndoInfo const& a1);  // slot 33
    virtual unknown_return_t DoRedoDoneHandler(edb::DocUndoInfo const& a1);  // slot 34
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
    virtual unknown_return_t DoTimerEventHandler(int a1);  // slot 57
    virtual unknown_return_t DoUndoPrepareHandler(edb::DocUndoInfo const& a1);  // slot 58
    virtual unknown_return_t DoUndoDoneHandler(edb::DocUndoInfo const& a1);  // slot 59
    virtual unknown_return_t vslot_60();  // slot 60: code shared with `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)`
    virtual unknown_return_t vslot_61();  // slot 61: code shared with `ftool::FinaleTool::DoUnitsChangedHandler()`
    virtual unknown_return_t vslot_62();  // slot 62: code shared with `ftool::FinaleTool::DoUpdateBeginHandler()`
    virtual unknown_return_t vslot_63();  // slot 63: code shared with `ftool::FinaleTool::DoUpdateDoneHandler()`
    virtual unknown_return_t vslot_64();  // slot 64: code shared with `ftool::FinaleTool::DoPostUpdateInactiveHandler()`
    virtual unknown_return_t vslot_65();  // slot 65: code shared with `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)`
    virtual unknown_return_t DoViewPercChangeDoneHandler(short a1);  // slot 66
    virtual unknown_return_t vslot_67();  // slot 67: code shared with `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)`
    virtual ~LyricTool();  // slot 68
    virtual unknown_return_t HasOpenEditText() const;  // slot 70
    virtual unknown_return_t InsertText(__CFAttributedString const* a1, CFRange& a2, bool a3) const;  // slot 71
    virtual unknown_return_t InsertText(__CFString const* a1, CFRange& a2, bool a3) const;  // slot 72
};
#pragma pack(pop)
}}
```
