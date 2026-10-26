# TPROTS.CPP

[Index](../SOURCE-FILES.md) · range 536 of 635 · previous: [PiechaudHelpers.cpp](535-PiechaudHelpers.cpp.md) · next: [DCFFONT.CPP](537-DCFFONT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1008c00d8` |
| End (exclusive) | `0x1008c427c` |
| Bytes | 16,804 |
| Functions | 61 (61 names) |
| Static initializer | `__GLOBAL__sub_I_TPROTS.CPP` at `0x1008c3f98`, 740 bytes |
| Types | static initializer 1, constructor 3, destructor 5, method 32, operator 2, namespace function 14, C function 4 |
| Linkage | hidden 42, file-local 19 |
| Main owners | `ftool::TupletTool` 21, `ftool` 14, `ftool::TupletDragHelper` 7, `ftool::TupletDragger` 6, `TUPLET_SEL_AUX_INFO` 5 |
| Cold parts at the end of the code | 5 (180 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1008c00d8` | 96 | method | hidden | `ftool::TupletTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` |
| `0x1008c0138` | 88 | method | hidden | `ftool::TupletTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` |
| `0x1008c0190` | 100 | method | hidden | `ftool::TupletTool::DoPaletteDoubleClickHandler(unsigned int)` |
| `0x1008c01f4` | 1,108 | method | hidden | `ftool::TupletTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` |
| `0x1008c0648` | 1,196 | method | hidden | `ftool::TupletTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` |
| `0x1008c0af4` | 212 | method | hidden | `ftool::TupletTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` |
| `0x1008c0bc8` | 112 | method | hidden | `ftool::TupletTool::DoUpdateDoneHandler()` |
| `0x1008c0c38` | 44 | method | hidden | `ftool::TupletTool::DoLayerChangeDoneHandler(short)` |
| `0x1008c0c64` | 44 | method | hidden | `ftool::TupletTool::DoScrollHandler(bool)` |
| `0x1008c0c90` | 52 | method | hidden | `ftool::TupletTool::DoSetCursorHandler(EHPOINT const&)` |
| `0x1008c0cc4` | 32 | method | hidden | `ftool::TupletTool::DoSelectItemHandler(edraw::HitList_Item const&)` |
| `0x1008c0ce4` | 488 | namespace function | file-local | `ftool::TP_SelectItemTask(edraw::HitList_Item&, ftool::TupSelection*)` |
| `0x1008c0ecc` | 308 | method | hidden | `ftool::TupletTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` |
| `0x1008c1000` | 64 | method | hidden | `ftool::TupletTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` |
| `0x1008c1040` | 196 | method | hidden | `ftool::TupletDragHelper::UpdateTrackMouseCallback(int, int)` |
| `0x1008c1104` | 96 | method | hidden | `ftool::TupletTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` |
| `0x1008c1164` | 52 | method | hidden | `ftool::TupletTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` |
| `0x1008c1198` | 152 | namespace function | file-local | `ftool::TP_DoNudge(int)` |
| `0x1008c1230` | 116 | method | hidden | `ftool::TupletTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` |
| `0x1008c12a4` | 896 | namespace function | file-local | `ftool::TP_ContextMenu(EWND, ftool::TupSelection const&, EHPOINT const&)` |
| `0x1008c1624` | 100 | method | hidden | `ftool::TupletTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` |
| `0x1008c1688` | 620 | namespace function | file-local | `ftool::DoTP_ContextMenuCommand(int, ftool::TupSelection&)` |
| `0x1008c18f4` | 196 | method | hidden | `ftool::TupletTool::DoDeleteHandler(edraw::HitList_Item const&)` |
| `0x1008c19b8` | 612 | namespace function | file-local | `ftool::DeleteTuplet(int, short, short, short)` |
| `0x1008c1c1c` | 196 | method | hidden | `ftool::TupletTool::DoClearHandler(edraw::HitList_Item const&)` |
| `0x1008c1ce0` | 416 | namespace function | file-local | `ftool::ResetTuplet(int, short, short, short)` |
| `0x1008c1e80` | 172 | method | hidden | `ftool::TupletTool::DoViewPercChangeDoneHandler(short)` |
| `0x1008c1f2c` | 136 | method | hidden | `ftool::TupletTool::DoMenuHandler(TM_MENU_DATA const&)` |
| `0x1008c1fb4` | 184 | method | hidden | `ftool::TupletDragHelper::UpdateStartDrag()` |
| `0x1008c206c` | 216 | method | hidden | `ftool::TupletDragHelper::DrawTuplet(UpdateRectList&, bool)` |
| `0x1008c2144` | 1,800 | namespace function | file-local | `ftool::TUPalt_select(int, int, short*, short*)` |
| `0x1008c284c` | 48 | method | hidden | `ftool::TupletDragHelper::UpdateEndDrag()` |
| `0x1008c287c` | 104 | method | hidden | `TupletDef::GetTupletID(int, short)` |
| `0x1008c28e4` | 116 | method | hidden | `TupletDef::TupletCallBack(TupletReport const&) const` |
| `0x1008c2958` | 1,168 | method | hidden | `TupletDef::sTupletReport(TupletReport const&) const` |
| `0x1008c2de8` | 4 | destructor | hidden | `ftool::TupletDragHelper::~TupletDragHelper()` |
| `0x1008c2dec` | 20 | destructor | hidden | `ftool::TupletDragHelper::~TupletDragHelper()` |
| `0x1008c2e00` | 688 | namespace function | file-local | `ftool::DoTupletEdit(int, int, short, short, short)` |
| `0x1008c30b0` | 492 | namespace function | file-local | `ftool::BuildTupletHandles(int, short, short, TupletEditState, bool)` |
| `0x1008c329c` | 708 | namespace function | file-local | `ftool::EditTuplet(ftool::TupSelection&)` |
| `0x1008c3560` | 464 | namespace function | file-local | `ftool::NewTuplet(int, unsigned short, short, short)` |
| `0x1008c3730` | 52 | destructor | hidden | `ftool::TupletDragger::~TupletDragger()` |
| `0x1008c3764` | 292 | namespace function | file-local | `ftool::make_TUPL(int, TupletDef const&, short, short)` |
| `0x1008c3888` | 168 | constructor | hidden | `ftool::TupletDragger::TupletDragger(EOBJID, short, short)` |
| `0x1008c3930` | 56 | destructor | hidden | `ftool::TupletDragger::~TupletDragger()` |
| `0x1008c3968` | 72 | method | hidden | `ftool::TupletDragger::UpdateStartDrag()` |
| `0x1008c39b0` | 116 | method | hidden | `ftool::TupletDragger::UpdateEndDrag()` |
| `0x1008c3a24` | 84 | method | hidden | `ftool::TupletDragger::UpdateTrackMouseCallback()` |
| `0x1008c3a78` | 396 | namespace function | file-local | `ftool::ShowTuplet(ftool::TupSelection const&, bool)` |
| `0x1008c3c04` | 268 | namespace function | file-local | `ftool::LinkTuplet(int)` |
| `0x1008c3d10` | 108 | constructor | hidden | `TUPLET_SEL_AUX_INFO::TUPLET_SEL_AUX_INFO()` |
| `0x1008c3d7c` | 72 | method | hidden | `TUPLET_SEL_AUX_INFO::Clone() const` |
| `0x1008c3dc4` | 124 | operator | hidden | `TUPLET_SEL_AUX_INFO::operator=(SelectionHandleAuxData const&)` |
| `0x1008c3e40` | 88 | operator | hidden | `TUPLET_SEL_AUX_INFO::operator=(TUPLET_SEL_AUX_INFO const&)` |
| `0x1008c3e98` | 96 | constructor | hidden | `TUPLET_SEL_AUX_INFO::TUPLET_SEL_AUX_INFO(TUPLET_SEL_AUX_INFO const&)` |
| `0x1008c3ef8` | 112 | destructor | hidden | `ftool::TupletDragHelper::~TupletDragHelper()` |
| `0x1008c3f68` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1008c3f78` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1008c3f88` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1008c3f90` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1008c3f98` | 740 | static initializer | file-local | `__GLOBAL__sub_I_TPROTS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1bedc` | 36 | cold clone | file-local | `ftool::TupletTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&) (.cold.1)`<br>part of `0x1008c01f4` |
| `0x100b1bf00` | 36 | cold clone | file-local | `ftool::ResetTuplet(int, short, short, short) (.cold.1)`<br>part of `0x1008c1ce0` |
| `0x100b1bf24` | 36 | cold clone | file-local | `ftool::TupletTool::DoViewPercChangeDoneHandler(short) (.cold.1)`<br>part of `0x1008c1e80` |
| `0x100b1bf48` | 36 | cold clone | file-local | `ftool::TupletDragHelper::DrawTuplet(UpdateRectList&, bool) (.cold.1)`<br>part of `0x1008c206c` |
| `0x100b1bf6c` | 36 | cold clone | file-local | `ftool::NewTuplet(int, unsigned short, short, short) (.cold.1)`<br>part of `0x1008c3560` |
