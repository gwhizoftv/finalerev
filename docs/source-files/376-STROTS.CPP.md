# STROTS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 376 of 635 · previous: [BeamChartMarkup.cpp](375-BeamChartMarkup.cpp.md) · next: [HPTechniqueFilterMarkup.cpp](377-HPTechniqueFilterMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10065f360` |
| End (exclusive) | `0x10066a854` |
| Bytes | 46,324 |
| Functions | 138 (140 names) |
| Static initializer | `__GLOBAL__sub_I_STROTS.CPP` at `0x10066a600`, 596 bytes |
| Types | static initializer 1, constructor 1, destructor 4, method 27, operator 8, namespace function 51, C++ function 32, C function 4, thunk 3, template instantiation 1, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 165 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 80, file-local 58 |
| Main owners | `ftool` 51, (unqualified) 37, `ftool::SpecialToolsTool` 17, `ftool::ST_DRAG_STUFF` 9, `SpeedyStaffMeasLayer` 6 |
| Cold parts at the end of the code | 27 (972 bytes) |
| Signatures | parameter types for 134, return types for 9; see [record layouts](record-layouts.md) |
| Data placed here | 72 objects: file-local static 40, qualified variable 8, typeinfo 10, typeinfo name 7, vtable 7 |
| Data bytes | 869 exact, plus at most 420 more |
| Exception tables | 41 (1,804 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10065f360` | 12 | C++ function | hidden | `SetSpecialToolDoPostupdateHackFlag(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065f36c` | 160 | C++ function | hidden | `SetDoSelectNotes(SELTABLE*)` | — | 1. `SELTABLE*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065f40c` | 32 | C++ function | hidden | `SetCurrentSpecialToolsLayer(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065f42c` | 20 | C++ function | hidden | `SetDoSelectMeasures(SELTABLE*)` | — | 1. `SELTABLE*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065f440` | 164 | C++ function | hidden | `SetDoSelectAccidentals(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065f4e4` | 164 | C++ function | hidden | `SetDoSelectStems(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065f588` | 164 | C++ function | hidden | `SetDoSelectCustomStems(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065f62c` | 164 | C++ function | hidden | `SetDoSelectPrimaryBeams(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065f6d0` | 164 | C++ function | hidden | `SetDoSelectSecondaryBeams(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065f774` | 164 | C++ function | hidden | `SetDoSelectBeamExtensions(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065f818` | 164 | C++ function | hidden | `SetDoSelectBeamedStems(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065f8bc` | 164 | C++ function | hidden | `SetDoSelectAugmentDots(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065f960` | 172 | C++ function | hidden | `SetDoSelectTies(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065fa0c` | 12 | C++ function | hidden | `GetDoSelectNotes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065fa18` | 12 | C++ function | hidden | `GetDoSelectMeasures()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065fa24` | 12 | C++ function | hidden | `GetDoSelectAccidentals()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065fa30` | 12 | C++ function | hidden | `GetDoSelectStems()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065fa3c` | 12 | C++ function | hidden | `GetDoSelectCustomStems()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065fa48` | 12 | C++ function | hidden | `GetDoSelectPrimaryBeams()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065fa54` | 12 | C++ function | hidden | `GetDoSelectSecondaryBeams()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065fa60` | 12 | C++ function | hidden | `GetDoSelectBeamExtensions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065fa6c` | 12 | C++ function | hidden | `GetDoSelectBeamedStems()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065fa78` | 12 | C++ function | hidden | `GetDoSelectAugmentDots()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065fa84` | 12 | C++ function | hidden | `GetDoSelectTies()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065fa90` | 12 | C++ function | hidden | `GetTieHandlesShouldBeVisible()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065fa9c` | 20 | C++ function | hidden | `SetDoSelReports(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065fab0` | 12 | C++ function | hidden | `GetDoSelReports()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065fabc` | 20 | C++ function | hidden | `SetDoSelectNoteInstFilter(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065fad0` | 12 | C++ function | hidden | `GetDoSelectNoteInstFilter()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065fadc` | 12 | C++ function | hidden | `GetCurrentSpecialToolsLayer()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065fae8` | 172 | method | hidden | `ftool::SpecialToolsTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065fb94` | 268 | namespace function | file-local | `ftool::ST_init()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065fca0` | 52 | method | hidden | `ftool::SpecialToolsTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065fcd4` | 76 | namespace function | file-local | `ftool::ST_exit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10065fd20` | 2,116 | method | hidden | `ftool::SpecialToolsTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100660564` | 604 | method | hidden | `ftool::SpecialToolsTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x1006607c0` | 2,776 | method | hidden | `ftool::SpecialToolsTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100661298` | 8 | method | hidden | `ftool::SpecialToolsTool::DoScrollHandler(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x1006612a0` | 36 | method | hidden | `ftool::SpecialToolsTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | — | 1. `ftool::UPDATE_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x1006612c4` | 60 | method | hidden | `ftool::SpecialToolsTool::DoPostUpdateHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100661300` | 268 | namespace function | file-local | `ftool::DrawHandles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10066140c` | 232 | method | hidden | `ftool::SpecialToolsTool::DoLayerChangeDoneHandler(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x1006614f4` | 492 | namespace function | file-local | `ftool::doUpdateSpecialFrame(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x1006616e0` | 180 | namespace function | file-local | `ftool::setSpecialToolsMeas(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100661794` | 404 | method | hidden | `ftool::SpecialToolsTool::DoMenuHandler(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100661928` | 24 | method | hidden | `ftool::SpecialToolsTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100661940` | 3,704 | namespace function | file-local | `ftool::DisplaySelOffsets()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x1006627b8` | 580 | method | hidden | `ftool::SpecialToolsTool::DoAdjustMenusHandler(EMENU const&)` | — | 1. `EMENU const&` (layout: [EMENU](record-layouts.md#layout-EMENU)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x1006629fc` | 40 | method | hidden | `ftool::SpecialToolsTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | — | 1. `TM_MENU_GET_STATE_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100662a24` | 356 | method | hidden | `ftool::SpecialToolsTool::DoSelectAllHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100662b88` | 24 | method | hidden | `ftool::SpecialToolsTool::DoPaletteClickHandler(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100662ba0` | 32 | method | hidden | `ftool::SpecialToolsTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100662bc0` | 344 | namespace function | file-local | `ftool::DoUndoRedoPrepare(edb::DocUndoInfo const&, bool)` | — | 1. `edb::DocUndoInfo const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100662d18` | 32 | method | hidden | `ftool::SpecialToolsTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | — | 1. `edb::DocUndoInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100662d38` | 60 | method | hidden | `ftool::ST_DRAG_STUFF::do_Track_Sel_drag(int, int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100662d74` | 7,060 | method | hidden | `ftool::ST_DRAG_STUFF::DoDragAdjust(int, int, int, int, bool)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100664908` | 788 | namespace function | file-local | `ftool::SaveSpecialTools()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100664c1c` | 372 | namespace function | file-local | `ftool::sel_tgfent(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100664d90` | 176 | namespace function | file-local | `ftool::LoadNoteAlterFromSel(DeprecatedSelectionHandle const&, eedit::NoteAlterEdit&)` | — | 1. `DeprecatedSelectionHandle const&`<br>2. `eedit::NoteAlterEdit&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100664e40` | 156 | namespace function | file-local | `ftool::LoadAcciAlterFromSel(DeprecatedSelectionHandle const&, AcciAlterBase&)` | — | 1. `DeprecatedSelectionHandle const&`<br>2. `AcciAlterBase&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100664edc` | 152 | namespace function | file-local | `ftool::SaveAcciAlterFromSel(DeprecatedSelectionHandle const&, eedit::AcciAlterEdit&)` | — | 1. `DeprecatedSelectionHandle const&`<br>2. `eedit::AcciAlterEdit&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100664f74` | 200 | namespace function | file-local | `ftool::LoadBeamAltFromSel(DeprecatedSelectionHandle const&, BeamAlt&)` | — | 1. `DeprecatedSelectionHandle const&`<br>2. `BeamAlt&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10066503c` | 196 | namespace function | file-local | `ftool::SaveBeamAltFromSel(DeprecatedSelectionHandle const&, BeamAlt const&, short, bool, BeamAltUnlinkableItems)` | — | 1. `DeprecatedSelectionHandle const&`<br>2. `BeamAlt const&`<br>3. `short`<br>4. `bool`<br>5. `BeamAltUnlinkableItems` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100665100` | 124 | namespace function | file-local | `ftool::LoadTieSpec(DeprecatedSelectionHandle const&, TieSpec&)` | — | 1. `DeprecatedSelectionHandle const&`<br>2. `TieSpec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10066517c` | 200 | namespace function | file-local | `ftool::GetStartPointAdjustment(DeprecatedSelectionHandle const*, TieSpec const&, ETOFFSET&)` | — | 1. `DeprecatedSelectionHandle const*`<br>2. `TieSpec const&`<br>3. `ETOFFSET&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100665244` | 200 | namespace function | file-local | `ftool::GetEndPointAdjustment(DeprecatedSelectionHandle const*, TieSpec const&, ETOFFSET&)` | — | 1. `DeprecatedSelectionHandle const*`<br>2. `TieSpec const&`<br>3. `ETOFFSET&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10066530c` | 116 | namespace function | file-local | `ftool::SaveTieSpec(DeprecatedSelectionHandle&, TieSpec&, bool)` | — | 1. `DeprecatedSelectionHandle&`<br>2. `TieSpec&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100665380` | 392 | namespace function | file-local | `ftool::LoadDotAlteration(DeprecatedSelectionHandle const&, DotOffset&, short&)` | — | 1. `DeprecatedSelectionHandle const&`<br>2. `DotOffset&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100665508` | 128 | namespace function | file-local | `ftool::SaveDotAlteration(DeprecatedSelectionHandle&, DotOffset const&, short, bool)` | — | 1. `DeprecatedSelectionHandle&`<br>2. `DotOffset const&`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100665588` | 132 | C++ function | hidden | `SetTieDirection(DeprecatedSelectionHandle&, TIEDIR)` | — | 1. `DeprecatedSelectionHandle&`<br>2. `TIEDIR` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10066560c` | 116 | namespace function | file-local | `ftool::DeleteTieAlteration(DeprecatedSelectionHandle&)` | — | 1. `DeprecatedSelectionHandle&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100665680` | 616 | C++ function | hidden | `CreateMiscSpecialToolsHandles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x1006658e8` | 152 | namespace function | file-local | `ftool::getSpecialToolsMeasRect(EHRECT&)` | — | 1. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100665980` | 384 | namespace function | file-local | `ftool::CreateMiscSpecialToolHandlesForIMT(edraw::IMTREPORT const*, short, EHRECT const&)` | — | 1. `edraw::IMTREPORT const*`<br>2. `short`<br>3. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100665b00` | 248 | method | hidden | `ftool::ST_DRAG_STUFF::InitTieDragData(bool, EHPOINT const*)` | — | 1. `bool`<br>2. `EHPOINT const*` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100665bf8` | 452 | namespace function | file-local | `ftool::enableSpecialToolHandles(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100665dbc` | 296 | namespace function | file-local | `ftool::getSpecialToolsIMT(edraw::IMTRACKER*)` | — | 1. `edraw::IMTRACKER*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100665ee4` | 736 | namespace function | file-local | `ftool::FlipStubCallBack(TENTRY const&, int, bool, int, bool)` | — | 1. `TENTRY const&`<br>2. `int`<br>3. `bool`<br>4. `int`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x1006661c4` | 120 | namespace function | file-local | `ftool::canEdit(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10066623c` | 268 | namespace function | file-local | `ftool::ReloadSPtgraf(edraw::IMTRACKER const&)` | — | 1. `edraw::IMTRACKER const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100666348` | 5,112 | namespace function | file-local | `ftool::DoClickSel(DeprecatedSelectionHandle&, bool, bool, EHPOINT const*, int)` | — | 1. `DeprecatedSelectionHandle&`<br>2. `bool`<br>3. `bool`<br>4. `EHPOINT const*` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100667740` | 1,152 | namespace function | file-local | `ftool::LinkSpecialToolItem(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100667bc0` | 448 | namespace function | file-local | `ftool::findEdit(short&, short&, short, short)` | — | 1. `short&`<br>2. `short&`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100667d80` | 308 | namespace function | file-local | `ftool::STStartEdit(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100667eb4` | 76 | method | hidden | `SpeedyStaffMeasLayer::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100667f00` | 100 | operator | hidden | `SpeedyStaffMeasLayer::operator=(edb::UndoData const&)` | — | 1. `edb::UndoData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100667f64` | 56 | operator | hidden | `SpeedyStaffMeasLayer::operator=(SpeedyStaffMeasLayer const&)` | — | 1. `SpeedyStaffMeasLayer const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100667f9c` | 8 | thunk | hidden | `non-virtual thunk to SpeedyStaffMeasLayer::~SpeedyStaffMeasLayer()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100667fa4` | 8 | thunk | hidden | `non-virtual thunk to SpeedyStaffMeasLayer::operator=(edb::UndoData const&)` | `non-virtual thunk to` | 1. `edb::UndoData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100667fac` | 76 | thunk | hidden | `non-virtual thunk to SpeedyStaffMeasLayer::Clone() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100667ff8` | 104 | namespace function | file-local | `ftool::DeleteNoteAlterFromSel(DeprecatedSelectionHandle const&, NoteAlterBase const&)` | — | 1. `DeprecatedSelectionHandle const&`<br>2. `NoteAlterBase const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100668060` | 104 | namespace function | file-local | `ftool::DeleteAcciAlterFromSel(DeprecatedSelectionHandle const&, AcciAlterBase const&)` | — | 1. `DeprecatedSelectionHandle const&`<br>2. `AcciAlterBase const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x1006680c8` | 148 | namespace function | file-local | `ftool::DeleteBeamAltIfDefaultOrSaveIfChangesExist(DeprecatedSelectionHandle const&, BeamAlt const&)` | — | 1. `DeprecatedSelectionHandle const&`<br>2. `BeamAlt const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10066815c` | 128 | namespace function | file-local | `ftool::DeleteDotAlteration(DeprecatedSelectionHandle&, short)` | — | 1. `DeprecatedSelectionHandle&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x1006681dc` | 1,196 | namespace function | file-local | `ftool::DoSelMove(DeprecatedSelectionHandle*, bool, bool, EHPOINT const*, int)` | — | 1. `DeprecatedSelectionHandle*`<br>2. `bool`<br>3. `bool`<br>4. `EHPOINT const*` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100668688` | 52 | destructor | hidden | `ftool::ST_DRAG_STUFF::~ST_DRAG_STUFF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x1006686bc` | 252 | constructor | hidden | `ftool::ST_DRAG_STUFF::ST_DRAG_STUFF(DeprecatedSelectionHandle*, ECNTL)` | none (constructor) | 1. `DeprecatedSelectionHandle*`<br>2. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x1006687b8` | 56 | destructor | hidden | `ftool::ST_DRAG_STUFF::~ST_DRAG_STUFF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x1006687f0` | 264 | method | hidden | `ftool::ST_DRAG_STUFF::DrawInitialBackground(EDC)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x1006688f8` | 80 | method | hidden | `ftool::ST_DRAG_STUFF::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100668948` | 48 | method | hidden | `ftool::ST_DRAG_STUFF::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100668978` | 64 | destructor | hidden | `FinVector<SS_LIST_ELEM>::~FinVector()`<br>also `SmartShapeList::~SmartShapeList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x1006689b8` | 64 | destructor | hidden | `FinVector<SS_LIST_ELEM>::~FinVector()`<br>also `SmartShapeList::~SmartShapeList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x1006689f8` | 12 | template instantiation | hidden | `FinVector<SS_LIST_ELEM>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100668a04` | 68 | library | hidden | `std::__1::vector<SS_LIST_ELEM, std::__1::allocator<SS_LIST_ELEM>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100668a48` | 492 | library | hidden | `std::__1::vector<SS_LIST_ELEM, std::__1::allocator<SS_LIST_ELEM>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100668c34` | 300 | library | hidden | `std::__1::vector<SS_LIST_ELEM, std::__1::allocator<SS_LIST_ELEM>>::__swap_out_circular_buffer(std::__1::__split_buffer<SS_LIST_ELEM, std::__1::allocator<SS_LIST_ELEM>&>&)` | — | 1. `std::__1::__split_buffer<SS_LIST_ELEM, std::__1::allocator<SS_LIST_ELEM>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100668d60` | 124 | library | hidden | `std::__1::__split_buffer<SS_LIST_ELEM, std::__1::allocator<SS_LIST_ELEM>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<SS_LIST_ELEM>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<SS_LIST_ELEM>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100668ddc` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100668e24` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100668e50` | 552 | namespace function | file-local | `ftool::DoNoteSettingsDialog(DeprecatedSelectionHandle const&)` | — | 1. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100669078` | 192 | namespace function | file-local | `ftool::MakeNoteAlterFromSel(DeprecatedSelectionHandle const&, unsigned int)` | — | 1. `DeprecatedSelectionHandle const&`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100669138` | 176 | namespace function | file-local | `ftool::SaveNoteAlterFromSel(DeprecatedSelectionHandle const&, eedit::NoteAlterEdit&)` | — | 1. `DeprecatedSelectionHandle const&`<br>2. `eedit::NoteAlterEdit&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x1006691e8` | 232 | namespace function | file-local | `ftool::DoAcciSettingsDialog(DeprecatedSelectionHandle const&)` | — | 1. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x1006692d0` | 132 | namespace function | file-local | `ftool::ShouldBlockEditsForVoicingRules()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100669354` | 552 | namespace function | file-local | `ftool::DoBeamExtendDialog(BeamExtSelection*)` | — | 1. `BeamExtSelection*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10066957c` | 464 | namespace function | file-local | `ftool::DoTieSettingsDialog(DeprecatedSelectionHandle const&)` | — | 1. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10066974c` | 132 | namespace function | file-local | `ftool::GetGlobalControlPoints(DeprecatedSelectionHandle const*, ETOFFSET*, ETOFFSET*)` | — | 1. `DeprecatedSelectionHandle const*`<br>2. `ETOFFSET*`<br>3. `ETOFFSET*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x1006697d0` | 124 | method | hidden | `TIE_SEL_AUX_INFO::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10066984c` | 156 | operator | hidden | `TIE_SEL_AUX_INFO::operator=(SelectionHandleAuxData const&)` | — | 1. `SelectionHandleAuxData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x1006698e8` | 92 | operator | hidden | `TIE_SEL_AUX_INFO::operator=(TIE_SEL_AUX_INFO const&)` | — | 1. `TIE_SEL_AUX_INFO const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100669944` | 284 | namespace function | file-local | `ftool::DoDotOffsetDialog(DeprecatedSelectionHandle const&)` | — | 1. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100669a60` | 168 | namespace function | file-local | `ftool::ShouldBlockEditsForVoicingRulesByTag(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100669b08` | 140 | namespace function | file-local | `ftool::LinkBeamAltItem(DeprecatedSelectionHandle const*, SET_LINK_STATE, BeamAltUnlinkableItems)` | — | 1. `DeprecatedSelectionHandle const*`<br>2. `SET_LINK_STATE`<br>3. `BeamAltUnlinkableItems` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100669b94` | 76 | method | hidden | `DotSelectStuff::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100669be0` | 100 | operator | hidden | `DotSelectStuff::operator=(SelectionHandleAuxData const&)` | — | 1. `SelectionHandleAuxData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100669c44` | 36 | operator | hidden | `DotSelectStuff::operator=(DotSelectStuff const&)` | — | 1. `DotSelectStuff const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100669c68` | 804 | namespace function | file-local | `ftool::GetLinkState(DeprecatedSelectionHandle const&)` | — | 1. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100669f8c` | 100 | method | hidden | `AcciSelectStuff::Clone() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100669ff0` | 124 | operator | hidden | `AcciSelectStuff::operator=(SelectionHandleAuxData const&)` | — | 1. `SelectionHandleAuxData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10066a06c` | 60 | operator | hidden | `AcciSelectStuff::operator=(AcciSelectStuff const&)` | — | 1. `AcciSelectStuff const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10066a0a8` | 1,048 | namespace function | file-local | `ftool::CreateMiscSpecialToolHandlesForEntry(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)` | — | 1. `edraw::ENTREPORT const&`<br>2. `edraw::IMTREPORT const&`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10066a4c0` | 272 | namespace function | file-local | `ftool::DisplayOffsetMessage(int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10066a5d0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10066a5e0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10066a5f0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10066a5f8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10066a600` | 596 | static initializer | file-local | `__GLOBAL__sub_I_STROTS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:376` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b16274` | 36 | cold clone | file-local | `SetDoSelectNotes(SELTABLE*) (.cold.1)`<br>part of `0x10065f36c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10065f36c; range-inference:376` |
| `0x100b16298` | 36 | cold clone | file-local | `SetDoSelectAccidentals(bool) (.cold.1)`<br>part of `0x10065f440` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10065f440; range-inference:376` |
| `0x100b162bc` | 36 | cold clone | file-local | `SetDoSelectStems(bool) (.cold.1)`<br>part of `0x10065f4e4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10065f4e4; range-inference:376` |
| `0x100b162e0` | 36 | cold clone | file-local | `SetDoSelectCustomStems(bool) (.cold.1)`<br>part of `0x10065f588` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10065f588; range-inference:376` |
| `0x100b16304` | 36 | cold clone | file-local | `SetDoSelectPrimaryBeams(bool) (.cold.1)`<br>part of `0x10065f62c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10065f62c; range-inference:376` |
| `0x100b16328` | 36 | cold clone | file-local | `SetDoSelectSecondaryBeams(bool) (.cold.1)`<br>part of `0x10065f6d0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10065f6d0; range-inference:376` |
| `0x100b1634c` | 36 | cold clone | file-local | `SetDoSelectBeamExtensions(bool) (.cold.1)`<br>part of `0x10065f774` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10065f774; range-inference:376` |
| `0x100b16370` | 36 | cold clone | file-local | `SetDoSelectBeamedStems(bool) (.cold.1)`<br>part of `0x10065f818` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10065f818; range-inference:376` |
| `0x100b16394` | 36 | cold clone | file-local | `SetDoSelectAugmentDots(bool) (.cold.1)`<br>part of `0x10065f8bc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10065f8bc; range-inference:376` |
| `0x100b163b8` | 36 | cold clone | file-local | `SetDoSelectTies(bool, bool) (.cold.1)`<br>part of `0x10065f960` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10065f960; range-inference:376` |
| `0x100b163dc` | 36 | cold clone | file-local | `ftool::SpecialToolsTool::DoToolInitHandler(ftool::TOOL_INIT_MODE) (.cold.1)`<br>part of `0x10065fae8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10065fae8; range-inference:376` |
| `0x100b16400` | 36 | cold clone | file-local | `ftool::SpecialToolsTool::DoLayerChangeDoneHandler(short) (.cold.1)`<br>part of `0x10066140c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10066140c; range-inference:376` |
| `0x100b16424` | 36 | cold clone | file-local | `ftool::DisplaySelOffsets() (.cold.1)`<br>part of `0x100661940` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100661940; range-inference:376` |
| `0x100b16448` | 36 | cold clone | file-local | `ftool::ST_DRAG_STUFF::DoDragAdjust(int, int, int, int, bool) (.cold.1)`<br>part of `0x100662d74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100662d74; range-inference:376` |
| `0x100b1646c` | 36 | cold clone | file-local | `ftool::ST_DRAG_STUFF::DoDragAdjust(int, int, int, int, bool) (.cold.2)`<br>part of `0x100662d74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100662d74; range-inference:376` |
| `0x100b16490` | 36 | cold clone | file-local | `ftool::ST_DRAG_STUFF::DoDragAdjust(int, int, int, int, bool) (.cold.3)`<br>part of `0x100662d74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100662d74; range-inference:376` |
| `0x100b164b4` | 36 | cold clone | file-local | `ftool::SaveSpecialTools() (.cold.1)`<br>part of `0x100664908` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100664908; range-inference:376` |
| `0x100b164d8` | 36 | cold clone | file-local | `ftool::sel_tgfent(int) (.cold.1)`<br>part of `0x100664c1c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100664c1c; range-inference:376` |
| `0x100b164fc` | 36 | cold clone | file-local | `ftool::sel_tgfent(int) (.cold.2)`<br>part of `0x100664c1c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100664c1c; range-inference:376` |
| `0x100b16520` | 36 | cold clone | file-local | `ftool::LoadDotAlteration(DeprecatedSelectionHandle const&, DotOffset&, short&) (.cold.1)`<br>part of `0x100665380` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100665380; range-inference:376` |
| `0x100b16544` | 36 | cold clone | file-local | `CreateMiscSpecialToolsHandles() (.cold.1)`<br>part of `0x100665680` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100665680; range-inference:376` |
| `0x100b16568` | 36 | cold clone | file-local | `ftool::CreateMiscSpecialToolHandlesForIMT(edraw::IMTREPORT const*, short, EHRECT const&) (.cold.1)`<br>part of `0x100665980` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100665980; range-inference:376` |
| `0x100b1658c` | 36 | cold clone | file-local | `ftool::FlipStubCallBack(TENTRY const&, int, bool, int, bool) (.cold.1)`<br>part of `0x100665ee4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100665ee4; range-inference:376` |
| `0x100b165b0` | 36 | cold clone | file-local | `ftool::DoClickSel(DeprecatedSelectionHandle&, bool, bool, EHPOINT const*, int) (.cold.1)`<br>part of `0x100666348` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100666348; range-inference:376` |
| `0x100b165d4` | 36 | cold clone | file-local | `ftool::DoClickSel(DeprecatedSelectionHandle&, bool, bool, EHPOINT const*, int) (.cold.2)`<br>part of `0x100666348` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100666348; range-inference:376` |
| `0x100b165f8` | 36 | cold clone | file-local | `ftool::ST_DRAG_STUFF::ST_DRAG_STUFF(DeprecatedSelectionHandle*, ECNTL) (.cold.1)`<br>part of `0x1006686bc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006686bc; range-inference:376` |
| `0x100b1661c` | 36 | cold clone | file-local | `ftool::DoNoteSettingsDialog(DeprecatedSelectionHandle const&) (.cold.1)`<br>part of `0x100668e50` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100668e50; range-inference:376` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286c9b0` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SpecialToolsTool` | most functions of `ftool::SpecialToolsTool` are here |  | `N5ftool16SpecialToolsToolE` |
| `0x10286c9cc` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for StaffMeasLayer` | lies between data placed in this file (other evidence, “most functions of `StaffMeasLayer` are here”, pointed to range 72) |  | `14StaffMeasLayer` |
| `0x10286c9dd` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::ST_DRAG_STUFF` | most functions of `ftool::ST_DRAG_STUFF` are here |  | `N5ftool13ST_DRAG_STUFFE` |
| `0x10286c9f6` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<SS_LIST_ELEM>` | most functions of `FinVector<SS_LIST_ELEM>` are here |  | `9FinVectorI12SS_LIST_ELEME` |
| `0x10286ca14` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TIE_SEL_AUX_INFO` | most functions of `TIE_SEL_AUX_INFO` are here |  | `16TIE_SEL_AUX_INFO` |
| `0x10286ca27` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for DotSelectStuff` | most functions of `DotSelectStuff` are here |  | `14DotSelectStuff` |
| `0x10286ca38` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for AcciSelectStuff` | most functions of `AcciSelectStuff` are here |  | `15AcciSelectStuff` |
| `0x1028f7778` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SpecialToolsTool` | most functions of `ftool::SpecialToolsTool` are here |  | single base: `ftool::FinaleTool` (public) |
| `0x1028f7790` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::UndoData` | lies between data placed in this file | 3 functions (`ftool::UndoRedoPrepareTask`, `ftool::DoUndoRedoPrepare`, …) | no base |
| `0x1028f77a0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for StaffMeasLayer` | lies between data placed in this file (other evidence, “most functions of `StaffMeasLayer` are here”, pointed to range 72) |  | no base |
| `0x1028f77b0` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SpeedyStaffMeasLayer` | most functions of `SpeedyStaffMeasLayer` are here | 3 functions (`ftool::UndoRedoPrepareTask`, `ftool::DoUndoRedoPrepare`, …) | multiple or virtual bases (2): `StaffMeasLayer` (public, offset 0), `edb::UndoData` (public, offset 16) |
| `0x1028f77e8` | 104 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SpeedyStaffMeasLayer` | virtual functions of `SpeedyStaffMeasLayer` are in this file | 4 functions (`ftool::STStartEdit`, `SpeedyStaffMeasLayer::Clone`, …) | 2 groups, 9 slots; see Classes |
| `0x1028f7850` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::ST_DRAG_STUFF` | used by code in this file only | 4 functions (`ftool::DoSelMove`, `ftool::ST_DRAG_STUFF::~ST_DRAG_STUFF`, …) | 1 group, 13 slots; see Classes |
| `0x1028f78c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::ST_DRAG_STUFF` | most functions of `ftool::ST_DRAG_STUFF` are here |  | single base: `FinDragger` (public) |
| `0x1028f78e0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SmartShapeList` | lies between data placed in this file (other evidence, “most functions of `SmartShapeList` are here”, pointed to range 263) | 8 functions (`edraw::EPageMgr::DrawScrollViewStyle`, `IterateSSysSmartShapes`, …) | 1 group, 3 slots; see Classes |
| `0x1028f7908` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<SS_LIST_ELEM>` | most functions of `FinVector<SS_LIST_ELEM>` are here |  | no base |
| `0x1028f7918` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SmartShapeList` | lies between data placed in this file (other evidence, “most functions of `SmartShapeList` are here”, pointed to range 263) |  | single base: `FinVector<SS_LIST_ELEM>` (public) |
| `0x1028f7930` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<SS_LIST_ELEM>` | virtual functions of `FinVector<SS_LIST_ELEM>` are in this file | 10 functions (`edraw::EPageMgr::DrawScrollViewStyle`, `IterateSSysSmartShapes`, …) | 1 group, 3 slots; see Classes |
| `0x1028f7958` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TIE_SEL_AUX_INFO` | virtual functions of `TIE_SEL_AUX_INFO` are in this file | 7 functions (`TIE_CALLBACK_DATA::TieCallBack`, `ftool::ST_DRAG_STUFF::DoDragAdjust`, …) | 1 group, 5 slots; see Classes |
| `0x1028f7990` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TIE_SEL_AUX_INFO` | used by code in this file only | 1 function (`TIE_SEL_AUX_INFO::operator=`) | single base: `SelectionHandleAuxData` (public) |
| `0x1028f79a8` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for DotSelectStuff` | virtual functions of `DotSelectStuff` are in this file | 8 functions (`DotCallBack`, `ftool::SpecialToolsTool::DoRightMouseUpHandler`, …) | 1 group, 5 slots; see Classes |
| `0x1028f79e0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for DotSelectStuff` | used by code in this file only | 1 function (`DotSelectStuff::operator=`) | single base: `SelectionHandleAuxData` (public) |
| `0x1028f79f8` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for AcciSelectStuff` | virtual functions of `AcciSelectStuff` are in this file | 7 functions (`AccidentalCallBack`, `ftool::SpecialToolsTool::DoRightMouseUpHandler`, …) | 1 group, 5 slots; see Classes |
| `0x1028f7a30` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for AcciSelectStuff` | used by code in this file only | 1 function (`AcciSelectStuff::operator=`) | single base: `SelectionHandleAuxData` (public) |
| `0x102959174` | ≤ 1 | `__DATA,__data` | file-local static | file-local | `doPostupdate` | used only by code in this file | 2 functions (`SetSpecialToolDoPostupdateHackFlag`, `ftool::SpecialToolsTool::DoPostUpdateHandler`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102959175` | ≤ 1 | `__DATA,__data` | file-local static | file-local | `gTieHandlesShouldBeVisible` | used only by code in this file | 5 functions (`SetDoSelectTies`, `GetTieHandlesShouldBeVisible`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102959176` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `gCurrentSpecialToolsLayer` | used only by code in this file | 17 functions (`SetDoSelectNotes`, `SetCurrentSpecialToolsLayer`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102959178` | ≤ 2 | `__DATA,__data` | qualified variable | file-local | `ftool::gSTInst` | used only by code in this file | 6 functions (`ftool::SpecialToolsTool::DoKeyDownHandler`, `ftool::SpecialToolsTool::DoLayerChangeDoneHandler`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x10295917a` | ≤ 2 | `__DATA,__data` | qualified variable | file-local | `ftool::gSTMeas` | used only by code in this file | 6 functions (`ftool::SpecialToolsTool::DoKeyDownHandler`, `ftool::SpecialToolsTool::DoLayerChangeDoneHandler`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x10295917c` | ≤ 4 | `__DATA,__data` | qualified variable | file-local | `ftool::CurSpTool` | used only by code in this file | 16 functions (`ftool::ST_init`, `ftool::ST_exit`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102959180` | ≤ 8 | `__DATA,__data` | qualified variable | file-local | `ftool::gSTIMT` | used only by code in this file | 3 functions (`ftool::SpecialToolsTool::DoMouseClickHandler`, `ftool::setSpecialToolsMeas`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102b7d758` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d768` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d778` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d788` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d798` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d7a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d7b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d7c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d7d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d7e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d7f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d808` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d818` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d828` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d838` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d848` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d858` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d868` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d878` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d888` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7d898` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STROTS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b7d8a8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_STROTS.CPP`) | zero-filled |
| `0x102b7d8c0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `gDoSelectNotes` | used only by code in this file | 5 functions (`SetDoSelectNotes`, `GetDoSelectNotes`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b7d8c8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `gDoSelectMeasures` | used only by code in this file | 5 functions (`SetDoSelectMeasures`, `GetDoSelectMeasures`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b7d8d0` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `gDoSelectAccidentals` | used only by code in this file | 5 functions (`SetDoSelectAccidentals`, `GetDoSelectAccidentals`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7d8d1` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `gDoSelectStems` | used only by code in this file | 5 functions (`SetDoSelectStems`, `GetDoSelectStems`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7d8d2` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `gDoSelectCustomStems` | used only by code in this file | 5 functions (`SetDoSelectCustomStems`, `GetDoSelectCustomStems`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7d8d3` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `gDoSelectPrimaryBeams` | used only by code in this file | 5 functions (`SetDoSelectPrimaryBeams`, `GetDoSelectPrimaryBeams`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7d8d4` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `gDoSelectSecondaryBeams` | used only by code in this file | 5 functions (`SetDoSelectSecondaryBeams`, `GetDoSelectSecondaryBeams`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7d8d5` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `gDoSelectBeamExtensions` | used only by code in this file | 5 functions (`SetDoSelectBeamExtensions`, `GetDoSelectBeamExtensions`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7d8d6` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `gDoSelectBeamedStems` | used only by code in this file | 5 functions (`SetDoSelectBeamedStems`, `GetDoSelectBeamedStems`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7d8d7` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `gDoSelectAugmentDots` | used only by code in this file | 5 functions (`SetDoSelectAugmentDots`, `GetDoSelectAugmentDots`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7d8d8` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `gDoSelectTies` | used only by code in this file | 5 functions (`SetDoSelectTies`, `GetDoSelectTies`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7d8d9` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `gDoSelReports` | used only by code in this file | 4 functions (`SetDoSelReports`, `GetDoSelReports`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7d8da` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `gDoSelectNoteInstFilter` | used only by code in this file | 2 functions (`SetDoSelectNoteInstFilter`, `GetDoSelectNoteInstFilter`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b7d8dc` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `ftool::gNumMeasures` | used only by code in this file | 3 functions (`ftool::SpecialToolsTool::DoToolInitHandler`, `ftool::SpecialToolsTool::DoToolExitHandler`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b7d8de` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `gDoingSpecialToolsUpdate` | used only by code in this file | 4 functions (`ftool::SpecialToolsTool::DoPreUpdateHandler`, `ftool::SpecialToolsTool::DoPostUpdateHandler`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b7d8e0` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `ftool::fr_swidth` | used only by code in this file | 3 functions (`ftool::ST_init`, `ftool::ST_DRAG_STUFF::DoDragAdjust`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b7d8e4` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `doselMISCSPECIAL` | used only by code in this file | 4 functions (`ftool::DrawHandles`, `ftool::doUpdateSpecialFrame`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7d8e5` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `ftool::STEditStarted` | used only by code in this file | 12 functions (`ftool::ST_exit`, `ftool::SpecialToolsTool::DoKeyDownHandler`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7d8e6` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `ftool::DisableSpecialPaint` | used only by code in this file | 2 functions (`ftool::doUpdateSpecialFrame`, `ftool::DoClickSel`): read 2 at +0x0; write 2 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `SpeedyStaffMeasLayer`

Vtable `0x1028f77e8`, 104 bytes, 2 group(s), 9 slot(s). Typeinfo: multiple or virtual bases (2): `StaffMeasLayer` (public, offset 0), `edb::UndoData` (public, offset 16).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `SpeedyStaffMeasLayer::Clone() const` | [376](376-STROTS.CPP.md) |
| 0 (0) | 3 | function `SpeedyStaffMeasLayer::operator=(edb::UndoData const&)` | [376](376-STROTS.CPP.md) |
| 0 (0) | 4 | function `SpeedyStaffMeasLayer::operator=(SpeedyStaffMeasLayer const&)` | [376](376-STROTS.CPP.md) |
| 1 (16) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 1 (16) | 1 | function `non-virtual thunk to SpeedyStaffMeasLayer::~SpeedyStaffMeasLayer()` | [376](376-STROTS.CPP.md) |
| 1 (16) | 2 | function `non-virtual thunk to SpeedyStaffMeasLayer::operator=(edb::UndoData const&)` | [376](376-STROTS.CPP.md) |
| 1 (16) | 3 | function `non-virtual thunk to SpeedyStaffMeasLayer::Clone() const` | [376](376-STROTS.CPP.md) |

</details>
### `ftool::ST_DRAG_STUFF`

Vtable `0x1028f7850`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinDragger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::ST_DRAG_STUFF::~ST_DRAG_STUFF()` | [376](376-STROTS.CPP.md) |
| 0 (0) | 1 | function `ftool::ST_DRAG_STUFF::~ST_DRAG_STUFF()` | [376](376-STROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](235-StaffToolUtil.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 7 | function `FinDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `ftool::ST_DRAG_STUFF::DrawInitialBackground(EDC)` | [376](376-STROTS.CPP.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `ftool::ST_DRAG_STUFF::UpdateStartDrag()` | [376](376-STROTS.CPP.md) |
| 0 (0) | 11 | function `FinDragger::UpdateEndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 12 | function `ftool::ST_DRAG_STUFF::UpdateTrackMouseCallback()` | [376](376-STROTS.CPP.md) |

</details>
### `SmartShapeList`

Vtable `0x1028f78e0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<SS_LIST_ELEM>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<SS_LIST_ELEM>::~FinVector()` | [376](376-STROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<SS_LIST_ELEM>::~FinVector()` | [376](376-STROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<SS_LIST_ELEM>::SetSize(int)` | [376](376-STROTS.CPP.md) |

</details>
### `FinVector<SS_LIST_ELEM>`

Vtable `0x1028f7930`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<SS_LIST_ELEM>::~FinVector()` | [376](376-STROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<SS_LIST_ELEM>::~FinVector()` | [376](376-STROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<SS_LIST_ELEM>::SetSize(int)` | [376](376-STROTS.CPP.md) |

</details>
### `TIE_SEL_AUX_INFO`

Vtable `0x1028f7958`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `SelectionHandleAuxData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `TIE_SEL_AUX_INFO::Clone() const` | [376](376-STROTS.CPP.md) |
| 0 (0) | 3 | function `TIE_SEL_AUX_INFO::operator=(SelectionHandleAuxData const&)` | [376](376-STROTS.CPP.md) |
| 0 (0) | 4 | function `TIE_SEL_AUX_INFO::operator=(TIE_SEL_AUX_INFO const&)` | [376](376-STROTS.CPP.md) |

</details>
### `DotSelectStuff`

Vtable `0x1028f79a8`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `SelectionHandleAuxData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `DotSelectStuff::Clone() const` | [376](376-STROTS.CPP.md) |
| 0 (0) | 3 | function `DotSelectStuff::operator=(SelectionHandleAuxData const&)` | [376](376-STROTS.CPP.md) |
| 0 (0) | 4 | function `DotSelectStuff::operator=(DotSelectStuff const&)` | [376](376-STROTS.CPP.md) |

</details>
### `AcciSelectStuff`

Vtable `0x1028f79f8`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `SelectionHandleAuxData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `AcciSelectStuff::Clone() const` | [376](376-STROTS.CPP.md) |
| 0 (0) | 3 | function `AcciSelectStuff::operator=(SelectionHandleAuxData const&)` | [376](376-STROTS.CPP.md) |
| 0 (0) | 4 | function `AcciSelectStuff::operator=(AcciSelectStuff const&)` | [376](376-STROTS.CPP.md) |

</details>
