# ExprAssigns.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 501 of 635 · previous: [KeySymListMarkup.cpp](500-KeySymListMarkup.cpp.md) · next: [MSPEC.CPP](502-MSPEC.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10083e960` |
| End (exclusive) | `0x100842afc` |
| Bytes | 16,796 |
| Functions | 69 (69 names) |
| Static initializer | `__GLOBAL__sub_I_ExprAssigns.cpp` at `0x100842860`, 668 bytes |
| Types | static initializer 1, constructor 3, method 50, operator 1, C++ function 3, C function 7, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 74 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 61, file-local 8 |
| Main owners | `MeasExprAssign` 39, (unqualified) 11, `MarkingsList` 9, `FinaleShowOnCurrentLayerTest` 2, `FinaleGetNextGroupNumberTest` 2 |
| Cold parts at the end of the code | 5 (180 bytes) |
| Signatures | parameter types for 62, return types for 5; see [record layouts](record-layouts.md) |
| Data placed here | 38 objects: file-local static 25, function-local static 1, global 2, guard variable 1, qualified variable 6, typeinfo 1, vtable 2 |
| Data bytes | 104 exact, plus at most 4,797 more |
| Exception tables | 13 (776 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10083e960` | 124 | C function | hidden | `_Blowfish_Encrypt` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x10083e9dc` | 128 | C function | hidden | `_Blowfish_Decrypt` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x10083ea5c` | 316 | C function | hidden | `_Blowfish_Init` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x10083eb98` | 28 | C++ function | hidden | `IsBeatAlignmentMode(HORZ_MEAS_EXPR_ALIGN)` | — | 1. `HORZ_MEAS_EXPR_ALIGN` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x10083ebb4` | 44 | C++ function | file-local | `IsTextExprPlaybackTypeForTimeChanged(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x10083ebe0` | 764 | method | hidden | `edraw::StaffSystemInfo::DrawExpressionStack(int, short, bool, int, int, int, double, int, int, int, bool) const` | — | 1. `int`<br>2. `short`<br>3. `bool`<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `double`<br>8. `int`<br>9. `int`<br>10. `int`<br>11. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x10083eedc` | 108 | method | hidden | `MeasExprAssign::LoadExprAssign(short, short, short*)` | — | 1. `short`<br>2. `short`<br>3. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x10083ef48` | 172 | method | hidden | `MeasExprAssign::GetSingleStaffWithIUList(unsigned short, bool) const` | — | 1. `unsigned short`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x10083eff4` | 392 | method | hidden | `MeasExprAssign::ShowOnCurrentLayer(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x10083f17c` | 276 | operator | hidden | `FinVector<StaffSpec>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x10083f290` | 564 | method | hidden | `MeasExprAssign::SeqMeasExpr(IULIST const&, StaffSystemSpec const&, int, short, bool, int, int, short, int, int, double, short, int, int, int) const` | — | 1. `IULIST const&`<br>2. `StaffSystemSpec const&`<br>3. `int`<br>4. `short`<br>5. `bool`<br>6. `int`<br>7. `int`<br>8. `short`<br>9. `int`<br>10. `int`<br>11. `double`<br>12. `short`<br>13. `int`<br>14. `int`<br>15. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x10083f4c4` | 3,420 | method | hidden | `MeasExprAssign::DoSeqMeasExpr(ShapeExprDef const*, TextExpression const*, IULIST const&, StaffSystemSpec const&, int, short, bool, int, int, short, int, EGraphicsPath*, int, double, short, int, int, int, UpdateRectList*) const` | — | 1. `ShapeExprDef const*`<br>2. `TextExpression const*`<br>3. `IULIST const&`<br>4. `StaffSystemSpec const&`<br>5. `int`<br>6. `short`<br>7. `bool`<br>8. `int`<br>9. `int`<br>10. `short`<br>11. `int`<br>12. `EGraphicsPath*`<br>13. `int`<br>14. `double`<br>15. `short`<br>16. `int`<br>17. `int`<br>18. `int`<br>19. `UpdateRectList*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840220` | 152 | method | hidden | `MeasExprAssign::GetLinkState(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x1008402b8` | 108 | method | hidden | `MeasExprAssign::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840324` | 72 | constructor | hidden | `MeasExprAssign::MeasExprAssign(short, short)` | none (constructor) | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x10084036c` | 108 | method | hidden | `MeasExprAssign::LoadExprAssign(short, short, short, short*)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x1008403d8` | 540 | method | hidden | `MeasExprAssign::SaveExprAssign(short, short, bool, LINK_ITEMS_TYPE) const` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `LINK_ITEMS_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x1008405f4` | 16 | method | hidden | `MeasExprAssign::SetHorzEDUOffsetMask()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840604` | 88 | method | hidden | `MeasExprAssign::SetHorzEVPUOffset(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x10084065c` | 320 | method | hidden | `MeasExprAssign::SetLinkState(SET_LINK_STATE, short, short, LINK_ITEMS_TYPE)` | — | 1. `SET_LINK_STATE`<br>2. `short`<br>3. `short`<br>4. `LINK_ITEMS_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x10084079c` | 232 | method | hidden | `MeasExprAssign::CreateExprAssign(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840884` | 88 | method | hidden | `MeasExprAssign::IsPlaybackTypeForTimeChanged() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x1008408dc` | 60 | method | hidden | `MeasExprAssign::CreateExprAssignAndUpdateMeasFlag(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840918` | 128 | method | hidden | `MeasExprAssign::UpdateMeasFlag(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840998` | 92 | method | hidden | `MeasExprAssign::SetExprDefID(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x1008409f4` | 160 | method | hidden | `MeasExprAssign::SetHorzEDUOffset(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840a94` | 276 | C++ function | hidden | `GetGraceNoteInfo(edraw::IMTREPORT const&, int, short*, int*, int*)` | — | 1. `edraw::IMTREPORT const&`<br>2. `int`<br>3. `short*`<br>4. `int*`<br>5. `int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840ba8` | 200 | method | hidden | `MeasExprAssign::GetGraceNoteHorzOffset(edraw::IMTREPORT const&) const` | — | 1. `edraw::IMTREPORT const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840c70` | 124 | method | hidden | `MeasExprAssign::AllowHorzOffsetEDU() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840cec` | 112 | method | hidden | `MeasExprAssign::GetMeasExprAlign(MeasExprAlign&) const` | — | 1. `MeasExprAlign&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840d5c` | 88 | method | hidden | `MeasExprAssign::MeasExprAssignIsTimeType(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840db4` | 68 | method | hidden | `MeasExprAssign::DeleteMeasExprAssigns(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840df8` | 108 | method | hidden | `MeasExprAssign::DeleteMeasExprAssign(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840e64` | 48 | method | hidden | `MeasExprAssign::DeleteMeasExprAssignAndUpdateMeasFlag(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840e94` | 16 | method | hidden | `MeasExprAssign::ExistMeasExprAssigns(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840ea4` | 28 | method | hidden | `MeasExprAssign::ExistMeasExprAssign(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840ec0` | 40 | method | hidden | `MeasExprAssign::CountMeasExprAssignIncis(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840ee8` | 156 | method | hidden | `MeasExprAssign::SweepMeasExprAssigns(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100840f84` | 144 | method | hidden | `MeasExprAssign::SweepMeasExprAssignsBack(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100841014` | 164 | method | hidden | `MeasExprAssign::CopyMeasExprAssignInci(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x1008410b8` | 68 | method | hidden | `MeasExprAssign::MoveMeasExprAssign(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x1008410fc` | 132 | method | hidden | `MeasExprAssign::SetPlaybackPosition(EXPR_PLAYBACK_TYPE)` | — | 1. `EXPR_PLAYBACK_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100841180` | 200 | method | hidden | `MeasExprAssign::CheckMeasExprAssignCorruption(bool, int&)` | — | 1. `bool`<br>2. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100841248` | 188 | method | hidden | `MeasExprAssign::GetSingleStaffWithMeas(short, bool) const` | — | 1. `short`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100841304` | 180 | method | hidden | `MeasExprAssign::GetNextGroupNumber(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x1008413b8` | 1,208 | method | hidden | `FinaleShowOnCurrentLayerTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100841870` | 756 | method | hidden | `FinaleGetNextGroupNumberTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100841b64` | 76 | method | hidden | `MeasExprAssign::GetCategoryID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100841bb0` | 336 | method | hidden | `MeasExprAssign::IsAssignedToHiddenLayer(FINREGION const&, short) const` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100841d00` | 200 | method | hidden | `MarkingsList::SaveMarkingsList(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100841dc8` | 172 | method | hidden | `MarkingsList::LoadMarkingsListSub()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100841e74` | 780 | method | hidden | `MarkingsList::LoadMarkingsList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100842180` | 272 | library | hidden | `std::__1::vector<bool, std::__1::allocator<bool>>::assign(unsigned long, bool const&)` | — | 1. `unsigned long`<br>2. `bool const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100842290` | 268 | method | hidden | `MarkingsList::AddItem(SelectionDialogItem const&)` | — | 1. `SelectionDialogItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x10084239c` | 12 | method | hidden | `MarkingsList::InsertItem(int, SelectionDialogItem const&)` | — | 1. `int`<br>2. `SelectionDialogItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x1008423a8` | 92 | method | hidden | `MarkingsList::FindItem(SelectionDialogItem const&) const` | — | 1. `SelectionDialogItem const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100842404` | 224 | method | hidden | `MarkingsList::DeleteItem(SelectionDialogItem const&, bool)` | — | 1. `SelectionDialogItem const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x1008424e4` | 308 | method | hidden | `MarkingsList::SwapItems(SelectionDialogItem const&, SelectionDialogItem const&)` | — | 1. `SelectionDialogItem const&`<br>2. `SelectionDialogItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100842618` | 28 | method | hidden | `MarkingsList::IsMarkingsListItem(SelectionDialogItem const&)` | — | 1. `SelectionDialogItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100842634` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10084267c` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008426a8` | 108 | constructor | hidden | `FinaleShowOnCurrentLayerTest::FinaleShowOnCurrentLayerTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100842714` | 108 | constructor | hidden | `FinaleGetNextGroupNumberTest::FinaleGetNextGroupNumberTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100842780` | 176 | library | hidden | `void std::__1::__fill_n_true<std::__1::vector<bool, std::__1::allocator<bool>>>(std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>, std::__1::vector<bool, std::__1::allocator<bool>>::size_type)` | `void` | 1. `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>`<br>2. `std::__1::vector<bool, std::__1::allocator<bool>>::size_type` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100842830` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100842840` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100842850` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100842858` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |
| `0x100842860` | 668 | static initializer | file-local | `__GLOBAL__sub_I_ExprAssigns.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:501` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1a4ec` | 36 | cold clone | file-local | `MeasExprAssign::ShowOnCurrentLayer(short) const (.cold.1)`<br>part of `0x10083eff4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10083eff4; range-inference:501` |
| `0x100b1a510` | 36 | cold clone | file-local | `MeasExprAssign::ShowOnCurrentLayer(short) const (.cold.2)`<br>part of `0x10083eff4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10083eff4; range-inference:501` |
| `0x100b1a534` | 36 | cold clone | file-local | `FinaleShowOnCurrentLayerTest::run(TestResult&) (.cold.1)`<br>part of `0x1008413b8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008413b8; range-inference:501` |
| `0x100b1a558` | 36 | cold clone | file-local | `FinaleShowOnCurrentLayerTest::run(TestResult&) (.cold.2)`<br>part of `0x1008413b8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008413b8; range-inference:501` |
| `0x100b1a57c` | 36 | cold clone | file-local | `FinaleShowOnCurrentLayerTest::run(TestResult&) (.cold.3)`<br>part of `0x1008413b8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008413b8; range-inference:501` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102872d7c` | ≤ 4,096 | `__TEXT,__const` | file-local static | file-local | `_ORIG_S` | used only by code in this file | 1 function (`_Blowfish_Init`) |  |
| `0x102873d7c` | ≤ 100 | `__TEXT,__const` | file-local static | file-local | `_ORIG_P` | used only by code in this file | 2 functions (`_Blowfish_Init`, `MeasExprAssign::GetLinkState`): read 16 at +0x54 |  |
| `0x102873de0` | ≤ 1 | `__TEXT,__const` | file-local static | file-local | `NO` | used only by code in this file | 1 function (`MarkingsList::LoadMarkingsList`) |  |
| `0x102903328` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleShowOnCurrentLayerTest` | used by code in this file only | 1 function (`FinaleShowOnCurrentLayerTest::FinaleShowOnCurrentLayerTest`) | 1 group, 3 slots; see Classes |
| `0x102903350` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleShowOnCurrentLayerTest` | lies between data placed in this file (other evidence, “most functions of `FinaleShowOnCurrentLayerTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x102903368` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleGetNextGroupNumberTest` | used by code in this file only | 1 function (`FinaleGetNextGroupNumberTest::FinaleGetNextGroupNumberTest`) | 1 group, 3 slots; see Classes |
| `0x102959930` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `MeasExprAssign::playbackTimeChanged` | used by code in this file only | 8 functions (`MeasExprAssign::CreateExprAssign`, `MeasExprAssign::SetExprDefID`, …): read 8 at +0x0 | 1 pointer: +0x0 function `eplay::PlaybackTimeChanged()` |
| `0x102959938` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `MeasExprAssign::countInstruments` | used by code in this file only | 1 function (`MeasExprAssign::GetSingleStaffWithIUList`): read 8 at +0x0 | 1 pointer: +0x0 function `CountInstruments(unsigned short, IU_TRACK_TYPE)` |
| `0x102959940` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `MeasExprAssign::getInstFromIUSlot` | used by code in this file only | 1 function (`MeasExprAssign::GetSingleStaffWithIUList`): read 8 at +0x0 | 1 pointer: +0x0 function `GetInstFromIUSlot(unsigned short, short, IU_TRACK_TYPE, INSTUSED*)` |
| `0x102959948` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `MeasExprAssign::getTopSlot` | used by code in this file only | 1 function (`MeasExprAssign::GetSingleStaffWithIUList`): read 8 at +0x0 | 1 pointer: +0x0 function `GetTopSlot(unsigned short)` |
| `0x102959950` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `MeasExprAssign::isBeatAlignmentMode` | used by code in this file only | 1 function (`MeasExprAssign::AllowHorzOffsetEDU`): read 8 at +0x0 | 1 pointer: +0x0 function `IsBeatAlignmentMode(HORZ_MEAS_EXPR_ALIGN)` |
| `0x102959958` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `MeasExprAssign::isTextExprPlaybackTypeForTimeChanged` | holds a pointer to file-local `IsTextExprPlaybackTypeForTimeChanged(unsigned short)` | 1 function (`MeasExprAssign::IsPlaybackTypeForTimeChanged`): read 8 at +0x0 | 1 pointer: +0x0 function `IsTextExprPlaybackTypeForTimeChanged(unsigned short)` |
| `0x102959960` | ≤ 136 | `__DATA,__data` | function-local static | hidden | `FinVector<StaffSpec>::operator[](int) const::dummy` | static in `FinVector<StaffSpec>::operator[](int) const` | 1 function (`FinVector<StaffSpec>::operator[]`): write 32 at +0x20; write 32 at +0x60; write 4 at +0x7f |  |
| `0x1029599e8` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<StaffSpec>::operator[](int) const::dummy` | static in `FinVector<StaffSpec>::operator[](int) const` | 1 function (`FinVector<StaffSpec>::operator[]`) |  |
| `0x102b92848` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExprAssigns.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b92858` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExprAssigns.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92868` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExprAssigns.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92878` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExprAssigns.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92888` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExprAssigns.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92898` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExprAssigns.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b928a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExprAssigns.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b928b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExprAssigns.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b928c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExprAssigns.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b928d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExprAssigns.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b928e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExprAssigns.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b928f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExprAssigns.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92908` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExprAssigns.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92918` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExprAssigns.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92928` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExprAssigns.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92938` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExprAssigns.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92948` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExprAssigns.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92958` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExprAssigns.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92968` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExprAssigns.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92978` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExprAssigns.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92988` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExprAssigns.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b92998` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ExprAssigns.cpp`) | zero-filled |
| `0x102bc54d0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleShowOnCurrentLayerInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_ExprAssigns.cpp`) | zero-filled |
| `0x102bc54e8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleGetNextGroupNumberInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_ExprAssigns.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleShowOnCurrentLayerTest`

Vtable `0x102903328`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleShowOnCurrentLayerTest::run(TestResult&)` | [501](501-ExprAssigns.cpp.md) |

</details>
### `FinaleGetNextGroupNumberTest`

Vtable `0x102903368`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleGetNextGroupNumberTest::run(TestResult&)` | [501](501-ExprAssigns.cpp.md) |

</details>
