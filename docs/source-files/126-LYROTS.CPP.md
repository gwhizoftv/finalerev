# LYROTS.CPP

[Index](../SOURCE-FILES.md) · range 126 of 635 · previous: [PINTPROC.CPP](125-PINTPROC.CPP.md) · next: [TGF.CPP](127-TGF.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100227fc4` |
| End (exclusive) | `0x100228a8c` |
| Bytes | 2,760 |
| Functions | 36 (36 names) |
| Static initializer | `__GLOBAL__sub_I_LYROTS.CPP` at `0x100228868`, 548 bytes |
| Types | static initializer 1, method 30, namespace function 5 |
| Linkage | hidden 33, file-local 3 |
| Main owners | `ftool::lyric_tool::LyricTool` 30, `ftool::lyric_tool` 5, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100227fc4` | 68 | method | hidden | `ftool::lyric_tool::LyricTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` |
| `0x100228008` | 444 | namespace function | hidden | `ftool::lyric_tool::LY_init(ftool::TOOL_INIT_MODE)` |
| `0x1002281c4` | 92 | namespace function | hidden | `ftool::lyric_tool::GetLyricAttachmentLine()` |
| `0x100228220` | 8 | method | hidden | `ftool::lyric_tool::LyricTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` |
| `0x100228228` | 8 | method | hidden | `ftool::lyric_tool::LyricTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` |
| `0x100228230` | 24 | method | hidden | `ftool::lyric_tool::LyricTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` |
| `0x100228248` | 44 | method | hidden | `ftool::lyric_tool::LyricTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` |
| `0x100228274` | 268 | namespace function | hidden | `ftool::lyric_tool::LY_exit(ftool::TOOL_INIT_MODE)` |
| `0x100228380` | 24 | method | hidden | `ftool::lyric_tool::LyricTool::DoTimerEventHandler(int)` |
| `0x100228398` | 80 | method | hidden | `ftool::lyric_tool::LyricTool::DoAdjustMenusHandler(EMENU const&)` |
| `0x1002283e8` | 12 | method | hidden | `ftool::lyric_tool::LyricTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` |
| `0x1002283f4` | 92 | method | hidden | `ftool::lyric_tool::LyricTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` |
| `0x100228450` | 76 | method | hidden | `ftool::lyric_tool::LyricTool::DoSetCursorHandler(EHPOINT const&)` |
| `0x10022849c` | 108 | method | hidden | `ftool::lyric_tool::LyricTool::DoSelectItemHandler(edraw::HitList_Item const&)` |
| `0x100228508` | 16 | method | hidden | `ftool::lyric_tool::LyricTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` |
| `0x100228518` | 28 | method | hidden | `ftool::lyric_tool::LyricTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` |
| `0x100228534` | 36 | method | hidden | `ftool::lyric_tool::LyricTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` |
| `0x100228558` | 16 | method | hidden | `ftool::lyric_tool::LyricTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` |
| `0x100228568` | 16 | method | hidden | `ftool::lyric_tool::LyricTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` |
| `0x100228578` | 16 | method | hidden | `ftool::lyric_tool::LyricTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` |
| `0x100228588` | 20 | method | hidden | `ftool::lyric_tool::LyricTool::DoDeleteHandler(edraw::HitList_Item const&)` |
| `0x10022859c` | 20 | method | hidden | `ftool::lyric_tool::LyricTool::DoClearHandler(edraw::HitList_Item const&)` |
| `0x1002285b0` | 8 | method | hidden | `ftool::lyric_tool::LyricTool::DoMenuHandler(TM_MENU_DATA const&)` |
| `0x1002285b8` | 44 | method | hidden | `ftool::lyric_tool::LyricTool::DoLayerChangePrepareHandler(short)` |
| `0x1002285e4` | 28 | method | hidden | `ftool::lyric_tool::LyricTool::DoScrollHandler(bool)` |
| `0x100228600` | 344 | namespace function | file-local | `ftool::lyric_tool::LY_update(short, long)` |
| `0x100228758` | 28 | method | hidden | `ftool::lyric_tool::LyricTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` |
| `0x100228774` | 28 | method | hidden | `ftool::lyric_tool::LyricTool::DoPostUpdateHandler()` |
| `0x100228790` | 28 | method | hidden | `ftool::lyric_tool::LyricTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` |
| `0x1002287ac` | 28 | method | hidden | `ftool::lyric_tool::LyricTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` |
| `0x1002287c8` | 24 | method | hidden | `ftool::lyric_tool::LyricTool::DoMouseExitedWindowHandler()` |
| `0x1002287e0` | 36 | method | hidden | `ftool::lyric_tool::LyricTool::DoViewPercChangeDoneHandler(short)` |
| `0x100228804` | 24 | method | hidden | `ftool::lyric_tool::LyricTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` |
| `0x10022881c` | 52 | namespace function | file-local | `ftool::lyric_tool::UndoRedoPrepareTask()` |
| `0x100228850` | 24 | method | hidden | `ftool::lyric_tool::LyricTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` |
| `0x100228868` | 548 | static initializer | file-local | `__GLOBAL__sub_I_LYROTS.CPP` |
