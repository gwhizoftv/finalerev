# DYNAMICS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 446 of 635 · previous: [AudioBufferUtility.cpp](445-AudioBufferUtility.cpp.md) · next: [CrossChordMarkup.cpp](447-CrossChordMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10076a934` |
| End (exclusive) | `0x100774750` |
| Bytes | 40,476 |
| Functions | 101 (105 names) |
| Static initializer | `__GLOBAL__sub_I_DYNAMICS.CPP` at `0x1007744d8`, 632 bytes |
| Types | static initializer 1, constructor 2, destructor 10, method 22, operator 3, namespace function 51, C function 5, template instantiation 3, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 107 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 79, file-local 22 |
| Main owners | `ftool::expr_tool` 36, `edlg` 15, `ftool::expr_tool::OnScoreShapeStuff` 7, (unqualified) 6, `FCPercMIDIMapMenu` 5 |
| Cold parts at the end of the code | 6 (332 bytes) |
| Signatures | parameter types for 96, return types for 13; see [record layouts](record-layouts.md) |
| Data placed here | 59 objects: file-local static 22, function-local static 5, guard variable 4, qualified variable 3, typeinfo 9, typeinfo name 8, vtable 8 |
| Data bytes | 766 exact, plus at most 584 more |
| Exception tables | 35 (2,448 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10076a934` | 332 | namespace function | hidden | `edlg::PositionMeasureNumberDialog(EWND, MeasNumbRegion const&, short, int&, int&, ENIGMAFONT const&, MN_TYPE, bool, HRZALIGN&, JUSTIFY&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `MeasNumbRegion const&`<br>3. `short`<br>4. `int&`<br>5. `int&`<br>6. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>7. `MN_TYPE`<br>8. `bool`<br>9. `HRZALIGN&`<br>10. `JUSTIFY&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076aa80` | 880 | namespace function | file-local | `edlg::PositionMeasureNumberBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076adf0` | 636 | namespace function | hidden | `edlg::DefaultPositionStaffNameDialog(EWND, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076b06c` | 540 | namespace function | file-local | `edlg::doPositionStaffNameDialog(EWND, bool, NAMEPOS&, short, short, int)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `bool`<br>3. `NAMEPOS&`<br>4. `short`<br>5. `short`<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076b288` | 56 | namespace function | hidden | `edlg::PositionStaffNameDialog(EWND, bool, NAMEPOS&, short, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `bool`<br>3. `NAMEPOS&`<br>4. `short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076b2c0` | 516 | method | hidden | `edlg::STAFFNAMESTUFF::RefreshStaffNameDisplay(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076b4c4` | 92 | namespace function | file-local | `edlg::GetPopupJustify(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076b520` | 1,552 | namespace function | hidden | `edlg::PositionGroupNameDialog(EWND, short, bool, StaffGroup*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `bool`<br>4. `StaffGroup*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076bb30` | 1,032 | namespace function | file-local | `edlg::PositionGroupNameBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076bf38` | 68 | destructor | hidden | `edlg::GROUPNAMESTUFF::~GROUPNAMESTUFF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076bf7c` | 640 | method | hidden | `edlg::GROUPNAMESTUFF::RefreshGroupNameDisplay(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076c1fc` | 304 | namespace function | hidden | `edlg::PositionSmartShapeTextDialog(EWND, SSLINESTYLE_TEXT, SSLINESTYLE&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `SSLINESTYLE_TEXT`<br>3. `SSLINESTYLE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076c32c` | 664 | namespace function | file-local | `edlg::PositionSmartShapeTextBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076c5c4` | 216 | method | hidden | `edlg::XYPOSSTUFF::InitXYPOSDlg(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076c69c` | 64 | namespace function | file-local | `edlg::XYPOSFrameProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076c6dc` | 296 | method | hidden | `edlg::XYPOSSTUFF::XYPOSFrameProc(ECNTL, unsigned int, long, long)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076c804` | 1,700 | method | hidden | `edlg::XYPOSSTUFF::PaintXYPOSFrame(ECNTL)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076cea8` | 300 | namespace function | file-local | `edlg::Track_XY_drag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>11. `void*`<br>12. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076cfd4` | 88 | namespace function | file-local | `edlg::SetPopupJustify(EDLG, JUSTIFY)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `JUSTIFY` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076d02c` | 240 | namespace function | file-local | `edlg::SynchJustifyToAlignment(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076d11c` | 1,032 | namespace function | file-local | `edlg::PositionStaffNameBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076d524` | 52 | destructor | hidden | `edlg::STAFFNAMESTUFF::~STAFFNAMESTUFF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076d558` | 52 | destructor | hidden | `edlg::STAFFNAMESTUFF::~STAFFNAMESTUFF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076d58c` | 156 | constructor | hidden | `edlg::GROUPNAMESTUFF::GROUPNAMESTUFF()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076d628` | 68 | destructor | hidden | `edlg::GROUPNAMESTUFF::~GROUPNAMESTUFF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076d66c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076d67c` | 16 | method | hidden | `FCPercMIDIMapMenu::Set(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076d68c` | 296 | method | hidden | `FCPercMIDIMapMenu::SetByPercMap(int, unsigned short, bool)` | — | 1. `int`<br>2. `unsigned short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076d7b4` | 32 | method | hidden | `FCPercMIDIMapMenu::GetPercMapIndex()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076d7d4` | 4 | destructor | hidden | `FCPercMIDIMapMenu::~FCPercMIDIMapMenu()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076d7d8` | 20 | destructor | hidden | `FCPercMIDIMapMenu::~FCPercMIDIMapMenu()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076d7ec` | 12 | namespace function | hidden | `ftool::expr_tool::SetMasterDragOverrideDown(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076d7f8` | 12 | namespace function | hidden | `ftool::expr_tool::GetAttachExpressionToActiveLayer()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076d804` | 12 | namespace function | hidden | `ftool::expr_tool::SetAttachExpressionToActiveLayer(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076d810` | 1,768 | namespace function | hidden | `ftool::expr_tool::NewExpression(TM_MOUSECLICK_DATA const&, short, short, int, int)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA))<br>2. `short`<br>3. `short`<br>4. `int`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076def8` | 44 | namespace function | hidden | `ftool::expr_tool::ClearExprSelection(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076df24` | 1,876 | namespace function | hidden | `ftool::expr_tool::NewExpression(int, int, int, edraw::IMTRACKER const&, unsigned short, bool, bool, int, int, ftool::expr_tool::ExprKeyInfo&, bool)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `edraw::IMTRACKER const&`<br>5. `unsigned short`<br>6. `bool`<br>7. `bool`<br>8. `int`<br>9. `int`<br>10. `ftool::expr_tool::ExprKeyInfo&`<br>11. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076e678` | 292 | namespace function | hidden | `ftool::expr_tool::CopyMeasExprToAllOtherSlots(MeasExprAssign const&, unsigned short, short, short)` | — | 1. `MeasExprAssign const&`<br>2. `unsigned short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076e79c` | 444 | namespace function | hidden | `ftool::expr_tool::CopyMeasExprToInst(MeasExprAssign, short, short)` | — | 1. `MeasExprAssign`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076e958` | 4 | namespace function | hidden | `ftool::expr_tool::NextExprSelection(ftool::expr_tool::ExprSelection*, bool, bool)` | — | 1. `ftool::expr_tool::ExprSelection*`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076e95c` | 424 | method | hidden | `ftool::expr_tool::ExprSelection::GetMasterExpressionPtr(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076eb04` | 52 | namespace function | hidden | `ftool::expr_tool::DrawExpressionAttachmentLines(UpdateRectList*, bool)` | — | 1. `UpdateRectList*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076eb38` | 528 | method | hidden | `ftool::expr_tool::OnScoreShapeStuff::UpdateExpression(bool, UpdateRectList*, ftool::expr_tool::ExprSelection*)` | — | 1. `bool`<br>2. `UpdateRectList*`<br>3. `ftool::expr_tool::ExprSelection*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076ed48` | 972 | method | hidden | `ftool::expr_tool::FinaleBuildOnScoreShapeStuffFromSelTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076f114` | 3,728 | namespace function | hidden | `ftool::expr_tool::MoveExpressionSelection(int, int, bool, bool, UpdateRectList*)` | — | 1. `int`<br>2. `int`<br>3. `bool`<br>4. `bool`<br>5. `UpdateRectList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076ffa4` | 68 | method | hidden | `ftool::expr_tool::ExprSelection::AllowReattach() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076ffe8` | 376 | method | hidden | `ftool::expr_tool::ExprSelection::IsGroupMaster() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100770160` | 80 | namespace function | hidden | `ftool::expr_tool::MoveOffscreenExpressions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x1007701b0` | 1,064 | namespace function | file-local | `ftool::expr_tool::MoveSingleOffscreenExpression(ftool::expr_tool::ExprSelection const&)` | — | 1. `ftool::expr_tool::ExprSelection const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x1007705d8` | 416 | namespace function | hidden | `ftool::expr_tool::DeleteExprFromAllReports(unsigned short, short, unsigned short, short)` | — | 1. `unsigned short`<br>2. `short`<br>3. `unsigned short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100770778` | 1,216 | namespace function | hidden | `ftool::expr_tool::DeleteExpression()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100770c38` | 44 | namespace function | hidden | `ftool::expr_tool::SelectCompanionMeasureExpressions(bool, FinVector<EOBJID>*)` | — | 1. `bool`<br>2. `FinVector<EOBJID>*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100770c64` | 4 | namespace function | hidden | `ftool::expr_tool::GetExprSelection(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100770c68` | 132 | operator | hidden | `FinVector<ftool::expr_tool::ExprDeletePair>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100770cec` | 240 | template instantiation | hidden | `FinVector<ftool::expr_tool::ExprAddStruct>::AddItem(ftool::expr_tool::ExprAddStruct const&)`<br>also `FinVector<ftool::expr_tool::ExprDeletePair>::AddItem(ftool::expr_tool::ExprDeletePair const&)` | — | 1. `ftool::expr_tool::ExprAddStruct const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100770ddc` | 64 | destructor | hidden | `FinVector<ftool::expr_tool::ExprDeletePair>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100770e1c` | 320 | namespace function | hidden | `ftool::expr_tool::SelectCompanionMeasureExpressions(SELTABLE&, bool, FinVector<EOBJID>*)` | — | 1. `SELTABLE&`<br>2. `bool`<br>3. `FinVector<EOBJID>*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100770f5c` | 168 | namespace function | hidden | `ftool::expr_tool::DeselectSlaveExpressions()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100771004` | 2,372 | namespace function | file-local | `ftool::expr_tool::AddNewExpression(unsigned short, edraw::IMTRACKER const&, bool, bool, int, int, int, bool, int, int, ftool::expr_tool::ExprKeyInfo&, short, MeasExprAssign&, bool, bool)` | — | 1. `unsigned short`<br>2. `edraw::IMTRACKER const&`<br>3. `bool`<br>4. `bool`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `bool`<br>9. `int`<br>10. `int`<br>11. `ftool::expr_tool::ExprKeyInfo&`<br>12. `short`<br>13. `MeasExprAssign&`<br>14. `bool`<br>15. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100771948` | 132 | operator | hidden | `FinVector<ftool::expr_tool::ExprAddStruct>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x1007719cc` | 64 | destructor | hidden | `FinVector<ftool::expr_tool::ExprAddStruct>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100771a0c` | 336 | namespace function | hidden | `ftool::expr_tool::AssignExprMetaTool(unsigned short, SelectionDialogItem const*)` | — | 1. `unsigned short`<br>2. `SelectionDialogItem const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100771b5c` | 1,848 | namespace function | hidden | `ftool::expr_tool::EditExpression(ftool::expr_tool::ExprSelection const&, bool, bool)` | — | 1. `ftool::expr_tool::ExprSelection const&`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100772294` | 1,608 | namespace function | hidden | `ftool::expr_tool::EditExpressionObject(unsigned short, bool&, short)` | — | 1. `unsigned short`<br>2. `bool&`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x1007728dc` | 420 | namespace function | hidden | `ftool::expr_tool::EditRehearsalMarkStart(ftool::expr_tool::ExprSelection const&)` | — | 1. `ftool::expr_tool::ExprSelection const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100772a80` | 100 | method | hidden | `ftool::expr_tool::OnScoreShapeStuff::ExitEditShape()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100772ae4` | 228 | method | hidden | `ftool::expr_tool::OnScoreShapeStuff::MoveOnScoreShape(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100772bc8` | 412 | method | hidden | `ftool::expr_tool::OnScoreShapeStuff::OnScoreShapeKeyDownEvent(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100772d64` | 272 | method | hidden | `ftool::expr_tool::OnScoreShapeStuff::AdjustOnScoreShape(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100772e74` | 144 | method | hidden | `ftool::expr_tool::OnScoreShapeStuff::SaveOnScoreShape()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100772f04` | 372 | method | hidden | `ftool::expr_tool::OnScoreShapeStuff::OnScoreShapeMouseClickEvent(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100773078` | 248 | namespace function | file-local | `ftool::expr_tool::DyShapeDragUpdate(ShapeDragStage, EPOINT const&)` | — | 1. `ShapeDragStage`<br>2. `EPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100773170` | 132 | method | hidden | `BEAT_AUX_INFO::GetAttachPoints(unsigned short, short, short, bool)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x1007731f4` | 220 | method | hidden | `ftool::expr_tool::ExprSelection::Update(short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x1007732d0` | 272 | method | hidden | `ftool::expr_tool::ExprSelection::IsMasterSelected() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x1007733e0` | 4 | namespace function | hidden | `ftool::expr_tool::AddExprSelection(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x1007733e4` | 16 | namespace function | hidden | `ftool::expr_tool::NextExprSelection(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x1007733f4` | 4 | namespace function | hidden | `ftool::expr_tool::ExprSelectionHitTest(EHPOINT const&, bool)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x1007733f8` | 1,704 | namespace function | hidden | `ftool::expr_tool::DoDragApplyExpr(TM_MOUSECLICK_DATA const&, EHRECT const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA))<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100773aa0` | 276 | namespace function | hidden | `ftool::expr_tool::CopyMeasExprToPriorSlots(MeasExprAssign const&, unsigned short, short, short, bool)` | — | 1. `MeasExprAssign const&`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100773bb4` | 280 | namespace function | hidden | `ftool::expr_tool::CopyMeasExprToNextSlots(MeasExprAssign const&, unsigned short, short, short, bool)` | — | 1. `MeasExprAssign const&`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100773ccc` | 92 | namespace function | hidden | `ftool::expr_tool::GetExpressionAttachmentLine()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100773d28` | 56 | namespace function | hidden | `ftool::expr_tool::ExprSelectionShiftSelect(DeprecatedSelectionHandle&, bool)` | — | 1. `DeprecatedSelectionHandle&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100773d60` | 124 | namespace function | hidden | `ftool::expr_tool::ExprSelectionDragSelectHandles(EWND, TM_MOUSECLICK_DATA const&, EHRECT&, bool&, ECNTL)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA))<br>3. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>4. `bool&`<br>5. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100773ddc` | 100 | namespace function | hidden | `ftool::expr_tool::DrawExpressionAttachmentLine(short, short, short, UpdateRectList*, bool, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `UpdateRectList*`<br>5. `bool`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100773e40` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100773e88` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100773eb4` | 108 | constructor | hidden | `ftool::expr_tool::FinaleBuildOnScoreShapeStuffFromSelTest::FinaleBuildOnScoreShapeStuffFromSelTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100773f20` | 436 | namespace function | file-local | `ftool::expr_tool::UpdateMeasExprAssign(MeasExprAssign&, short, short, short, short, AttachmentPoint const&, bool)` | — | 1. `MeasExprAssign&`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `AttachmentPoint const&`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x1007740d4` | 328 | operator | hidden | `FinVector<edraw::Expression_Object>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10077421c` | 196 | template instantiation | hidden | `FinVector<edraw::ENTREPORT>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x1007742e0` | 64 | destructor | hidden | `FinVector<ftool::expr_tool::ExprDeletePair>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100774320` | 12 | template instantiation | hidden | `FinVector<ftool::expr_tool::ExprAddStruct>::SetSize(int)`<br>also `FinVector<ftool::expr_tool::ExprDeletePair>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10077432c` | 44 | library | hidden | `std::__1::vector<ftool::expr_tool::ExprAddStruct, std::__1::allocator<ftool::expr_tool::ExprAddStruct>>::resize(unsigned long)`<br>also `std::__1::vector<ftool::expr_tool::ExprDeletePair, std::__1::allocator<ftool::expr_tool::ExprDeletePair>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100774358` | 272 | library | hidden | `std::__1::vector<ftool::expr_tool::ExprAddStruct, std::__1::allocator<ftool::expr_tool::ExprAddStruct>>::__append(unsigned long)`<br>also `std::__1::vector<ftool::expr_tool::ExprDeletePair, std::__1::allocator<ftool::expr_tool::ExprDeletePair>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100774468` | 64 | destructor | hidden | `FinVector<ftool::expr_tool::ExprAddStruct>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x1007744a8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x1007744b8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x1007744c8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x1007744d0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x1007744d8` | 632 | static initializer | file-local | `__GLOBAL__sub_I_DYNAMICS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:446` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b18434` | 52 | cold clone | file-local | `edlg::DefaultPositionStaffNameDialog(EWND, bool) (.cold.1)`<br>part of `0x10076adf0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10076adf0; range-inference:446` |
| `0x100b18468` | 52 | cold clone | file-local | `edlg::PositionGroupNameDialog(EWND, short, bool, StaffGroup*) (.cold.1)`<br>part of `0x10076b520` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10076b520; range-inference:446` |
| `0x100b1849c` | 36 | cold clone | file-local | `ftool::expr_tool::OnScoreShapeStuff::UpdateExpression(bool, UpdateRectList*, ftool::expr_tool::ExprSelection*) (.cold.1)`<br>part of `0x10076eb38` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10076eb38; range-inference:446` |
| `0x100b184c0` | 120 | cold clone | file-local | `ftool::expr_tool::ExprSelection::IsGroupMaster() const (.cold.1)`<br>part of `0x10076ffe8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10076ffe8; range-inference:446` |
| `0x100b18538` | 36 | cold clone | file-local | `ftool::expr_tool::AddNewExpression(unsigned short, edraw::IMTRACKER const&, bool, bool, int, int, int, bool, int, int, ftool::expr_tool::ExprKeyInfo&, short, MeasExprAssign&, bool, bool) (.cold.1)`<br>part of `0x100771004` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100771004; range-inference:446` |
| `0x100b1855c` | 36 | cold clone | file-local | `ftool::expr_tool::AddNewExpression(unsigned short, edraw::IMTRACKER const&, bool, bool, int, int, int, bool, int, int, ftool::expr_tool::ExprKeyInfo&, short, MeasExprAssign&, bool, bool) (.cold.2)`<br>part of `0x100771004` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100771004; range-inference:446` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286fa11` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::XYPOSSTUFF` | most functions of `edlg::XYPOSSTUFF` are here |  | `N4edlg10XYPOSSTUFFE` |
| `0x10286fa25` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::STAFFNAMESTUFF` | most functions of `edlg::STAFFNAMESTUFF` are here |  | `N4edlg14STAFFNAMESTUFFE` |
| `0x10286fa3d` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::GROUPNAMESTUFF` | most functions of `edlg::GROUPNAMESTUFF` are here |  | `N4edlg14GROUPNAMESTUFFE` |
| `0x10286fa55` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::SmartShapeTextStuff` | lies between data placed in this file (other evidence, “most functions of `edlg::SmartShapeTextStuff` are here”, pointed to range 72) |  | `N4edlg19SmartShapeTextStuffE` |
| `0x10286fa90` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FCPercMIDIMapMenu` | most functions of `FCPercMIDIMapMenu` are here |  | `17FCPercMIDIMapMenu` |
| `0x10286faae` | 60 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::expr_tool::FinaleBuildOnScoreShapeStuffFromSelTest` | lies between data placed in this file (other evidence, “most functions of `ftool::expr_tool::FinaleBuildOnScoreShapeStuffFromSelTest` are here”, pointed to range 78) |  | `N5ftool9expr_tool39FinaleBuildOnScoreShapeStuffFromSelTestE` |
| `0x10286faea` | 47 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<ftool::expr_tool::ExprDeletePair>` | most functions of `FinVector<ftool::expr_tool::ExprDeletePair>` are here |  | `9FinVectorIN5ftool9expr_tool14ExprDeletePairEE` |
| `0x10286fb19` | 46 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<ftool::expr_tool::ExprAddStruct>` | most functions of `FinVector<ftool::expr_tool::ExprAddStruct>` are here |  | `9FinVectorIN5ftool9expr_tool13ExprAddStructEE` |
| `0x1028fdda8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::MEASNUMSTUFF` | used by code in this file only | 1 function (`edlg::PositionMeasureNumberDialog`) | 1 group, 2 slots; see Classes |
| `0x1028fddc8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::XYPOSSTUFF` | most functions of `edlg::XYPOSSTUFF` are here |  | no base |
| `0x1028fddd8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::MEASNUMSTUFF` | lies between data placed in this file (other evidence, “most functions of `edlg::MEASNUMSTUFF` are here”, pointed to range 72) |  | single base: `edlg::XYPOSSTUFF` (public) |
| `0x1028fddf0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::STAFFNAMESTUFF` | used by code in this file only | 3 functions (`edlg::doPositionStaffNameDialog`, `edlg::STAFFNAMESTUFF::~STAFFNAMESTUFF`, …) | 1 group, 2 slots; see Classes |
| `0x1028fde10` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::STAFFNAMESTUFF` | most functions of `edlg::STAFFNAMESTUFF` are here |  | single base: `edlg::XYPOSSTUFF` (public) |
| `0x1028fde28` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::GROUPNAMESTUFF` | used by code in this file only | 4 functions (`edlg::PositionGroupNameDialog`, `edlg::GROUPNAMESTUFF::~GROUPNAMESTUFF`, …) | 1 group, 2 slots; see Classes |
| `0x1028fde48` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::GROUPNAMESTUFF` | most functions of `edlg::GROUPNAMESTUFF` are here |  | single base: `edlg::XYPOSSTUFF` (public) |
| `0x1028fde60` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::SmartShapeTextStuff` | used by code in this file only | 1 function (`edlg::PositionSmartShapeTextDialog`) | 1 group, 2 slots; see Classes |
| `0x1028fde80` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::SmartShapeTextStuff` | lies between data placed in this file (other evidence, “most functions of `edlg::SmartShapeTextStuff` are here”, pointed to range 72) |  | single base: `edlg::XYPOSSTUFF` (public) |
| `0x1028fde98` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FCPercMIDIMapMenu` | virtual functions of `FCPercMIDIMapMenu` are in this file | 4 functions (`fcdlg::FCExpressionPlaybackPage::FCExpressionPlaybackPage`, `fcdlg::FCPercussionInputMapsDialog::FCPercussionInputMapsDialog`, …) | 1 group, 5 slots; see Classes |
| `0x1028fded0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FCPercMIDIMapMenu` | most functions of `FCPercMIDIMapMenu` are here |  | single base: `UFCMenuPopupMenu` (public) |
| `0x1028fdee8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::expr_tool::FinaleBuildOnScoreShapeStuffFromSelTest` | used by code in this file only | 1 function (`ftool::expr_tool::FinaleBuildOnScoreShapeStuffFromSelTest::FinaleBuildOnScoreShapeStuffFromSelTest`) | 1 group, 3 slots; see Classes |
| `0x1028fdf10` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::expr_tool::FinaleBuildOnScoreShapeStuffFromSelTest` | lies between data placed in this file (other evidence, “most functions of `ftool::expr_tool::FinaleBuildOnScoreShapeStuffFromSelTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028fdf28` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<ftool::expr_tool::ExprDeletePair>` | used by code in this file only | 3 functions (`ftool::expr_tool::DeleteExpression`, `FinVector<ftool::expr_tool::ExprDeletePair>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028fdf50` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<ftool::expr_tool::ExprDeletePair>` | most functions of `FinVector<ftool::expr_tool::ExprDeletePair>` are here |  | no base |
| `0x1028fdf60` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<ftool::expr_tool::ExprAddStruct>` | used by code in this file only | 3 functions (`ftool::expr_tool::NewExpression`, `FinVector<ftool::expr_tool::ExprAddStruct>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028fdf88` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<ftool::expr_tool::ExprAddStruct>` | most functions of `FinVector<ftool::expr_tool::ExprAddStruct>` are here |  | no base |
| `0x102959580` | ≤ 8 | `__DATA,__data` | function-local static | file-local | `ftool::expr_tool::NewExpression(TM_MOUSECLICK_DATA const&, short, short, int, int)::bTextObject` | static in `ftool::expr_tool::NewExpression(TM_MOUSECLICK_DATA const&, short, short, int, int)` | 1 function (`ftool::expr_tool::NewExpression`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102959588` | ≤ 128 | `__DATA,__data` | function-local static | hidden | `FinVector<edraw::Expression_Object>::operator[](int) const::dummy` | static in `FinVector<edraw::Expression_Object>::operator[](int) const` | 1 function (`FinVector<edraw::Expression_Object>::operator[]`): write 8 at +0x0; write 16 at +0x8; write 16 at +0x18; write 4 at +0x28; write 8 at +0x2c; write 8 at +0x34; … |  |
| `0x102959608` | ≤ 10 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<edraw::Expression_Object>::operator[](int) const::dummy` | static in `FinVector<edraw::Expression_Object>::operator[](int) const` | 1 function (`FinVector<edraw::Expression_Object>::operator[]`) |  |
| `0x102959612` | ≤ 6 | `__DATA,__data` | function-local static | hidden | `FinVector<ftool::expr_tool::ExprDeletePair>::operator[](int)::dummy` | static in `FinVector<ftool::expr_tool::ExprDeletePair>::operator[](int)` | 1 function (`FinVector<ftool::expr_tool::ExprDeletePair>::operator[]`): write 4 at +0x0 |  |
| `0x102959618` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<ftool::expr_tool::ExprDeletePair>::operator[](int)::dummy` | static in `FinVector<ftool::expr_tool::ExprDeletePair>::operator[](int)` | 1 function (`FinVector<ftool::expr_tool::ExprDeletePair>::operator[]`) |  |
| `0x102959620` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<ftool::expr_tool::ExprAddStruct>::operator[](int)::dummy` | static in `FinVector<ftool::expr_tool::ExprAddStruct>::operator[](int)` | 1 function (`FinVector<ftool::expr_tool::ExprAddStruct>::operator[]`): write 4 at +0x0 |  |
| `0x102959628` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<ftool::expr_tool::ExprAddStruct>::operator[](int)::dummy` | static in `FinVector<ftool::expr_tool::ExprAddStruct>::operator[](int)` | 1 function (`FinVector<ftool::expr_tool::ExprAddStruct>::operator[]`) |  |
| `0x102b8d6b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMICS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b8d6c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d6d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d6e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d6f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d708` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d718` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d728` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d738` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d748` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d758` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d768` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d778` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d788` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d798` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d7a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d7b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d7c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d7d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d7e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d7f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMICS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8d808` | ≤ 26 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMICS.CPP`) | zero-filled |
| `0x102b8d822` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `ftool::expr_tool::MasterDragOverrideDown` | used only by code in this file | 4 functions (`ftool::expr_tool::SetMasterDragOverrideDown`, `ftool::expr_tool::MoveExpressionSelection`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b8d823` | ≤ 5 | `__DATA,__bss` | qualified variable | file-local | `ftool::expr_tool::AttachToActiveLayer` | used only by code in this file | 3 functions (`ftool::expr_tool::GetAttachExpressionToActiveLayer`, `ftool::expr_tool::SetAttachExpressionToActiveLayer`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b8d828` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `ftool::expr_tool::GetExpressionAttachmentLine()::al` | static in `ftool::expr_tool::GetExpressionAttachmentLine()` | 12 functions (`ftool::expr_tool::NewExpression`, `ftool::expr_tool::ClearExprSelection`, …): write 8 at +0x0 | zero-filled |
| `0x102b8d830` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for ftool::expr_tool::GetExpressionAttachmentLine()::al` | static in `ftool::expr_tool::GetExpressionAttachmentLine()` | 1 function (`ftool::expr_tool::GetExpressionAttachmentLine`) | zero-filled |
| `0x102bc46f0` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `ftool::expr_tool::FinaleBuildOnScoreShapeStuffFromSelInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DYNAMICS.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `edlg::MEASNUMSTUFF`

Vtable `0x1028fdda8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `edlg::XYPOSSTUFF` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edlg::STAFFNAMESTUFF`

Vtable `0x1028fddf0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `edlg::XYPOSSTUFF` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edlg::STAFFNAMESTUFF::~STAFFNAMESTUFF()` | [446](446-DYNAMICS.CPP.md) |
| 0 (0) | 1 | function `edlg::STAFFNAMESTUFF::~STAFFNAMESTUFF()` | [446](446-DYNAMICS.CPP.md) |

</details>
### `edlg::GROUPNAMESTUFF`

Vtable `0x1028fde28`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `edlg::XYPOSSTUFF` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edlg::GROUPNAMESTUFF::~GROUPNAMESTUFF()` | [446](446-DYNAMICS.CPP.md) |
| 0 (0) | 1 | function `edlg::GROUPNAMESTUFF::~GROUPNAMESTUFF()` | [446](446-DYNAMICS.CPP.md) |

</details>
### `edlg::SmartShapeTextStuff`

Vtable `0x1028fde60`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `edlg::XYPOSSTUFF` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `FCPercMIDIMapMenu`

Vtable `0x1028fde98`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `UFCMenuPopupMenu` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FCPercMIDIMapMenu::~FCPercMIDIMapMenu()` | [446](446-DYNAMICS.CPP.md) |
| 0 (0) | 1 | function `FCPercMIDIMapMenu::~FCPercMIDIMapMenu()` | [446](446-DYNAMICS.CPP.md) |
| 0 (0) | 2 | function `PopupMenuCommandable::UpdateCommandStatus(EHICommand const&)` | [18](018-CMSERVC.cpp.md) |
| 0 (0) | 3 | function `UFCMenuPopupMenu::ProcessCommand(EHICommand const&)` | [166](166-InfoDynamic.cpp.md) |
| 0 (0) | 4 | function `FCPercMIDIMapMenu::Set(int, bool)` | [446](446-DYNAMICS.CPP.md) |

</details>
### `ftool::expr_tool::FinaleBuildOnScoreShapeStuffFromSelTest`

Vtable `0x1028fdee8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `ftool::expr_tool::FinaleBuildOnScoreShapeStuffFromSelTest::run(TestResult&)` | [446](446-DYNAMICS.CPP.md) |

</details>
### `FinVector<ftool::expr_tool::ExprDeletePair>`

Vtable `0x1028fdf28`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<ftool::expr_tool::ExprDeletePair>::~FinVector()` | [446](446-DYNAMICS.CPP.md) |
| 0 (0) | 1 | function `FinVector<ftool::expr_tool::ExprDeletePair>::~FinVector()` | [446](446-DYNAMICS.CPP.md) |
| 0 (0) | 2 | function `FinVector<ftool::expr_tool::ExprAddStruct>::SetSize(int)` | [446](446-DYNAMICS.CPP.md) |

</details>
### `FinVector<ftool::expr_tool::ExprAddStruct>`

Vtable `0x1028fdf60`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<ftool::expr_tool::ExprAddStruct>::~FinVector()` | [446](446-DYNAMICS.CPP.md) |
| 0 (0) | 1 | function `FinVector<ftool::expr_tool::ExprAddStruct>::~FinVector()` | [446](446-DYNAMICS.CPP.md) |
| 0 (0) | 2 | function `FinVector<ftool::expr_tool::ExprAddStruct>::SetSize(int)` | [446](446-DYNAMICS.CPP.md) |

</details>
