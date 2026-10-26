# TPROTS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 536 of 635 · previous: [PiechaudHelpers.cpp](535-PiechaudHelpers.cpp.md) · next: [DCFFONT.CPP](537-DCFFONT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1008c00d8` |
| End (exclusive) | `0x1008c427c` |
| Bytes | 16,804 |
| Functions | 61 (61 names) |
| Static initializer | `__GLOBAL__sub_I_TPROTS.CPP` at `0x1008c3f98`, 740 bytes |
| Types | static initializer 1, constructor 3, destructor 5, method 32, operator 2, namespace function 14, C function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 66 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 42, file-local 19 |
| Main owners | `ftool::TupletTool` 21, `ftool` 14, `ftool::TupletDragHelper` 7, `ftool::TupletDragger` 6, `TUPLET_SEL_AUX_INFO` 5 |
| Cold parts at the end of the code | 5 (180 bytes) |
| Signatures | parameter types for 57, return types for 9; see [record layouts](record-layouts.md) |
| Data placed here | 43 objects: file-local static 22, qualified variable 9, typeinfo 4, typeinfo name 4, vtable 4 |
| Data bytes | 1,014 exact, plus at most 672 more |
| Exception tables | 18 (556 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1008c00d8` | 96 | method | hidden | `ftool::TupletTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c0138` | 88 | method | hidden | `ftool::TupletTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c0190` | 100 | method | hidden | `ftool::TupletTool::DoPaletteDoubleClickHandler(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c01f4` | 1,108 | method | hidden | `ftool::TupletTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c0648` | 1,196 | method | hidden | `ftool::TupletTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c0af4` | 212 | method | hidden | `ftool::TupletTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c0bc8` | 112 | method | hidden | `ftool::TupletTool::DoUpdateDoneHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c0c38` | 44 | method | hidden | `ftool::TupletTool::DoLayerChangeDoneHandler(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c0c64` | 44 | method | hidden | `ftool::TupletTool::DoScrollHandler(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c0c90` | 52 | method | hidden | `ftool::TupletTool::DoSetCursorHandler(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c0cc4` | 32 | method | hidden | `ftool::TupletTool::DoSelectItemHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c0ce4` | 488 | namespace function | file-local | `ftool::TP_SelectItemTask(edraw::HitList_Item&, ftool::TupSelection*)` | — | 1. `edraw::HitList_Item&`<br>2. `ftool::TupSelection*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c0ecc` | 308 | method | hidden | `ftool::TupletTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | — | 1. `TM_ITEM_DRAG_BEGIN_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c1000` | 64 | method | hidden | `ftool::TupletTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | — | 1. `TM_ITEM_DRAG_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c1040` | 196 | method | hidden | `ftool::TupletDragHelper::UpdateTrackMouseCallback(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c1104` | 96 | method | hidden | `ftool::TupletTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | — | 1. `TM_ITEM_DRAG_END_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c1164` | 52 | method | hidden | `ftool::TupletTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | — | 1. `TM_ITEM_NUDGE_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c1198` | 152 | namespace function | file-local | `ftool::TP_DoNudge(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c1230` | 116 | method | hidden | `ftool::TupletTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | — | 1. `TM_ITEM_CONTEXTMENU_DISPLAY_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c12a4` | 896 | namespace function | file-local | `ftool::TP_ContextMenu(EWND, ftool::TupSelection const&, EHPOINT const&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `ftool::TupSelection const&`<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c1624` | 100 | method | hidden | `ftool::TupletTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | — | 1. `TM_ITEM_CONTEXTMENU_COMMAND_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c1688` | 620 | namespace function | file-local | `ftool::DoTP_ContextMenuCommand(int, ftool::TupSelection&)` | — | 1. `int`<br>2. `ftool::TupSelection&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c18f4` | 196 | method | hidden | `ftool::TupletTool::DoDeleteHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c19b8` | 612 | namespace function | file-local | `ftool::DeleteTuplet(int, short, short, short)` | — | 1. `int`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c1c1c` | 196 | method | hidden | `ftool::TupletTool::DoClearHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c1ce0` | 416 | namespace function | file-local | `ftool::ResetTuplet(int, short, short, short)` | — | 1. `int`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c1e80` | 172 | method | hidden | `ftool::TupletTool::DoViewPercChangeDoneHandler(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c1f2c` | 136 | method | hidden | `ftool::TupletTool::DoMenuHandler(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c1fb4` | 184 | method | hidden | `ftool::TupletDragHelper::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c206c` | 216 | method | hidden | `ftool::TupletDragHelper::DrawTuplet(UpdateRectList&, bool)` | — | 1. `UpdateRectList&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c2144` | 1,800 | namespace function | file-local | `ftool::TUPalt_select(int, int, short*, short*)` | — | 1. `int`<br>2. `int`<br>3. `short*`<br>4. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c284c` | 48 | method | hidden | `ftool::TupletDragHelper::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c287c` | 104 | method | hidden | `TupletDef::GetTupletID(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c28e4` | 116 | method | hidden | `TupletDef::TupletCallBack(TupletReport const&) const` | — | 1. `TupletReport const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c2958` | 1,168 | method | hidden | `TupletDef::sTupletReport(TupletReport const&) const` | — | 1. `TupletReport const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c2de8` | 4 | destructor | hidden | `ftool::TupletDragHelper::~TupletDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c2dec` | 20 | destructor | hidden | `ftool::TupletDragHelper::~TupletDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c2e00` | 688 | namespace function | file-local | `ftool::DoTupletEdit(int, int, short, short, short)` | — | 1. `int`<br>2. `int`<br>3. `short`<br>4. `short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c30b0` | 492 | namespace function | file-local | `ftool::BuildTupletHandles(int, short, short, TupletEditState, bool)` | — | 1. `int`<br>2. `short`<br>3. `short`<br>4. `TupletEditState`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c329c` | 708 | namespace function | file-local | `ftool::EditTuplet(ftool::TupSelection&)` | — | 1. `ftool::TupSelection&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c3560` | 464 | namespace function | file-local | `ftool::NewTuplet(int, unsigned short, short, short)` | — | 1. `int`<br>2. `unsigned short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c3730` | 52 | destructor | hidden | `ftool::TupletDragger::~TupletDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c3764` | 292 | namespace function | file-local | `ftool::make_TUPL(int, TupletDef const&, short, short)` | — | 1. `int`<br>2. `TupletDef const&`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c3888` | 168 | constructor | hidden | `ftool::TupletDragger::TupletDragger(EOBJID, short, short)` | none (constructor) | 1. `EOBJID`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c3930` | 56 | destructor | hidden | `ftool::TupletDragger::~TupletDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c3968` | 72 | method | hidden | `ftool::TupletDragger::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c39b0` | 116 | method | hidden | `ftool::TupletDragger::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c3a24` | 84 | method | hidden | `ftool::TupletDragger::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c3a78` | 396 | namespace function | file-local | `ftool::ShowTuplet(ftool::TupSelection const&, bool)` | — | 1. `ftool::TupSelection const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c3c04` | 268 | namespace function | file-local | `ftool::LinkTuplet(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c3d10` | 108 | constructor | hidden | `TUPLET_SEL_AUX_INFO::TUPLET_SEL_AUX_INFO()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c3d7c` | 72 | method | hidden | `TUPLET_SEL_AUX_INFO::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c3dc4` | 124 | operator | hidden | `TUPLET_SEL_AUX_INFO::operator=(SelectionHandleAuxData const&)` | — | 1. `SelectionHandleAuxData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c3e40` | 88 | operator | hidden | `TUPLET_SEL_AUX_INFO::operator=(TUPLET_SEL_AUX_INFO const&)` | — | 1. `TUPLET_SEL_AUX_INFO const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c3e98` | 96 | constructor | hidden | `TUPLET_SEL_AUX_INFO::TUPLET_SEL_AUX_INFO(TUPLET_SEL_AUX_INFO const&)` | none (constructor) | 1. `TUPLET_SEL_AUX_INFO const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c3ef8` | 112 | destructor | hidden | `ftool::TupletDragHelper::~TupletDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c3f68` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c3f78` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c3f88` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c3f90` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |
| `0x1008c3f98` | 740 | static initializer | file-local | `__GLOBAL__sub_I_TPROTS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:536` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1bedc` | 36 | cold clone | file-local | `ftool::TupletTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&) (.cold.1)`<br>part of `0x1008c01f4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008c01f4; range-inference:536` |
| `0x100b1bf00` | 36 | cold clone | file-local | `ftool::ResetTuplet(int, short, short, short) (.cold.1)`<br>part of `0x1008c1ce0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008c1ce0; range-inference:536` |
| `0x100b1bf24` | 36 | cold clone | file-local | `ftool::TupletTool::DoViewPercChangeDoneHandler(short) (.cold.1)`<br>part of `0x1008c1e80` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008c1e80; range-inference:536` |
| `0x100b1bf48` | 36 | cold clone | file-local | `ftool::TupletDragHelper::DrawTuplet(UpdateRectList&, bool) (.cold.1)`<br>part of `0x1008c206c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008c206c; range-inference:536` |
| `0x100b1bf6c` | 36 | cold clone | file-local | `ftool::NewTuplet(int, unsigned short, short, short) (.cold.1)`<br>part of `0x1008c3560` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008c3560; range-inference:536` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102874d1d` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::TupletDragHelper` | most functions of `ftool::TupletDragHelper` are here |  | `N5ftool16TupletDragHelperE` |
| `0x102874d38` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::TupletTool` | most functions of `ftool::TupletTool` are here |  | `N5ftool10TupletToolE` |
| `0x102874d4d` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::TupletDragger` | most functions of `ftool::TupletDragger` are here |  | `N5ftool13TupletDraggerE` |
| `0x102874d65` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TUPLET_SEL_AUX_INFO` | most functions of `TUPLET_SEL_AUX_INFO` are here |  | `19TUPLET_SEL_AUX_INFO` |
| `0x1029063f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::TupletDragHelper` | used by code in this file only | 2 functions (`ftool::TupletTool::DoDragItemHandler`, `ftool::TupletTool::DoDragItemDoneHandler`) | single base: `FinDragHelper` (public) |
| `0x102906410` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::TupletTool` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 2) | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x102906668` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::TupletTool` | most functions of `ftool::TupletTool` are here |  | single base: `ftool::FinaleTool` (public) |
| `0x102906680` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::TupletDragHelper` | used by code in this file only | 3 functions (`ftool::TupletTool::DoDragItemPrepareHandler`, `ftool::TupletDragger::TupletDragger`, …) | 1 group, 4 slots; see Classes |
| `0x1029066b0` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::TupletDragger` | used by code in this file only | 4 functions (`ftool::TupletTool::DoMouseClickHandler`, `ftool::TupletDragger::~TupletDragger`, …) | 1 group, 13 slots; see Classes |
| `0x102906728` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::TupletDragger` | most functions of `ftool::TupletDragger` are here |  | single base: `FinObjectDragger` (public) |
| `0x102906740` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TUPLET_SEL_AUX_INFO` | used by code in this file only | 2 functions (`TUPLET_SEL_AUX_INFO::TUPLET_SEL_AUX_INFO`, `TUPLET_SEL_AUX_INFO::TUPLET_SEL_AUX_INFO`) | 1 group, 5 slots; see Classes |
| `0x102906778` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TUPLET_SEL_AUX_INFO` | used by code in this file only | 1 function (`TUPLET_SEL_AUX_INFO::operator=`) | single base: `SelectionHandleAuxData` (public) |
| `0x102b95d78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95d88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95d98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95da8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95db8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95dc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95dd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95de8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95df8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95e08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95e18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95e28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95e38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95e48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95e58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95e68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95e78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95e88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95e98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95ea8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TPROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95eb8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TPROTS.CPP`) | zero-filled |
| `0x102b95ed0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TPROTS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b95ee0` | ≤ 64 | `__DATA,__bss` | qualified variable | file-local | `ftool::TupEntryInfo` | used only by code in this file | 6 functions (`ftool::TupletTool::DoToolInitHandler`, `ftool::TupletTool::DoMouseClickHandler`, …): read 4 at +0x0; write 4 at +0x0; write 2 at +0x4; write 4 at +0x6; write 16 at +0xc; write 16 at +0x1c; … | zero-filled |
| `0x102b95f20` | ≤ 48 | `__DATA,__bss` | qualified variable | file-local | `ftool::TupSelTable` | used only by code in this file | 23 functions (`ftool::TupletTool::DoToolInitHandler`, `ftool::TupletTool::DoToolExitHandler`, …) | zero-filled |
| `0x102b95f50` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `ftool::ToolIsHidden` | used only by code in this file | 3 functions (`ftool::TupletTool::DoToolInitHandler`, `ftool::TupletTool::DoToolExitHandler`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b95f58` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `ftool::saveOldSelTable` | used only by code in this file | 2 functions (`ftool::TupletTool::DoToolInitHandler`, `ftool::TupletTool::DoToolExitHandler`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b95f60` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `ftool::DraggingTuplet` | used only by code in this file | 2 functions (`ftool::TupletTool::DoMouseClickHandler`, `ftool::TupletTool::DoUpdateDoneHandler`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc5e00` | ≤ 4 | `__DATA,__common` | qualified variable | hidden | `TupletDef::EditState` | used by code in this file only | 3 functions (`ftool::TupletDragHelper::DrawTuplet`, `TupletDef::TupletCallBack`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc5e04` | ≤ 4 | `__DATA,__common` | qualified variable | hidden | `TupletDef::CurTupEntnum` | used by code in this file only | 3 functions (`TupletDef::GetTupletID`, `TupletDef::TupletCallBack`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bc5e08` | ≤ 32 | `__DATA,__common` | qualified variable | hidden | `TupletDef::CurTupObjectIDList` | used by code in this file only | 4 functions (`ftool::DeleteTuplet`, `TupletDef::GetTupletID`, …): read 8 at +0x0; write 16 at +0x0; read 16 at +0x8; write 16 at +0x10 | zero-filled |
| `0x102bc5e28` | ≤ 136 | `__DATA,__common` | qualified variable | hidden | `TupletDef::CurTupReport` | used by code in this file only | 3 functions (`ftool::TUPalt_select`, `TupletDef::TupletCallBack`, …): write 32 at +0x0; write 32 at +0x20; write 32 at +0x28; write 16 at +0x40; write 16 at +0x48; write 32 at +0x50; … | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ftool::TupletTool`

Vtable `0x102906410`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::FinaleTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::FinaleTool::DoAdjustMenusHandler(EMENU const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::TupletTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::TupletTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::TupletTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::TupletTool::DoLayerChangeDoneHandler(short)` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 21 | function `ftool::TupletTool::DoMenuHandler(TM_MENU_DATA const&)` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::TupletTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::TupletTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::FinaleTool::DoPaletteClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `ftool::TupletTool::DoPaletteDoubleClickHandler(unsigned int)` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::TupletTool::DoScrollHandler(bool)` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 40 | function `ftool::FinaleTool::DoSelectAllHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `ftool::TupletTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::TupletTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 44 | function `ftool::TupletTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 45 | function `ftool::TupletTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 46 | function `ftool::TupletTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 47 | function `ftool::TupletTool::DoDeleteHandler(edraw::HitList_Item const&)` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 48 | function `ftool::TupletTool::DoClearHandler(edraw::HitList_Item const&)` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 49 | function `ftool::TupletTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 50 | function `ftool::TupletTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::FinaleTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `ftool::FinaleTool::DoPostUpdateHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 55 | function `ftool::TupletTool::DoSetCursorHandler(EHPOINT const&)` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::FinaleTool::DoUpdateBeginHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `ftool::TupletTool::DoUpdateDoneHandler()` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::TupletTool::DoViewPercChangeDoneHandler(short)` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 69 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `ftool::TupletDragHelper`

Vtable `0x102906680`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FinDragHelper` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::TupletDragHelper::~TupletDragHelper()` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 1 | function `ftool::TupletDragHelper::~TupletDragHelper()` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::TupletDragHelper::UpdateStartDrag()` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 3 | function `ftool::TupletDragHelper::UpdateEndDrag()` | [536](536-TPROTS.CPP.md) |

</details>
### `ftool::TupletDragger`

Vtable `0x1029066b0`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinObjectDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::TupletDragger::~TupletDragger()` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 1 | function `ftool::TupletDragger::~TupletDragger()` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinObjectDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinObjectDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `ftool::TupletDragger::UpdateStartDrag()` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::TupletDragger::UpdateEndDrag()` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::TupletDragger::UpdateTrackMouseCallback()` | [536](536-TPROTS.CPP.md) |

</details>
### `TUPLET_SEL_AUX_INFO`

Vtable `0x102906740`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `SelectionHandleAuxData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `TUPLET_SEL_AUX_INFO::Clone() const` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 3 | function `TUPLET_SEL_AUX_INFO::operator=(SelectionHandleAuxData const&)` | [536](536-TPROTS.CPP.md) |
| 0 (0) | 4 | function `TUPLET_SEL_AUX_INFO::operator=(TUPLET_SEL_AUX_INFO const&)` | [536](536-TPROTS.CPP.md) |

</details>
