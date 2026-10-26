# MSROTS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 357 of 635 · previous: [ScoreManagerStaffItem.mm](356-ScoreManagerStaffItem.mm.md) · next: [SymbolSelectDialog.cpp](358-SymbolSelectDialog.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100619ec0` |
| End (exclusive) | `0x100624fcc` |
| Bytes | 45,324 |
| Functions | 97 (97 names) |
| Static initializer | `__GLOBAL__sub_I_MSROTS.CPP` at `0x100624d78`, 596 bytes |
| Types | static initializer 1, constructor 3, destructor 9, method 46, namespace function 5, C++ function 26, C function 6, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 116 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 67, file-local 30 |
| Main owners | (unqualified) 33, `ftool::MeasureTool` 30, `MeasNumbDragHelper` 6, `MeasNumbDragger` 6, `edlg` 5 |
| Cold parts at the end of the code | 19 (772 bytes) |
| Signatures | parameter types for 91, return types for 13; see [record layouts](record-layouts.md) |
| Data placed here | 54 objects: file-local static 27, typeinfo 9, typeinfo name 11, vtable 7 |
| Data bytes | 970 exact, plus at most 376 more |
| Exception tables | 27 (2,952 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100619ec0` | 12 | C++ function | hidden | `GetShowMeasSpacingHandles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100619ecc` | 12 | C++ function | hidden | `SetShowMeasSpacingHandles(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100619ed8` | 1,112 | method | hidden | `ftool::MeasureTool::DoAdjustMenusHandler(EMENU const&)` | — | 1. `EMENU const&` (layout: [EMENU](record-layouts.md#layout-EMENU)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061a330` | 72 | method | hidden | `ftool::MeasureTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061a378` | 64 | C++ function | file-local | `MS_reset(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061a3b8` | 84 | method | hidden | `ftool::MeasureTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061a40c` | 596 | method | hidden | `ftool::MeasureTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061a660` | 348 | C++ function | file-local | `DoMeasAttributesDialog(DeprecatedSelectionHandle*)` | — | 1. `DeprecatedSelectionHandle*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061a7bc` | 1,120 | C++ function | file-local | `EditMeasureNumberEnclosure()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061ac1c` | 96 | C++ function | hidden | `DoMeasAttributes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061ac7c` | 1,424 | C++ function | file-local | `MS_DoNudge(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061b20c` | 920 | C++ function | file-local | `DoForceResetMeasNumberSelections()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061b5a4` | 828 | C++ function | file-local | `DoMeasNumbHide()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061b8e0` | 1,348 | C++ function | file-local | `BuildMeasureToolHandles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061be24` | 2,880 | method | hidden | `ftool::MeasureTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061c964` | 848 | method | hidden | `ftool::MeasureTool::MouseClickContentAreaHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061ccb4` | 612 | method | hidden | `ftool::MeasureTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061cf18` | 564 | C++ function | file-local | `DoMeasNumbContextMenuClick(EWND, EHPOINT const&, MeasNumbSelection*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `MeasNumbSelection*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061d14c` | 172 | C++ function | file-local | `DoMN_ContextMenuCommand(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061d1f8` | 84 | method | hidden | `ftool::FinaleTool::DoItemContextMenuDisplay(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | — | 1. `TM_ITEM_CONTEXTMENU_DISPLAY_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061d24c` | 84 | method | hidden | `ftool::FinaleTool::DoItemContextMenuCommand(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | — | 1. `TM_ITEM_CONTEXTMENU_COMMAND_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061d2a0` | 52 | destructor | hidden | `TM_ITEM_CONTEXTMENU_COMMAND_DATA::~TM_ITEM_CONTEXTMENU_COMMAND_DATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061d2d4` | 52 | destructor | hidden | `TM_ITEM_CONTEXTMENU_DISPLAY_DATA::~TM_ITEM_CONTEXTMENU_DISPLAY_DATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061d308` | 2,908 | method | hidden | `ftool::MeasureTool::DoMS_ContextMenuSelectionCommand(int, DeprecatedSelectionHandle&, int, edraw::IMTRACKER const*)` | — | 1. `int`<br>2. `DeprecatedSelectionHandle&`<br>3. `int`<br>4. `edraw::IMTRACKER const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061de64` | 84 | method | hidden | `ftool::FinaleTool::DoSelectItem(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061deb8` | 360 | C++ function | file-local | `DoMeasBarlineStyle(short, int, short)` | — | 1. `short`<br>2. `int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061e020` | 3,300 | method | hidden | `ftool::MeasureTool::DoMS_ContextMenuRegionCommand(int, EHPOINT const&)` | — | 1. `int`<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061ed04` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10061eda0` | 372 | C++ function | file-local | `LinkMeasNumb(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061ef14` | 3,800 | method | hidden | `ftool::MeasureTool::DoMenuHandler(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10061fdec` | 940 | C++ function | file-local | `DoForceHideMeasNumberSelection(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100620198` | 124 | C++ function | file-local | `GetMeasNumbShow(DeprecatedSelectionHandle const&)` | — | 1. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100620214` | 1,196 | C++ function | file-local | `ShowHideMeasNumb(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x1006206c0` | 32 | method | hidden | `ftool::MeasureTool::DoPaletteClickHandler(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x1006206e0` | 260 | C++ function | file-local | `DoAddMeasure(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x1006207e4` | 40 | method | hidden | `ftool::MeasureTool::DoPaletteDoubleClickHandler(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10062080c` | 52 | method | hidden | `ftool::MeasureTool::DoPostUpdateHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100620840` | 232 | method | hidden | `ftool::MeasureTool::HandleUndoRedo(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100620928` | 72 | method | hidden | `ftool::MeasureTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100620970` | 76 | method | hidden | `ftool::MeasureTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x1006209bc` | 68 | method | hidden | `ftool::MeasureTool::DoScrollHandler(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100620a00` | 108 | method | hidden | `ftool::MeasureTool::DoRegionChangePrepareHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100620a6c` | 108 | method | hidden | `ftool::MeasureTool::DoRegionChangeDoneHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100620ad8` | 48 | method | hidden | `ftool::MeasureTool::DoSetCursorHandler(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100620b08` | 92 | method | hidden | `ftool::MeasureTool::DoSelectItemHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100620b64` | 288 | C++ function | file-local | `MS_SelectItemTask(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100620c84` | 1,360 | method | hidden | `ftool::MeasureTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | — | 1. `TM_ITEM_CONTEXTMENU_DISPLAY_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x1006211d4` | 252 | method | hidden | `ftool::MeasureTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | — | 1. `TM_ITEM_CONTEXTMENU_COMMAND_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x1006212d0` | 324 | method | hidden | `ftool::MeasureTool::SendToEditSelectToolMCHs(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | — | 1. `TM_ITEM_CONTEXTMENU_COMMAND_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100621414` | 128 | method | hidden | `ftool::MeasureTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | — | 1. `TM_ITEM_DRAG_BEGIN_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100621494` | 76 | method | hidden | `ftool::MeasureTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | — | 1. `TM_ITEM_DRAG_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x1006214e0` | 212 | method | hidden | `MeasNumbDragHelper::UpdateTrackMouseCallback(EHPOINT const&, EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x1006215b4` | 56 | method | hidden | `ftool::MeasureTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | — | 1. `TM_ITEM_DRAG_END_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x1006215ec` | 52 | method | hidden | `ftool::MeasureTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | — | 1. `TM_ITEM_NUDGE_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100621620` | 84 | method | hidden | `ftool::MeasureTool::DoDeleteHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100621674` | 84 | method | hidden | `ftool::MeasureTool::DoClearHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x1006216c8` | 204 | method | hidden | `MeasNumbDragHelper::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100621794` | 1,820 | C++ function | hidden | `DrawMeasureNumbers(bool, UpdateRectList*)` | — | 1. `bool`<br>2. `UpdateRectList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100621eb0` | 2,044 | C++ function | file-local | `AlterMeasureNumberPos(int, int, EHPOINT const*, EHPOINT const*, bool)` | — | 1. `int`<br>2. `int`<br>3. `EHPOINT const*` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `EHPOINT const*` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x1006226ac` | 172 | method | hidden | `MeasNumbDragHelper::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100622758` | 3,460 | C++ function | hidden | `BuildMeasNumbSelHandles(bool, bool, bool)` | — | 1. `bool`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x1006234dc` | 64 | namespace function | hidden | `edlg::MeasureNumberStyleDialog(EWND, MeasNumbRegion&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `MeasNumbRegion&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10062351c` | 972 | namespace function | file-local | `edlg::MeasureNumberStyleBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x1006238e8` | 64 | namespace function | hidden | `edlg::MeasureNumberTimeStyleDialog(EWND, MeasNumbRegion&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `MeasNumbRegion&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100623928` | 464 | namespace function | file-local | `edlg::MeasureNumberTimeStyleBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100623af8` | 508 | namespace function | hidden | `edlg::MeasureNumberEnclosureDialog(EWND, short, short, MeasNumbRegion&, bool, bool&, MeasureNumberEnclosure&, MN_TYPE, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `short`<br>4. `MeasNumbRegion&`<br>5. `bool`<br>6. `bool&`<br>7. `MeasureNumberEnclosure&`<br>8. `MN_TYPE`<br>9. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100623cf4` | 336 | method | hidden | `edlg::MEASNUMBSTUFF::CallBack(int, int, ERECT*) const` | — | 1. `int`<br>2. `int`<br>3. `ERECT*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100623e44` | 32 | C++ function | hidden | `ResetMeasureToolMode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100623e64` | 4 | destructor | hidden | `MeasNumbDragHelper::~MeasNumbDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100623e68` | 20 | destructor | hidden | `MeasNumbDragHelper::~MeasNumbDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100623e7c` | 924 | C++ function | file-local | `AlterMeasureWidth(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100624218` | 184 | constructor | hidden | `BarlineDragger::BarlineDragger(ECNTL)` | none (constructor) | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x1006242d0` | 296 | method | hidden | `BarlineDragger::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x1006243f8` | 188 | constructor | hidden | `ExtraSpaceDragger::ExtraSpaceDragger(ECNTL, bool)` | none (constructor) | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x1006244b4` | 72 | method | hidden | `ExtraSpaceDragger::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x1006244fc` | 72 | method | hidden | `ExtraSpaceDragger::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100624544` | 848 | method | hidden | `ExtraSpaceDragger::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100624894` | 52 | destructor | hidden | `TM_ITEM_CONTEXTMENU_DISPLAY_DATA::~TM_ITEM_CONTEXTMENU_DISPLAY_DATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x1006248c8` | 116 | method | hidden | `TM_ITEM_CONTEXTMENU_DISPLAY_DATA::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10062493c` | 52 | destructor | hidden | `TM_ITEM_CONTEXTMENU_COMMAND_DATA::~TM_ITEM_CONTEXTMENU_COMMAND_DATA()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100624970` | 104 | method | hidden | `TM_ITEM_CONTEXTMENU_COMMAND_DATA::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x1006249d8` | 40 | C++ function | file-local | `BarlineStyleToMenuID(BARLINE_STYLE)` | — | 1. `BARLINE_STYLE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100624a00` | 240 | C++ function | file-local | `DoForceShowMeasNumber(short, short, short, bool, MSPEC&, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool`<br>5. `MSPEC&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100624af0` | 52 | destructor | hidden | `MeasNumbDragger::~MeasNumbDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100624b24` | 108 | constructor | hidden | `MeasNumbDragger::MeasNumbDragger()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100624b90` | 56 | destructor | hidden | `MeasNumbDragger::~MeasNumbDragger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100624bc8` | 72 | method | hidden | `MeasNumbDragger::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100624c10` | 92 | method | hidden | `MeasNumbDragger::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100624c6c` | 72 | method | hidden | `MeasNumbDragger::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100624cb4` | 112 | destructor | hidden | `MeasNumbDragHelper::~MeasNumbDragHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100624d24` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100624d34` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100624d44` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100624d4c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100624d54` | 24 | C function | file-local | `_OUTLINED_FUNCTION_4` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100624d6c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_5` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100624d78` | 596 | static initializer | file-local | `__GLOBAL__sub_I_MSROTS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:357` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b15278` | 36 | cold clone | file-local | `ftool::MeasureTool::DoAdjustMenusHandler(EMENU const&) (.cold.1)`<br>part of `0x100619ed8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100619ed8; range-inference:357` |
| `0x100b1529c` | 36 | cold clone | file-local | `ftool::MeasureTool::DoAdjustMenusHandler(EMENU const&) (.cold.2)`<br>part of `0x100619ed8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100619ed8; range-inference:357` |
| `0x100b152c0` | 36 | cold clone | file-local | `BuildMeasureToolHandles() (.cold.1)`<br>part of `0x10061b8e0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10061b8e0; range-inference:357` |
| `0x100b152e4` | 36 | cold clone | file-local | `ftool::MeasureTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&) (.cold.1)`<br>part of `0x10061be24` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10061be24; range-inference:357` |
| `0x100b15308` | 36 | cold clone | file-local | `ftool::MeasureTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&) (.cold.2)`<br>part of `0x10061be24` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10061be24; range-inference:357` |
| `0x100b1532c` | 36 | cold clone | file-local | `ftool::MeasureTool::DoMS_ContextMenuSelectionCommand(int, DeprecatedSelectionHandle&, int, edraw::IMTRACKER const*) (.cold.1)`<br>part of `0x10061d308` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10061d308; range-inference:357` |
| `0x100b15350` | 36 | cold clone | file-local | `ftool::MeasureTool::DoMS_ContextMenuSelectionCommand(int, DeprecatedSelectionHandle&, int, edraw::IMTRACKER const*) (.cold.2)`<br>part of `0x10061d308` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10061d308; range-inference:357` |
| `0x100b15374` | 36 | cold clone | file-local | `ftool::MeasureTool::DoMS_ContextMenuSelectionCommand(int, DeprecatedSelectionHandle&, int, edraw::IMTRACKER const*) (.cold.3)`<br>part of `0x10061d308` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10061d308; range-inference:357` |
| `0x100b15398` | 80 | cold clone | file-local | `ftool::MeasureTool::DoMS_ContextMenuRegionCommand(int, EHPOINT const&) (.cold.1)`<br>part of `0x10061e020` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10061e020; range-inference:357` |
| `0x100b153e8` | 36 | cold clone | file-local | `ftool::MeasureTool::DoMS_ContextMenuRegionCommand(int, EHPOINT const&) (.cold.2)`<br>part of `0x10061e020` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10061e020; range-inference:357` |
| `0x100b1540c` | 80 | cold clone | file-local | `ftool::MeasureTool::DoMS_ContextMenuRegionCommand(int, EHPOINT const&) (.cold.3)`<br>part of `0x10061e020` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10061e020; range-inference:357` |
| `0x100b1545c` | 36 | cold clone | file-local | `ftool::MeasureTool::DoMS_ContextMenuRegionCommand(int, EHPOINT const&) (.cold.4)`<br>part of `0x10061e020` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10061e020; range-inference:357` |
| `0x100b15480` | 36 | cold clone | file-local | `ftool::MeasureTool::DoMS_ContextMenuRegionCommand(int, EHPOINT const&) (.cold.5)`<br>part of `0x10061e020` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10061e020; range-inference:357` |
| `0x100b154a4` | 36 | cold clone | file-local | `ftool::MeasureTool::DoMS_ContextMenuRegionCommand(int, EHPOINT const&) (.cold.6)`<br>part of `0x10061e020` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10061e020; range-inference:357` |
| `0x100b154c8` | 36 | cold clone | file-local | `ftool::MeasureTool::DoMS_ContextMenuRegionCommand(int, EHPOINT const&) (.cold.7)`<br>part of `0x10061e020` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10061e020; range-inference:357` |
| `0x100b154ec` | 36 | cold clone | file-local | `ftool::MeasureTool::DoMenuHandler(TM_MENU_DATA const&) (.cold.1)`<br>part of `0x10061ef14` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10061ef14; range-inference:357` |
| `0x100b15510` | 36 | cold clone | file-local | `ftool::MeasureTool::DoMenuHandler(TM_MENU_DATA const&) (.cold.2)`<br>part of `0x10061ef14` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10061ef14; range-inference:357` |
| `0x100b15534` | 36 | cold clone | file-local | `BarlineDragger::BarlineDragger(ECNTL) (.cold.1)`<br>part of `0x100624218` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100624218; range-inference:357` |
| `0x100b15558` | 36 | cold clone | file-local | `ExtraSpaceDragger::ExtraSpaceDragger(ECNTL, bool) (.cold.1)`<br>part of `0x1006243f8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006243f8; range-inference:357` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286b910` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::MeasureTool` | most functions of `ftool::MeasureTool` are here |  | `N5ftool11MeasureToolE` |
| `0x10286b926` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MeasNumbDragHelper` | most functions of `MeasNumbDragHelper` are here |  | `18MeasNumbDragHelper` |
| `0x10286b93b` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::MEASNUMBSTUFF` | lies between data placed in this file (other evidence, “most functions of `edlg::MEASNUMBSTUFF` are here”, pointed to range 72) |  | `N4edlg13MEASNUMBSTUFFE` |
| `0x10286b954` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<EHRECT>` | lies between data placed in this file (other evidence, “most functions of `FinVector<EHRECT>` are here”, pointed to range 27) |  | `9FinVectorI6EHRECTE` |
| `0x10286b968` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for BarlineDragger` | lies between data placed in this file (other evidence, “most functions of `BarlineDragger` are here”, pointed to range 78) |  | `14BarlineDragger` |
| `0x10286b979` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ExtraSpaceDragger` | most functions of `ExtraSpaceDragger` are here |  | `17ExtraSpaceDragger` |
| `0x10286b98d` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TM_ITEM_CONTEXTMENU_DISPLAY_DATA` | most functions of `TM_ITEM_CONTEXTMENU_DISPLAY_DATA` are here |  | `32TM_ITEM_CONTEXTMENU_DISPLAY_DATA` |
| `0x10286b9b0` | 9 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TM_DATA` | lies between data placed in this file |  | `7TM_DATA` |
| `0x10286b9b9` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TM_ITEM_CONTEXTMENU_COMMAND_DATA` | most functions of `TM_ITEM_CONTEXTMENU_COMMAND_DATA` are here |  | `32TM_ITEM_CONTEXTMENU_COMMAND_DATA` |
| `0x10286b9dc` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinRecorder` | lies between data placed in this file (other evidence, “most functions of `FinRecorder` are here”, pointed to range 468) |  | `11FinRecorder` |
| `0x10286b9ea` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MeasNumbDragger` | most functions of `MeasNumbDragger` are here |  | `15MeasNumbDragger` |
| `0x1028f4a08` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::MeasureTool` | most functions of `ftool::MeasureTool` are here |  | single base: `ftool::EditSelectTool` (public) |
| `0x1028f4a20` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MeasNumbDragHelper` | used by code in this file only | 3 functions (`ftool::MeasureTool::DoDragItemPrepareHandler`, `MeasNumbDragger::MeasNumbDragger`, …) | 1 group, 4 slots; see Classes |
| `0x1028f4a50` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MeasNumbDragHelper` | used by code in this file only | 1 function (`ftool::MeasureTool::DoDragItemHandler`) | single base: `FinDragHelper` (public) |
| `0x1028f4a68` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::MEASNUMBSTUFF` | used by code in this file only | 1 function (`edlg::MeasureNumberEnclosureDialog`) | 1 group, 3 slots; see Classes |
| `0x1028f4a90` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ENCLCALLBACK` | lies between data placed in this file |  | no base |
| `0x1028f4aa0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::MEASNUMBSTUFF` | lies between data placed in this file (other evidence, “most functions of `edlg::MEASNUMBSTUFF` are here”, pointed to range 72) |  | single base: `ENCLCALLBACK` (public) |
| `0x1028f4ab8` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for BarlineDragger` | used by code in this file only | 1 function (`BarlineDragger::BarlineDragger`) | 1 group, 13 slots; see Classes |
| `0x1028f4b30` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for BarlineDragger` | lies between data placed in this file (other evidence, “most functions of `BarlineDragger` are here”, pointed to range 78) |  | single base: `FinDragger` (public) |
| `0x1028f4b48` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ExtraSpaceDragger` | used by code in this file only | 1 function (`ExtraSpaceDragger::ExtraSpaceDragger`) | 1 group, 13 slots; see Classes |
| `0x1028f4bc0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ExtraSpaceDragger` | most functions of `ExtraSpaceDragger` are here |  | single base: `FinDragger` (public) |
| `0x1028f4bd8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TM_ITEM_CONTEXTMENU_DISPLAY_DATA` | virtual functions of `TM_ITEM_CONTEXTMENU_DISPLAY_DATA` are in this file | 5 functions (`ftool::MeasureTool::DoRightMouseUpHandler`, `TM_ITEM_CONTEXTMENU_DISPLAY_DATA::~TM_ITEM_CONTEXTMENU_DISPLAY_DATA`, …) | 1 group, 3 slots; see Classes |
| `0x1028f4c00` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TM_ITEM_CONTEXTMENU_DISPLAY_DATA` | most functions of `TM_ITEM_CONTEXTMENU_DISPLAY_DATA` are here |  | single base: `TM_DATA` (public) |
| `0x1028f4c18` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TM_ITEM_CONTEXTMENU_COMMAND_DATA` | virtual functions of `TM_ITEM_CONTEXTMENU_COMMAND_DATA` are in this file | 5 functions (`ftool::MeasureTool::DoRightMouseUpHandler`, `TM_ITEM_CONTEXTMENU_COMMAND_DATA::~TM_ITEM_CONTEXTMENU_COMMAND_DATA`, …) | 1 group, 3 slots; see Classes |
| `0x1028f4c40` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TM_ITEM_CONTEXTMENU_COMMAND_DATA` | most functions of `TM_ITEM_CONTEXTMENU_COMMAND_DATA` are here |  | single base: `TM_DATA` (public) |
| `0x1028f4c58` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MeasNumbDragger` | used by code in this file only | 4 functions (`ftool::MeasureTool::DoMouseClickHandler`, `MeasNumbDragger::~MeasNumbDragger`, …) | 1 group, 13 slots; see Classes |
| `0x1028f4cd0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MeasNumbDragger` | most functions of `MeasNumbDragger` are here |  | single base: `FinObjectDragger` (public) |
| `0x102b7af00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7af10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7af20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7af30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7af40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7af50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7af60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7af70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7af80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7af90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7afa0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7afb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7afc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7afd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7afe0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7aff0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b000` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b010` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b020` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b030` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7b040` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSROTS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b7b050` | ≤ 26 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSROTS.CPP`) | zero-filled |
| `0x102b7b06a` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `ShowMeasSpacingHandles` | used only by code in this file | 5 functions (`GetShowMeasSpacingHandles`, `SetShowMeasSpacingHandles`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7b06b` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `toolOpen` | used only by code in this file | 2 functions (`ftool::MeasureTool::DoToolInitHandler`, `ftool::MeasureTool::DoToolExitHandler`): write 1 at +0x0 | zero-filled |
| `0x102b7b06c` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `ToolIsHidden` | used only by code in this file | 3 functions (`ftool::MeasureTool::DoToolInitHandler`, `BuildMeasureToolHandles`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7b070` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `MeasAttrToolState` | used only by code in this file | 7 functions (`ftool::MeasureTool::DoToolInitHandler`, `MS_reset`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b7b074` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `MeasAttrSelectionsHighlighted` | used only by code in this file | 2 functions (`ftool::MeasureTool::DoMouseClickHandler`, `BarlineDragger::UpdateTrackMouseCallback`): read 1 at +0x0; write 1 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `MeasNumbDragHelper`

Vtable `0x1028f4a20`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FinDragHelper` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MeasNumbDragHelper::~MeasNumbDragHelper()` | [357](357-MSROTS.CPP.md) |
| 0 (0) | 1 | function `MeasNumbDragHelper::~MeasNumbDragHelper()` | [357](357-MSROTS.CPP.md) |
| 0 (0) | 2 | function `MeasNumbDragHelper::UpdateStartDrag()` | [357](357-MSROTS.CPP.md) |
| 0 (0) | 3 | function `MeasNumbDragHelper::UpdateEndDrag()` | [357](357-MSROTS.CPP.md) |

</details>
### `edlg::MEASNUMBSTUFF`

Vtable `0x1028f4a68`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `ENCLCALLBACK` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `edlg::MEASNUMBSTUFF::CallBack(int, int, ERECT*) const` | [357](357-MSROTS.CPP.md) |

</details>
### `BarlineDragger`

Vtable `0x1028f4ab8`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `BarlineDragger::~BarlineDragger()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `BarlineDragger::~BarlineDragger()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `FinDragger::UpdateStartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 11 | function `FinDragger::UpdateEndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 12 | function `BarlineDragger::UpdateTrackMouseCallback()` | [357](357-MSROTS.CPP.md) |

</details>
### `ExtraSpaceDragger`

Vtable `0x1028f4b48`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `BarlineDragger::~BarlineDragger()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `BarlineDragger::~BarlineDragger()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `ExtraSpaceDragger::UpdateStartDrag()` | [357](357-MSROTS.CPP.md) |
| 0 (0) | 11 | function `ExtraSpaceDragger::UpdateEndDrag()` | [357](357-MSROTS.CPP.md) |
| 0 (0) | 12 | function `ExtraSpaceDragger::UpdateTrackMouseCallback()` | [357](357-MSROTS.CPP.md) |

</details>
### `TM_ITEM_CONTEXTMENU_DISPLAY_DATA`

Vtable `0x1028f4bd8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `TM_DATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TM_ITEM_CONTEXTMENU_DISPLAY_DATA::~TM_ITEM_CONTEXTMENU_DISPLAY_DATA()` | [357](357-MSROTS.CPP.md) |
| 0 (0) | 1 | function `TM_ITEM_CONTEXTMENU_DISPLAY_DATA::~TM_ITEM_CONTEXTMENU_DISPLAY_DATA()` | [357](357-MSROTS.CPP.md) |
| 0 (0) | 2 | function `TM_ITEM_CONTEXTMENU_DISPLAY_DATA::Clone() const` | [357](357-MSROTS.CPP.md) |

</details>
### `TM_ITEM_CONTEXTMENU_COMMAND_DATA`

Vtable `0x1028f4c18`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `TM_DATA` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TM_ITEM_CONTEXTMENU_COMMAND_DATA::~TM_ITEM_CONTEXTMENU_COMMAND_DATA()` | [357](357-MSROTS.CPP.md) |
| 0 (0) | 1 | function `TM_ITEM_CONTEXTMENU_COMMAND_DATA::~TM_ITEM_CONTEXTMENU_COMMAND_DATA()` | [357](357-MSROTS.CPP.md) |
| 0 (0) | 2 | function `TM_ITEM_CONTEXTMENU_COMMAND_DATA::Clone() const` | [357](357-MSROTS.CPP.md) |

</details>
### `MeasNumbDragger`

Vtable `0x1028f4c58`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinObjectDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MeasNumbDragger::~MeasNumbDragger()` | [357](357-MSROTS.CPP.md) |
| 0 (0) | 1 | function `MeasNumbDragger::~MeasNumbDragger()` | [357](357-MSROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinObjectDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `FinObjectDragger::DrawInitialBackground(EDC)` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `MeasNumbDragger::UpdateStartDrag()` | [357](357-MSROTS.CPP.md) |
| 0 (0) | 11 | function `MeasNumbDragger::UpdateEndDrag()` | [357](357-MSROTS.CPP.md) |
| 0 (0) | 12 | function `MeasNumbDragger::UpdateTrackMouseCallback()` | [357](357-MSROTS.CPP.md) |

</details>
