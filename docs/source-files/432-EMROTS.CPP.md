# EMROTS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 432 of 635 · previous: [FCPartDefinition.cpp](431-FCPartDefinition.cpp.md) · next: [AcciAlter.cpp](433-AcciAlter.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10073c080` |
| End (exclusive) | `0x100742e64` |
| Bytes | 28,132 |
| Functions | 98 (98 names) |
| Static initializer | `__GLOBAL__sub_I_EMROTS.CPP` at `0x100742c2c`, 568 bytes |
| Types | static initializer 1, constructor 3, destructor 5, method 62, namespace function 12, C++ function 2, C function 4, library 9 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 101 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 75, file-local 23 |
| Main owners | `BASELINE_WINDOW` 23, `BASELINES` 23, `ftool::NoteMoverTool` 11, `ftool` 9, `std::__1::__function` 9 |
| Cold parts at the end of the code | 3 (108 bytes) |
| Signatures | parameter types for 94, return types for 9; see [record layouts](record-layouts.md) |
| Data placed here | 48 objects: file-local static 20, qualified variable 9, typeinfo 7, typeinfo name 8, vtable 4 |
| Data bytes | 885 exact, plus at most 848 more |
| Exception tables | 24 (1,876 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10073c080` | 4 | C++ function | hidden | `SetAllowBaselineWindowUpdates(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073c084` | 68 | constructor | hidden | `BASELINE_WINDOW::BASELINE_WINDOW()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073c0c8` | 72 | destructor | hidden | `BASELINE_WINDOW::~BASELINE_WINDOW()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073c110` | 64 | method | hidden | `BASELINE_WINDOW::DestroyBaseLineWnd()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073c150` | 4 | destructor | hidden | `BASELINE_WINDOW::~BASELINE_WINDOW()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073c154` | 372 | method | hidden | `BASELINE_WINDOW::CreateBaseLineWnd(EWND, int, short, short, int, int, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `int`<br>3. `short`<br>4. `short`<br>5. `int`<br>6. `int`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073c2c8` | 16 | method | hidden | `BASELINE_WINDOW::IsOpen() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073c2d8` | 1,124 | method | hidden | `BASELINE_WINDOW::CalcBaseLineRect(EHRECT&, short&, EHRECT*) const` | — | 1. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `short&`<br>3. `EHRECT*` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073c73c` | 80 | method | hidden | `BASELINE_WINDOW::UpdateBaseLineWnd(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073c78c` | 688 | method | hidden | `BASELINE_WINDOW::DrawRollOverIcons(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073ca3c` | 204 | method | hidden | `BASELINE_WINDOW::MoveBaseLineWnd(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073cb08` | 8 | method | hidden | `BASELINE_WINDOW::GetIndividualDisplacement() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073cb10` | 576 | method | hidden | `BASELINE_WINDOW::GetDisplacement(BASELINE_WINDOW::ARROW_INDEX) const` | — | 1. `BASELINE_WINDOW::ARROW_INDEX` (layout: [BASELINE_WINDOW](record-layouts.md#layout-BASELINE_WINDOW))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073cd50` | 168 | method | hidden | `BASELINES::LoadLyricBaselinesRecord(short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073cdf8` | 76 | method | hidden | `BASELINES::LoadBaselinesRecord(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073ce44` | 328 | method | hidden | `BASELINE_WINDOW::GetBaseLinePos() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073cf8c` | 496 | method | hidden | `BASELINE_WINDOW::HardBaseLinePos() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073d17c` | 752 | method | hidden | `BASELINE_WINDOW::BumpBaseLineDisp(BASELINE_WINDOW::ARROW_INDEX, int, short)` | — | 1. `BASELINE_WINDOW::ARROW_INDEX` (layout: [BASELINE_WINDOW](record-layouts.md#layout-BASELINE_WINDOW))<br>2. `int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073d46c` | 156 | method | hidden | `BASELINES::SaveLyricBaselinesRecord(short, short, short, short, bool) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073d508` | 580 | method | hidden | `BASELINES::SaveBaselinesRecord(short, short, short, bool) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073d74c` | 504 | method | hidden | `BASELINE_WINDOW::CalculateTrianglePosition(BASELINE_WINDOW::ARROW_INDEX)` | — | 1. `BASELINE_WINDOW::ARROW_INDEX` (layout: [BASELINE_WINDOW](record-layouts.md#layout-BASELINE_WINDOW)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073d944` | 812 | method | hidden | `BASELINE_WINDOW::DrawBaseLine(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073dc70` | 252 | method | hidden | `BASELINE_WINDOW::DrawBaselineGuideAtPosInContext(int, int, int, CGContext*)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `CGContext*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073dd6c` | 956 | method | hidden | `BASELINE_WINDOW::DisplayBaseLineMessage(BASELINE_WINDOW::ARROW_INDEX) const` | — | 1. `BASELINE_WINDOW::ARROW_INDEX` (layout: [BASELINE_WINDOW](record-layouts.md#layout-BASELINE_WINDOW))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073e128` | 8 | method | hidden | `BASELINE_WINDOW::IsBaseLineWndClick(EHPOINT const&) const` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073e130` | 924 | method | hidden | `BASELINE_WINDOW::TrackBaseLineWnd(EHPOINT const&, bool)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073e4cc` | 132 | method | hidden | `BASELINE_WINDOW::AdjustCursorAndDrawRollOverIcons(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073e550` | 800 | method | hidden | `BASELINE_WINDOW::ContextMenu(EWND, EHPOINT const&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073e870` | 56 | method | hidden | `BASELINES::GetLyricBaselinesInci(short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073e8a8` | 188 | method | hidden | `BASELINES::GetLinkState(short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073e964` | 224 | method | hidden | `BASELINES::SetLinkState(SET_LINK_STATE, short, short, short, short)` | — | 1. `SET_LINK_STATE`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073ea44` | 196 | method | hidden | `BASELINES::GetTagToUse(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073eb08` | 588 | method | hidden | `BASELINES::SaveLyricBaselinesRecordInci(short, short, short, short, bool) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073ed54` | 120 | method | hidden | `BASELINES::DeleteLyricBaselinesRecord(short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073edcc` | 64 | method | hidden | `BASELINES::ExistLyricBaselinesRecord(short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073ee0c` | 152 | method | hidden | `BASELINES::SweepAllBaselinesRecords(short, short&, short&, short&)` | — | 1. `short`<br>2. `short&`<br>3. `short&`<br>4. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073eea4` | 152 | method | hidden | `BASELINES::SweepBackAllBaselinesRecords(short, short&, short&, short&)` | — | 1. `short`<br>2. `short&`<br>3. `short&`<br>4. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073ef3c` | 40 | method | hidden | `BASELINES::IsLyricTag(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073ef64` | 16 | method | hidden | `BASELINES::IsStaffSystemTag(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073ef74` | 264 | C++ function | hidden | `FindGoodBaseLineIMT(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073f07c` | 236 | method | hidden | `BASELINES::IsValidExTag(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073f168` | 80 | method | hidden | `BASELINES::IsLyricExTag(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073f1b8` | 160 | method | hidden | `BASELINES::FX_LoadEData(unsigned int, EDataID const&, void*, int&, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID const&`<br>3. `void*`<br>4. `int&`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073f258` | 196 | method | hidden | `BASELINES::FX_SaveEData(unsigned int, EDataID const&, void const*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID const&`<br>3. `void const*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073f31c` | 148 | method | hidden | `BASELINES::FX_CreateEData(unsigned int, EDataID&, void const*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID&`<br>3. `void const*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073f3b0` | 72 | method | hidden | `BASELINES::FX_DeleteEData(unsigned int, EDataID const&, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID const&`<br>3. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073f3f8` | 176 | method | hidden | `BASELINES::FX_PreviousEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID&`<br>3. `void*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073f4a8` | 176 | method | hidden | `BASELINES::FX_NextEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID&`<br>3. `void*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073f558` | 152 | method | hidden | `ftool::NoteMoverTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073f5f0` | 208 | method | hidden | `ftool::NoteMoverTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073f6c0` | 1,776 | method | hidden | `ftool::NoteMoverTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073fdb0` | 336 | method | hidden | `ftool::NoteMoverTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073ff00` | 68 | method | hidden | `ftool::NoteMoverTool::DoScrollHandler(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10073ff44` | 200 | method | hidden | `ftool::NoteMoverTool::DoPostUpdateHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10074000c` | 328 | namespace function | file-local | `ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)` | — | 1. `short`<br>2. `short`<br>3. `short&`<br>4. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100740154` | 100 | method | hidden | `ftool::NoteMoverTool::DoSelectAllHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x1007401b8` | 2,108 | method | hidden | `ftool::NoteMoverTool::DoMenuHandler(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x1007409f4` | 136 | method | hidden | `ftool::NoteMoverTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100740a7c` | 496 | method | hidden | `ftool::NoteMoverTool::DoAdjustMenusHandler(EMENU const&)` | — | 1. `EMENU const&` (layout: [EMENU](record-layouts.md#layout-EMENU)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100740c6c` | 96 | method | hidden | `ftool::NoteMoverTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | — | 1. `TM_MENU_GET_STATE_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100740ccc` | 12 | namespace function | hidden | `ftool::GetNoteMoverMode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100740cd8` | 24 | namespace function | hidden | `ftool::SetNoteMoverMode(EntryMoverOperation)` | — | 1. `EntryMoverOperation` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100740cf0` | 28 | namespace function | hidden | `ftool::SetNoteMoverDestination(FINMUSICPOINT const&)` | — | 1. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100740d0c` | 48 | method | hidden | `ftool::EMOVE_DRAG::UpdateStartDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100740d3c` | 108 | method | hidden | `ftool::EMOVE_DRAG::UpdateEndDrag()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100740da8` | 64 | method | hidden | `ftool::EMOVE_DRAG::UpdateTrackMouseCallback()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100740de8` | 2,356 | namespace function | file-local | `ftool::DoFind(bool, short&, short&)` | — | 1. `bool`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10074171c` | 880 | namespace function | file-local | `ftool::ShowCurrentMeasure(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100741a8c` | 1,016 | namespace function | file-local | `ftool::DoReplace()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100741e84` | 216 | namespace function | file-local | `ftool::DoUpdateMusic(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100741f5c` | 348 | namespace function | file-local | `edlg::SearchModeBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x1007420b8` | 1,164 | namespace function | file-local | `edlg::ReplaceSpecialBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100742544` | 72 | constructor | hidden | `edlg::REPSPECSTUFF::REPSPECSTUFF()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10074258c` | 536 | namespace function | file-local | `edlg::LoadReplDlg(EDLG, ftool::EReplaceItem const&, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `ftool::EReplaceItem const&`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x1007427a4` | 132 | namespace function | file-local | `ftool::group_sel(DeprecatedSelectionHandle*, DeprecatedSelectionHandle**)` | — | 1. `DeprecatedSelectionHandle*`<br>2. `DeprecatedSelectionHandle**` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100742828` | 4 | destructor | hidden | `ftool::StReportGlobals::~StReportGlobals()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10074282c` | 84 | constructor | hidden | `ftool::StReportGlobals::StReportGlobals()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100742880` | 20 | destructor | hidden | `ftool::StReportGlobals::~StReportGlobals()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100742894` | 4 | library | file-local | `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::~__func()` | — | 1. `short`<br>2. `short`<br>3. `short&`<br>4. `short&`<br>qualifier `::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::~__func()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100742898` | 4 | library | file-local | `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::~__func()` | — | 1. `short`<br>2. `short`<br>3. `short&`<br>4. `short&`<br>qualifier `::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::~__func()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10074289c` | 36 | library | file-local | `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::__clone() const` | — | 1. `short`<br>2. `short`<br>3. `short&`<br>4. `short&`<br>qualifier `::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::__clone() const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007428c0` | 16 | library | file-local | `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::__clone(std::__1::__function::__base<bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>*) const` | — | 1. `short`<br>2. `short`<br>3. `short&`<br>4. `short&`<br>qualifier `::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::__clone(std::__1::__function::__base<bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>*) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007428d0` | 4 | library | file-local | `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::destroy()` | — | 1. `short`<br>2. `short`<br>3. `short&`<br>4. `short&`<br>qualifier `::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::destroy()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007428d4` | 4 | library | file-local | `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::destroy_deallocate()` | — | 1. `short`<br>2. `short`<br>3. `short&`<br>4. `short&`<br>qualifier `::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::destroy_deallocate()` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007428d8` | 568 | library | file-local | `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::operator()(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short&&, short&&, bool&&)` | — | 1. `short`<br>2. `short`<br>3. `short&`<br>4. `short&`<br>qualifier `::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::operator()(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short&&, short&&, bool&&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100742b10` | 84 | library | file-local | `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::target(std::type_info const&) const` | — | 1. `short`<br>2. `short`<br>3. `short&`<br>4. `short&`<br>qualifier `::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::target(std::type_info const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100742b64` | 12 | library | file-local | `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::target_type() const` | — | 1. `short`<br>2. `short`<br>3. `short&`<br>4. `short&`<br>qualifier `::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::target_type() const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100742b70` | 12 | method | hidden | `NoteCallBackEntryReportAndENote::GetEntryNumber() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100742b7c` | 12 | method | hidden | `NoteCallBackEntryReportAndENote::GetSymbolicDuration() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100742b88` | 12 | method | hidden | `NoteCallBackEntryReportAndENote::GetEduPos() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100742b94` | 12 | method | hidden | `NoteCallBackEntryReportAndENote::GetActDur() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100742ba0` | 16 | method | hidden | `NoteCallBackEntryReportAndENote::GetCheckedEnharmonics() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100742bb0` | 76 | destructor | hidden | `ftool::StReportGlobals::~StReportGlobals()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100742bfc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100742c0c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100742c1c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100742c24` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100742c2c` | 568 | static initializer | file-local | `__GLOBAL__sub_I_EMROTS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:432` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b18124` | 36 | cold clone | file-local | `ftool::DoFind(bool, short&, short&) (.cold.1)`<br>part of `0x100740de8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100740de8; range-inference:432` |
| `0x100b18148` | 36 | cold clone | file-local | `ftool::DoFind(bool, short&, short&) (.cold.2)`<br>part of `0x100740de8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100740de8; range-inference:432` |
| `0x100b1816c` | 36 | cold clone | file-local | `ftool::DoFind(bool, short&, short&) (.cold.3)`<br>part of `0x100740de8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100740de8; range-inference:432` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286f476` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::NoteMoverTool` | most functions of `ftool::NoteMoverTool` are here |  | `N5ftool13NoteMoverToolE` |
| `0x10286f48e` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::EMOVE_DRAG` | most functions of `ftool::EMOVE_DRAG` are here |  | `N5ftool10EMOVE_DRAGE` |
| `0x10286f4a6` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::StReportGlobals` | most functions of `ftool::StReportGlobals` are here |  | `N5ftool15StReportGlobalsE` |
| `0x10286f4c0` | 151 | `__TEXT,__const` | typeinfo name | file-local | `typeinfo name for std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>` | lies between data placed in this file |  | `NSt3__110__function6__funcIZN5ftoolL35BuildNoteSelectionTabl` |
| `0x10286f557` | 73 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__function::__base<bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>` | lies between data placed in this file |  | `NSt3__110__function6__baseIFbRKN5edraw9ENTREPORTERKNS2_9IMTR` |
| `0x10286f5a0` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for NoteCallBackEntryReportAndENote` | most functions of `NoteCallBackEntryReportAndENote` are here |  | `31NoteCallBackEntryReportAndENote` |
| `0x10286f5c2` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for NoteCallBackEntryData` | lies between data placed in this file |  | `21NoteCallBackEntryData` |
| `0x10286f5da` | 60 | `__TEXT,__const` | typeinfo name | file-local | `typeinfo name for ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0` | used only by code in this file | 1 function (`std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr`) | `ZN5ftoolL35BuildNoteSelectionTableFromEPageMgrEssRsS0_E3$_0` |
| `0x1028fc828` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::NoteMoverTool` | most functions of `ftool::NoteMoverTool` are here |  | single base: `ftool::FinaleTool` (public) |
| `0x1028fc840` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::EMOVE_DRAG` | used by code in this file only | 1 function (`ftool::NoteMoverTool::DoMouseClickHandler`) | 1 group, 13 slots; see Classes |
| `0x1028fc8b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::EMOVE_DRAG` | most functions of `ftool::EMOVE_DRAG` are here |  | single base: `FinDragger` (public) |
| `0x1028fc8d0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::StReportGlobals` | used by code in this file only | 2 functions (`ftool::StReportGlobals::StReportGlobals`, `ftool::StReportGlobals::~StReportGlobals`) | 1 group, 2 slots; see Classes |
| `0x1028fc8f0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::StReportGlobals` | most functions of `ftool::StReportGlobals` are here |  | no base |
| `0x1028fc900` | 88 | `__DATA_CONST,__const` | vtable | file-local | `vtable for std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>` | used only by code in this file | 3 functions (`ftool::BuildNoteSelectionTableFromEPageMgr`, `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr`, …) | 1 group, 9 slots; see Classes |
| `0x1028fc958` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__base<bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>` | lies between data placed in this file |  | no base |
| `0x1028fc968` | 24 | `__DATA_CONST,__const` | typeinfo | file-local | `typeinfo for std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>` (public) |
| `0x1028fc980` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for NoteCallBackEntryReportAndENote` | used by code in this file only | 1 function (`std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr`) | 1 group, 9 slots; see Classes |
| `0x1028fc9d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for NoteCallBackEntryReportAndENote` | most functions of `NoteCallBackEntryReportAndENote` are here |  | single base: `NoteCallBackEntryData` (public) |
| `0x1028fc9f0` | 16 | `__DATA_CONST,__const` | typeinfo | file-local | `typeinfo for ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0` | used only by code in this file | 1 function (`std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr`) | no base |
| `0x102959558` | ≤ 8 | `__DATA,__data` | qualified variable | file-local | `ftool::EMoverOp` | used only by code in this file | 5 functions (`ftool::NoteMoverTool::DoMouseClickHandler`, `ftool::NoteMoverTool::DoMenuHandler`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102b8ce68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ce78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ce88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ce98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cea8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ceb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cec8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8ced8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cee8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cef8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cf08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cf18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cf28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cf38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cf48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cf58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cf68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cf78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cf88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cf98` | ≤ 12 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8cfa4` | ≤ 12 | `__DATA,__bss` | qualified variable | file-local | `ftool::EditDest` | used only by code in this file | 5 functions (`ftool::NoteMoverTool::DoKeyDownHandler`, `ftool::NoteMoverTool::DoMouseClickHandler`, …): read 2 at +0x0; write 4 at +0x0; write 8 at +0x0; read 2 at +0x4; write 2 at +0x4; write 2 at +0x8 | zero-filled |
| `0x102b8cfb0` | ≤ 300 | `__DATA,__bss` | qualified variable | file-local | `ftool::SrchFindList` | used only by code in this file | 5 functions (`ftool::NoteMoverTool::DoToolInitHandler`, `ftool::NoteMoverTool::DoMenuHandler`, …): read 2 at +0x0; read 8 at +0x0; write 8 at +0x0; read 4 at +0x4; read 2 at +0x8; write 2 at +0x8 | zero-filled |
| `0x102b8d0dc` | ≤ 200 | `__DATA,__bss` | qualified variable | file-local | `ftool::SrchReplaceList` | used only by code in this file | 6 functions (`ftool::NoteMoverTool::DoToolInitHandler`, `ftool::NoteMoverTool::DoMenuHandler`, …): read 4 at +0x0; read 8 at +0x0; read 2 at +0x4; read 2 at +0x6; write 2 at +0x6; read 4 at +0x8 | zero-filled |
| `0x102b8d1a4` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `ftool::SearchEnabled` | used only by code in this file | 4 functions (`ftool::NoteMoverTool::DoToolInitHandler`, `ftool::NoteMoverTool::DoMenuHandler`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b8d1a5` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `ftool::ReplaceMenuEnabled` | used only by code in this file | 4 functions (`ftool::NoteMoverTool::DoToolInitHandler`, `ftool::NoteMoverTool::DoMenuHandler`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b8d1a6` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `ftool::SrchNextSel` | used only by code in this file | 4 functions (`ftool::NoteMoverTool::DoToolInitHandler`, `ftool::NoteMoverTool::DoMenuHandler`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b8d1a8` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `ftool::SrchRepMode` | used only by code in this file | 2 functions (`ftool::NoteMoverTool::DoMenuHandler`, `ftool::DoFind`): read 2 at +0x0 | zero-filled |
| `0x102b8d1aa` | ≤ 6 | `__DATA,__bss` | qualified variable | file-local | `ftool::SrchMax` | used only by code in this file | 3 functions (`ftool::NoteMoverTool::DoMenuHandler`, `edlg::ReplaceSpecialBoxProc`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `ftool::EMOVE_DRAG`

Vtable `0x1028fc840`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinDragger` (public).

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
| 0 (0) | 10 | function `ftool::EMOVE_DRAG::UpdateStartDrag()` | [432](432-EMROTS.CPP.md) |
| 0 (0) | 11 | function `ftool::EMOVE_DRAG::UpdateEndDrag()` | [432](432-EMROTS.CPP.md) |
| 0 (0) | 12 | function `ftool::EMOVE_DRAG::UpdateTrackMouseCallback()` | [432](432-EMROTS.CPP.md) |

</details>
### `ftool::StReportGlobals`

Vtable `0x1028fc8d0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::StReportGlobals::~StReportGlobals()` | [432](432-EMROTS.CPP.md) |
| 0 (0) | 1 | function `ftool::StReportGlobals::~StReportGlobals()` | [432](432-EMROTS.CPP.md) |

</details>
### `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>`

Vtable `0x1028fc900`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::~__func()` | [432](432-EMROTS.CPP.md) |
| 0 (0) | 1 | function `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::~__func()` | [432](432-EMROTS.CPP.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::__clone() const` | [432](432-EMROTS.CPP.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::__clone(std::__1::__function::__base<bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>*) const` | [432](432-EMROTS.CPP.md) |
| 0 (0) | 4 | function `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::destroy()` | [432](432-EMROTS.CPP.md) |
| 0 (0) | 5 | function `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::destroy_deallocate()` | [432](432-EMROTS.CPP.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::operator()(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short&&, short&&, bool&&)` | [432](432-EMROTS.CPP.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::target(std::type_info const&) const` | [432](432-EMROTS.CPP.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::target_type() const` | [432](432-EMROTS.CPP.md) |

</details>
### `NoteCallBackEntryReportAndENote`

Vtable `0x1028fc980`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `NoteCallBackEntryData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `NoteCallBackEntryReportAndENote::GetEntryNumber() const` | [432](432-EMROTS.CPP.md) |
| 0 (0) | 3 | function `NoteCallBackEntryReportAndENote::GetNoteID() const` | [252](252-ClickGenerator.cpp.md) |
| 0 (0) | 4 | function `NoteCallBackEntryReportAndENote::GetSymbolicDuration() const` | [432](432-EMROTS.CPP.md) |
| 0 (0) | 5 | function `NoteCallBackEntryReportAndENote::GetEduPos() const` | [432](432-EMROTS.CPP.md) |
| 0 (0) | 6 | function `NoteCallBackEntryReportAndENote::GetActDur() const` | [432](432-EMROTS.CPP.md) |
| 0 (0) | 7 | function `NoteCallBackEntryReportAndENote::GetENote() const` | [252](252-ClickGenerator.cpp.md) |
| 0 (0) | 8 | function `NoteCallBackEntryReportAndENote::GetCheckedEnharmonics() const` | [432](432-EMROTS.CPP.md) |

</details>
