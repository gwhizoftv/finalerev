# STROTS.CPP

[Index](../SOURCE-FILES.md) · range 376 of 635 · previous: [BeamChartMarkup.cpp](375-BeamChartMarkup.cpp.md) · next: [HPTechniqueFilterMarkup.cpp](377-HPTechniqueFilterMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10065f360` |
| End (exclusive) | `0x10066a854` |
| Bytes | 46,324 |
| Functions | 138 (140 names) |
| Static initializer | `__GLOBAL__sub_I_STROTS.CPP` at `0x10066a600`, 596 bytes |
| Types | static initializer 1, constructor 1, destructor 4, method 27, operator 8, namespace function 51, C++ function 32, C function 4, thunk 3, template instantiation 1, library 6 |
| Linkage | hidden 80, file-local 58 |
| Main owners | `ftool` 51, (unqualified) 37, `ftool::SpecialToolsTool` 17, `ftool::ST_DRAG_STUFF` 9, `SpeedyStaffMeasLayer` 6 |
| Cold parts at the end of the code | 27 (972 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10065f360` | 12 | C++ function | hidden | `SetSpecialToolDoPostupdateHackFlag(bool)` |
| `0x10065f36c` | 160 | C++ function | hidden | `SetDoSelectNotes(SELTABLE*)` |
| `0x10065f40c` | 32 | C++ function | hidden | `SetCurrentSpecialToolsLayer(short)` |
| `0x10065f42c` | 20 | C++ function | hidden | `SetDoSelectMeasures(SELTABLE*)` |
| `0x10065f440` | 164 | C++ function | hidden | `SetDoSelectAccidentals(bool)` |
| `0x10065f4e4` | 164 | C++ function | hidden | `SetDoSelectStems(bool)` |
| `0x10065f588` | 164 | C++ function | hidden | `SetDoSelectCustomStems(bool)` |
| `0x10065f62c` | 164 | C++ function | hidden | `SetDoSelectPrimaryBeams(bool)` |
| `0x10065f6d0` | 164 | C++ function | hidden | `SetDoSelectSecondaryBeams(bool)` |
| `0x10065f774` | 164 | C++ function | hidden | `SetDoSelectBeamExtensions(bool)` |
| `0x10065f818` | 164 | C++ function | hidden | `SetDoSelectBeamedStems(bool)` |
| `0x10065f8bc` | 164 | C++ function | hidden | `SetDoSelectAugmentDots(bool)` |
| `0x10065f960` | 172 | C++ function | hidden | `SetDoSelectTies(bool, bool)` |
| `0x10065fa0c` | 12 | C++ function | hidden | `GetDoSelectNotes()` |
| `0x10065fa18` | 12 | C++ function | hidden | `GetDoSelectMeasures()` |
| `0x10065fa24` | 12 | C++ function | hidden | `GetDoSelectAccidentals()` |
| `0x10065fa30` | 12 | C++ function | hidden | `GetDoSelectStems()` |
| `0x10065fa3c` | 12 | C++ function | hidden | `GetDoSelectCustomStems()` |
| `0x10065fa48` | 12 | C++ function | hidden | `GetDoSelectPrimaryBeams()` |
| `0x10065fa54` | 12 | C++ function | hidden | `GetDoSelectSecondaryBeams()` |
| `0x10065fa60` | 12 | C++ function | hidden | `GetDoSelectBeamExtensions()` |
| `0x10065fa6c` | 12 | C++ function | hidden | `GetDoSelectBeamedStems()` |
| `0x10065fa78` | 12 | C++ function | hidden | `GetDoSelectAugmentDots()` |
| `0x10065fa84` | 12 | C++ function | hidden | `GetDoSelectTies()` |
| `0x10065fa90` | 12 | C++ function | hidden | `GetTieHandlesShouldBeVisible()` |
| `0x10065fa9c` | 20 | C++ function | hidden | `SetDoSelReports(bool)` |
| `0x10065fab0` | 12 | C++ function | hidden | `GetDoSelReports()` |
| `0x10065fabc` | 20 | C++ function | hidden | `SetDoSelectNoteInstFilter(short)` |
| `0x10065fad0` | 12 | C++ function | hidden | `GetDoSelectNoteInstFilter()` |
| `0x10065fadc` | 12 | C++ function | hidden | `GetCurrentSpecialToolsLayer()` |
| `0x10065fae8` | 172 | method | hidden | `ftool::SpecialToolsTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` |
| `0x10065fb94` | 268 | namespace function | file-local | `ftool::ST_init()` |
| `0x10065fca0` | 52 | method | hidden | `ftool::SpecialToolsTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` |
| `0x10065fcd4` | 76 | namespace function | file-local | `ftool::ST_exit()` |
| `0x10065fd20` | 2,116 | method | hidden | `ftool::SpecialToolsTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` |
| `0x100660564` | 604 | method | hidden | `ftool::SpecialToolsTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` |
| `0x1006607c0` | 2,776 | method | hidden | `ftool::SpecialToolsTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` |
| `0x100661298` | 8 | method | hidden | `ftool::SpecialToolsTool::DoScrollHandler(bool)` |
| `0x1006612a0` | 36 | method | hidden | `ftool::SpecialToolsTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` |
| `0x1006612c4` | 60 | method | hidden | `ftool::SpecialToolsTool::DoPostUpdateHandler()` |
| `0x100661300` | 268 | namespace function | file-local | `ftool::DrawHandles()` |
| `0x10066140c` | 232 | method | hidden | `ftool::SpecialToolsTool::DoLayerChangeDoneHandler(short)` |
| `0x1006614f4` | 492 | namespace function | file-local | `ftool::doUpdateSpecialFrame(bool)` |
| `0x1006616e0` | 180 | namespace function | file-local | `ftool::setSpecialToolsMeas(short, short)` |
| `0x100661794` | 404 | method | hidden | `ftool::SpecialToolsTool::DoMenuHandler(TM_MENU_DATA const&)` |
| `0x100661928` | 24 | method | hidden | `ftool::SpecialToolsTool::DoMenuDoneHandler(TM_MENU_DATA const&)` |
| `0x100661940` | 3,704 | namespace function | file-local | `ftool::DisplaySelOffsets()` |
| `0x1006627b8` | 580 | method | hidden | `ftool::SpecialToolsTool::DoAdjustMenusHandler(EMENU const&)` |
| `0x1006629fc` | 40 | method | hidden | `ftool::SpecialToolsTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` |
| `0x100662a24` | 356 | method | hidden | `ftool::SpecialToolsTool::DoSelectAllHandler()` |
| `0x100662b88` | 24 | method | hidden | `ftool::SpecialToolsTool::DoPaletteClickHandler(unsigned int)` |
| `0x100662ba0` | 32 | method | hidden | `ftool::SpecialToolsTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` |
| `0x100662bc0` | 344 | namespace function | file-local | `ftool::DoUndoRedoPrepare(edb::DocUndoInfo const&, bool)` |
| `0x100662d18` | 32 | method | hidden | `ftool::SpecialToolsTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` |
| `0x100662d38` | 60 | method | hidden | `ftool::ST_DRAG_STUFF::do_Track_Sel_drag(int, int, int, int)` |
| `0x100662d74` | 7,060 | method | hidden | `ftool::ST_DRAG_STUFF::DoDragAdjust(int, int, int, int, bool)` |
| `0x100664908` | 788 | namespace function | file-local | `ftool::SaveSpecialTools()` |
| `0x100664c1c` | 372 | namespace function | file-local | `ftool::sel_tgfent(int)` |
| `0x100664d90` | 176 | namespace function | file-local | `ftool::LoadNoteAlterFromSel(DeprecatedSelectionHandle const&, eedit::NoteAlterEdit&)` |
| `0x100664e40` | 156 | namespace function | file-local | `ftool::LoadAcciAlterFromSel(DeprecatedSelectionHandle const&, AcciAlterBase&)` |
| `0x100664edc` | 152 | namespace function | file-local | `ftool::SaveAcciAlterFromSel(DeprecatedSelectionHandle const&, eedit::AcciAlterEdit&)` |
| `0x100664f74` | 200 | namespace function | file-local | `ftool::LoadBeamAltFromSel(DeprecatedSelectionHandle const&, BeamAlt&)` |
| `0x10066503c` | 196 | namespace function | file-local | `ftool::SaveBeamAltFromSel(DeprecatedSelectionHandle const&, BeamAlt const&, short, bool, BeamAltUnlinkableItems)` |
| `0x100665100` | 124 | namespace function | file-local | `ftool::LoadTieSpec(DeprecatedSelectionHandle const&, TieSpec&)` |
| `0x10066517c` | 200 | namespace function | file-local | `ftool::GetStartPointAdjustment(DeprecatedSelectionHandle const*, TieSpec const&, ETOFFSET&)` |
| `0x100665244` | 200 | namespace function | file-local | `ftool::GetEndPointAdjustment(DeprecatedSelectionHandle const*, TieSpec const&, ETOFFSET&)` |
| `0x10066530c` | 116 | namespace function | file-local | `ftool::SaveTieSpec(DeprecatedSelectionHandle&, TieSpec&, bool)` |
| `0x100665380` | 392 | namespace function | file-local | `ftool::LoadDotAlteration(DeprecatedSelectionHandle const&, DotOffset&, short&)` |
| `0x100665508` | 128 | namespace function | file-local | `ftool::SaveDotAlteration(DeprecatedSelectionHandle&, DotOffset const&, short, bool)` |
| `0x100665588` | 132 | C++ function | hidden | `SetTieDirection(DeprecatedSelectionHandle&, TIEDIR)` |
| `0x10066560c` | 116 | namespace function | file-local | `ftool::DeleteTieAlteration(DeprecatedSelectionHandle&)` |
| `0x100665680` | 616 | C++ function | hidden | `CreateMiscSpecialToolsHandles()` |
| `0x1006658e8` | 152 | namespace function | file-local | `ftool::getSpecialToolsMeasRect(EHRECT&)` |
| `0x100665980` | 384 | namespace function | file-local | `ftool::CreateMiscSpecialToolHandlesForIMT(edraw::IMTREPORT const*, short, EHRECT const&)` |
| `0x100665b00` | 248 | method | hidden | `ftool::ST_DRAG_STUFF::InitTieDragData(bool, EHPOINT const*)` |
| `0x100665bf8` | 452 | namespace function | file-local | `ftool::enableSpecialToolHandles(bool)` |
| `0x100665dbc` | 296 | namespace function | file-local | `ftool::getSpecialToolsIMT(edraw::IMTRACKER*)` |
| `0x100665ee4` | 736 | namespace function | file-local | `ftool::FlipStubCallBack(TENTRY const&, int, bool, int, bool)` |
| `0x1006661c4` | 120 | namespace function | file-local | `ftool::canEdit(short, short)` |
| `0x10066623c` | 268 | namespace function | file-local | `ftool::ReloadSPtgraf(edraw::IMTRACKER const&)` |
| `0x100666348` | 5,112 | namespace function | file-local | `ftool::DoClickSel(DeprecatedSelectionHandle&, bool, bool, EHPOINT const*, int)` |
| `0x100667740` | 1,152 | namespace function | file-local | `ftool::LinkSpecialToolItem(int, bool)` |
| `0x100667bc0` | 448 | namespace function | file-local | `ftool::findEdit(short&, short&, short, short)` |
| `0x100667d80` | 308 | namespace function | file-local | `ftool::STStartEdit(int)` |
| `0x100667eb4` | 76 | method | hidden | `SpeedyStaffMeasLayer::Clone() const` |
| `0x100667f00` | 100 | operator | hidden | `SpeedyStaffMeasLayer::operator=(edb::UndoData const&)` |
| `0x100667f64` | 56 | operator | hidden | `SpeedyStaffMeasLayer::operator=(SpeedyStaffMeasLayer const&)` |
| `0x100667f9c` | 8 | thunk | hidden | `non-virtual thunk to SpeedyStaffMeasLayer::~SpeedyStaffMeasLayer()` |
| `0x100667fa4` | 8 | thunk | hidden | `non-virtual thunk to SpeedyStaffMeasLayer::operator=(edb::UndoData const&)` |
| `0x100667fac` | 76 | thunk | hidden | `non-virtual thunk to SpeedyStaffMeasLayer::Clone() const` |
| `0x100667ff8` | 104 | namespace function | file-local | `ftool::DeleteNoteAlterFromSel(DeprecatedSelectionHandle const&, NoteAlterBase const&)` |
| `0x100668060` | 104 | namespace function | file-local | `ftool::DeleteAcciAlterFromSel(DeprecatedSelectionHandle const&, AcciAlterBase const&)` |
| `0x1006680c8` | 148 | namespace function | file-local | `ftool::DeleteBeamAltIfDefaultOrSaveIfChangesExist(DeprecatedSelectionHandle const&, BeamAlt const&)` |
| `0x10066815c` | 128 | namespace function | file-local | `ftool::DeleteDotAlteration(DeprecatedSelectionHandle&, short)` |
| `0x1006681dc` | 1,196 | namespace function | file-local | `ftool::DoSelMove(DeprecatedSelectionHandle*, bool, bool, EHPOINT const*, int)` |
| `0x100668688` | 52 | destructor | hidden | `ftool::ST_DRAG_STUFF::~ST_DRAG_STUFF()` |
| `0x1006686bc` | 252 | constructor | hidden | `ftool::ST_DRAG_STUFF::ST_DRAG_STUFF(DeprecatedSelectionHandle*, ECNTL)` |
| `0x1006687b8` | 56 | destructor | hidden | `ftool::ST_DRAG_STUFF::~ST_DRAG_STUFF()` |
| `0x1006687f0` | 264 | method | hidden | `ftool::ST_DRAG_STUFF::DrawInitialBackground(EDC)` |
| `0x1006688f8` | 80 | method | hidden | `ftool::ST_DRAG_STUFF::UpdateStartDrag()` |
| `0x100668948` | 48 | method | hidden | `ftool::ST_DRAG_STUFF::UpdateTrackMouseCallback()` |
| `0x100668978` | 64 | destructor | hidden | `FinVector<SS_LIST_ELEM>::~FinVector()`<br>also `SmartShapeList::~SmartShapeList()` |
| `0x1006689b8` | 64 | destructor | hidden | `FinVector<SS_LIST_ELEM>::~FinVector()`<br>also `SmartShapeList::~SmartShapeList()` |
| `0x1006689f8` | 12 | template instantiation | hidden | `FinVector<SS_LIST_ELEM>::SetSize(int)` |
| `0x100668a04` | 68 | library | hidden | `std::__1::vector<SS_LIST_ELEM, std::__1::allocator<SS_LIST_ELEM>>::resize(unsigned long)` |
| `0x100668a48` | 492 | library | hidden | `std::__1::vector<SS_LIST_ELEM, std::__1::allocator<SS_LIST_ELEM>>::__append(unsigned long)` |
| `0x100668c34` | 300 | library | hidden | `std::__1::vector<SS_LIST_ELEM, std::__1::allocator<SS_LIST_ELEM>>::__swap_out_circular_buffer(std::__1::__split_buffer<SS_LIST_ELEM, std::__1::allocator<SS_LIST_ELEM>&>&)` |
| `0x100668d60` | 124 | library | hidden | `std::__1::__split_buffer<SS_LIST_ELEM, std::__1::allocator<SS_LIST_ELEM>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<SS_LIST_ELEM>&)` |
| `0x100668ddc` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100668e24` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100668e50` | 552 | namespace function | file-local | `ftool::DoNoteSettingsDialog(DeprecatedSelectionHandle const&)` |
| `0x100669078` | 192 | namespace function | file-local | `ftool::MakeNoteAlterFromSel(DeprecatedSelectionHandle const&, unsigned int)` |
| `0x100669138` | 176 | namespace function | file-local | `ftool::SaveNoteAlterFromSel(DeprecatedSelectionHandle const&, eedit::NoteAlterEdit&)` |
| `0x1006691e8` | 232 | namespace function | file-local | `ftool::DoAcciSettingsDialog(DeprecatedSelectionHandle const&)` |
| `0x1006692d0` | 132 | namespace function | file-local | `ftool::ShouldBlockEditsForVoicingRules()` |
| `0x100669354` | 552 | namespace function | file-local | `ftool::DoBeamExtendDialog(BeamExtSelection*)` |
| `0x10066957c` | 464 | namespace function | file-local | `ftool::DoTieSettingsDialog(DeprecatedSelectionHandle const&)` |
| `0x10066974c` | 132 | namespace function | file-local | `ftool::GetGlobalControlPoints(DeprecatedSelectionHandle const*, ETOFFSET*, ETOFFSET*)` |
| `0x1006697d0` | 124 | method | hidden | `TIE_SEL_AUX_INFO::Clone() const` |
| `0x10066984c` | 156 | operator | hidden | `TIE_SEL_AUX_INFO::operator=(SelectionHandleAuxData const&)` |
| `0x1006698e8` | 92 | operator | hidden | `TIE_SEL_AUX_INFO::operator=(TIE_SEL_AUX_INFO const&)` |
| `0x100669944` | 284 | namespace function | file-local | `ftool::DoDotOffsetDialog(DeprecatedSelectionHandle const&)` |
| `0x100669a60` | 168 | namespace function | file-local | `ftool::ShouldBlockEditsForVoicingRulesByTag(short)` |
| `0x100669b08` | 140 | namespace function | file-local | `ftool::LinkBeamAltItem(DeprecatedSelectionHandle const*, SET_LINK_STATE, BeamAltUnlinkableItems)` |
| `0x100669b94` | 76 | method | hidden | `DotSelectStuff::Clone() const` |
| `0x100669be0` | 100 | operator | hidden | `DotSelectStuff::operator=(SelectionHandleAuxData const&)` |
| `0x100669c44` | 36 | operator | hidden | `DotSelectStuff::operator=(DotSelectStuff const&)` |
| `0x100669c68` | 804 | namespace function | file-local | `ftool::GetLinkState(DeprecatedSelectionHandle const&)` |
| `0x100669f8c` | 100 | method | hidden | `AcciSelectStuff::Clone() const` |
| `0x100669ff0` | 124 | operator | hidden | `AcciSelectStuff::operator=(SelectionHandleAuxData const&)` |
| `0x10066a06c` | 60 | operator | hidden | `AcciSelectStuff::operator=(AcciSelectStuff const&)` |
| `0x10066a0a8` | 1,048 | namespace function | file-local | `ftool::CreateMiscSpecialToolHandlesForEntry(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)` |
| `0x10066a4c0` | 272 | namespace function | file-local | `ftool::DisplayOffsetMessage(int, int, int)` |
| `0x10066a5d0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10066a5e0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10066a5f0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10066a5f8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10066a600` | 596 | static initializer | file-local | `__GLOBAL__sub_I_STROTS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b16274` | 36 | cold clone | file-local | `SetDoSelectNotes(SELTABLE*) (.cold.1)`<br>part of `0x10065f36c` |
| `0x100b16298` | 36 | cold clone | file-local | `SetDoSelectAccidentals(bool) (.cold.1)`<br>part of `0x10065f440` |
| `0x100b162bc` | 36 | cold clone | file-local | `SetDoSelectStems(bool) (.cold.1)`<br>part of `0x10065f4e4` |
| `0x100b162e0` | 36 | cold clone | file-local | `SetDoSelectCustomStems(bool) (.cold.1)`<br>part of `0x10065f588` |
| `0x100b16304` | 36 | cold clone | file-local | `SetDoSelectPrimaryBeams(bool) (.cold.1)`<br>part of `0x10065f62c` |
| `0x100b16328` | 36 | cold clone | file-local | `SetDoSelectSecondaryBeams(bool) (.cold.1)`<br>part of `0x10065f6d0` |
| `0x100b1634c` | 36 | cold clone | file-local | `SetDoSelectBeamExtensions(bool) (.cold.1)`<br>part of `0x10065f774` |
| `0x100b16370` | 36 | cold clone | file-local | `SetDoSelectBeamedStems(bool) (.cold.1)`<br>part of `0x10065f818` |
| `0x100b16394` | 36 | cold clone | file-local | `SetDoSelectAugmentDots(bool) (.cold.1)`<br>part of `0x10065f8bc` |
| `0x100b163b8` | 36 | cold clone | file-local | `SetDoSelectTies(bool, bool) (.cold.1)`<br>part of `0x10065f960` |
| `0x100b163dc` | 36 | cold clone | file-local | `ftool::SpecialToolsTool::DoToolInitHandler(ftool::TOOL_INIT_MODE) (.cold.1)`<br>part of `0x10065fae8` |
| `0x100b16400` | 36 | cold clone | file-local | `ftool::SpecialToolsTool::DoLayerChangeDoneHandler(short) (.cold.1)`<br>part of `0x10066140c` |
| `0x100b16424` | 36 | cold clone | file-local | `ftool::DisplaySelOffsets() (.cold.1)`<br>part of `0x100661940` |
| `0x100b16448` | 36 | cold clone | file-local | `ftool::ST_DRAG_STUFF::DoDragAdjust(int, int, int, int, bool) (.cold.1)`<br>part of `0x100662d74` |
| `0x100b1646c` | 36 | cold clone | file-local | `ftool::ST_DRAG_STUFF::DoDragAdjust(int, int, int, int, bool) (.cold.2)`<br>part of `0x100662d74` |
| `0x100b16490` | 36 | cold clone | file-local | `ftool::ST_DRAG_STUFF::DoDragAdjust(int, int, int, int, bool) (.cold.3)`<br>part of `0x100662d74` |
| `0x100b164b4` | 36 | cold clone | file-local | `ftool::SaveSpecialTools() (.cold.1)`<br>part of `0x100664908` |
| `0x100b164d8` | 36 | cold clone | file-local | `ftool::sel_tgfent(int) (.cold.1)`<br>part of `0x100664c1c` |
| `0x100b164fc` | 36 | cold clone | file-local | `ftool::sel_tgfent(int) (.cold.2)`<br>part of `0x100664c1c` |
| `0x100b16520` | 36 | cold clone | file-local | `ftool::LoadDotAlteration(DeprecatedSelectionHandle const&, DotOffset&, short&) (.cold.1)`<br>part of `0x100665380` |
| `0x100b16544` | 36 | cold clone | file-local | `CreateMiscSpecialToolsHandles() (.cold.1)`<br>part of `0x100665680` |
| `0x100b16568` | 36 | cold clone | file-local | `ftool::CreateMiscSpecialToolHandlesForIMT(edraw::IMTREPORT const*, short, EHRECT const&) (.cold.1)`<br>part of `0x100665980` |
| `0x100b1658c` | 36 | cold clone | file-local | `ftool::FlipStubCallBack(TENTRY const&, int, bool, int, bool) (.cold.1)`<br>part of `0x100665ee4` |
| `0x100b165b0` | 36 | cold clone | file-local | `ftool::DoClickSel(DeprecatedSelectionHandle&, bool, bool, EHPOINT const*, int) (.cold.1)`<br>part of `0x100666348` |
| `0x100b165d4` | 36 | cold clone | file-local | `ftool::DoClickSel(DeprecatedSelectionHandle&, bool, bool, EHPOINT const*, int) (.cold.2)`<br>part of `0x100666348` |
| `0x100b165f8` | 36 | cold clone | file-local | `ftool::ST_DRAG_STUFF::ST_DRAG_STUFF(DeprecatedSelectionHandle*, ECNTL) (.cold.1)`<br>part of `0x1006686bc` |
| `0x100b1661c` | 36 | cold clone | file-local | `ftool::DoNoteSettingsDialog(DeprecatedSelectionHandle const&) (.cold.1)`<br>part of `0x100668e50` |
