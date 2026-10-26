# EMROTS.CPP

[Index](../SOURCE-FILES.md) · range 432 of 635 · previous: [FCPartDefinition.cpp](431-FCPartDefinition.cpp.md) · next: [AcciAlter.cpp](433-AcciAlter.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10073c080` |
| End (exclusive) | `0x100742e64` |
| Bytes | 28,132 |
| Functions | 98 (98 names) |
| Static initializer | `__GLOBAL__sub_I_EMROTS.CPP` at `0x100742c2c`, 568 bytes |
| Types | static initializer 1, constructor 3, destructor 5, method 62, namespace function 12, C++ function 2, C function 4, library 9 |
| Linkage | hidden 75, file-local 23 |
| Main owners | `BASELINE_WINDOW` 23, `BASELINES` 23, `ftool::NoteMoverTool` 11, `ftool` 9, `std::__1::__function` 9 |
| Cold parts at the end of the code | 3 (108 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10073c080` | 4 | C++ function | hidden | `SetAllowBaselineWindowUpdates(bool)` |
| `0x10073c084` | 68 | constructor | hidden | `BASELINE_WINDOW::BASELINE_WINDOW()` |
| `0x10073c0c8` | 72 | destructor | hidden | `BASELINE_WINDOW::~BASELINE_WINDOW()` |
| `0x10073c110` | 64 | method | hidden | `BASELINE_WINDOW::DestroyBaseLineWnd()` |
| `0x10073c150` | 4 | destructor | hidden | `BASELINE_WINDOW::~BASELINE_WINDOW()` |
| `0x10073c154` | 372 | method | hidden | `BASELINE_WINDOW::CreateBaseLineWnd(EWND, int, short, short, int, int, bool)` |
| `0x10073c2c8` | 16 | method | hidden | `BASELINE_WINDOW::IsOpen() const` |
| `0x10073c2d8` | 1,124 | method | hidden | `BASELINE_WINDOW::CalcBaseLineRect(EHRECT&, short&, EHRECT*) const` |
| `0x10073c73c` | 80 | method | hidden | `BASELINE_WINDOW::UpdateBaseLineWnd(int)` |
| `0x10073c78c` | 688 | method | hidden | `BASELINE_WINDOW::DrawRollOverIcons(EHPOINT const&)` |
| `0x10073ca3c` | 204 | method | hidden | `BASELINE_WINDOW::MoveBaseLineWnd(int, bool)` |
| `0x10073cb08` | 8 | method | hidden | `BASELINE_WINDOW::GetIndividualDisplacement() const` |
| `0x10073cb10` | 576 | method | hidden | `BASELINE_WINDOW::GetDisplacement(BASELINE_WINDOW::ARROW_INDEX) const` |
| `0x10073cd50` | 168 | method | hidden | `BASELINES::LoadLyricBaselinesRecord(short, short, short, short)` |
| `0x10073cdf8` | 76 | method | hidden | `BASELINES::LoadBaselinesRecord(short, short, short)` |
| `0x10073ce44` | 328 | method | hidden | `BASELINE_WINDOW::GetBaseLinePos() const` |
| `0x10073cf8c` | 496 | method | hidden | `BASELINE_WINDOW::HardBaseLinePos() const` |
| `0x10073d17c` | 752 | method | hidden | `BASELINE_WINDOW::BumpBaseLineDisp(BASELINE_WINDOW::ARROW_INDEX, int, short)` |
| `0x10073d46c` | 156 | method | hidden | `BASELINES::SaveLyricBaselinesRecord(short, short, short, short, bool) const` |
| `0x10073d508` | 580 | method | hidden | `BASELINES::SaveBaselinesRecord(short, short, short, bool) const` |
| `0x10073d74c` | 504 | method | hidden | `BASELINE_WINDOW::CalculateTrianglePosition(BASELINE_WINDOW::ARROW_INDEX)` |
| `0x10073d944` | 812 | method | hidden | `BASELINE_WINDOW::DrawBaseLine(int) const` |
| `0x10073dc70` | 252 | method | hidden | `BASELINE_WINDOW::DrawBaselineGuideAtPosInContext(int, int, int, CGContext*)` |
| `0x10073dd6c` | 956 | method | hidden | `BASELINE_WINDOW::DisplayBaseLineMessage(BASELINE_WINDOW::ARROW_INDEX) const` |
| `0x10073e128` | 8 | method | hidden | `BASELINE_WINDOW::IsBaseLineWndClick(EHPOINT const&) const` |
| `0x10073e130` | 924 | method | hidden | `BASELINE_WINDOW::TrackBaseLineWnd(EHPOINT const&, bool)` |
| `0x10073e4cc` | 132 | method | hidden | `BASELINE_WINDOW::AdjustCursorAndDrawRollOverIcons(EHPOINT const&)` |
| `0x10073e550` | 800 | method | hidden | `BASELINE_WINDOW::ContextMenu(EWND, EHPOINT const&)` |
| `0x10073e870` | 56 | method | hidden | `BASELINES::GetLyricBaselinesInci(short, short, short, short)` |
| `0x10073e8a8` | 188 | method | hidden | `BASELINES::GetLinkState(short, short, short, short)` |
| `0x10073e964` | 224 | method | hidden | `BASELINES::SetLinkState(SET_LINK_STATE, short, short, short, short)` |
| `0x10073ea44` | 196 | method | hidden | `BASELINES::GetTagToUse(short, short)` |
| `0x10073eb08` | 588 | method | hidden | `BASELINES::SaveLyricBaselinesRecordInci(short, short, short, short, bool) const` |
| `0x10073ed54` | 120 | method | hidden | `BASELINES::DeleteLyricBaselinesRecord(short, short, short, short)` |
| `0x10073edcc` | 64 | method | hidden | `BASELINES::ExistLyricBaselinesRecord(short, short, short, short)` |
| `0x10073ee0c` | 152 | method | hidden | `BASELINES::SweepAllBaselinesRecords(short, short&, short&, short&)` |
| `0x10073eea4` | 152 | method | hidden | `BASELINES::SweepBackAllBaselinesRecords(short, short&, short&, short&)` |
| `0x10073ef3c` | 40 | method | hidden | `BASELINES::IsLyricTag(short)` |
| `0x10073ef64` | 16 | method | hidden | `BASELINES::IsStaffSystemTag(short)` |
| `0x10073ef74` | 264 | C++ function | hidden | `FindGoodBaseLineIMT(int)` |
| `0x10073f07c` | 236 | method | hidden | `BASELINES::IsValidExTag(unsigned int)` |
| `0x10073f168` | 80 | method | hidden | `BASELINES::IsLyricExTag(unsigned int)` |
| `0x10073f1b8` | 160 | method | hidden | `BASELINES::FX_LoadEData(unsigned int, EDataID const&, void*, int&, FinVersion const&)` |
| `0x10073f258` | 196 | method | hidden | `BASELINES::FX_SaveEData(unsigned int, EDataID const&, void const*, int, FinVersion const&)` |
| `0x10073f31c` | 148 | method | hidden | `BASELINES::FX_CreateEData(unsigned int, EDataID&, void const*, int, FinVersion const&)` |
| `0x10073f3b0` | 72 | method | hidden | `BASELINES::FX_DeleteEData(unsigned int, EDataID const&, FinVersion const&)` |
| `0x10073f3f8` | 176 | method | hidden | `BASELINES::FX_PreviousEData(unsigned int, EDataID&, void*, int, FinVersion const&)` |
| `0x10073f4a8` | 176 | method | hidden | `BASELINES::FX_NextEData(unsigned int, EDataID&, void*, int, FinVersion const&)` |
| `0x10073f558` | 152 | method | hidden | `ftool::NoteMoverTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` |
| `0x10073f5f0` | 208 | method | hidden | `ftool::NoteMoverTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` |
| `0x10073f6c0` | 1,776 | method | hidden | `ftool::NoteMoverTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` |
| `0x10073fdb0` | 336 | method | hidden | `ftool::NoteMoverTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` |
| `0x10073ff00` | 68 | method | hidden | `ftool::NoteMoverTool::DoScrollHandler(bool)` |
| `0x10073ff44` | 200 | method | hidden | `ftool::NoteMoverTool::DoPostUpdateHandler()` |
| `0x10074000c` | 328 | namespace function | file-local | `ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)` |
| `0x100740154` | 100 | method | hidden | `ftool::NoteMoverTool::DoSelectAllHandler()` |
| `0x1007401b8` | 2,108 | method | hidden | `ftool::NoteMoverTool::DoMenuHandler(TM_MENU_DATA const&)` |
| `0x1007409f4` | 136 | method | hidden | `ftool::NoteMoverTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` |
| `0x100740a7c` | 496 | method | hidden | `ftool::NoteMoverTool::DoAdjustMenusHandler(EMENU const&)` |
| `0x100740c6c` | 96 | method | hidden | `ftool::NoteMoverTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` |
| `0x100740ccc` | 12 | namespace function | hidden | `ftool::GetNoteMoverMode()` |
| `0x100740cd8` | 24 | namespace function | hidden | `ftool::SetNoteMoverMode(EntryMoverOperation)` |
| `0x100740cf0` | 28 | namespace function | hidden | `ftool::SetNoteMoverDestination(FINMUSICPOINT const&)` |
| `0x100740d0c` | 48 | method | hidden | `ftool::EMOVE_DRAG::UpdateStartDrag()` |
| `0x100740d3c` | 108 | method | hidden | `ftool::EMOVE_DRAG::UpdateEndDrag()` |
| `0x100740da8` | 64 | method | hidden | `ftool::EMOVE_DRAG::UpdateTrackMouseCallback()` |
| `0x100740de8` | 2,356 | namespace function | file-local | `ftool::DoFind(bool, short&, short&)` |
| `0x10074171c` | 880 | namespace function | file-local | `ftool::ShowCurrentMeasure(short, short, bool)` |
| `0x100741a8c` | 1,016 | namespace function | file-local | `ftool::DoReplace()` |
| `0x100741e84` | 216 | namespace function | file-local | `ftool::DoUpdateMusic(short&, short&)` |
| `0x100741f5c` | 348 | namespace function | file-local | `edlg::SearchModeBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1007420b8` | 1,164 | namespace function | file-local | `edlg::ReplaceSpecialBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100742544` | 72 | constructor | hidden | `edlg::REPSPECSTUFF::REPSPECSTUFF()` |
| `0x10074258c` | 536 | namespace function | file-local | `edlg::LoadReplDlg(EDLG, ftool::EReplaceItem const&, short)` |
| `0x1007427a4` | 132 | namespace function | file-local | `ftool::group_sel(DeprecatedSelectionHandle*, DeprecatedSelectionHandle**)` |
| `0x100742828` | 4 | destructor | hidden | `ftool::StReportGlobals::~StReportGlobals()` |
| `0x10074282c` | 84 | constructor | hidden | `ftool::StReportGlobals::StReportGlobals()` |
| `0x100742880` | 20 | destructor | hidden | `ftool::StReportGlobals::~StReportGlobals()` |
| `0x100742894` | 4 | library | file-local | `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::~__func()` |
| `0x100742898` | 4 | library | file-local | `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::~__func()` |
| `0x10074289c` | 36 | library | file-local | `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::__clone() const` |
| `0x1007428c0` | 16 | library | file-local | `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::__clone(std::__1::__function::__base<bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>*) const` |
| `0x1007428d0` | 4 | library | file-local | `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::destroy()` |
| `0x1007428d4` | 4 | library | file-local | `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::destroy_deallocate()` |
| `0x1007428d8` | 568 | library | file-local | `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::operator()(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short&&, short&&, bool&&)` |
| `0x100742b10` | 84 | library | file-local | `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::target(std::type_info const&) const` |
| `0x100742b64` | 12 | library | file-local | `std::__1::__function::__func<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0, std::__1::allocator<ftool::BuildNoteSelectionTableFromEPageMgr(short, short, short&, short&)::$_0>, bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>::target_type() const` |
| `0x100742b70` | 12 | method | hidden | `NoteCallBackEntryReportAndENote::GetEntryNumber() const` |
| `0x100742b7c` | 12 | method | hidden | `NoteCallBackEntryReportAndENote::GetSymbolicDuration() const` |
| `0x100742b88` | 12 | method | hidden | `NoteCallBackEntryReportAndENote::GetEduPos() const` |
| `0x100742b94` | 12 | method | hidden | `NoteCallBackEntryReportAndENote::GetActDur() const` |
| `0x100742ba0` | 16 | method | hidden | `NoteCallBackEntryReportAndENote::GetCheckedEnharmonics() const` |
| `0x100742bb0` | 76 | destructor | hidden | `ftool::StReportGlobals::~StReportGlobals()` |
| `0x100742bfc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100742c0c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100742c1c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100742c24` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100742c2c` | 568 | static initializer | file-local | `__GLOBAL__sub_I_EMROTS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b18124` | 36 | cold clone | file-local | `ftool::DoFind(bool, short&, short&) (.cold.1)`<br>part of `0x100740de8` |
| `0x100b18148` | 36 | cold clone | file-local | `ftool::DoFind(bool, short&, short&) (.cold.2)`<br>part of `0x100740de8` |
| `0x100b1816c` | 36 | cold clone | file-local | `ftool::DoFind(bool, short&, short&) (.cold.3)`<br>part of `0x100740de8` |
