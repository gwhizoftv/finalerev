# DYNAMICS.CPP

[Index](../SOURCE-FILES.md) · range 446 of 635 · previous: [AudioBufferUtility.cpp](445-AudioBufferUtility.cpp.md) · next: [CrossChordMarkup.cpp](447-CrossChordMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10076a934` |
| End (exclusive) | `0x100774750` |
| Bytes | 40,476 |
| Functions | 101 (105 names) |
| Static initializer | `__GLOBAL__sub_I_DYNAMICS.CPP` at `0x1007744d8`, 632 bytes |
| Types | static initializer 1, constructor 2, destructor 10, method 22, operator 3, namespace function 51, C function 5, template instantiation 3, library 4 |
| Linkage | hidden 79, file-local 22 |
| Main owners | `ftool::expr_tool` 36, `edlg` 15, `ftool::expr_tool::OnScoreShapeStuff` 7, (unqualified) 6, `FCPercMIDIMapMenu` 5 |
| Cold parts at the end of the code | 6 (332 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10076a934` | 332 | namespace function | hidden | `edlg::PositionMeasureNumberDialog(EWND, MeasNumbRegion const&, short, int&, int&, ENIGMAFONT const&, MN_TYPE, bool, HRZALIGN&, JUSTIFY&)` |
| `0x10076aa80` | 880 | namespace function | file-local | `edlg::PositionMeasureNumberBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10076adf0` | 636 | namespace function | hidden | `edlg::DefaultPositionStaffNameDialog(EWND, bool)` |
| `0x10076b06c` | 540 | namespace function | file-local | `edlg::doPositionStaffNameDialog(EWND, bool, NAMEPOS&, short, short, int)` |
| `0x10076b288` | 56 | namespace function | hidden | `edlg::PositionStaffNameDialog(EWND, bool, NAMEPOS&, short, short)` |
| `0x10076b2c0` | 516 | method | hidden | `edlg::STAFFNAMESTUFF::RefreshStaffNameDisplay(EDLG)` |
| `0x10076b4c4` | 92 | namespace function | file-local | `edlg::GetPopupJustify(EDLG)` |
| `0x10076b520` | 1,552 | namespace function | hidden | `edlg::PositionGroupNameDialog(EWND, short, bool, StaffGroup*)` |
| `0x10076bb30` | 1,032 | namespace function | file-local | `edlg::PositionGroupNameBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10076bf38` | 68 | destructor | hidden | `edlg::GROUPNAMESTUFF::~GROUPNAMESTUFF()` |
| `0x10076bf7c` | 640 | method | hidden | `edlg::GROUPNAMESTUFF::RefreshGroupNameDisplay(EDLG)` |
| `0x10076c1fc` | 304 | namespace function | hidden | `edlg::PositionSmartShapeTextDialog(EWND, SSLINESTYLE_TEXT, SSLINESTYLE&)` |
| `0x10076c32c` | 664 | namespace function | file-local | `edlg::PositionSmartShapeTextBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10076c5c4` | 216 | method | hidden | `edlg::XYPOSSTUFF::InitXYPOSDlg(EDLG)` |
| `0x10076c69c` | 64 | namespace function | file-local | `edlg::XYPOSFrameProc(ECNTL, unsigned int, long, long, void*)` |
| `0x10076c6dc` | 296 | method | hidden | `edlg::XYPOSSTUFF::XYPOSFrameProc(ECNTL, unsigned int, long, long)` |
| `0x10076c804` | 1,700 | method | hidden | `edlg::XYPOSSTUFF::PaintXYPOSFrame(ECNTL)` |
| `0x10076cea8` | 300 | namespace function | file-local | `edlg::Track_XY_drag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` |
| `0x10076cfd4` | 88 | namespace function | file-local | `edlg::SetPopupJustify(EDLG, JUSTIFY)` |
| `0x10076d02c` | 240 | namespace function | file-local | `edlg::SynchJustifyToAlignment(EDLG)` |
| `0x10076d11c` | 1,032 | namespace function | file-local | `edlg::PositionStaffNameBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10076d524` | 52 | destructor | hidden | `edlg::STAFFNAMESTUFF::~STAFFNAMESTUFF()` |
| `0x10076d558` | 52 | destructor | hidden | `edlg::STAFFNAMESTUFF::~STAFFNAMESTUFF()` |
| `0x10076d58c` | 156 | constructor | hidden | `edlg::GROUPNAMESTUFF::GROUPNAMESTUFF()` |
| `0x10076d628` | 68 | destructor | hidden | `edlg::GROUPNAMESTUFF::~GROUPNAMESTUFF()` |
| `0x10076d66c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10076d67c` | 16 | method | hidden | `FCPercMIDIMapMenu::Set(int, bool)` |
| `0x10076d68c` | 296 | method | hidden | `FCPercMIDIMapMenu::SetByPercMap(int, unsigned short, bool)` |
| `0x10076d7b4` | 32 | method | hidden | `FCPercMIDIMapMenu::GetPercMapIndex()` |
| `0x10076d7d4` | 4 | destructor | hidden | `FCPercMIDIMapMenu::~FCPercMIDIMapMenu()` |
| `0x10076d7d8` | 20 | destructor | hidden | `FCPercMIDIMapMenu::~FCPercMIDIMapMenu()` |
| `0x10076d7ec` | 12 | namespace function | hidden | `ftool::expr_tool::SetMasterDragOverrideDown(bool)` |
| `0x10076d7f8` | 12 | namespace function | hidden | `ftool::expr_tool::GetAttachExpressionToActiveLayer()` |
| `0x10076d804` | 12 | namespace function | hidden | `ftool::expr_tool::SetAttachExpressionToActiveLayer(bool)` |
| `0x10076d810` | 1,768 | namespace function | hidden | `ftool::expr_tool::NewExpression(TM_MOUSECLICK_DATA const&, short, short, int, int)` |
| `0x10076def8` | 44 | namespace function | hidden | `ftool::expr_tool::ClearExprSelection(bool)` |
| `0x10076df24` | 1,876 | namespace function | hidden | `ftool::expr_tool::NewExpression(int, int, int, edraw::IMTRACKER const&, unsigned short, bool, bool, int, int, ftool::expr_tool::ExprKeyInfo&, bool)` |
| `0x10076e678` | 292 | namespace function | hidden | `ftool::expr_tool::CopyMeasExprToAllOtherSlots(MeasExprAssign const&, unsigned short, short, short)` |
| `0x10076e79c` | 444 | namespace function | hidden | `ftool::expr_tool::CopyMeasExprToInst(MeasExprAssign, short, short)` |
| `0x10076e958` | 4 | namespace function | hidden | `ftool::expr_tool::NextExprSelection(ftool::expr_tool::ExprSelection*, bool, bool)` |
| `0x10076e95c` | 424 | method | hidden | `ftool::expr_tool::ExprSelection::GetMasterExpressionPtr(bool) const` |
| `0x10076eb04` | 52 | namespace function | hidden | `ftool::expr_tool::DrawExpressionAttachmentLines(UpdateRectList*, bool)` |
| `0x10076eb38` | 528 | method | hidden | `ftool::expr_tool::OnScoreShapeStuff::UpdateExpression(bool, UpdateRectList*, ftool::expr_tool::ExprSelection*)` |
| `0x10076ed48` | 972 | method | hidden | `ftool::expr_tool::FinaleBuildOnScoreShapeStuffFromSelTest::run(TestResult&)` |
| `0x10076f114` | 3,728 | namespace function | hidden | `ftool::expr_tool::MoveExpressionSelection(int, int, bool, bool, UpdateRectList*)` |
| `0x10076ffa4` | 68 | method | hidden | `ftool::expr_tool::ExprSelection::AllowReattach() const` |
| `0x10076ffe8` | 376 | method | hidden | `ftool::expr_tool::ExprSelection::IsGroupMaster() const` |
| `0x100770160` | 80 | namespace function | hidden | `ftool::expr_tool::MoveOffscreenExpressions()` |
| `0x1007701b0` | 1,064 | namespace function | file-local | `ftool::expr_tool::MoveSingleOffscreenExpression(ftool::expr_tool::ExprSelection const&)` |
| `0x1007705d8` | 416 | namespace function | hidden | `ftool::expr_tool::DeleteExprFromAllReports(unsigned short, short, unsigned short, short)` |
| `0x100770778` | 1,216 | namespace function | hidden | `ftool::expr_tool::DeleteExpression()` |
| `0x100770c38` | 44 | namespace function | hidden | `ftool::expr_tool::SelectCompanionMeasureExpressions(bool, FinVector<EOBJID>*)` |
| `0x100770c64` | 4 | namespace function | hidden | `ftool::expr_tool::GetExprSelection(short)` |
| `0x100770c68` | 132 | operator | hidden | `FinVector<ftool::expr_tool::ExprDeletePair>::operator[](int)` |
| `0x100770cec` | 240 | template instantiation | hidden | `FinVector<ftool::expr_tool::ExprAddStruct>::AddItem(ftool::expr_tool::ExprAddStruct const&)`<br>also `FinVector<ftool::expr_tool::ExprDeletePair>::AddItem(ftool::expr_tool::ExprDeletePair const&)` |
| `0x100770ddc` | 64 | destructor | hidden | `FinVector<ftool::expr_tool::ExprDeletePair>::~FinVector()` |
| `0x100770e1c` | 320 | namespace function | hidden | `ftool::expr_tool::SelectCompanionMeasureExpressions(SELTABLE&, bool, FinVector<EOBJID>*)` |
| `0x100770f5c` | 168 | namespace function | hidden | `ftool::expr_tool::DeselectSlaveExpressions()` |
| `0x100771004` | 2,372 | namespace function | file-local | `ftool::expr_tool::AddNewExpression(unsigned short, edraw::IMTRACKER const&, bool, bool, int, int, int, bool, int, int, ftool::expr_tool::ExprKeyInfo&, short, MeasExprAssign&, bool, bool)` |
| `0x100771948` | 132 | operator | hidden | `FinVector<ftool::expr_tool::ExprAddStruct>::operator[](int)` |
| `0x1007719cc` | 64 | destructor | hidden | `FinVector<ftool::expr_tool::ExprAddStruct>::~FinVector()` |
| `0x100771a0c` | 336 | namespace function | hidden | `ftool::expr_tool::AssignExprMetaTool(unsigned short, SelectionDialogItem const*)` |
| `0x100771b5c` | 1,848 | namespace function | hidden | `ftool::expr_tool::EditExpression(ftool::expr_tool::ExprSelection const&, bool, bool)` |
| `0x100772294` | 1,608 | namespace function | hidden | `ftool::expr_tool::EditExpressionObject(unsigned short, bool&, short)` |
| `0x1007728dc` | 420 | namespace function | hidden | `ftool::expr_tool::EditRehearsalMarkStart(ftool::expr_tool::ExprSelection const&)` |
| `0x100772a80` | 100 | method | hidden | `ftool::expr_tool::OnScoreShapeStuff::ExitEditShape()` |
| `0x100772ae4` | 228 | method | hidden | `ftool::expr_tool::OnScoreShapeStuff::MoveOnScoreShape(int, int)` |
| `0x100772bc8` | 412 | method | hidden | `ftool::expr_tool::OnScoreShapeStuff::OnScoreShapeKeyDownEvent(TM_KEYDOWN_DATA const&)` |
| `0x100772d64` | 272 | method | hidden | `ftool::expr_tool::OnScoreShapeStuff::AdjustOnScoreShape(int, int)` |
| `0x100772e74` | 144 | method | hidden | `ftool::expr_tool::OnScoreShapeStuff::SaveOnScoreShape()` |
| `0x100772f04` | 372 | method | hidden | `ftool::expr_tool::OnScoreShapeStuff::OnScoreShapeMouseClickEvent(TM_MOUSECLICK_DATA const&)` |
| `0x100773078` | 248 | namespace function | file-local | `ftool::expr_tool::DyShapeDragUpdate(ShapeDragStage, EPOINT const&)` |
| `0x100773170` | 132 | method | hidden | `BEAT_AUX_INFO::GetAttachPoints(unsigned short, short, short, bool)` |
| `0x1007731f4` | 220 | method | hidden | `ftool::expr_tool::ExprSelection::Update(short, short, short, short)` |
| `0x1007732d0` | 272 | method | hidden | `ftool::expr_tool::ExprSelection::IsMasterSelected() const` |
| `0x1007733e0` | 4 | namespace function | hidden | `ftool::expr_tool::AddExprSelection(short)` |
| `0x1007733e4` | 16 | namespace function | hidden | `ftool::expr_tool::NextExprSelection(bool, bool)` |
| `0x1007733f4` | 4 | namespace function | hidden | `ftool::expr_tool::ExprSelectionHitTest(EHPOINT const&, bool)` |
| `0x1007733f8` | 1,704 | namespace function | hidden | `ftool::expr_tool::DoDragApplyExpr(TM_MOUSECLICK_DATA const&, EHRECT const&)` |
| `0x100773aa0` | 276 | namespace function | hidden | `ftool::expr_tool::CopyMeasExprToPriorSlots(MeasExprAssign const&, unsigned short, short, short, bool)` |
| `0x100773bb4` | 280 | namespace function | hidden | `ftool::expr_tool::CopyMeasExprToNextSlots(MeasExprAssign const&, unsigned short, short, short, bool)` |
| `0x100773ccc` | 92 | namespace function | hidden | `ftool::expr_tool::GetExpressionAttachmentLine()` |
| `0x100773d28` | 56 | namespace function | hidden | `ftool::expr_tool::ExprSelectionShiftSelect(DeprecatedSelectionHandle&, bool)` |
| `0x100773d60` | 124 | namespace function | hidden | `ftool::expr_tool::ExprSelectionDragSelectHandles(EWND, TM_MOUSECLICK_DATA const&, EHRECT&, bool&, ECNTL)` |
| `0x100773ddc` | 100 | namespace function | hidden | `ftool::expr_tool::DrawExpressionAttachmentLine(short, short, short, UpdateRectList*, bool, bool)` |
| `0x100773e40` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100773e88` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100773eb4` | 108 | constructor | hidden | `ftool::expr_tool::FinaleBuildOnScoreShapeStuffFromSelTest::FinaleBuildOnScoreShapeStuffFromSelTest()` |
| `0x100773f20` | 436 | namespace function | file-local | `ftool::expr_tool::UpdateMeasExprAssign(MeasExprAssign&, short, short, short, short, AttachmentPoint const&, bool)` |
| `0x1007740d4` | 328 | operator | hidden | `FinVector<edraw::Expression_Object>::operator[](int) const` |
| `0x10077421c` | 196 | template instantiation | hidden | `FinVector<edraw::ENTREPORT>::DeleteItem(int)` |
| `0x1007742e0` | 64 | destructor | hidden | `FinVector<ftool::expr_tool::ExprDeletePair>::~FinVector()` |
| `0x100774320` | 12 | template instantiation | hidden | `FinVector<ftool::expr_tool::ExprAddStruct>::SetSize(int)`<br>also `FinVector<ftool::expr_tool::ExprDeletePair>::SetSize(int)` |
| `0x10077432c` | 44 | library | hidden | `std::__1::vector<ftool::expr_tool::ExprAddStruct, std::__1::allocator<ftool::expr_tool::ExprAddStruct>>::resize(unsigned long)`<br>also `std::__1::vector<ftool::expr_tool::ExprDeletePair, std::__1::allocator<ftool::expr_tool::ExprDeletePair>>::resize(unsigned long)` |
| `0x100774358` | 272 | library | hidden | `std::__1::vector<ftool::expr_tool::ExprAddStruct, std::__1::allocator<ftool::expr_tool::ExprAddStruct>>::__append(unsigned long)`<br>also `std::__1::vector<ftool::expr_tool::ExprDeletePair, std::__1::allocator<ftool::expr_tool::ExprDeletePair>>::__append(unsigned long)` |
| `0x100774468` | 64 | destructor | hidden | `FinVector<ftool::expr_tool::ExprAddStruct>::~FinVector()` |
| `0x1007744a8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1007744b8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1007744c8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1007744d0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1007744d8` | 632 | static initializer | file-local | `__GLOBAL__sub_I_DYNAMICS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b18434` | 52 | cold clone | file-local | `edlg::DefaultPositionStaffNameDialog(EWND, bool) (.cold.1)`<br>part of `0x10076adf0` |
| `0x100b18468` | 52 | cold clone | file-local | `edlg::PositionGroupNameDialog(EWND, short, bool, StaffGroup*) (.cold.1)`<br>part of `0x10076b520` |
| `0x100b1849c` | 36 | cold clone | file-local | `ftool::expr_tool::OnScoreShapeStuff::UpdateExpression(bool, UpdateRectList*, ftool::expr_tool::ExprSelection*) (.cold.1)`<br>part of `0x10076eb38` |
| `0x100b184c0` | 120 | cold clone | file-local | `ftool::expr_tool::ExprSelection::IsGroupMaster() const (.cold.1)`<br>part of `0x10076ffe8` |
| `0x100b18538` | 36 | cold clone | file-local | `ftool::expr_tool::AddNewExpression(unsigned short, edraw::IMTRACKER const&, bool, bool, int, int, int, bool, int, int, ftool::expr_tool::ExprKeyInfo&, short, MeasExprAssign&, bool, bool) (.cold.1)`<br>part of `0x100771004` |
| `0x100b1855c` | 36 | cold clone | file-local | `ftool::expr_tool::AddNewExpression(unsigned short, edraw::IMTRACKER const&, bool, bool, int, int, int, bool, int, int, ftool::expr_tool::ExprKeyInfo&, short, MeasExprAssign&, bool, bool) (.cold.2)`<br>part of `0x100771004` |
