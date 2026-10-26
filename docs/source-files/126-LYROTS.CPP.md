# LYROTS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 126 of 635 · previous: [PINTPROC.CPP](125-PINTPROC.CPP.md) · next: [TGF.CPP](127-TGF.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100227fc4` |
| End (exclusive) | `0x100228a8c` |
| Bytes | 2,760 |
| Functions | 36 (36 names) |
| Static initializer | `__GLOBAL__sub_I_LYROTS.CPP` at `0x100228868`, 548 bytes |
| Types | static initializer 1, method 30, namespace function 5 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 36 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 33, file-local 3 |
| Main owners | `ftool::lyric_tool::LyricTool` 30, `ftool::lyric_tool` 5, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 36, return types for 1; see [record layouts](record-layouts.md) |
| Data placed here | 27 objects: file-local static 21, function-local static 1, guard variable 1, qualified variable 2, typeinfo 1, typeinfo name 1 |
| Data bytes | 55 exact, plus at most 360 more |
| Exception tables | 1 (24 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100227fc4` | 68 | method | hidden | `ftool::lyric_tool::LyricTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228008` | 444 | namespace function | hidden | `ftool::lyric_tool::LY_init(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x1002281c4` | 92 | namespace function | hidden | `ftool::lyric_tool::GetLyricAttachmentLine()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228220` | 8 | method | hidden | `ftool::lyric_tool::LyricTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228228` | 8 | method | hidden | `ftool::lyric_tool::LyricTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228230` | 24 | method | hidden | `ftool::lyric_tool::LyricTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228248` | 44 | method | hidden | `ftool::lyric_tool::LyricTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228274` | 268 | namespace function | hidden | `ftool::lyric_tool::LY_exit(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228380` | 24 | method | hidden | `ftool::lyric_tool::LyricTool::DoTimerEventHandler(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228398` | 80 | method | hidden | `ftool::lyric_tool::LyricTool::DoAdjustMenusHandler(EMENU const&)` | — | 1. `EMENU const&` (layout: [EMENU](record-layouts.md#layout-EMENU)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x1002283e8` | 12 | method | hidden | `ftool::lyric_tool::LyricTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | — | 1. `TM_MENU_GET_STATE_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x1002283f4` | 92 | method | hidden | `ftool::lyric_tool::LyricTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228450` | 76 | method | hidden | `ftool::lyric_tool::LyricTool::DoSetCursorHandler(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x10022849c` | 108 | method | hidden | `ftool::lyric_tool::LyricTool::DoSelectItemHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228508` | 16 | method | hidden | `ftool::lyric_tool::LyricTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | — | 1. `TM_ITEM_DRAG_BEGIN_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228518` | 28 | method | hidden | `ftool::lyric_tool::LyricTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | — | 1. `TM_ITEM_DRAG_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228534` | 36 | method | hidden | `ftool::lyric_tool::LyricTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | — | 1. `TM_ITEM_DRAG_END_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228558` | 16 | method | hidden | `ftool::lyric_tool::LyricTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | — | 1. `TM_ITEM_NUDGE_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228568` | 16 | method | hidden | `ftool::lyric_tool::LyricTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | — | 1. `TM_ITEM_CONTEXTMENU_DISPLAY_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228578` | 16 | method | hidden | `ftool::lyric_tool::LyricTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | — | 1. `TM_ITEM_CONTEXTMENU_COMMAND_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228588` | 20 | method | hidden | `ftool::lyric_tool::LyricTool::DoDeleteHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x10022859c` | 20 | method | hidden | `ftool::lyric_tool::LyricTool::DoClearHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x1002285b0` | 8 | method | hidden | `ftool::lyric_tool::LyricTool::DoMenuHandler(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x1002285b8` | 44 | method | hidden | `ftool::lyric_tool::LyricTool::DoLayerChangePrepareHandler(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x1002285e4` | 28 | method | hidden | `ftool::lyric_tool::LyricTool::DoScrollHandler(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228600` | 344 | namespace function | file-local | `ftool::lyric_tool::LY_update(short, long)` | — | 1. `short`<br>2. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228758` | 28 | method | hidden | `ftool::lyric_tool::LyricTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | — | 1. `ftool::UPDATE_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228774` | 28 | method | hidden | `ftool::lyric_tool::LyricTool::DoPostUpdateHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228790` | 28 | method | hidden | `ftool::lyric_tool::LyricTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x1002287ac` | 28 | method | hidden | `ftool::lyric_tool::LyricTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x1002287c8` | 24 | method | hidden | `ftool::lyric_tool::LyricTool::DoMouseExitedWindowHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x1002287e0` | 36 | method | hidden | `ftool::lyric_tool::LyricTool::DoViewPercChangeDoneHandler(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228804` | 24 | method | hidden | `ftool::lyric_tool::LyricTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x10022881c` | 52 | namespace function | file-local | `ftool::lyric_tool::UndoRedoPrepareTask()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228850` | 24 | method | hidden | `ftool::lyric_tool::LyricTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |
| `0x100228868` | 548 | static initializer | file-local | `__GLOBAL__sub_I_LYROTS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:126` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285b494` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::lyric_tool::LyricTool` | most functions of `ftool::lyric_tool::LyricTool` are here |  | `N5ftool10lyric_tool9LyricToolE` |
| `0x1028da038` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::lyric_tool::LyricTool` | most functions of `ftool::lyric_tool::LyricTool` are here |  | single base: `ftool::FinaleTool` (public) |
| `0x1029e9730` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYROTS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029e9740` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9750` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9760` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9770` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9780` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9790` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e97a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e97b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e97c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e97d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e97e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e97f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9800` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9810` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9820` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9830` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9840` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9850` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9860` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9870` | ≤ 12 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e987c` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `ftool::lyric_tool::g_saveLyricMode` | used only by code in this file | 8 functions (`ftool::lyric_tool::LyricTool::DoDragItemPrepareHandler`, `ftool::lyric_tool::LyricTool::DoDragItemDoneHandler`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e9880` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `ftool::lyric_tool::g_bSuspendLyricTool` | used only by code in this file | 2 functions (`ftool::lyric_tool::LY_init`, `ftool::lyric_tool::LY_exit`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029e9888` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `ftool::lyric_tool::GetLyricAttachmentLine()::al` | static in `ftool::lyric_tool::GetLyricAttachmentLine()` | 4 functions (`ftool::lyric_tool::LyricTool::DoToolInitHandler`, `ftool::lyric_tool::GetLyricAttachmentLine`, …): write 8 at +0x0 | zero-filled |
| `0x1029e9890` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for ftool::lyric_tool::GetLyricAttachmentLine()::al` | static in `ftool::lyric_tool::GetLyricAttachmentLine()` | 1 function (`ftool::lyric_tool::GetLyricAttachmentLine`) | zero-filled |
