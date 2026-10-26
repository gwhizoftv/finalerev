# MSROTS.CPP

[Index](../SOURCE-FILES.md) · range 357 of 635 · previous: [ScoreManagerStaffItem.mm](356-ScoreManagerStaffItem.mm.md) · next: [SymbolSelectDialog.cpp](358-SymbolSelectDialog.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100619ec0` |
| End (exclusive) | `0x100624fcc` |
| Bytes | 45,324 |
| Functions | 97 (97 names) |
| Static initializer | `__GLOBAL__sub_I_MSROTS.CPP` at `0x100624d78`, 596 bytes |
| Types | static initializer 1, constructor 3, destructor 9, method 46, namespace function 5, C++ function 26, C function 6, library 1 |
| Linkage | hidden 67, file-local 30 |
| Main owners | (unqualified) 33, `ftool::MeasureTool` 30, `MeasNumbDragHelper` 6, `MeasNumbDragger` 6, `edlg` 5 |
| Cold parts at the end of the code | 19 (772 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100619ec0` | 12 | C++ function | hidden | `GetShowMeasSpacingHandles()` |
| `0x100619ecc` | 12 | C++ function | hidden | `SetShowMeasSpacingHandles(bool)` |
| `0x100619ed8` | 1,112 | method | hidden | `ftool::MeasureTool::DoAdjustMenusHandler(EMENU const&)` |
| `0x10061a330` | 72 | method | hidden | `ftool::MeasureTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` |
| `0x10061a378` | 64 | C++ function | file-local | `MS_reset(bool)` |
| `0x10061a3b8` | 84 | method | hidden | `ftool::MeasureTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` |
| `0x10061a40c` | 596 | method | hidden | `ftool::MeasureTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` |
| `0x10061a660` | 348 | C++ function | file-local | `DoMeasAttributesDialog(DeprecatedSelectionHandle*)` |
| `0x10061a7bc` | 1,120 | C++ function | file-local | `EditMeasureNumberEnclosure()` |
| `0x10061ac1c` | 96 | C++ function | hidden | `DoMeasAttributes()` |
| `0x10061ac7c` | 1,424 | C++ function | file-local | `MS_DoNudge(int)` |
| `0x10061b20c` | 920 | C++ function | file-local | `DoForceResetMeasNumberSelections()` |
| `0x10061b5a4` | 828 | C++ function | file-local | `DoMeasNumbHide()` |
| `0x10061b8e0` | 1,348 | C++ function | file-local | `BuildMeasureToolHandles()` |
| `0x10061be24` | 2,880 | method | hidden | `ftool::MeasureTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` |
| `0x10061c964` | 848 | method | hidden | `ftool::MeasureTool::MouseClickContentAreaHandler(TM_MOUSECLICK_DATA const&)` |
| `0x10061ccb4` | 612 | method | hidden | `ftool::MeasureTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` |
| `0x10061cf18` | 564 | C++ function | file-local | `DoMeasNumbContextMenuClick(EWND, EHPOINT const&, MeasNumbSelection*)` |
| `0x10061d14c` | 172 | C++ function | file-local | `DoMN_ContextMenuCommand(int)` |
| `0x10061d1f8` | 84 | method | hidden | `ftool::FinaleTool::DoItemContextMenuDisplay(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` |
| `0x10061d24c` | 84 | method | hidden | `ftool::FinaleTool::DoItemContextMenuCommand(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` |
| `0x10061d2a0` | 52 | destructor | hidden | `TM_ITEM_CONTEXTMENU_COMMAND_DATA::~TM_ITEM_CONTEXTMENU_COMMAND_DATA()` |
| `0x10061d2d4` | 52 | destructor | hidden | `TM_ITEM_CONTEXTMENU_DISPLAY_DATA::~TM_ITEM_CONTEXTMENU_DISPLAY_DATA()` |
| `0x10061d308` | 2,908 | method | hidden | `ftool::MeasureTool::DoMS_ContextMenuSelectionCommand(int, DeprecatedSelectionHandle&, int, edraw::IMTRACKER const*)` |
| `0x10061de64` | 84 | method | hidden | `ftool::FinaleTool::DoSelectItem(edraw::HitList_Item const&)` |
| `0x10061deb8` | 360 | C++ function | file-local | `DoMeasBarlineStyle(short, int, short)` |
| `0x10061e020` | 3,300 | method | hidden | `ftool::MeasureTool::DoMS_ContextMenuRegionCommand(int, EHPOINT const&)` |
| `0x10061ed04` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10061eda0` | 372 | C++ function | file-local | `LinkMeasNumb(int)` |
| `0x10061ef14` | 3,800 | method | hidden | `ftool::MeasureTool::DoMenuHandler(TM_MENU_DATA const&)` |
| `0x10061fdec` | 940 | C++ function | file-local | `DoForceHideMeasNumberSelection(bool)` |
| `0x100620198` | 124 | C++ function | file-local | `GetMeasNumbShow(DeprecatedSelectionHandle const&)` |
| `0x100620214` | 1,196 | C++ function | file-local | `ShowHideMeasNumb(int, bool)` |
| `0x1006206c0` | 32 | method | hidden | `ftool::MeasureTool::DoPaletteClickHandler(unsigned int)` |
| `0x1006206e0` | 260 | C++ function | file-local | `DoAddMeasure(bool)` |
| `0x1006207e4` | 40 | method | hidden | `ftool::MeasureTool::DoPaletteDoubleClickHandler(unsigned int)` |
| `0x10062080c` | 52 | method | hidden | `ftool::MeasureTool::DoPostUpdateHandler()` |
| `0x100620840` | 232 | method | hidden | `ftool::MeasureTool::HandleUndoRedo(edb::DocUndoInfo const&)` |
| `0x100620928` | 72 | method | hidden | `ftool::MeasureTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` |
| `0x100620970` | 76 | method | hidden | `ftool::MeasureTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` |
| `0x1006209bc` | 68 | method | hidden | `ftool::MeasureTool::DoScrollHandler(bool)` |
| `0x100620a00` | 108 | method | hidden | `ftool::MeasureTool::DoRegionChangePrepareHandler()` |
| `0x100620a6c` | 108 | method | hidden | `ftool::MeasureTool::DoRegionChangeDoneHandler()` |
| `0x100620ad8` | 48 | method | hidden | `ftool::MeasureTool::DoSetCursorHandler(EHPOINT const&)` |
| `0x100620b08` | 92 | method | hidden | `ftool::MeasureTool::DoSelectItemHandler(edraw::HitList_Item const&)` |
| `0x100620b64` | 288 | C++ function | file-local | `MS_SelectItemTask(edraw::HitList_Item const&)` |
| `0x100620c84` | 1,360 | method | hidden | `ftool::MeasureTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` |
| `0x1006211d4` | 252 | method | hidden | `ftool::MeasureTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` |
| `0x1006212d0` | 324 | method | hidden | `ftool::MeasureTool::SendToEditSelectToolMCHs(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` |
| `0x100621414` | 128 | method | hidden | `ftool::MeasureTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` |
| `0x100621494` | 76 | method | hidden | `ftool::MeasureTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` |
| `0x1006214e0` | 212 | method | hidden | `MeasNumbDragHelper::UpdateTrackMouseCallback(EHPOINT const&, EHPOINT const&)` |
| `0x1006215b4` | 56 | method | hidden | `ftool::MeasureTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` |
| `0x1006215ec` | 52 | method | hidden | `ftool::MeasureTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` |
| `0x100621620` | 84 | method | hidden | `ftool::MeasureTool::DoDeleteHandler(edraw::HitList_Item const&)` |
| `0x100621674` | 84 | method | hidden | `ftool::MeasureTool::DoClearHandler(edraw::HitList_Item const&)` |
| `0x1006216c8` | 204 | method | hidden | `MeasNumbDragHelper::UpdateStartDrag()` |
| `0x100621794` | 1,820 | C++ function | hidden | `DrawMeasureNumbers(bool, UpdateRectList*)` |
| `0x100621eb0` | 2,044 | C++ function | file-local | `AlterMeasureNumberPos(int, int, EHPOINT const*, EHPOINT const*, bool)` |
| `0x1006226ac` | 172 | method | hidden | `MeasNumbDragHelper::UpdateEndDrag()` |
| `0x100622758` | 3,460 | C++ function | hidden | `BuildMeasNumbSelHandles(bool, bool, bool)` |
| `0x1006234dc` | 64 | namespace function | hidden | `edlg::MeasureNumberStyleDialog(EWND, MeasNumbRegion&)` |
| `0x10062351c` | 972 | namespace function | file-local | `edlg::MeasureNumberStyleBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1006238e8` | 64 | namespace function | hidden | `edlg::MeasureNumberTimeStyleDialog(EWND, MeasNumbRegion&)` |
| `0x100623928` | 464 | namespace function | file-local | `edlg::MeasureNumberTimeStyleBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100623af8` | 508 | namespace function | hidden | `edlg::MeasureNumberEnclosureDialog(EWND, short, short, MeasNumbRegion&, bool, bool&, MeasureNumberEnclosure&, MN_TYPE, bool)` |
| `0x100623cf4` | 336 | method | hidden | `edlg::MEASNUMBSTUFF::CallBack(int, int, ERECT*) const` |
| `0x100623e44` | 32 | C++ function | hidden | `ResetMeasureToolMode()` |
| `0x100623e64` | 4 | destructor | hidden | `MeasNumbDragHelper::~MeasNumbDragHelper()` |
| `0x100623e68` | 20 | destructor | hidden | `MeasNumbDragHelper::~MeasNumbDragHelper()` |
| `0x100623e7c` | 924 | C++ function | file-local | `AlterMeasureWidth(int)` |
| `0x100624218` | 184 | constructor | hidden | `BarlineDragger::BarlineDragger(ECNTL)` |
| `0x1006242d0` | 296 | method | hidden | `BarlineDragger::UpdateTrackMouseCallback()` |
| `0x1006243f8` | 188 | constructor | hidden | `ExtraSpaceDragger::ExtraSpaceDragger(ECNTL, bool)` |
| `0x1006244b4` | 72 | method | hidden | `ExtraSpaceDragger::UpdateStartDrag()` |
| `0x1006244fc` | 72 | method | hidden | `ExtraSpaceDragger::UpdateEndDrag()` |
| `0x100624544` | 848 | method | hidden | `ExtraSpaceDragger::UpdateTrackMouseCallback()` |
| `0x100624894` | 52 | destructor | hidden | `TM_ITEM_CONTEXTMENU_DISPLAY_DATA::~TM_ITEM_CONTEXTMENU_DISPLAY_DATA()` |
| `0x1006248c8` | 116 | method | hidden | `TM_ITEM_CONTEXTMENU_DISPLAY_DATA::Clone() const` |
| `0x10062493c` | 52 | destructor | hidden | `TM_ITEM_CONTEXTMENU_COMMAND_DATA::~TM_ITEM_CONTEXTMENU_COMMAND_DATA()` |
| `0x100624970` | 104 | method | hidden | `TM_ITEM_CONTEXTMENU_COMMAND_DATA::Clone() const` |
| `0x1006249d8` | 40 | C++ function | file-local | `BarlineStyleToMenuID(BARLINE_STYLE)` |
| `0x100624a00` | 240 | C++ function | file-local | `DoForceShowMeasNumber(short, short, short, bool, MSPEC&, bool)` |
| `0x100624af0` | 52 | destructor | hidden | `MeasNumbDragger::~MeasNumbDragger()` |
| `0x100624b24` | 108 | constructor | hidden | `MeasNumbDragger::MeasNumbDragger()` |
| `0x100624b90` | 56 | destructor | hidden | `MeasNumbDragger::~MeasNumbDragger()` |
| `0x100624bc8` | 72 | method | hidden | `MeasNumbDragger::UpdateStartDrag()` |
| `0x100624c10` | 92 | method | hidden | `MeasNumbDragger::UpdateEndDrag()` |
| `0x100624c6c` | 72 | method | hidden | `MeasNumbDragger::UpdateTrackMouseCallback()` |
| `0x100624cb4` | 112 | destructor | hidden | `MeasNumbDragHelper::~MeasNumbDragHelper()` |
| `0x100624d24` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100624d34` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100624d44` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100624d4c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100624d54` | 24 | C function | file-local | `_OUTLINED_FUNCTION_4` |
| `0x100624d6c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_5` |
| `0x100624d78` | 596 | static initializer | file-local | `__GLOBAL__sub_I_MSROTS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b15278` | 36 | cold clone | file-local | `ftool::MeasureTool::DoAdjustMenusHandler(EMENU const&) (.cold.1)`<br>part of `0x100619ed8` |
| `0x100b1529c` | 36 | cold clone | file-local | `ftool::MeasureTool::DoAdjustMenusHandler(EMENU const&) (.cold.2)`<br>part of `0x100619ed8` |
| `0x100b152c0` | 36 | cold clone | file-local | `BuildMeasureToolHandles() (.cold.1)`<br>part of `0x10061b8e0` |
| `0x100b152e4` | 36 | cold clone | file-local | `ftool::MeasureTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&) (.cold.1)`<br>part of `0x10061be24` |
| `0x100b15308` | 36 | cold clone | file-local | `ftool::MeasureTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&) (.cold.2)`<br>part of `0x10061be24` |
| `0x100b1532c` | 36 | cold clone | file-local | `ftool::MeasureTool::DoMS_ContextMenuSelectionCommand(int, DeprecatedSelectionHandle&, int, edraw::IMTRACKER const*) (.cold.1)`<br>part of `0x10061d308` |
| `0x100b15350` | 36 | cold clone | file-local | `ftool::MeasureTool::DoMS_ContextMenuSelectionCommand(int, DeprecatedSelectionHandle&, int, edraw::IMTRACKER const*) (.cold.2)`<br>part of `0x10061d308` |
| `0x100b15374` | 36 | cold clone | file-local | `ftool::MeasureTool::DoMS_ContextMenuSelectionCommand(int, DeprecatedSelectionHandle&, int, edraw::IMTRACKER const*) (.cold.3)`<br>part of `0x10061d308` |
| `0x100b15398` | 80 | cold clone | file-local | `ftool::MeasureTool::DoMS_ContextMenuRegionCommand(int, EHPOINT const&) (.cold.1)`<br>part of `0x10061e020` |
| `0x100b153e8` | 36 | cold clone | file-local | `ftool::MeasureTool::DoMS_ContextMenuRegionCommand(int, EHPOINT const&) (.cold.2)`<br>part of `0x10061e020` |
| `0x100b1540c` | 80 | cold clone | file-local | `ftool::MeasureTool::DoMS_ContextMenuRegionCommand(int, EHPOINT const&) (.cold.3)`<br>part of `0x10061e020` |
| `0x100b1545c` | 36 | cold clone | file-local | `ftool::MeasureTool::DoMS_ContextMenuRegionCommand(int, EHPOINT const&) (.cold.4)`<br>part of `0x10061e020` |
| `0x100b15480` | 36 | cold clone | file-local | `ftool::MeasureTool::DoMS_ContextMenuRegionCommand(int, EHPOINT const&) (.cold.5)`<br>part of `0x10061e020` |
| `0x100b154a4` | 36 | cold clone | file-local | `ftool::MeasureTool::DoMS_ContextMenuRegionCommand(int, EHPOINT const&) (.cold.6)`<br>part of `0x10061e020` |
| `0x100b154c8` | 36 | cold clone | file-local | `ftool::MeasureTool::DoMS_ContextMenuRegionCommand(int, EHPOINT const&) (.cold.7)`<br>part of `0x10061e020` |
| `0x100b154ec` | 36 | cold clone | file-local | `ftool::MeasureTool::DoMenuHandler(TM_MENU_DATA const&) (.cold.1)`<br>part of `0x10061ef14` |
| `0x100b15510` | 36 | cold clone | file-local | `ftool::MeasureTool::DoMenuHandler(TM_MENU_DATA const&) (.cold.2)`<br>part of `0x10061ef14` |
| `0x100b15534` | 36 | cold clone | file-local | `BarlineDragger::BarlineDragger(ECNTL) (.cold.1)`<br>part of `0x100624218` |
| `0x100b15558` | 36 | cold clone | file-local | `ExtraSpaceDragger::ExtraSpaceDragger(ECNTL, bool) (.cold.1)`<br>part of `0x1006243f8` |
