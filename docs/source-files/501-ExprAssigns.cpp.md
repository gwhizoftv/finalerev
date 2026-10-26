# ExprAssigns.cpp

[Index](../SOURCE-FILES.md) · range 501 of 635 · previous: [KeySymListMarkup.cpp](500-KeySymListMarkup.cpp.md) · next: [MSPEC.CPP](502-MSPEC.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10083e960` |
| End (exclusive) | `0x100842afc` |
| Bytes | 16,796 |
| Functions | 69 (69 names) |
| Static initializer | `__GLOBAL__sub_I_ExprAssigns.cpp` at `0x100842860`, 668 bytes |
| Types | static initializer 1, constructor 3, method 50, operator 1, C++ function 3, C function 7, library 4 |
| Linkage | hidden 61, file-local 8 |
| Main owners | `MeasExprAssign` 39, (unqualified) 11, `MarkingsList` 9, `FinaleShowOnCurrentLayerTest` 2, `FinaleGetNextGroupNumberTest` 2 |
| Cold parts at the end of the code | 5 (180 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10083e960` | 124 | C function | hidden | `_Blowfish_Encrypt` |
| `0x10083e9dc` | 128 | C function | hidden | `_Blowfish_Decrypt` |
| `0x10083ea5c` | 316 | C function | hidden | `_Blowfish_Init` |
| `0x10083eb98` | 28 | C++ function | hidden | `IsBeatAlignmentMode(HORZ_MEAS_EXPR_ALIGN)` |
| `0x10083ebb4` | 44 | C++ function | file-local | `IsTextExprPlaybackTypeForTimeChanged(unsigned short)` |
| `0x10083ebe0` | 764 | method | hidden | `edraw::StaffSystemInfo::DrawExpressionStack(int, short, bool, int, int, int, double, int, int, int, bool) const` |
| `0x10083eedc` | 108 | method | hidden | `MeasExprAssign::LoadExprAssign(short, short, short*)` |
| `0x10083ef48` | 172 | method | hidden | `MeasExprAssign::GetSingleStaffWithIUList(unsigned short, bool) const` |
| `0x10083eff4` | 392 | method | hidden | `MeasExprAssign::ShowOnCurrentLayer(short) const` |
| `0x10083f17c` | 276 | operator | hidden | `FinVector<StaffSpec>::operator[](int) const` |
| `0x10083f290` | 564 | method | hidden | `MeasExprAssign::SeqMeasExpr(IULIST const&, StaffSystemSpec const&, int, short, bool, int, int, short, int, int, double, short, int, int, int) const` |
| `0x10083f4c4` | 3,420 | method | hidden | `MeasExprAssign::DoSeqMeasExpr(ShapeExprDef const*, TextExpression const*, IULIST const&, StaffSystemSpec const&, int, short, bool, int, int, short, int, EGraphicsPath*, int, double, short, int, int, int, UpdateRectList*) const` |
| `0x100840220` | 152 | method | hidden | `MeasExprAssign::GetLinkState(short, short)` |
| `0x1008402b8` | 108 | method | hidden | `MeasExprAssign::ReverseBytes()` |
| `0x100840324` | 72 | constructor | hidden | `MeasExprAssign::MeasExprAssign(short, short)` |
| `0x10084036c` | 108 | method | hidden | `MeasExprAssign::LoadExprAssign(short, short, short, short*)` |
| `0x1008403d8` | 540 | method | hidden | `MeasExprAssign::SaveExprAssign(short, short, bool, LINK_ITEMS_TYPE) const` |
| `0x1008405f4` | 16 | method | hidden | `MeasExprAssign::SetHorzEDUOffsetMask()` |
| `0x100840604` | 88 | method | hidden | `MeasExprAssign::SetHorzEVPUOffset(short)` |
| `0x10084065c` | 320 | method | hidden | `MeasExprAssign::SetLinkState(SET_LINK_STATE, short, short, LINK_ITEMS_TYPE)` |
| `0x10084079c` | 232 | method | hidden | `MeasExprAssign::CreateExprAssign(short) const` |
| `0x100840884` | 88 | method | hidden | `MeasExprAssign::IsPlaybackTypeForTimeChanged() const` |
| `0x1008408dc` | 60 | method | hidden | `MeasExprAssign::CreateExprAssignAndUpdateMeasFlag(short) const` |
| `0x100840918` | 128 | method | hidden | `MeasExprAssign::UpdateMeasFlag(short)` |
| `0x100840998` | 92 | method | hidden | `MeasExprAssign::SetExprDefID(unsigned short)` |
| `0x1008409f4` | 160 | method | hidden | `MeasExprAssign::SetHorzEDUOffset(int)` |
| `0x100840a94` | 276 | C++ function | hidden | `GetGraceNoteInfo(edraw::IMTREPORT const&, int, short*, int*, int*)` |
| `0x100840ba8` | 200 | method | hidden | `MeasExprAssign::GetGraceNoteHorzOffset(edraw::IMTREPORT const&) const` |
| `0x100840c70` | 124 | method | hidden | `MeasExprAssign::AllowHorzOffsetEDU() const` |
| `0x100840cec` | 112 | method | hidden | `MeasExprAssign::GetMeasExprAlign(MeasExprAlign&) const` |
| `0x100840d5c` | 88 | method | hidden | `MeasExprAssign::MeasExprAssignIsTimeType(short, short)` |
| `0x100840db4` | 68 | method | hidden | `MeasExprAssign::DeleteMeasExprAssigns(short)` |
| `0x100840df8` | 108 | method | hidden | `MeasExprAssign::DeleteMeasExprAssign(short, short)` |
| `0x100840e64` | 48 | method | hidden | `MeasExprAssign::DeleteMeasExprAssignAndUpdateMeasFlag(short, short)` |
| `0x100840e94` | 16 | method | hidden | `MeasExprAssign::ExistMeasExprAssigns(short)` |
| `0x100840ea4` | 28 | method | hidden | `MeasExprAssign::ExistMeasExprAssign(short, short)` |
| `0x100840ec0` | 40 | method | hidden | `MeasExprAssign::CountMeasExprAssignIncis(short)` |
| `0x100840ee8` | 156 | method | hidden | `MeasExprAssign::SweepMeasExprAssigns(short&, short&)` |
| `0x100840f84` | 144 | method | hidden | `MeasExprAssign::SweepMeasExprAssignsBack(short&, short&)` |
| `0x100841014` | 164 | method | hidden | `MeasExprAssign::CopyMeasExprAssignInci(short, short, short)` |
| `0x1008410b8` | 68 | method | hidden | `MeasExprAssign::MoveMeasExprAssign(short, short)` |
| `0x1008410fc` | 132 | method | hidden | `MeasExprAssign::SetPlaybackPosition(EXPR_PLAYBACK_TYPE)` |
| `0x100841180` | 200 | method | hidden | `MeasExprAssign::CheckMeasExprAssignCorruption(bool, int&)` |
| `0x100841248` | 188 | method | hidden | `MeasExprAssign::GetSingleStaffWithMeas(short, bool) const` |
| `0x100841304` | 180 | method | hidden | `MeasExprAssign::GetNextGroupNumber(short)` |
| `0x1008413b8` | 1,208 | method | hidden | `FinaleShowOnCurrentLayerTest::run(TestResult&)` |
| `0x100841870` | 756 | method | hidden | `FinaleGetNextGroupNumberTest::run(TestResult&)` |
| `0x100841b64` | 76 | method | hidden | `MeasExprAssign::GetCategoryID() const` |
| `0x100841bb0` | 336 | method | hidden | `MeasExprAssign::IsAssignedToHiddenLayer(FINREGION const&, short) const` |
| `0x100841d00` | 200 | method | hidden | `MarkingsList::SaveMarkingsList(bool)` |
| `0x100841dc8` | 172 | method | hidden | `MarkingsList::LoadMarkingsListSub()` |
| `0x100841e74` | 780 | method | hidden | `MarkingsList::LoadMarkingsList()` |
| `0x100842180` | 272 | library | hidden | `std::__1::vector<bool, std::__1::allocator<bool>>::assign(unsigned long, bool const&)` |
| `0x100842290` | 268 | method | hidden | `MarkingsList::AddItem(SelectionDialogItem const&)` |
| `0x10084239c` | 12 | method | hidden | `MarkingsList::InsertItem(int, SelectionDialogItem const&)` |
| `0x1008423a8` | 92 | method | hidden | `MarkingsList::FindItem(SelectionDialogItem const&) const` |
| `0x100842404` | 224 | method | hidden | `MarkingsList::DeleteItem(SelectionDialogItem const&, bool)` |
| `0x1008424e4` | 308 | method | hidden | `MarkingsList::SwapItems(SelectionDialogItem const&, SelectionDialogItem const&)` |
| `0x100842618` | 28 | method | hidden | `MarkingsList::IsMarkingsListItem(SelectionDialogItem const&)` |
| `0x100842634` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10084267c` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1008426a8` | 108 | constructor | hidden | `FinaleShowOnCurrentLayerTest::FinaleShowOnCurrentLayerTest()` |
| `0x100842714` | 108 | constructor | hidden | `FinaleGetNextGroupNumberTest::FinaleGetNextGroupNumberTest()` |
| `0x100842780` | 176 | library | hidden | `void std::__1::__fill_n_true<std::__1::vector<bool, std::__1::allocator<bool>>>(std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>, std::__1::vector<bool, std::__1::allocator<bool>>::size_type)` |
| `0x100842830` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100842840` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100842850` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100842858` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100842860` | 668 | static initializer | file-local | `__GLOBAL__sub_I_ExprAssigns.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1a4ec` | 36 | cold clone | file-local | `MeasExprAssign::ShowOnCurrentLayer(short) const (.cold.1)`<br>part of `0x10083eff4` |
| `0x100b1a510` | 36 | cold clone | file-local | `MeasExprAssign::ShowOnCurrentLayer(short) const (.cold.2)`<br>part of `0x10083eff4` |
| `0x100b1a534` | 36 | cold clone | file-local | `FinaleShowOnCurrentLayerTest::run(TestResult&) (.cold.1)`<br>part of `0x1008413b8` |
| `0x100b1a558` | 36 | cold clone | file-local | `FinaleShowOnCurrentLayerTest::run(TestResult&) (.cold.2)`<br>part of `0x1008413b8` |
| `0x100b1a57c` | 36 | cold clone | file-local | `FinaleShowOnCurrentLayerTest::run(TestResult&) (.cold.3)`<br>part of `0x1008413b8` |
