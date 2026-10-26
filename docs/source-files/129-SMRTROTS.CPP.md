# SMRTROTS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 129 of 635 · previous: [OPNPLAMB.CPP](128-OPNPLAMB.CPP.md) · next: [Technique.cpp](130-Technique.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1002329d8` |
| End (exclusive) | `0x10024b7dc` |
| Bytes | 101,892 |
| Functions | 255 (292 names) |
| Static initializer | `__GLOBAL__sub_I_SMRTROTS.CPP` at `0x10024b538`, 676 bytes |
| Types | static initializer 1, constructor 5, destructor 26, method 135, operator 8, namespace function 3, qualified function 1, C++ function 49, C function 4, template instantiation 6, library 17 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 286 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 213, file-local 42 |
| Main owners | (unqualified) 54, `SMART_TOOL_VARS` 49, `LOGSHAPE` 30, `ftool::SmartShapesTool` 28, `TERMTRACK` 7 |
| Cold parts at the end of the code | 31 (1,116 bytes) |
| Signatures | parameter types for 251, return types for 39; see [record layouts](record-layouts.md) |
| Data placed here | 93 objects: file-local static 34, function-local static 3, guard variable 3, qualified variable 2, typeinfo 16, typeinfo name 19, vtable 16 |
| Data bytes | 2,782 exact, plus at most 712 more |
| Exception tables | 75 (5,172 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1002329d8` | 12 | C++ function | hidden | `SetPlaybackEventListener(PlaybackEventListener*)` | — | 1. `PlaybackEventListener*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002329e4` | 28 | C++ function | hidden | `NotifyPlaybackCalled()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100232a00` | 28 | C++ function | hidden | `NotifyHumanPlaybackFinished()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100232a1c` | 28 | C++ function | hidden | `NotifyPlaybackFinished()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100232a38` | 144 | method | hidden | `AttachmentMode::GetAttachmentMode(SmartShapeType const&) const` | — | 1. `SmartShapeType const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100232ac8` | 280 | method | hidden | `AttachmentMode::SetAttachmentMode(SmartShapeType const&, ATTACHMODE)` | — | 1. `SmartShapeType const&`<br>2. `ATTACHMODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100232be0` | 12 | C++ function | hidden | `GetSmartShapeSnapOnBeatAttach()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100232bec` | 12 | C++ function | hidden | `SetSmartShapeSnapOnBeatAttach(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100232bf8` | 324 | method | hidden | `SegmentDragHelper::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100232d3c` | 388 | template instantiation | hidden | `FinVector<SegDragInfo>::AddItem(SegDragInfo const&)` | — | 1. `SegDragInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100232ec0` | 1,184 | method | hidden | `SMART_TOOL_VARS::BeginEditPosition(SegmentDragHelper&, EHPOINT const&)` | — | 1. `SegmentDragHelper&`<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100233360` | 152 | method | hidden | `LOGSHAPE::ReselectHandle(DeprecatedSelectionHandle*) const` | — | 1. `DeprecatedSelectionHandle*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002333f8` | 2,136 | method | hidden | `SegmentDragHelper::UpdateTrackMouseCallback(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100233c50` | 784 | C++ function | file-local | `AdjustBeatAttachedTermPt(SSTERMSEG&, EHPOINT const&, EHPOINT const&, short, bool, short, SmartShape const&)` | — | 1. `SSTERMSEG&`<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `short`<br>5. `bool`<br>6. `short`<br>7. `SmartShape const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100233f60` | 192 | method | hidden | `LOGSHAPE::NativeToSSPt(EHPOINT const&, EPOINT&) const` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `EPOINT&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100234020` | 1,524 | method | hidden | `LOGSHAPE::UpdateLogShape(LOGSHAPE&, bool, bool, bool, bool)` | — | 1. `LOGSHAPE&`<br>2. `bool`<br>3. `bool`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100234614` | 44 | method | hidden | `SMART_TOOL_VARS::GetAttachmentRegion(FINREGION&) const` | — | 1. `FINREGION&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100234640` | 144 | method | hidden | `SMART_TOOL_VARS::HiliteAttachmentRegion(FINREGION const&, UpdateRectList*)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `UpdateRectList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002346d0` | 180 | method | hidden | `LOGSHAPE::HiliteSegEntries(UpdateRectList*) const` | — | 1. `UpdateRectList*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100234784` | 248 | operator | hidden | `LOGSHAPE::operator=(LOGSHAPE const&)` | — | 1. `LOGSHAPE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023487c` | 856 | method | hidden | `LOGSHAPE::SaveLogShape(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100234bd4` | 184 | method | hidden | `SMART_TOOL_VARS::RedrawSpannedSlurAvoidingArtics(bool, bool) const` | — | 1. `bool`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100234c8c` | 320 | method | hidden | `SegmentDragHelper::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100234dcc` | 48 | method | hidden | `SMART_TOOL_VARS::EndEditPosition(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100234dfc` | 212 | method | hidden | `SegmentDragger::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100234ed0` | 96 | method | hidden | `SegmentDragger::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100234f30` | 228 | method | hidden | `SegmentDragger::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100235014` | 68 | method | hidden | `ftool::SmartShapesTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100235058` | 368 | C++ function | file-local | `SmartShapeToolInit(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002351c8` | 156 | C++ function | file-local | `GetSmartShapeAttachmentLine()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100235264` | 184 | method | hidden | `ftool::SmartShapesTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023531c` | 20 | method | hidden | `ftool::SmartShapesTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100235330` | 3,608 | method | hidden | `SMART_TOOL_VARS::SmartShape_KeyDownTask(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100236148` | 52 | method | hidden | `ftool::SmartShapesTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023617c` | 1,216 | method | hidden | `SMART_TOOL_VARS::SmartShape_MouseClickTask(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023663c` | 20 | method | hidden | `ftool::SmartShapesTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100236650` | 160 | method | hidden | `SMART_TOOL_VARS::SmartShape_RMouseUpTask(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002366f0` | 56 | method | hidden | `ftool::SmartShapesTool::DoViewPercChangeDoneHandler(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100236728` | 400 | method | hidden | `SMART_TOOL_VARS::LogOffShape(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002368b8` | 20 | method | hidden | `ftool::SmartShapesTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | — | 1. `ftool::UPDATE_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002368cc` | 20 | method | hidden | `ftool::SmartShapesTool::DoUpdateBeginHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002368e0` | 184 | method | hidden | `ftool::SmartShapesTool::DoUpdateDoneHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100236998` | 192 | method | hidden | `SMART_TOOL_VARS::BuildSmartShapeSel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100236a58` | 220 | method | hidden | `LOGSHAPE::UpdateSysDraw()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100236b34` | 336 | method | hidden | `LOGSHAPE::PaintLogShape(bool, bool, bool)` | — | 1. `bool`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100236c84` | 116 | method | hidden | `ftool::SmartShapesTool::DoPostUpdateHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100236cf8` | 1,188 | method | hidden | `ftool::SmartShapesTool::DoAdjustMenusHandler(EMENU const&)` | — | 1. `EMENU const&` (layout: [EMENU](record-layouts.md#layout-EMENU)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023719c` | 56 | method | hidden | `ftool::SmartShapesTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | — | 1. `TM_MENU_GET_STATE_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002371d4` | 28 | method | hidden | `ftool::SmartShapesTool::DoMenuHandler(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002371f0` | 1,512 | C++ function | file-local | `DoSmartShapeMenuCommand(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002377d8` | 260 | method | hidden | `ftool::SmartShapesTool::DoSetCursorHandler(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002378dc` | 56 | method | hidden | `ftool::SmartShapesTool::DoPaletteClickHandler(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100237914` | 424 | namespace function | file-local | `ftool::PaletteClickTask(unsigned int, int)` | — | 1. `unsigned int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100237abc` | 48 | method | hidden | `ftool::SmartShapesTool::DoPaletteDoubleClickHandler(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100237aec` | 172 | method | hidden | `ftool::SmartShapesTool::DoSelectItemHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100237b98` | 144 | C++ function | file-local | `SmartShape_SelectItemTask(edraw::HitList_Item const&, DeprecatedSelectionHandle*)` | — | 1. `edraw::HitList_Item const&`<br>2. `DeprecatedSelectionHandle*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100237c28` | 148 | C++ function | file-local | `ShowLoggedHandles(unsigned short, short)` | — | 1. `unsigned short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100237cbc` | 116 | method | hidden | `ftool::SmartShapesTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | — | 1. `TM_ITEM_NUDGE_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100237d30` | 4,592 | method | hidden | `SMART_TOOL_VARS::NudgeLoggedSmartShape(SSTRACKPART, int, EROTATION const&)` | — | 1. `SSTRACKPART`<br>2. `int`<br>3. `EROTATION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100238f20` | 304 | method | hidden | `ftool::SmartShapesTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | — | 1. `TM_ITEM_DRAG_BEGIN_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100239050` | 412 | method | hidden | `LOGSHAPE::InitDefaultCenterShape()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002391ec` | 88 | method | hidden | `ftool::SmartShapesTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | — | 1. `TM_ITEM_DRAG_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100239244` | 100 | method | hidden | `ftool::SmartShapesTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | — | 1. `TM_ITEM_DRAG_END_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002392a8` | 96 | method | hidden | `ftool::SmartShapesTool::DoWordExtEditInitHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100239308` | 524 | method | hidden | `SMART_TOOL_VARS::LogOnShape(unsigned short, unsigned short, short, SSTRACKPART)` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>4. `SSTRACKPART` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100239514` | 48 | method | hidden | `ftool::SmartShapesTool::DoWordExtDisplayInitHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100239544` | 188 | method | hidden | `ftool::SmartShapesTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | — | 1. `TM_ITEM_CONTEXTMENU_DISPLAY_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100239600` | 2,908 | method | hidden | `SMART_TOOL_VARS::SmartShape_ContextMenu(EWND, EHPOINT const&, bool, bool, bool, DeprecatedSelectionHandle&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `bool`<br>4. `bool`<br>5. `bool`<br>6. `DeprecatedSelectionHandle&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023a15c` | 240 | method | hidden | `ftool::SmartShapesTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | — | 1. `TM_ITEM_CONTEXTMENU_COMMAND_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023a24c` | 6,028 | method | hidden | `SMART_TOOL_VARS::SmartShape_DoContextMenuCmd(int, DeprecatedSelectionHandle const&)` | — | 1. `int`<br>2. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023b9d8` | 276 | method | hidden | `ftool::SmartShapesTool::DoDeleteHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023baec` | 168 | C++ function | hidden | `CollectShapeIds(unsigned short, FinVector<EOBJID>&)` | — | 1. `unsigned short`<br>2. `FinVector<EOBJID>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023bb94` | 216 | method | hidden | `SMART_TOOL_VARS::DeleteShape(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023bc6c` | 76 | method | hidden | `ftool::SmartShapesTool::DoClearHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023bcb8` | 1,952 | method | hidden | `SMART_TOOL_VARS::ClearShape()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023c458` | 64 | method | hidden | `ftool::SmartShapesTool::DoSelectAllHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023c498` | 212 | method | hidden | `SMART_TOOL_VARS::SelectAll()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023c56c` | 160 | operator | hidden | `AUTO_ATTACH_DATA::operator()(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)` | — | none<br>qualifier `(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023c60c` | 1,276 | C++ function | hidden | `GetSmartShapeSegObjectID(SmartShape const&, edraw::SSYSDISPINFO const&)` | — | 1. `SmartShape const&`<br>2. `edraw::SSYSDISPINFO const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023cb08` | 132 | C++ function | hidden | `DeleteSmartShapeSel(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023cb8c` | 168 | namespace function | hidden | `edlg::SmartLineStylesSelectionDialogWithUndoMerging(EWND, short&, bool&, ftool::FINTOOLID)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&`<br>3. `bool&`<br>4. `ftool::FINTOOLID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023cc34` | 212 | method | hidden | `edlg::SmartLineStylesSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` | — | 1. `SelectionDialogItem&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023cd08` | 288 | C++ function | hidden | `GetDefaultSSLineStyleCmp(PRESET_SMART_SHAPE, short&)` | — | 1. `PRESET_SMART_SHAPE`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023ce28` | 64 | destructor | hidden | `FinVector<SYSDRAW>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023ce68` | 124 | method | hidden | `LOGSHAPE::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023cee4` | 36 | method | hidden | `LOGSHAPE::CheckVertSync()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023cf08` | 600 | method | hidden | `LOGSHAPE::AutoEntryAttach()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023d160` | 304 | method | hidden | `SMART_TOOL_VARS::UpdateSlurAvoidingArticsForLoggedSlur(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023d290` | 52 | method | hidden | `SMART_TOOL_VARS::UpdateLogShapeAndDependencies() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023d2c4` | 80 | method | hidden | `SMART_TOOL_VARS::CalcStaffMeasToRedraw() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023d314` | 276 | method | hidden | `SMART_TOOL_VARS::DoRedrawSpannedSlurAvoidingArtics(bool, bool) const` | — | 1. `bool`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023d428` | 412 | method | hidden | `SMART_TOOL_VARS::IterateIMTsSpannedBySlur(void*, bool, void (*)(edraw::IMTRACKER const&, SmartShape const&, void*)) const` | — | 1. `void*`<br>2. `bool`<br>3. `void (*)(edraw::IMTRACKER const&, SmartShape const&, void*)`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023d5c4` | 116 | method | hidden | `SMART_TOOL_VARS::GetSlurAttachmentRegion(FINREGION&, bool) const` | — | 1. `FINREGION&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023d638` | 56 | method | hidden | `SMART_TOOL_VARS::GatherSlurAvoidingArticsForRedrawCallback(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool, void*)` | — | 1. `edraw::ENTREPORT&`<br>2. `edraw::IMTREPORT&`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023d670` | 252 | method | hidden | `LOGSHAPE::HitTestLogShape(EHPOINT const&, bool, SMARTDIR*) const` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool`<br>3. `SMARTDIR*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023d76c` | 376 | method | hidden | `LOGSHAPE::SaveNewShape()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023d8e4` | 144 | method | hidden | `CenterShapeList::UpdateCenterShapeList(SmartShape const&)` | — | 1. `SmartShape const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023d974` | 124 | method | hidden | `LOGSHAPE::TrackingTerminator(SSTRACKPART, SSTRACK_TYPE*) const` | — | 1. `SSTRACKPART`<br>2. `SSTRACK_TYPE*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023d9f0` | 160 | method | hidden | `LOGSHAPE::AdjustTermLyric()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023da90` | 992 | method | hidden | `LOGSHAPE::AdjustTermEntry(EHPOINT const&, short&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023de70` | 124 | C++ function | file-local | `NativeToObjectPt(EHPOINT const&, EPOINT&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `EPOINT&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023deec` | 848 | method | hidden | `LOGSHAPE::AdjustTermEntryOffset(EPOINT const&, bool)` | — | 1. `EPOINT const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023e23c` | 816 | method | hidden | `LOGSHAPE::AdjustTermLyricOffset(EPOINT const&, bool, int)` | — | 1. `EPOINT const&`<br>2. `bool`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023e56c` | 548 | method | hidden | `LOGSHAPE::SortSmartEnds(LOGSHAPE const&, EHPOINT const&)` | — | 1. `LOGSHAPE const&`<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023e790` | 568 | method | hidden | `LOGSHAPE::CompareSmartEnds(EHPOINT const&) const` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023e9c8` | 532 | method | hidden | `LOGSHAPE::UpdateLogPartCode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023ebdc` | 132 | method | hidden | `LOGSHAPE::HiliteCurEntry(UpdateRectList*) const` | — | 1. `UpdateRectList*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023ec60` | 128 | C++ function | file-local | `SS_HiliteEntry(SS_ENTRY_ENDPT const&, UpdateRectList*)` | — | 1. `SS_ENTRY_ENDPT const&`<br>2. `UpdateRectList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023ece0` | 76 | method | hidden | `LOGSHAPE::GetSysDraw(SYSDRAW&, short)` | — | 1. `SYSDRAW&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023ed2c` | 72 | method | hidden | `LOGSHAPE::SetSysDraw(SYSDRAW const&)` | — | 1. `SYSDRAW const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023ed74` | 828 | method | hidden | `LOGSHAPE::PaintLogShapeSeg(edraw::SSYSDISPINFO const&, SMARTSEG_TYPE, SPAN_DATA*, bool, bool, bool)` | — | 1. `edraw::SSYSDISPINFO const&`<br>2. `SMARTSEG_TYPE`<br>3. `SPAN_DATA*`<br>4. `bool`<br>5. `bool`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023f0b0` | 128 | method | hidden | `LOGSHAPE::ShowLogShapeSegmentBoundingQuad()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023f130` | 72 | method | hidden | `CenterShapeList::FindCenterShapeNum(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023f178` | 24 | method | hidden | `SmartShape::GetShapeClass() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023f190` | 524 | C++ function | file-local | `BuildSlurHandles(unsigned short, short, short, unsigned short, SMARTDIR, FinVector<EPOINT> const&, EOBJID)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>4. `unsigned short`<br>5. `SMARTDIR`<br>6. `FinVector<EPOINT> const&`<br>7. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023f39c` | 488 | C++ function | file-local | `BuildLineHandles(unsigned short, short, short, unsigned short, FinVector<EPOINT> const&, EOBJID)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>4. `unsigned short`<br>5. `FinVector<EPOINT> const&`<br>6. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023f584` | 392 | C++ function | hidden | `BuildWordExtHandles(unsigned short, short, short, unsigned short, FinVector<EPOINT> const&, EOBJID)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>4. `unsigned short`<br>5. `FinVector<EPOINT> const&`<br>6. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023f70c` | 732 | C++ function | file-local | `BuildHairpinHandles(unsigned short, short, short, unsigned short, FinVector<EPOINT> const&, EOBJID)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>4. `unsigned short`<br>5. `FinVector<EPOINT> const&`<br>6. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023f9e8` | 588 | C++ function | file-local | `BuildBendHatHandles(unsigned short, short, short, unsigned short, SMARTDIR, FinVector<EPOINT> const&, EOBJID)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>4. `unsigned short`<br>5. `SMARTDIR`<br>6. `FinVector<EPOINT> const&`<br>7. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023fc34` | 496 | C++ function | file-local | `BuildBendCurveHandles(unsigned short, short, short, unsigned short, SMARTDIR, FinVector<EPOINT> const&, EOBJID)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>4. `unsigned short`<br>5. `SMARTDIR`<br>6. `FinVector<EPOINT> const&`<br>7. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023fe24` | 192 | method | hidden | `LOGSHAPE::SSToNativePt(EPOINT const&, EHPOINT&) const` | — | 1. `EPOINT const&`<br>2. `EHPOINT&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023fee4` | 116 | method | hidden | `LOGSHAPE::DisableAutoConstrain() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10023ff58` | 252 | template instantiation | hidden | `FinVector<CENTERINFO>::AddItem(CENTERINFO const&)`<br>also `FinVector<SYSDRAW>::AddItem(SYSDRAW const&)` | — | 1. `CENTERINFO const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100240054` | 12 | C++ function | hidden | `GetShowMetaShapeSaveTriState()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100240060` | 288 | C++ function | file-local | `GetDefaultSSLineStyleCmp(ftool::FINTOOLID, short&)` | — | 1. `ftool::FINTOOLID`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100240180` | 380 | C++ function | file-local | `PaintSelectedShapes(UpdateRectList&)` | — | 1. `UpdateRectList&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002402fc` | 828 | method | hidden | `SMART_TOOL_VARS::DeleteShape()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100240638` | 328 | template instantiation | hidden | `FinVector<TabListRec>::AddItem(TabListRec const&)` | — | 1. `TabListRec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100240780` | 80 | C++ function | file-local | `TabSortProc(TabListRec const*, TabListRec const*)` | — | 1. `TabListRec const*`<br>2. `TabListRec const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002407d0` | 64 | destructor | hidden | `FinVector<TabListRec>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100240810` | 112 | method | hidden | `WHOLESHAPEDRAG::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100240880` | 1,404 | method | hidden | `WHOLESHAPEDRAG::AlterWholeSmartShape(KEYNUDGE const&, bool)` | — | 1. `KEYNUDGE const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100240dfc` | 2,644 | C++ function | file-local | `NudgeSmartShape(SmartShape&, CenterShape&, SSDRAWCONTEXT const&, edraw::SSYSDISPINFO const&, KEYNUDGE&, bool)` | — | 1. `SmartShape&`<br>2. `CenterShape&`<br>3. `SSDRAWCONTEXT const&`<br>4. `edraw::SSYSDISPINFO const&`<br>5. `KEYNUDGE&`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100241850` | 264 | C++ function | file-local | `PaintShapeSegmentAndBuildHandles(SmartShape const&, edraw::SSYSDISPINFO const&, SMARTSEG_TYPE, SPAN_DATA*, bool, EOBJID)` | — | 1. `SmartShape const&`<br>2. `edraw::SSYSDISPINFO const&`<br>3. `SMARTSEG_TYPE`<br>4. `SPAN_DATA*`<br>5. `bool`<br>6. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100241958` | 144 | C++ function | hidden | `DrawSmartShapeAttachmentLines(short, short, UpdateRectList*, bool)` | — | 1. `short`<br>2. `short`<br>3. `UpdateRectList*`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002419e8` | 60 | method | hidden | `SMART_TOOL_VARS::SmartShape_ClearSelect(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100241a24` | 104 | method | hidden | `SMART_TOOL_VARS::SmartShape_DragSelectHandles(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100241a8c` | 132 | operator | hidden | `TM_MOUSECLICK_DATA::operator=(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100241b10` | 88 | C++ function | file-local | `CountSmartShapeSelections(int&, int&)` | — | 1. `int&`<br>2. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100241b68` | 76 | C++ function | file-local | `HideSecondaryHandles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100241bb4` | 828 | method | hidden | `SMART_TOOL_VARS::EditLogShape(bool, DeprecatedSelectionHandle const&)` | — | 1. `bool`<br>2. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100241ef0` | 4 | destructor | hidden | `BREAKTRACK::~BREAKTRACK()`<br>also `CTLPTTRACK::~CTLPTTRACK()`<br>also `FinObjectDragger::~FinObjectDragger()`<br>also `SSTRACKMOUSE::~SSTRACKMOUSE()`<br>also `TrackResizeEditTextBlock::~TrackResizeEditTextBlock()`<br>also `USTMouseTracker::~USTMouseTracker()`<br>also `WHOLESHAPEDRAG::~WHOLESHAPEDRAG()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100241ef4` | 448 | method | hidden | `SMART_TOOL_VARS::CreateShape(bool, int, unsigned short)` | — | 1. `bool`<br>2. `int`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002420b4` | 32 | C++ function | hidden | `SetLoggedShapeInfo(unsigned short, unsigned short, short)` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002420d4` | 444 | method | hidden | `SMART_TOOL_VARS::EditYBreakType(SS_YBREAK_TYPE, SmartShape&)` | — | 1. `SS_YBREAK_TYPE`<br>2. `SmartShape&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100242290` | 4 | destructor | hidden | `FinUpdater::~FinUpdater()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100242294` | 148 | C++ function | file-local | `SlurDirectionFromMenuID(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100242328` | 972 | method | hidden | `SMART_TOOL_VARS::FreezeSmartShapeDir(SMARTSHAPE_CMD_DIR)` | — | 1. `SMARTSHAPE_CMD_DIR` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002426f4` | 872 | C++ function | file-local | `FreezeSmartShapeDir(unsigned short, short, SMARTSHAPE_CMD_DIR, EOBJID)` | — | 1. `unsigned short`<br>2. `short`<br>3. `SMARTSHAPE_CMD_DIR`<br>4. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100242a5c` | 376 | C++ function | file-local | `ShowSmartShape(DeprecatedSelectionHandle const&, bool)` | — | 1. `DeprecatedSelectionHandle const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100242bd4` | 272 | C++ function | file-local | `LinkSmartShape(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100242ce4` | 60 | C++ function | file-local | `BuildSysSmartShapeSel(edraw::SSYSDISPINFO const&, unsigned short, unsigned short, void*)` | — | 1. `edraw::SSYSDISPINFO const&`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100242d20` | 296 | qualified function | hidden | `SELCONTEXT::SetSelContext()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100242e48` | 1,812 | method | hidden | `SMART_TOOL_VARS::BuildSysSmartShapeSel(edraw::SSYSDISPINFO const&, unsigned short, unsigned short) const` | — | 1. `edraw::SSYSDISPINFO const&`<br>2. `unsigned short`<br>3. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10024355c` | 292 | method | hidden | `SMART_TOOL_VARS::GetSSCursorRegion(EHPOINT const&, bool, bool, SMARTDIR&) const` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool`<br>3. `bool`<br>4. `SMARTDIR&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100243680` | 196 | method | hidden | `SMART_TOOL_VARS::SSCursorRgnToID(SSTRACK_TYPE, SMARTDIR) const` | — | 1. `SSTRACK_TYPE`<br>2. `SMARTDIR`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100243744` | 2,372 | method | hidden | `SMART_TOOL_VARS::EditControlPts(EHPOINT const&, bool, bool)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100244088` | 2,452 | method | hidden | `SMART_TOOL_VARS::EditTerminator(EHPOINT const&, bool)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100244a1c` | 1,104 | method | hidden | `SMART_TOOL_VARS::EditBreak(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100244e6c` | 216 | method | hidden | `SMART_TOOL_VARS::EditPosition(EHPOINT const&, bool)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100244f44` | 4 | destructor | hidden | `TERMTRACK::~TERMTRACK()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100244f48` | 752 | method | hidden | `SMART_TOOL_VARS::EditNewShape(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100245238` | 48 | destructor | hidden | `SegmentDragger::~SegmentDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100245268` | 1,576 | C++ function | file-local | `FreezeSlurAdjustments(SmartShape&, CenterShape&, SSLOGPART_TYPE, edraw::SSYSDISPINFO const&)` | — | 1. `SmartShape&`<br>2. `CenterShape&`<br>3. `SSLOGPART_TYPE`<br>4. `edraw::SSYSDISPINFO const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100245890` | 1,688 | method | hidden | `SMART_TOOL_VARS::LogNewShape(EHPOINT const&, bool, int, unsigned short)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool`<br>3. `int`<br>4. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100245f28` | 2,236 | C++ function | file-local | `GetPaletteShapeType(bool, int, ftool::FINTOOLID)` | — | 1. `bool`<br>2. `int`<br>3. `ftool::FINTOOLID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002467e4` | 784 | method | hidden | `SMART_TOOL_VARS::LogEntryBasedShape(SmartShape&, EHPOINT const&, edraw::IMTRACKER&, SS_ATTACHABILITY const&, SmartShapeType const&, bool)` | — | 1. `SmartShape&`<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `edraw::IMTRACKER&`<br>4. `SS_ATTACHABILITY const&`<br>5. `SmartShapeType const&`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100246af4` | 236 | method | hidden | `SMART_TOOL_VARS::LogLyricBasedShape(EHPOINT const&, edraw::IMTRACKER&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `edraw::IMTRACKER&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100246be0` | 508 | method | hidden | `SMART_TOOL_VARS::LogMeasureBasedShape(SmartShape&, EHPOINT const&, edraw::IMTRACKER const&)` | — | 1. `SmartShape&`<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `edraw::IMTRACKER const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100246ddc` | 192 | constructor | hidden | `SSTRACKMOUSE::SSTRACKMOUSE(ECNTL, SMART_TOOL_VARS&)` | none (constructor) | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `SMART_TOOL_VARS&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100246e9c` | 2,440 | method | hidden | `TERMTRACK::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100247824` | 80 | method | hidden | `SSTRACKMOUSE::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100247874` | 252 | method | hidden | `TERMTRACK::SelectSlurAndArticDisplayListObjects()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100247970` | 1,192 | method | hidden | `BREAKTRACK::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100247e18` | 1,320 | method | hidden | `CTLPTTRACK::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100248340` | 12 | C++ function | hidden | `GetLoggedShapeNum()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10024834c` | 116 | method | hidden | `EDELTA::GetEDeltaX() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002483c0` | 120 | method | hidden | `EDELTA::GetEDeltaY() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100248438` | 444 | method | hidden | `SMART_TOOL_VARS::NudgeBreakPoint(EPOINT const&, EPOINT const&, EPOINT const&)` | — | 1. `EPOINT const&`<br>2. `EPOINT const&`<br>3. `EPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002485f4` | 1,376 | method | hidden | `SMART_TOOL_VARS::NudgeEndPoint(EHPOINT const&, EHPOINT const&, FREEZE_BREAK, EPOINT const&, EPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `FREEZE_BREAK`<br>4. `EPOINT const&`<br>5. `EPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100248b54` | 20 | C++ function | hidden | `GetShowMetaShapeSave()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100248b68` | 12 | C++ function | hidden | `ResetShowMetaShapeSave()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100248b74` | 700 | C++ function | hidden | `ResyncSmartShape(unsigned short, unsigned short, short, short)` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100248e30` | 12 | C++ function | hidden | `SetShowMetaShapeSaveTriState(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100248e3c` | 4 | destructor | hidden | `edlg::ArticSelectDialog::~ArticSelectDialog()`<br>also `edlg::ChordSelectDialog::~ChordSelectDialog()`<br>also `edlg::ClefShapeSelectDialog::~ClefShapeSelectDialog()`<br>also `edlg::DrumLibSelectDialog::~DrumLibSelectDialog()`<br>also `edlg::ExecShapeSelectDialog::~ExecShapeSelectDialog()`<br>also `edlg::FretboardSelectDialog::~FretboardSelectDialog()`<br>also `edlg::PresetArrowheadSelectDialog::~PresetArrowheadSelectDialog()`<br>also `edlg::ShapeSelectDialog::~ShapeSelectDialog()`<br>also `edlg::SmartLineStylesSelectDialog::~SmartLineStylesSelectDialog()`<br>also `edlg::StemConnectionSelectDialog::~StemConnectionSelectDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100248e40` | 20 | destructor | hidden | `edlg::ArticSelectDialog::~ArticSelectDialog()`<br>also `edlg::ChordSelectDialog::~ChordSelectDialog()`<br>also `edlg::ClefShapeSelectDialog::~ClefShapeSelectDialog()`<br>also `edlg::DrumLibSelectDialog::~DrumLibSelectDialog()`<br>also `edlg::ExecShapeSelectDialog::~ExecShapeSelectDialog()`<br>also `edlg::FretboardSelectDialog::~FretboardSelectDialog()`<br>also `edlg::PresetArrowheadSelectDialog::~PresetArrowheadSelectDialog()`<br>also `edlg::ShapeSelectDialog::~ShapeSelectDialog()`<br>also `edlg::SmartLineStylesSelectDialog::~SmartLineStylesSelectDialog()`<br>also `edlg::StemConnectionSelectDialog::~StemConnectionSelectDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100248e54` | 16 | method | hidden | `edlg::SmartLineStylesSelectDialog::SetWindowZoom(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100248e64` | 16 | method | hidden | `edlg::SmartLineStylesSelectDialog::GetWindowZoom() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100248e74` | 20 | destructor | hidden | `TERMTRACK::~TERMTRACK()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100248e88` | 376 | method | hidden | `TERMTRACK::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100249000` | 268 | method | hidden | `TERMTRACK::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10024910c` | 20 | destructor | hidden | `BREAKTRACK::~BREAKTRACK()`<br>also `CTLPTTRACK::~CTLPTTRACK()`<br>also `FinObjectDragger::~FinObjectDragger()`<br>also `SSTRACKMOUSE::~SSTRACKMOUSE()`<br>also `TrackResizeEditTextBlock::~TrackResizeEditTextBlock()`<br>also `USTMouseTracker::~USTMouseTracker()`<br>also `WHOLESHAPEDRAG::~WHOLESHAPEDRAG()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100249120` | 88 | method | hidden | `BREAKTRACK::UpdateStartDrag()`<br>also `CTLPTTRACK::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100249178` | 4 | method | hidden | `BREAKTRACK::UpdateEndDrag()`<br>also `CTLPTTRACK::UpdateEndDrag()`<br>also `SSTRACKMOUSE::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10024917c` | 4 | destructor | hidden | `SegmentDragHelper::~SegmentDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100249180` | 20 | destructor | hidden | `SegmentDragHelper::~SegmentDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100249194` | 52 | destructor | hidden | `SegmentDragger::~SegmentDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002491c8` | 12 | operator | hidden | `AUTO_ATTACH_DATA::operator()(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool)` | — | none<br>qualifier `(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool)` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002491d4` | 172 | method | hidden | `WHOLESHAPEDRAG::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100249280` | 64 | method | hidden | `WHOLESHAPEDRAG::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002492c0` | 68 | method | hidden | `SmartShapeAuxData::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100249304` | 92 | operator | hidden | `SmartShapeAuxData::operator=(SelectionHandleAuxData const&)` | — | 1. `SelectionHandleAuxData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100249360` | 28 | operator | hidden | `SmartShapeAuxData::operator=(SmartShapeAuxData const&)` | — | 1. `SmartShapeAuxData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10024937c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002493c4` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002493f0` | 52 | destructor | hidden | `ftool::SmartShapeAttachmentLine::~SmartShapeAttachmentLine()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100249424` | 64 | destructor | hidden | `FinVector<SegDragInfo>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100249464` | 64 | destructor | hidden | `FinVector<SegDragInfo>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002494a4` | 12 | template instantiation | hidden | `FinVector<SegDragInfo>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002494b0` | 60 | library | hidden | `std::__1::vector<SegDragInfo, std::__1::allocator<SegDragInfo>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002494ec` | 444 | library | hidden | `std::__1::vector<SegDragInfo, std::__1::allocator<SegDragInfo>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002496a8` | 120 | library | hidden | `std::__1::__split_buffer<SegDragInfo, std::__1::allocator<SegDragInfo>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<SegDragInfo>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<SegDragInfo>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100249720` | 64 | destructor | hidden | `FinVector<CENTERINFO>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100249760` | 64 | destructor | hidden | `FinVector<CENTERINFO>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002497a0` | 12 | template instantiation | hidden | `FinVector<CENTERINFO>::SetSize(int)`<br>also `FinVector<SYSDRAW>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002497ac` | 44 | library | hidden | `std::__1::vector<CENTERINFO, std::__1::allocator<CENTERINFO>>::resize(unsigned long)`<br>also `std::__1::vector<SYSDRAW, std::__1::allocator<SYSDRAW>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002497d8` | 280 | library | hidden | `std::__1::vector<CENTERINFO, std::__1::allocator<CENTERINFO>>::__append(unsigned long)`<br>also `std::__1::vector<SYSDRAW, std::__1::allocator<SYSDRAW>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002498f0` | 112 | method | file-local | `SMART_TOOL_VARS::GatherSpannedSlurAvoidingArticBoundRects(UpdateRectList&, bool) const::$_0::__invoke(edraw::IMTRACKER const&, SmartShape const&, void*)` | — | 1. `UpdateRectList&`<br>2. `bool`<br>qualifier `const::$_0::__invoke(edraw::IMTRACKER const&, SmartShape const&, void*)` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100249960` | 112 | method | file-local | `SMART_TOOL_VARS::GatherSpannedSlurAvoidingArticObjIDs(FinVector<EOBJID>&, bool) const::$_1::__invoke(edraw::IMTRACKER const&, SmartShape const&, void*)` | — | 1. `FinVector<EOBJID>&`<br>2. `bool`<br>qualifier `const::$_1::__invoke(edraw::IMTRACKER const&, SmartShape const&, void*)` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002499d0` | 108 | method | file-local | `SMART_TOOL_VARS::DoRedrawSpannedSlurAvoidingArtics(bool, bool) const::$_2::__invoke(edraw::IMTRACKER const&, SmartShape const&, void*)` | — | 1. `bool`<br>2. `bool`<br>qualifier `const::$_2::__invoke(edraw::IMTRACKER const&, SmartShape const&, void*)` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100249a3c` | 164 | C++ function | file-local | `FindAutoEntry(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool, void*)` | — | 1. `edraw::ENTREPORT&`<br>2. `edraw::IMTREPORT&`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100249ae0` | 416 | operator | hidden | `FinVector<edraw::NOTEREPORT>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100249c80` | 268 | C++ function | file-local | `PaintShapeSegment(SmartShape const&, edraw::SSYSDISPINFO const&, SMARTSEG_TYPE, SPAN_DATA*, bool, EOBJID)` | — | 1. `SmartShape const&`<br>2. `edraw::SSYSDISPINFO const&`<br>3. `SMARTSEG_TYPE`<br>4. `SPAN_DATA*`<br>5. `bool`<br>6. `EOBJID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100249d8c` | 168 | constructor | hidden | `WHOLESHAPEDRAG::WHOLESHAPEDRAG(ECNTL)` | none (constructor) | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100249e34` | 132 | constructor | hidden | `FinUpdater::FinUpdater()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100249eb8` | 20 | destructor | hidden | `FinUpdater::~FinUpdater()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100249ecc` | 84 | destructor | hidden | `FinUpdater::~FinUpdater()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100249f20` | 76 | destructor | hidden | `TERMTRACK::~TERMTRACK()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100249f6c` | 160 | constructor | hidden | `SegmentDragger::SegmentDragger(SMART_TOOL_VARS&)` | none (constructor) | 1. `SMART_TOOL_VARS&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10024a00c` | 44 | method | hidden | `SSTRACKMOUSE::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10024a038` | 136 | operator | hidden | `FinVector<EOBJID>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10024a0c0` | 180 | C++ function | file-local | `AddMissingHandles(DeprecatedSelectionHandle*, int)` | — | 1. `DeprecatedSelectionHandle*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10024a174` | 196 | namespace function | file-local | `edlg::VerifyMetaShapeSaveDlgProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10024a238` | 412 | constructor | hidden | `SMART_TOOL_VARS::SMART_TOOL_VARS()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10024a3d4` | 96 | destructor | hidden | `LOGSHAPE::~LOGSHAPE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10024a434` | 92 | destructor | hidden | `edlg::SelectDialog::~SelectDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10024a490` | 624 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::__wrap_iter<EOBJID const*>>::value && is_constructible<EOBJID, std::__1::iterator_traits<std::__1::__wrap_iter<EOBJID const*>>::reference>::value, std::__1::__wrap_iter<EOBJID*>>::type std::__1::vector<EOBJID, std::__1::allocator<EOBJID>>::insert<std::__1::__wrap_iter<EOBJID const*>>(std::__1::__wrap_iter<EOBJID const*>, std::__1::__wrap_iter<EOBJID const*>, std::__1::__wrap_iter<EOBJID const*>)` | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::__wrap_iter<EOBJID const*>>::value && is_constructible<EOBJID, std::__1::iterator_traits<std::__1::__wrap_iter<EOBJID const*>>::reference>::value, std::__1::__wrap_iter<EOBJID*>>::type` | 1. `std::__1::__wrap_iter<EOBJID const*>`<br>2. `std::__1::__wrap_iter<EOBJID const*>`<br>3. `std::__1::__wrap_iter<EOBJID const*>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10024a700` | 176 | library | hidden | `std::__1::vector<EOBJID, std::__1::allocator<EOBJID>>::__swap_out_circular_buffer(std::__1::__split_buffer<EOBJID, std::__1::allocator<EOBJID>&>&, EOBJID*)` | — | 1. `std::__1::__split_buffer<EOBJID, std::__1::allocator<EOBJID>&>&`<br>2. `EOBJID*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10024a7b0` | 148 | destructor | hidden | `SegmentDragHelper::~SegmentDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10024a844` | 64 | destructor | hidden | `FinVector<SYSDRAW>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10024a884` | 64 | destructor | hidden | `FinVector<TabListRec>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10024a8c4` | 12 | template instantiation | hidden | `FinVector<TabListRec>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10024a8d0` | 44 | library | hidden | `std::__1::vector<TabListRec, std::__1::allocator<TabListRec>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10024a8fc` | 348 | library | hidden | `std::__1::vector<TabListRec, std::__1::allocator<TabListRec>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10024aa58` | 1,128 | library | hidden | `void std::__1::__sort<FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&, TabListRec*>(TabListRec*, TabListRec*, FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&)` | `void` | 1. `int (*)(TabListRec const*, TabListRec const*)`<br>2. `std::__1::__wrap_iter<TabListRec*> const&`<br>3. `std::__1::__wrap_iter<TabListRec*> const&`<br>qualifier `::'lambda'(TabListRec const&, TabListRec const&)&, TabListRec*>(TabListRec*, TabListRec*, FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10024aec0` | 312 | library | hidden | `unsigned int std::__1::__sort3<FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&, TabListRec*>(TabListRec*, TabListRec*, TabListRec*, FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&)` | `unsigned int` | 1. `int (*)(TabListRec const*, TabListRec const*)`<br>2. `std::__1::__wrap_iter<TabListRec*> const&`<br>3. `std::__1::__wrap_iter<TabListRec*> const&`<br>qualifier `::'lambda'(TabListRec const&, TabListRec const&)&, TabListRec*>(TabListRec*, TabListRec*, TabListRec*, FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10024aff8` | 252 | library | hidden | `unsigned int std::__1::__sort4<FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&, TabListRec*>(TabListRec*, TabListRec*, TabListRec*, TabListRec*, FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&)` | `unsigned int` | 1. `int (*)(TabListRec const*, TabListRec const*)`<br>2. `std::__1::__wrap_iter<TabListRec*> const&`<br>3. `std::__1::__wrap_iter<TabListRec*> const&`<br>qualifier `::'lambda'(TabListRec const&, TabListRec const&)&, TabListRec*>(TabListRec*, TabListRec*, TabListRec*, TabListRec*, FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10024b0f4` | 324 | library | hidden | `unsigned int std::__1::__sort5<FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&, TabListRec*>(TabListRec*, TabListRec*, TabListRec*, TabListRec*, TabListRec*, FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&)` | `unsigned int` | 1. `int (*)(TabListRec const*, TabListRec const*)`<br>2. `std::__1::__wrap_iter<TabListRec*> const&`<br>3. `std::__1::__wrap_iter<TabListRec*> const&`<br>qualifier `::'lambda'(TabListRec const&, TabListRec const&)&, TabListRec*>(TabListRec*, TabListRec*, TabListRec*, TabListRec*, TabListRec*, FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10024b238` | 236 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&, TabListRec*>(TabListRec*, TabListRec*, FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&)` | `void` | 1. `int (*)(TabListRec const*, TabListRec const*)`<br>2. `std::__1::__wrap_iter<TabListRec*> const&`<br>3. `std::__1::__wrap_iter<TabListRec*> const&`<br>qualifier `::'lambda'(TabListRec const&, TabListRec const&)&, TabListRec*>(TabListRec*, TabListRec*, FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10024b324` | 484 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&, TabListRec*>(TabListRec*, TabListRec*, FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&)` | `bool` | 1. `int (*)(TabListRec const*, TabListRec const*)`<br>2. `std::__1::__wrap_iter<TabListRec*> const&`<br>3. `std::__1::__wrap_iter<TabListRec*> const&`<br>qualifier `::'lambda'(TabListRec const&, TabListRec const&)&, TabListRec*>(TabListRec*, TabListRec*, FinVector<TabListRec>::SortWithIterators(int (*)(TabListRec const*, TabListRec const*), std::__1::__wrap_iter<TabListRec*> const&, std::__1::__wrap_iter<TabListRec*> const&)::'lambda'(TabListRec const&, TabListRec const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10024b508` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10024b518` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10024b528` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10024b530` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10024b538` | 676 | static initializer | file-local | `__GLOBAL__sub_I_SMRTROTS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:129` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0b27c` | 36 | cold clone | file-local | `SegmentDragHelper::UpdateTrackMouseCallback(int, int) (.cold.1)`<br>part of `0x1002333f8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002333f8; range-inference:129` |
| `0x100b0b2a0` | 36 | cold clone | file-local | `LOGSHAPE::UpdateLogShape(LOGSHAPE&, bool, bool, bool, bool) (.cold.1)`<br>part of `0x100234020` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100234020; range-inference:129` |
| `0x100b0b2c4` | 36 | cold clone | file-local | `SMART_TOOL_VARS::RedrawSpannedSlurAvoidingArtics(bool, bool) const (.cold.1)`<br>part of `0x100234bd4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100234bd4; range-inference:129` |
| `0x100b0b2e8` | 36 | cold clone | file-local | `SmartShapeToolInit(bool) (.cold.1)`<br>part of `0x100235058` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100235058; range-inference:129` |
| `0x100b0b30c` | 36 | cold clone | file-local | `ftool::SmartShapesTool::DoAdjustMenusHandler(EMENU const&) (.cold.1)`<br>part of `0x100236cf8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100236cf8; range-inference:129` |
| `0x100b0b330` | 36 | cold clone | file-local | `DoSmartShapeMenuCommand(TM_MENU_DATA const&) (.cold.1)`<br>part of `0x1002371f0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002371f0; range-inference:129` |
| `0x100b0b354` | 36 | cold clone | file-local | `ftool::PaletteClickTask(unsigned int, int) (.cold.1)`<br>part of `0x100237914` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100237914; range-inference:129` |
| `0x100b0b378` | 36 | cold clone | file-local | `ftool::PaletteClickTask(unsigned int, int) (.cold.2)`<br>part of `0x100237914` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100237914; range-inference:129` |
| `0x100b0b39c` | 36 | cold clone | file-local | `SMART_TOOL_VARS::NudgeLoggedSmartShape(SSTRACKPART, int, EROTATION const&) (.cold.1)`<br>part of `0x100237d30` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100237d30; range-inference:129` |
| `0x100b0b3c0` | 36 | cold clone | file-local | `SMART_TOOL_VARS::LogOnShape(unsigned short, unsigned short, short, SSTRACKPART) (.cold.1)`<br>part of `0x100239308` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100239308; range-inference:129` |
| `0x100b0b3e4` | 36 | cold clone | file-local | `SMART_TOOL_VARS::SmartShape_ContextMenu(EWND, EHPOINT const&, bool, bool, bool, DeprecatedSelectionHandle&) (.cold.1)`<br>part of `0x100239600` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100239600; range-inference:129` |
| `0x100b0b408` | 36 | cold clone | file-local | `GetDefaultSSLineStyleCmp(PRESET_SMART_SHAPE, short&) (.cold.1)`<br>part of `0x10023cd08` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10023cd08; range-inference:129` |
| `0x100b0b42c` | 36 | cold clone | file-local | `LOGSHAPE::PaintLogShapeSeg(edraw::SSYSDISPINFO const&, SMARTSEG_TYPE, SPAN_DATA*, bool, bool, bool) (.cold.1)`<br>part of `0x10023ed74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10023ed74; range-inference:129` |
| `0x100b0b450` | 36 | cold clone | file-local | `GetDefaultSSLineStyleCmp(ftool::FINTOOLID, short&) (.cold.1)`<br>part of `0x100240060` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100240060; range-inference:129` |
| `0x100b0b474` | 36 | cold clone | file-local | `WHOLESHAPEDRAG::AlterWholeSmartShape(KEYNUDGE const&, bool) (.cold.1)`<br>part of `0x100240880` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100240880; range-inference:129` |
| `0x100b0b498` | 36 | cold clone | file-local | `SELCONTEXT::SetSelContext() (.cold.1)`<br>part of `0x100242d20` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100242d20; range-inference:129` |
| `0x100b0b4bc` | 36 | cold clone | file-local | `SELCONTEXT::SetSelContext() (.cold.2)`<br>part of `0x100242d20` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100242d20; range-inference:129` |
| `0x100b0b4e0` | 36 | cold clone | file-local | `SMART_TOOL_VARS::LogNewShape(EHPOINT const&, bool, int, unsigned short) (.cold.1)`<br>part of `0x100245890` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100245890; range-inference:129` |
| `0x100b0b504` | 36 | cold clone | file-local | `SMART_TOOL_VARS::LogNewShape(EHPOINT const&, bool, int, unsigned short) (.cold.2)`<br>part of `0x100245890` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100245890; range-inference:129` |
| `0x100b0b528` | 36 | cold clone | file-local | `SMART_TOOL_VARS::LogNewShape(EHPOINT const&, bool, int, unsigned short) (.cold.3)`<br>part of `0x100245890` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100245890; range-inference:129` |
| `0x100b0b54c` | 36 | cold clone | file-local | `SMART_TOOL_VARS::LogNewShape(EHPOINT const&, bool, int, unsigned short) (.cold.4)`<br>part of `0x100245890` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100245890; range-inference:129` |
| `0x100b0b570` | 36 | cold clone | file-local | `GetPaletteShapeType(bool, int, ftool::FINTOOLID) (.cold.1)`<br>part of `0x100245f28` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100245f28; range-inference:129` |
| `0x100b0b594` | 36 | cold clone | file-local | `GetPaletteShapeType(bool, int, ftool::FINTOOLID) (.cold.2)`<br>part of `0x100245f28` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100245f28; range-inference:129` |
| `0x100b0b5b8` | 36 | cold clone | file-local | `GetPaletteShapeType(bool, int, ftool::FINTOOLID) (.cold.3)`<br>part of `0x100245f28` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100245f28; range-inference:129` |
| `0x100b0b5dc` | 36 | cold clone | file-local | `GetPaletteShapeType(bool, int, ftool::FINTOOLID) (.cold.4)`<br>part of `0x100245f28` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100245f28; range-inference:129` |
| `0x100b0b600` | 36 | cold clone | file-local | `GetPaletteShapeType(bool, int, ftool::FINTOOLID) (.cold.5)`<br>part of `0x100245f28` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100245f28; range-inference:129` |
| `0x100b0b624` | 36 | cold clone | file-local | `SSTRACKMOUSE::SSTRACKMOUSE(ECNTL, SMART_TOOL_VARS&) (.cold.1)`<br>part of `0x100246ddc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100246ddc; range-inference:129` |
| `0x100b0b648` | 36 | cold clone | file-local | `TERMTRACK::UpdateTrackMouseCallback() (.cold.1)`<br>part of `0x100246e9c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100246e9c; range-inference:129` |
| `0x100b0b66c` | 36 | cold clone | file-local | `BREAKTRACK::UpdateTrackMouseCallback() (.cold.1)`<br>part of `0x100247970` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100247970; range-inference:129` |
| `0x100b0b690` | 36 | cold clone | file-local | `CTLPTTRACK::UpdateTrackMouseCallback() (.cold.1)`<br>part of `0x100247e18` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100247e18; range-inference:129` |
| `0x100b0b6b4` | 36 | cold clone | file-local | `WHOLESHAPEDRAG::WHOLESHAPEDRAG(ECNTL) (.cold.1)`<br>part of `0x100249d8c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100249d8c; range-inference:129` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285b642` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SegmentDragHelper` | most functions of `SegmentDragHelper` are here |  | `17SegmentDragHelper` |
| `0x10285b656` | 37 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::SmartLineStylesSelectDialog` | lies between data placed in this file (other evidence, “most functions of `edlg::SmartLineStylesSelectDialog` are here”, pointed to range 314) |  | `N4edlg27SmartLineStylesSelectDialogE` |
| `0x10285b67b` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SmartShapesTool` | most functions of `ftool::SmartShapesTool` are here |  | `N5ftool15SmartShapesToolE` |
| `0x10285b695` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TERMTRACK` | most functions of `TERMTRACK` are here |  | `9TERMTRACK` |
| `0x10285b6a0` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SSTRACKMOUSE` | most functions of `SSTRACKMOUSE` are here |  | `12SSTRACKMOUSE` |
| `0x10285b6af` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for BREAKTRACK` | most functions of `BREAKTRACK` are here |  | `10BREAKTRACK` |
| `0x10285b6bc` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CTLPTTRACK` | most functions of `CTLPTTRACK` are here |  | `10CTLPTTRACK` |
| `0x10285b6c9` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SegmentDragger` | most functions of `SegmentDragger` are here |  | `14SegmentDragger` |
| `0x10285b6da` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for AUTO_ATTACH_DATA` | lies between data placed in this file (other evidence, “most functions of `AUTO_ATTACH_DATA` are here”, pointed to range 72) |  | `16AUTO_ATTACH_DATA` |
| `0x10285b6ee` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for WHOLESHAPEDRAG` | most functions of `WHOLESHAPEDRAG` are here |  | `14WHOLESHAPEDRAG` |
| `0x10285b701` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SmartShapeAuxData` | most functions of `SmartShapeAuxData` are here |  | `17SmartShapeAuxData` |
| `0x10285b716` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for UpdateRectList` | lies between data placed in this file (other evidence, “most functions of `UpdateRectList` are here”, pointed to range 308) |  | `14UpdateRectList` |
| `0x10285b729` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<SegDragInfo>` | most functions of `FinVector<SegDragInfo>` are here |  | `9FinVectorI11SegDragInfoE` |
| `0x10285b743` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<CENTERINFO>` | most functions of `FinVector<CENTERINFO>` are here |  | `9FinVectorI10CENTERINFOE` |
| `0x10285b75c` | 42 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edraw::Articulation_Object>` | lies between data placed in this file (other evidence, “most functions of `FinVector<edraw::Articulation_Object>` are here”, pointed to range 371) |  | `9FinVectorIN5edraw19Articulation_ObjectEE` |
| `0x10285b787` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinUpdater` | most functions of `FinUpdater` are here |  | `10FinUpdater` |
| `0x10285b794` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TM_MOUSECLICK_DATA` | lies between data placed in this file (other evidence, “most functions of `TM_MOUSECLICK_DATA` are here”, pointed to range 27) |  | `18TM_MOUSECLICK_DATA` |
| `0x10285b7ac` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<SYSDRAW>` | most functions of `FinVector<SYSDRAW>` are here |  | `9FinVectorI7SYSDRAWE` |
| `0x10285b7c4` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<TabListRec>` | most functions of `FinVector<TabListRec>` are here |  | `9FinVectorI10TabListRecE` |
| `0x1028da7d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SegmentDragHelper` | used by code in this file only | 2 functions (`ftool::SmartShapesTool::DoDragItemHandler`, `ftool::SmartShapesTool::DoDragItemDoneHandler`) | single base: `FinDragHelper` (public) |
| `0x1028da7f0` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TERMTRACK` | used by code in this file only | 3 functions (`SMART_TOOL_VARS::EditTerminator`, `SMART_TOOL_VARS::EditNewShape`, …) | 1 group, 13 slots; see Classes |
| `0x1028da868` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for BREAKTRACK` | used by code in this file only | 1 function (`SMART_TOOL_VARS::EditBreak`) | 1 group, 13 slots; see Classes |
| `0x1028da8e0` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CTLPTTRACK` | used by code in this file only | 1 function (`SMART_TOOL_VARS::EditControlPts`) | 1 group, 13 slots; see Classes |
| `0x1028da958` | 368 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::SmartLineStylesSelectDialog` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 314) | 1 function (`edlg::SmartLineStylesSelectionDialog`) | 1 group, 44 slots; see Classes |
| `0x1028daac8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::SmartLineStylesSelectDialog` | lies between data placed in this file (other evidence, “most functions of `edlg::SmartLineStylesSelectDialog` are here”, pointed to range 314) |  | single base: `edlg::SelectDialog` (public) |
| `0x1028daae0` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SmartShapesTool` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 2) | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028dad38` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SmartShapesTool` | most functions of `ftool::SmartShapesTool` are here |  | single base: `ftool::FinaleTool` (public) |
| `0x1028dad50` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SSTRACKMOUSE` | most functions of `SSTRACKMOUSE` are here |  | single base: `FinObjectDragger` (public) |
| `0x1028dad68` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TERMTRACK` | most functions of `TERMTRACK` are here |  | single base: `SSTRACKMOUSE` (public) |
| `0x1028dad80` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for BREAKTRACK` | most functions of `BREAKTRACK` are here |  | single base: `SSTRACKMOUSE` (public) |
| `0x1028dad98` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CTLPTTRACK` | most functions of `CTLPTTRACK` are here |  | single base: `SSTRACKMOUSE` (public) |
| `0x1028dadb0` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SegmentDragHelper` | used by code in this file only | 3 functions (`ftool::SmartShapesTool::DoDragItemPrepareHandler`, `SegmentDragger::SegmentDragger`, …) | 1 group, 4 slots; see Classes |
| `0x1028dade0` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SegmentDragger` | used by code in this file only | 4 functions (`SMART_TOOL_VARS::EditPosition`, `SegmentDragger::~SegmentDragger`, …) | 1 group, 13 slots; see Classes |
| `0x1028dae58` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SegmentDragger` | most functions of `SegmentDragger` are here |  | single base: `FinObjectDragger` (public) |
| `0x1028dae70` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for AUTO_ATTACH_DATA` | used by code in this file only | 1 function (`LOGSHAPE::AutoEntryAttach`) | 1 group, 4 slots; see Classes |
| `0x1028daea0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for AUTO_ATTACH_DATA` | lies between data placed in this file (other evidence, “most functions of `AUTO_ATTACH_DATA` are here”, pointed to range 72) |  | single base: `IterateEntryRptFunctor` (public) |
| `0x1028daeb8` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for WHOLESHAPEDRAG` | used by code in this file only | 1 function (`WHOLESHAPEDRAG::WHOLESHAPEDRAG`) | 1 group, 13 slots; see Classes |
| `0x1028daf30` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for WHOLESHAPEDRAG` | most functions of `WHOLESHAPEDRAG` are here |  | single base: `FinObjectDragger` (public) |
| `0x1028daf48` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SmartShapeAuxData` | used by code in this file only | 9 functions (`SegmentDragHelper::UpdateStartDrag`, `SMART_TOOL_VARS::SmartShape_KeyDownTask`, …) | 1 group, 5 slots; see Classes |
| `0x1028daf80` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SmartShapeAuxData` | used by code in this file only | 1 function (`SmartShapeAuxData::operator=`) | single base: `SelectionHandleAuxData` (public) |
| `0x1028daf98` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<SegDragInfo>` | used by code in this file only | 5 functions (`ftool::SmartShapesTool::DoDragItemPrepareHandler`, `FinVector<SegDragInfo>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028dafc0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<SegDragInfo>` | most functions of `FinVector<SegDragInfo>` are here |  | no base |
| `0x1028dafd0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<CENTERINFO>` | used by code in this file only | 5 functions (`ResyncSmartShape`, `FinVector<CENTERINFO>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028daff8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<CENTERINFO>` | most functions of `FinVector<CENTERINFO>` are here |  | no base |
| `0x1028db008` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinUpdater` | used by code in this file only | 2 functions (`FinUpdater::FinUpdater`, `FinUpdater::~FinUpdater`) | 1 group, 2 slots; see Classes |
| `0x1028db028` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinUpdater` | most functions of `FinUpdater` are here |  | single base: `FinEditor` (public) |
| `0x1028db040` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SSTRACKMOUSE` | used by code in this file only | 1 function (`SSTRACKMOUSE::SSTRACKMOUSE`) | 1 group, 13 slots; see Classes |
| `0x1028db0b8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<SYSDRAW>` | used by code in this file only | 5 functions (`FinVector<SYSDRAW>::~FinVector`, `ResyncSmartShape`, …) | 1 group, 3 slots; see Classes |
| `0x1028db0e0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<SYSDRAW>` | most functions of `FinVector<SYSDRAW>` are here |  | no base |
| `0x1028db0f0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<TabListRec>` | used by code in this file only | 3 functions (`SMART_TOOL_VARS::SmartShape_KeyDownTask`, `FinVector<TabListRec>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028db118` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<TabListRec>` | most functions of `FinVector<TabListRec>` are here |  | no base |
| `0x102954fa0` | ≤ 8 | `__DATA,__data` | file-local static | file-local | `SmartShapeSnapOnBeatAttach` | used only by code in this file | 6 functions (`GetSmartShapeSnapOnBeatAttach`, `SetSmartShapeSnapOnBeatAttach`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102954fa8` | ≤ 104 | `__DATA,__data` | function-local static | hidden | `FinVector<edraw::NOTEREPORT>::operator[](int)::dummy` | static in `FinVector<edraw::NOTEREPORT>::operator[](int)` | 1 function (`FinVector<edraw::NOTEREPORT>::operator[]`): write 8 at +0x0; write 16 at +0x8; write 16 at +0x18; write 4 at +0x28; write 8 at +0x2c; write 8 at +0x34; … |  |
| `0x102955010` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<edraw::NOTEREPORT>::operator[](int)::dummy` | static in `FinVector<edraw::NOTEREPORT>::operator[](int)` | 1 function (`FinVector<edraw::NOTEREPORT>::operator[]`) |  |
| `0x102955018` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<EOBJID>::operator[](int)::dummy` | static in `FinVector<EOBJID>::operator[](int)` | 1 function (`FinVector<EOBJID>::operator[]`): write 8 at +0x0; write 4 at +0x4 |  |
| `0x102955020` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<EOBJID>::operator[](int)::dummy` | static in `FinVector<EOBJID>::operator[](int)` | 1 function (`FinVector<EOBJID>::operator[]`) |  |
| `0x1029e9a20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `registeredPlaybackEventListener` | used only by code in this file | 4 functions (`SetPlaybackEventListener`, `NotifyPlaybackCalled`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x1029e9a30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMRTROTS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029e9a40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMRTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9a50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMRTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9a60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMRTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9a70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMRTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9a80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMRTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9a90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMRTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9aa0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMRTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9ab0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMRTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9ac0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMRTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9ad0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMRTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9ae0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMRTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9af0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMRTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9b00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMRTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9b10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMRTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9b20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMRTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9b30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMRTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9b40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMRTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9b50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMRTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9b60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMRTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9b70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMRTROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e9b80` | ≤ 28 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SMRTROTS.CPP`) | zero-filled |
| `0x1029e9b9c` | ≤ 20 | `__DATA,__bss` | file-local static | file-local | `CurrentMusicRect` | used only by code in this file | 2 functions (`SmartShapeToolInit`, `__GLOBAL__sub_I_SMRTROTS.CPP`): write 16 at +0x0 | zero-filled |
| `0x1029e9bb0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `SmartShapeAttachMode` | used only by code in this file | 6 functions (`ftool::SmartShapesTool::DoAdjustMenusHandler`, `DoSmartShapeMenuCommand`, …): write 16 at +0x0; read 4 at +0x4; write 8 at +0x10 | zero-filled |
| `0x1029e9bc8` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `ToolIsHidden` | used only by code in this file | 23 functions (`LOGSHAPE::UpdateLogShape`, `SMART_TOOL_VARS::EndEditPosition`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029e9bc9` | ≤ 7 | `__DATA,__bss` | file-local static | file-local | `DrawWordExtensions` | used only by code in this file | 13 functions (`ftool::SmartShapesTool::DoToolInitHandler`, `SmartShapeToolInit`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029e9bd0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `pSSM` | used only by code in this file | 34 functions (`SmartShapeToolInit`, `ftool::SmartShapesTool::DoToolExitHandler`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x1029e9bd8` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `LoggedSSysID` | used only by code in this file | 6 functions (`SmartShapeToolInit`, `SMART_TOOL_VARS::SmartShape_MouseClickTask`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029e9bda` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `LoggedShapeNum` | used only by code in this file | 7 functions (`SmartShapeToolInit`, `SMART_TOOL_VARS::SmartShape_MouseClickTask`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029e9bdc` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `LoggedCenterShape` | used only by code in this file | 5 functions (`SmartShapeToolInit`, `SMART_TOOL_VARS::SmartShape_MouseClickTask`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029e9be0` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `gShowMetaShapeSave` | used only by code in this file | 6 functions (`SMART_TOOL_VARS::SmartShape_KeyDownTask`, `GetShowMetaShapeSaveTriState`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e9be4` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `DocID` | used only by code in this file | 2 functions (`SmartShapeToolInit`, `ftool::SmartShapesTool::DoToolExitHandler`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029e9be8` | ≤ 56 | `__DATA,__bss` | function-local static | file-local | `GetSmartShapeAttachmentLine()::al` | static in `GetSmartShapeAttachmentLine()` | 16 functions (`SegmentDragHelper::UpdateStartDrag`, `LOGSHAPE::UpdateLogShape`, …): write 8 at +0x0 | zero-filled |
| `0x1029e9c20` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for GetSmartShapeAttachmentLine()::al` | static in `GetSmartShapeAttachmentLine()` | 1 function (`GetSmartShapeAttachmentLine`) | zero-filled |
| `0x102bbdcc0` | ≤ 48 | `__DATA,__common` | qualified variable | hidden | `SMART_TOOL_VARS::mSelTable` | used by code in this file only | 5 functions (`LOGSHAPE::UpdateLogShape`, `LOGSHAPE::UpdateLogPartCode`, …) | zero-filled |
| `0x102bbdcf0` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `SMART_TOOL_VARS::isCreatingShapeWithAttachmentLines` | used by code in this file only | 4 functions (`AdjustBeatAttachedTermPt`, `LOGSHAPE::UpdateLogPartCode`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `TERMTRACK`

Vtable `0x1028da7f0`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `SSTRACKMOUSE` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TERMTRACK::~TERMTRACK()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 1 | function `TERMTRACK::~TERMTRACK()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinObjectDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinObjectDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `TERMTRACK::UpdateStartDrag()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 11 | function `TERMTRACK::UpdateEndDrag()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 12 | function `TERMTRACK::UpdateTrackMouseCallback()` | [129](129-SMRTROTS.CPP.md) |

</details>
### `BREAKTRACK`

Vtable `0x1028da868`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `SSTRACKMOUSE` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `BREAKTRACK::~BREAKTRACK()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 1 | function `BREAKTRACK::~BREAKTRACK()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinObjectDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinObjectDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `BREAKTRACK::UpdateStartDrag()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 11 | function `BREAKTRACK::UpdateEndDrag()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 12 | function `BREAKTRACK::UpdateTrackMouseCallback()` | [129](129-SMRTROTS.CPP.md) |

</details>
### `CTLPTTRACK`

Vtable `0x1028da8e0`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `SSTRACKMOUSE` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `BREAKTRACK::~BREAKTRACK()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 1 | function `BREAKTRACK::~BREAKTRACK()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinObjectDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinObjectDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `BREAKTRACK::UpdateStartDrag()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 11 | function `BREAKTRACK::UpdateEndDrag()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 12 | function `CTLPTTRACK::UpdateTrackMouseCallback()` | [129](129-SMRTROTS.CPP.md) |

</details>
### `edlg::SmartLineStylesSelectDialog`

Vtable `0x1028da958`, 368 bytes, 1 group(s), 44 slot(s). Typeinfo: single base: `edlg::SelectDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edlg::ArticSelectDialog::~ArticSelectDialog()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 1 | function `edlg::ArticSelectDialog::~ArticSelectDialog()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | function `edlg::SelectDialog::InitControlBindings()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 4 | function `edlg::SmartLineStylesSelectDialog::InitZoomSettings()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 5 | function `edlg::SelectDialog::SetCurrentZoom(int)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 6 | function `edlg::SmartLineStylesSelectDialog::SetWindowZoom(int)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 7 | function `edlg::SmartLineStylesSelectDialog::GetWindowZoom() const` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 8 | function `edlg::SmartLineStylesSelectDialog::SaveWindowPos()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 9 | function `edlg::SmartLineStylesSelectDialog::SetWindowPos()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 10 | function `edlg::SelectDialog::InitShSelDlg(EDLG, bool)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 11 | function `edlg::SelectDialog::DrawItems(short, short) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 12 | function `edlg::SelectDialog::SelectItem(EHPOINT const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 13 | function `edlg::SelectDialog::CmperExists(SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 14 | function `edlg::SelectDialog::HiliteItem(int) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 15 | function `edlg::SelectDialog::CreateCmperListSub()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 16 | function `edlg::SelectDialog::UpdateCmperListAfterCreate(SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 17 | function `edlg::SelectDialog::AddCmperToList(SelectionDialogItem const&, SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 18 | function `edlg::SelectDialog::IndexToCMPER(int) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 19 | function `edlg::SelectDialog::CMPERToIndex(SelectionDialogItem const&) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 20 | function `edlg::SelectDialog::SelectionChanged() const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 21 | function `edlg::SelectDialog::UpdateCommonControls(int) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 22 | function `edlg::SelectDialog::HandleMoveItem(bool)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 23 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 24 | function `edlg::SelectDialog::HandleSwapItem(SelectionDialogItem const&, SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 25 | function `edlg::SelectDialog::HandleDeleteSub(EWND, SelectionDialogItem const&, bool&, DeleteAction&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 26 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 27 | function `edlg::SelectDialog::HandleDuplicateSub(SelectionDialogItem const&, SelectionDialogItem&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 28 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 29 | function `edlg::SmartLineStylesSelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 30 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 31 | function `edlg::SelectDialog::HandleCommandMessage(int, int)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 32 | function `edlg::SelectDialog::HandleKeyDown(long, long)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 33 | function `edlg::SelectDialog::GetNumberItemsSelected(bool) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 34 | function `edlg::SelectDialog::GetDialogID() const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 35 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 36 | function `edlg::SmartLineStylesSelectDialog::GetTag() const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 37 | function `edlg::SelectDialog::InitItemsSub()` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 38 | function `edlg::SelectDialog::GetInitialIndex(SelectionDialogItem const&)` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 39 | function `edlg::SmartLineStylesSelectDialog::DrawObjectInRect(int, SelectionDialogItem const&, EHRECT&) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 40 | function `edlg::SmartLineStylesSelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 41 | function `edlg::SmartLineStylesSelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 42 | function `edlg::SmartLineStylesSelectDialog::GetGridSize(int&, int&) const` | [314](314-SelectDialog.cpp.md) |
| 0 (0) | 43 | function `edlg::SelectDialog::CountObjects() const` | [314](314-SelectDialog.cpp.md) |

</details>
### `ftool::SmartShapesTool`

Vtable `0x1028daae0`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::FinaleTool` (public).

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
| 0 (0) | 68 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 69 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `SegmentDragHelper`

Vtable `0x1028dadb0`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FinDragHelper` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `SegmentDragHelper::~SegmentDragHelper()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 1 | function `SegmentDragHelper::~SegmentDragHelper()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 2 | function `SegmentDragHelper::UpdateStartDrag()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 3 | function `SegmentDragHelper::UpdateEndDrag()` | [129](129-SMRTROTS.CPP.md) |

</details>
### `SegmentDragger`

Vtable `0x1028dade0`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinObjectDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `SegmentDragger::~SegmentDragger()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 1 | function `SegmentDragger::~SegmentDragger()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinObjectDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinObjectDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `SegmentDragger::UpdateStartDrag()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 11 | function `SegmentDragger::UpdateEndDrag()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 12 | function `SegmentDragger::UpdateTrackMouseCallback()` | [129](129-SMRTROTS.CPP.md) |

</details>
### `AUTO_ATTACH_DATA`

Vtable `0x1028dae70`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `IterateEntryRptFunctor` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::operator()(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 3 | function `AUTO_ATTACH_DATA::operator()(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)` | [129](129-SMRTROTS.CPP.md) |

</details>
### `WHOLESHAPEDRAG`

Vtable `0x1028daeb8`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinObjectDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `BREAKTRACK::~BREAKTRACK()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 1 | function `BREAKTRACK::~BREAKTRACK()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinObjectDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinObjectDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `WHOLESHAPEDRAG::UpdateStartDrag()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 11 | function `WHOLESHAPEDRAG::UpdateEndDrag()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 12 | function `WHOLESHAPEDRAG::UpdateTrackMouseCallback()` | [129](129-SMRTROTS.CPP.md) |

</details>
### `SmartShapeAuxData`

Vtable `0x1028daf48`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `SelectionHandleAuxData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `SmartShapeAuxData::Clone() const` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 3 | function `SmartShapeAuxData::operator=(SelectionHandleAuxData const&)` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 4 | function `SmartShapeAuxData::operator=(SmartShapeAuxData const&)` | [129](129-SMRTROTS.CPP.md) |

</details>
### `FinVector<SegDragInfo>`

Vtable `0x1028daf98`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<SegDragInfo>::~FinVector()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<SegDragInfo>::~FinVector()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<SegDragInfo>::SetSize(int)` | [129](129-SMRTROTS.CPP.md) |

</details>
### `FinVector<CENTERINFO>`

Vtable `0x1028dafd0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<CENTERINFO>::~FinVector()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<CENTERINFO>::~FinVector()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<CENTERINFO>::SetSize(int)` | [129](129-SMRTROTS.CPP.md) |

</details>
### `FinUpdater`

Vtable `0x1028db008`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `FinEditor` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinUpdater::~FinUpdater()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 1 | function `FinUpdater::~FinUpdater()` | [129](129-SMRTROTS.CPP.md) |

</details>
### `SSTRACKMOUSE`

Vtable `0x1028db040`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinObjectDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `BREAKTRACK::~BREAKTRACK()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 1 | function `BREAKTRACK::~BREAKTRACK()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinObjectDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinObjectDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `SSTRACKMOUSE::UpdateStartDrag()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 11 | function `BREAKTRACK::UpdateEndDrag()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 12 | function `SSTRACKMOUSE::UpdateTrackMouseCallback()` | [129](129-SMRTROTS.CPP.md) |

</details>
### `FinVector<SYSDRAW>`

Vtable `0x1028db0b8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<SYSDRAW>::~FinVector()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<SYSDRAW>::~FinVector()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<CENTERINFO>::SetSize(int)` | [129](129-SMRTROTS.CPP.md) |

</details>
### `FinVector<TabListRec>`

Vtable `0x1028db0f0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<TabListRec>::~FinVector()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<TabListRec>::~FinVector()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<TabListRec>::SetSize(int)` | [129](129-SMRTROTS.CPP.md) |

</details>
