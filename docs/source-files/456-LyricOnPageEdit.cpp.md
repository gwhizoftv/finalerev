# LyricOnPageEdit.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 456 of 635 · previous: [XGRAFGRP.CPP](455-XGRAFGRP.CPP.md) · next: [DRAWKEY.CPP](457-DRAWKEY.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10077e36c` |
| End (exclusive) | `0x100788994` |
| Bytes | 42,536 |
| Functions | 125 (125 names) |
| Static initializer | `__GLOBAL__sub_I_LyricOnPageEdit.cpp` at `0x10078870c`, 648 bytes |
| Types | static initializer 1, constructor 3, destructor 10, method 52, operator 1, namespace function 29, C++ function 10, C function 8, template instantiation 1, library 10 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 134 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 105, file-local 20 |
| Main owners | `ftool::lyric_tool` 27, (unqualified) 19, `FCGrid` 19, `ftool::lyric_tool::EDIT_LYRIC_INFO` 17, `StreamPerformanceLogger` 7 |
| Cold parts at the end of the code | 9 (324 bytes) |
| Signatures | parameter types for 117, return types for 14; see [record layouts](record-layouts.md) |
| Data placed here | 46 objects: file-local static 22, function-local static 2, guard variable 2, qualified variable 4, static member 4, typeinfo 4, typeinfo name 3, vtable 5 |
| Data bytes | 523 exact, plus at most 908 more |
| Exception tables | 36 (2,412 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10077e36c` | 220 | namespace function | hidden | `edlg::InstrumentTransposeDialog(EWND, STAFF_TRANSPOSITION&, short&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `STAFF_TRANSPOSITION&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10077e448` | 216 | method | hidden | `edlg::ISTRNSTUFF::LoadISTRNSTUFF(STAFF_TRANSPOSITION const&, short)` | — | 1. `STAFF_TRANSPOSITION const&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10077e520` | 1,372 | namespace function | file-local | `edlg::InstrumentTransposeBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10077ea7c` | 124 | method | hidden | `edlg::ISTRNSTUFF::UnloadISTRNSTUFF(STAFF_TRANSPOSITION&, short&) const` | — | 1. `STAFF_TRANSPOSITION&`<br>2. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10077eaf8` | 200 | C++ function | hidden | `GetInstTransOffset(STAFF_TRANSPOSITION const&)` | — | 1. `STAFF_TRANSPOSITION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10077ebc0` | 764 | method | hidden | `edlg::ISTRNSTUFF::InitInstTransDlg(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10077eebc` | 532 | method | hidden | `edlg::ISTRNSTUFF::CheckDependencies(EDLG) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10077f0d0` | 88 | method | hidden | `edlg::ISTRNSTUFF::LoadTransValues()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10077f128` | 208 | method | hidden | `edlg::ISTRNSTUFF::AdjustTransPopups(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10077f1f8` | 112 | C++ function | hidden | `GetStaffTransposePopupValue(int, STAFF_TRANSPOSITION&, short&)` | — | 1. `int`<br>2. `STAFF_TRANSPOSITION&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10077f268` | 24 | C++ function | hidden | `GetStaffTransposePopupIndex(STAFF_TRANSPOSITION const&)` | — | 1. `STAFF_TRANSPOSITION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10077f280` | 440 | method | hidden | `FCGrid::SnapTest(SNAP_ITEM)` | — | 1. `SNAP_ITEM` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10077f438` | 1,464 | method | hidden | `FCGrid::SnapHWPoint(SNAP_ITEM, int, int, int*, int*, short, int*, int*, int*, int*)` | — | 1. `SNAP_ITEM`<br>2. `int`<br>3. `int`<br>4. `int*`<br>5. `int*`<br>6. `short`<br>7. `int*`<br>8. `int*`<br>9. `int*`<br>10. `int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10077f9f0` | 232 | method | hidden | `FCGrid::FindNearestGuide(int, GuideList const*, int, bool, bool*)` | — | 1. `int`<br>2. `GuideList const*`<br>3. `int`<br>4. `bool`<br>5. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10077fad8` | 776 | C++ function | file-local | `DoSnapToPage(int, int, int*, int*, short, int*, int*, int*, int*)` | — | 1. `int`<br>2. `int`<br>3. `int*`<br>4. `int*`<br>5. `short`<br>6. `int*`<br>7. `int*`<br>8. `int*`<br>9. `int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10077fde0` | 152 | C++ function | hidden | `SnapToPage(EHPOINT&, short)` | — | 1. `EHPOINT&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10077fe78` | 484 | method | hidden | `FCGrid::ProcKeyDown(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10078005c` | 180 | method | hidden | `FCGrid::ClearAllGuideSel(GuideList*, bool)` | — | 1. `GuideList*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100780110` | 1,340 | method | hidden | `FCGrid::MoveSelGuides(GUIDE_ORIENT, int)` | — | 1. `GUIDE_ORIENT`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10078064c` | 68 | method | hidden | `FCGrid::ActivateRulersForMessageProcessing(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100780690` | 1,128 | method | hidden | `FCGrid::RulerLeftButton(ECNTL, EHPOINT, GUIDE_ORIENT, bool)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `GUIDE_ORIENT`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100780af8` | 96 | C++ function | file-local | `GetRulersPage(GUIDE_ORIENT)` | — | 1. `GUIDE_ORIENT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100780b58` | 88 | C++ function | file-local | `GetRulersPageOffset(GUIDE_ORIENT)` | — | 1. `GUIDE_ORIENT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100780bb0` | 620 | method | hidden | `FCGrid::UpdateRuler(GUIDE_ORIENT, int)` | — | 1. `GUIDE_ORIENT`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100780e1c` | 436 | C++ function | file-local | `Track_Guide_Drag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>11. `void*`<br>12. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100780fd0` | 1,112 | method | hidden | `FCGrid::RulerDoubleButton(EHPOINT, GUIDE_ORIENT, bool)` | — | 1. `EHPOINT` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `GUIDE_ORIENT`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100781428` | 576 | method | hidden | `FCGrid::CreateNewGuide(short, int, GuideList*)` | — | 1. `short`<br>2. `int`<br>3. `GuideList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100781668` | 420 | method | hidden | `FCGrid::DeleteGuide(GuideLine*, GuideLine*, GuideList*)` | — | 1. `GuideLine*`<br>2. `GuideLine*`<br>3. `GuideList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10078180c` | 2,396 | method | hidden | `FCGrid::RulerRightButtonUp(EWND, EHPOINT const&, GUIDE_ORIENT)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `GUIDE_ORIENT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100782168` | 76 | method | hidden | `ftool::FinaleTool::DoUpdateBegin()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007821b4` | 2,312 | method | hidden | `FCGrid::DrawGuideLine(short, GuideLine const*, GUIDE_ORIENT)` | — | 1. `short`<br>2. `GuideLine const*`<br>3. `GUIDE_ORIENT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100782abc` | 76 | method | hidden | `ftool::FinaleTool::DoUpdateDone()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100782b08` | 164 | method | hidden | `FCGrid::OrderGuides(GuideList*)` | — | 1. `GuideList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100782bac` | 848 | library | hidden | `std::__1::vector<EOBJIDAndPage, std::__1::allocator<EOBJIDAndPage>>::insert(std::__1::__wrap_iter<EOBJIDAndPage const*>, EOBJIDAndPage const&)` | — | 1. `std::__1::__wrap_iter<EOBJIDAndPage const*>`<br>2. `EOBJIDAndPage const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100782efc` | 64 | destructor | hidden | `FinVector<EOBJID>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100782f3c` | 3,028 | method | hidden | `FCGrid::DrawGridAndGuides(ERECT const*, short, EPAGERANGE const*, edraw::EPageMgr const*)` | — | 1. `ERECT const*`<br>2. `short`<br>3. `EPAGERANGE const*` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE))<br>4. `edraw::EPageMgr const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100783b10` | 188 | method | hidden | `FCGrid::InitCoordinatesForDrawing(egraf::GScaling const&, EHRECT const&, int&, int&, int&, int&, int&, int&)` | — | 1. `egraf::GScaling const&`<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>3. `int&`<br>4. `int&`<br>5. `int&`<br>6. `int&`<br>7. `int&`<br>8. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100783bcc` | 1,112 | method | hidden | `FCGrid::DrawAllGuideLines(short, EPAGERANGE const*, int, int, int, int)` | — | 1. `short`<br>2. `EPAGERANGE const*` (layout: [EPAGERANGE](record-layouts.md#layout-EPAGERANGE))<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100784024` | 1,608 | method | hidden | `FCGrid::DrawGuideSelects(CQuartzContext*, GUIDE_ORIENT, int, int, int, int)` | — | 1. `CQuartzContext*` (layout: [CQuartzContext](record-layouts.md#layout-CQuartzContext))<br>2. `GUIDE_ORIENT`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10078466c` | 112 | destructor | hidden | `egraf::GUIDE_MARKER_ADDER::~GUIDE_MARKER_ADDER()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007846dc` | 64 | destructor | hidden | `FinVector<EOBJID>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10078471c` | 12 | template instantiation | hidden | `FinVector<EOBJID>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100784728` | 44 | library | hidden | `std::__1::vector<EOBJID, std::__1::allocator<EOBJID>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100784754` | 312 | library | hidden | `std::__1::vector<EOBJID, std::__1::allocator<EOBJID>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10078488c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007848d4` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100784900` | 140 | library | hidden | `std::__1::vector<EOBJIDAndPage, std::__1::allocator<EOBJIDAndPage>>::__move_range(EOBJIDAndPage*, EOBJIDAndPage*, EOBJIDAndPage*)` | — | 1. `EOBJIDAndPage*`<br>2. `EOBJIDAndPage*`<br>3. `EOBJIDAndPage*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10078498c` | 192 | library | hidden | `std::__1::vector<EOBJIDAndPage, std::__1::allocator<EOBJIDAndPage>>::__swap_out_circular_buffer(std::__1::__split_buffer<EOBJIDAndPage, std::__1::allocator<EOBJIDAndPage>&>&, EOBJIDAndPage*)` | — | 1. `std::__1::__split_buffer<EOBJIDAndPage, std::__1::allocator<EOBJIDAndPage>&>&`<br>2. `EOBJIDAndPage*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100784a4c` | 120 | library | hidden | `std::__1::__split_buffer<EOBJIDAndPage, std::__1::allocator<EOBJIDAndPage>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<EOBJIDAndPage>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<EOBJIDAndPage>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100784ac4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100784ad4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100784ae4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100784aec` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100784af4` | 164 | C++ function | hidden | `CreateDirectoryhWithSubdirs(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100784b98` | 476 | constructor | hidden | `StreamPerformanceLogger::StreamPerformanceLogger(FinUString const&, FinUString const&)` | none (constructor) | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100784d74` | 4 | constructor | hidden | `StreamPerformanceLogger::StreamPerformanceLogger(FinUString const&, FinUString const&)` | none (constructor) | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100784d78` | 196 | destructor | hidden | `StreamPerformanceLogger::~StreamPerformanceLogger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100784e3c` | 4 | destructor | hidden | `StreamPerformanceLogger::~StreamPerformanceLogger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100784e40` | 20 | destructor | hidden | `StreamPerformanceLogger::~StreamPerformanceLogger()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100784e54` | 12 | method | hidden | `StreamPerformanceLogger::Commit(MemoryBufferHelperBase::LogData&)` | — | 1. `MemoryBufferHelperBase::LogData&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100784e60` | 8 | method | hidden | `StreamPerformanceLogger::Flush()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100784e68` | 480 | constructor | hidden | `MacOSXFileHelper::MacOSXFileHelper(FinUString const&, FinUString const&)` | none (constructor) | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785048` | 96 | destructor | hidden | `MacOSXFileHelper::~MacOSXFileHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007850a8` | 4 | destructor | hidden | `MacOSXFileHelper::~MacOSXFileHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007850ac` | 20 | destructor | hidden | `MacOSXFileHelper::~MacOSXFileHelper()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007850c0` | 508 | method | hidden | `MacOSXFileHelper::Commit(MemoryBufferHelperBase::LogData&)` | — | 1. `MemoryBufferHelperBase::LogData&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007852bc` | 68 | method | hidden | `MacOSXFileHelper::Flush()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785300` | 264 | C++ function | hidden | `PlatformSpecificFileHelperFactory(FinUString const&, FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785408` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<MacOSXFileHelper, std::__1::allocator<MacOSXFileHelper>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10078541c` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<MacOSXFileHelper, std::__1::allocator<MacOSXFileHelper>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100785440` | 52 | destructor | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::~EDIT_LYRIC_INFO()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785474` | 12 | namespace function | hidden | `ftool::lyric_tool::GetLyricOnPageEdit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785480` | 172 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::CloseEditText(int, bool, bool*)` | — | 1. `int`<br>2. `bool`<br>3. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10078552c` | 20 | namespace function | hidden | `ftool::lyric_tool::IsEditLyricTextOpen()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785540` | 16 | namespace function | hidden | `ftool::lyric_tool::DoEditLyricTextKey(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785550` | 92 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::DoEditTextKey(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007855ac` | 16 | namespace function | hidden | `ftool::lyric_tool::DoEditLyricTextClick(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007855bc` | 116 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::DoEditTextClick(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785630` | 20 | namespace function | hidden | `ftool::lyric_tool::CouldPasteEditLyricText()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785644` | 40 | namespace function | hidden | `ftool::lyric_tool::CouldCopyEditLyricText()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10078566c` | 12 | namespace function | hidden | `ftool::lyric_tool::DoEditLyricTextPaste()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785678` | 80 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::DoPaste()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007856c8` | 12 | namespace function | hidden | `ftool::lyric_tool::DoEditLyricTextCut()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007856d4` | 76 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::DoCut()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785720` | 24 | namespace function | hidden | `ftool::lyric_tool::DoEditLyricTextCopy()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785738` | 12 | namespace function | hidden | `ftool::lyric_tool::DoEditLyricSelectAll()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785744` | 76 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::DoSelectAll()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785790` | 36 | namespace function | hidden | `ftool::lyric_tool::GetEditLyricTextLen()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007857b4` | 40 | namespace function | hidden | `ftool::lyric_tool::GetEditLyricTextSelStart()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007857dc` | 40 | namespace function | hidden | `ftool::lyric_tool::GetEditLyricTextSelEnd()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785804` | 12 | namespace function | hidden | `ftool::lyric_tool::GetLyricEditTextBlockSession()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785810` | 12 | method | hidden | `ftool::lyric_tool::LyricTool::HasOpenEditText() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10078581c` | 12 | method | hidden | `ftool::lyric_tool::LyricTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | — | 1. `__CFAttributedString const*`<br>2. `CFRange&`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785828` | 88 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::InsertText(__CFAttributedString const*, CFRange&, bool)` | — | 1. `__CFAttributedString const*`<br>2. `CFRange&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785880` | 12 | method | hidden | `ftool::lyric_tool::LyricTool::InsertText(__CFString const*, CFRange&, bool) const` | — | 1. `__CFString const*`<br>2. `CFRange&`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10078588c` | 88 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::InsertText(__CFString const*, CFRange&, bool)` | — | 1. `__CFString const*`<br>2. `CFRange&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007858e4` | 140 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::OpenEditText(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785970` | 304 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::UpdateObjectID(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785aa0` | 168 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::SetupEditTextPaint() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100785b48` | 2,596 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::SetupInitialLyricText(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10078656c` | 32 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::FinishEditTextPaint() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10078658c` | 836 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::SaveEditText(int, bool*)` | — | 1. `int`<br>2. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007868d0` | 328 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::DrawLyricEditText()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100786a18` | 92 | method | hidden | `ftool::lyric_tool::OverlayLyricEditTextDraw::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100786a74` | 92 | method | hidden | `ftool::lyric_tool::OverlayLyricEditTextDraw::DrawOverlayObject(MusView*)` | — | 1. `MusView*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100786ad0` | 104 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::RedrawEditText(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100786b38` | 48 | namespace function | hidden | `ftool::lyric_tool::GetOldOnPageEditLyricData(LYRDATA&)` | — | 1. `LYRDATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100786b68` | 480 | namespace function | hidden | `ftool::lyric_tool::PrepOnPageSyll(unsigned short*, bool&, ENIGMAFONT const&, bool)` | — | 1. `unsigned short*`<br>2. `bool&`<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100786d48` | 1,500 | namespace function | hidden | `ftool::lyric_tool::ReplaceOnPageSyll(unsigned short*, int, int, unsigned short*, ENIGMAFONT const&, int, bool)` | — | 1. `unsigned short*`<br>2. `int`<br>3. `int`<br>4. `unsigned short*`<br>5. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>6. `int`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100787324` | 376 | namespace function | file-local | `ftool::lyric_tool::FindReplaceTextIndices(unsigned short*, unsigned short*, unsigned short*, int&, int&)` | — | 1. `unsigned short*`<br>2. `unsigned short*`<br>3. `unsigned short*`<br>4. `int&`<br>5. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10078749c` | 252 | namespace function | file-local | `ftool::lyric_tool::ReplaceSyllInLyricTextBlock(unsigned short*, int, unsigned short const*, int, int)` | — | 1. `unsigned short*`<br>2. `int`<br>3. `unsigned short const*`<br>4. `int`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100787598` | 160 | namespace function | hidden | `ftool::lyric_tool::LyOnPage_SwitchLyricNum(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100787638` | 340 | namespace function | hidden | `ftool::lyric_tool::CloseOnPageEdit(int, bool, bool, bool, bool)` | — | 1. `int`<br>2. `bool`<br>3. `bool`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10078778c` | 788 | namespace function | hidden | `ftool::lyric_tool::OpenOnPageEdit(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100787aa0` | 228 | namespace function | hidden | `ftool::lyric_tool::AdvanceOnPageEdit(int, short, bool)` | — | 1. `int`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100787b84` | 1,052 | namespace function | hidden | `ftool::lyric_tool::MoveOnPageEdit(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100787fa0` | 992 | namespace function | hidden | `ftool::lyric_tool::GetLyricBlock(int&, int&, int&, ENIGMAFONT&, int, short, short, short)` | — | 1. `int&`<br>2. `int&`<br>3. `int&`<br>4. `ENIGMAFONT&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>5. `int`<br>6. `short`<br>7. `short`<br>8. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100788380` | 376 | operator | hidden | `FinVector<edraw::Lyric_Object>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007884f8` | 280 | namespace function | file-local | `ftool::lyric_tool::FindSyllable(int, short, short, short, short)` | — | 1. `int`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100788610` | 204 | namespace function | file-local | `ftool::lyric_tool::ScanEntriesForLyric(LYRDATA&, int&, short, short&, short)` | — | 1. `LYRDATA&`<br>2. `int&`<br>3. `short`<br>4. `short&`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007886dc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007886ec` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007886fc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x100788704` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10078870c` | 648 | static initializer | file-local | `__GLOBAL__sub_I_LyricOnPageEdit.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:456` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b186d8` | 36 | cold clone | file-local | `FCGrid::SnapTest(SNAP_ITEM) (.cold.1)`<br>part of `0x10077f280` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10077f280; range-inference:456` |
| `0x100b186fc` | 36 | cold clone | file-local | `FCGrid::RulerLeftButton(ECNTL, EHPOINT, GUIDE_ORIENT, bool) (.cold.1)`<br>part of `0x100780690` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100780690; range-inference:456` |
| `0x100b18720` | 36 | cold clone | file-local | `Track_Guide_Drag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short) (.cold.1)`<br>part of `0x100780e1c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100780e1c; range-inference:456` |
| `0x100b18744` | 36 | cold clone | file-local | `FCGrid::RulerDoubleButton(EHPOINT, GUIDE_ORIENT, bool) (.cold.1)`<br>part of `0x100780fd0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100780fd0; range-inference:456` |
| `0x100b18768` | 36 | cold clone | file-local | `FCGrid::RulerRightButtonUp(EWND, EHPOINT const&, GUIDE_ORIENT) (.cold.1)`<br>part of `0x10078180c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10078180c; range-inference:456` |
| `0x100b1878c` | 36 | cold clone | file-local | `FCGrid::DrawGridAndGuides(ERECT const*, short, EPAGERANGE const*, edraw::EPageMgr const*) (.cold.1)`<br>part of `0x100782f3c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100782f3c; range-inference:456` |
| `0x100b187b0` | 36 | cold clone | file-local | `ftool::lyric_tool::EDIT_LYRIC_INFO::SetupInitialLyricText(int) (.cold.1)`<br>part of `0x100785b48` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100785b48; range-inference:456` |
| `0x100b187d4` | 36 | cold clone | file-local | `ftool::lyric_tool::EDIT_LYRIC_INFO::SetupInitialLyricText(int) (.cold.2)`<br>part of `0x100785b48` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100785b48; range-inference:456` |
| `0x100b187f8` | 36 | cold clone | file-local | `ftool::lyric_tool::EDIT_LYRIC_INFO::SetupInitialLyricText(int) (.cold.3)`<br>part of `0x100785b48` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100785b48; range-inference:456` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286fbc4` | ≤ 78 | `__TEXT,__const` | qualified variable | file-local | `edlg::std_INSTTRANS_key` | used only by code in this file | 4 functions (`GetInstTransOffset`, `edlg::ISTRNSTUFF::LoadTransValues`, …): read 2 at +0x0; read 2 at +0x2 |  |
| `0x10286fc12` | ≤ 214 | `__TEXT,__const` | qualified variable | file-local | `edlg::std_INSTTRANS_chrom` | lies between data placed in this file (other evidence, “most functions of `edlg` are here”, pointed to range 53) | 13 functions (`GetInstTransOffset`, `edlg::ISTRNSTUFF::InitInstTransDlg`, …): read 2 at +0x0; read 2 at +0x2; read 16 at +0x4e; read 16 at +0x5e; read 16 at +0x6e; read 16 at +0x7e; … |  |
| `0x10286fce8` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for StreamPerformanceLogger` | most functions of `StreamPerformanceLogger` are here |  | `23StreamPerformanceLogger` |
| `0x10286fd02` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MacOSXFileHelper` | most functions of `MacOSXFileHelper` are here |  | `16MacOSXFileHelper` |
| `0x10286fd15` | 70 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<MacOSXFileHelper, std::__1::allocator<MacOSXFileHelper>>` | most functions of `std::__1::__shared_ptr_emplace<MacOSXFileHelper, std::__1::allocator<MacOSXFileHelper>>` are here |  | `NSt3__120__shared_ptr_emplaceI16MacOSXFileHelperNS_9allocato` |
| `0x1028fe100` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<EOBJID>` | virtual functions of `FinVector<EOBJID>` are in this file | 27 functions (`ftool::ArticulationTool::DoMouseClickHandler`, `ftool::DeleteSelectedArticulationsHelper::DeleteSelectedPlaylistObjectsAndUpdate`, …) | 1 group, 3 slots; see Classes |
| `0x1028fe128` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<EOBJID>` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 618) | 1 function (`ftool::RepeatTool::DoMouseClickHandler`): read 1 at +0x9 | no base |
| `0x1028fe138` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for StreamPerformanceLogger` | used by code in this file only | 2 functions (`StreamPerformanceLogger::StreamPerformanceLogger`, `StreamPerformanceLogger::~StreamPerformanceLogger`) | 1 group, 9 slots; see Classes |
| `0x1028fe190` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MacOSXFileHelper` | used by code in this file only | 2 functions (`MacOSXFileHelper::MacOSXFileHelper`, `MacOSXFileHelper::~MacOSXFileHelper`) | 1 group, 9 slots; see Classes |
| `0x1028fe1e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for StreamPerformanceLogger` | most functions of `StreamPerformanceLogger` are here |  | single base: `MemoryBufferHelperBase` (public) |
| `0x1028fe200` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MacOSXFileHelper` | most functions of `MacOSXFileHelper` are here |  | single base: `MemoryBufferHelperBase` (public) |
| `0x1028fe218` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<MacOSXFileHelper, std::__1::allocator<MacOSXFileHelper>>` | used by code in this file only | 3 functions (`PlatformSpecificFileHelperFactory`, `std::__1::__shared_ptr_emplace<MacOSXFileHelper, std::__1::allocator<MacOSXFileHelper>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028fe250` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<MacOSXFileHelper, std::__1::allocator<MacOSXFileHelper>>` | most functions of `std::__1::__shared_ptr_emplace<MacOSXFileHelper, std::__1::allocator<MacOSXFileHelper>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028fe268` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::lyric_tool::OverlayLyricEditTextDraw` | used by code in this file only | 1 function (`ftool::lyric_tool::OverlayLyricEditTextDraw::GetInstance`) | 1 group, 4 slots; see Classes |
| `0x102959638` | ≤ 8 | `__DATA,__data` | static member | hidden | `FCGrid::s_viewPercent` | used by code in this file only | 10 functions (`FCGrid::SnapHWPoint`, `FCGrid::MoveSelGuides`, …): read 8 at +0x0; write 8 at +0x0 |  |
| `0x102959640` | ≤ 16 | `__DATA,__data` | function-local static | hidden | `ftool::lyric_tool::OverlayLyricEditTextDraw::GetInstance()::oletd` | static in `ftool::lyric_tool::OverlayLyricEditTextDraw::GetInstance()` | 1 function (`ftool::lyric_tool::OverlayLyricEditTextDraw::GetInstance`): write 16 at +0x0 |  |
| `0x102959650` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for ftool::lyric_tool::OverlayLyricEditTextDraw::GetInstance()::oletd` | static in `ftool::lyric_tool::OverlayLyricEditTextDraw::GetInstance()` | 1 function (`ftool::lyric_tool::OverlayLyricEditTextDraw::GetInstance`) |  |
| `0x102959658` | ≤ 168 | `__DATA,__data` | function-local static | hidden | `FinVector<edraw::Lyric_Object>::operator[](int) const::dummy` | static in `FinVector<edraw::Lyric_Object>::operator[](int) const` | 1 function (`FinVector<edraw::Lyric_Object>::operator[]`): write 8 at +0x0; write 16 at +0x8; write 16 at +0x18; write 4 at +0x28; write 8 at +0x2c; write 16 at +0x34; … |  |
| `0x102959700` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<edraw::Lyric_Object>::operator[](int) const::dummy` | static in `FinVector<edraw::Lyric_Object>::operator[](int) const` | 1 function (`FinVector<edraw::Lyric_Object>::operator[]`) |  |
| `0x102b8e280` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricOnPageEdit.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e290` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricOnPageEdit.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e2a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricOnPageEdit.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e2b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricOnPageEdit.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e2c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricOnPageEdit.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e2d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricOnPageEdit.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e2e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricOnPageEdit.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e2f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricOnPageEdit.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e300` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricOnPageEdit.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e310` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricOnPageEdit.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e320` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricOnPageEdit.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e330` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricOnPageEdit.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e340` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricOnPageEdit.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e350` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricOnPageEdit.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e360` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricOnPageEdit.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e370` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricOnPageEdit.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e380` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricOnPageEdit.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e390` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricOnPageEdit.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e3a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricOnPageEdit.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e3b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricOnPageEdit.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8e3c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 2 functions (`ftool::lyric_tool::EDIT_LYRIC_INFO::SetupInitialLyricText`, `__GLOBAL__sub_I_LyricOnPageEdit.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b8e3d0` | ≤ 26 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LyricOnPageEdit.cpp`) | zero-filled |
| `0x102b8e3ea` | ≤ 22 | `__DATA,__bss` | qualified variable | file-local | `ftool::lyric_tool::LyOnPageData` | used only by code in this file | 4 functions (`ftool::lyric_tool::EDIT_LYRIC_INFO::SaveEditText`, `ftool::lyric_tool::GetOldOnPageEditLyricData`, …): read 2 at +0x0; read 16 at +0x0; write 2 at +0x0; write 16 at +0x0; read 2 at +0x2; write 2 at +0x2; … | zero-filled |
| `0x102b8e400` | ≤ 16 | `__DATA,__bss` | qualified variable | file-local | `ftool::lyric_tool::LyricEditText` | used only by code in this file | 23 functions (`ftool::lyric_tool::GetLyricOnPageEdit`, `ftool::lyric_tool::IsEditLyricTextOpen`, …): read 8 at +0x0; write 8 at +0x0; write 8 at +0x8 | zero-filled |
| `0x102bc4960` | ≤ 1 | `__DATA,__common` | static member | hidden | `FCGrid::s_rulersActiveForMessageProcessing` | used by code in this file only | 5 functions (`FCGrid::ProcKeyDown`, `FCGrid::ActivateRulersForMessageProcessing`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc4961` | ≤ 1 | `__DATA,__common` | static member | hidden | `FCGrid::s_movedVertGuide` | used by code in this file only | 2 functions (`FCGrid::MoveSelGuides`, `FCGrid::RulerLeftButton`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc4962` | ≤ 6 | `__DATA,__common` | static member | hidden | `FCGrid::s_movedHorzGuide` | used by code in this file only | 2 functions (`FCGrid::MoveSelGuides`, `FCGrid::RulerLeftButton`): read 1 at +0x0; write 1 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<EOBJID>`

Vtable `0x1028fe100`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<EOBJID>::~FinVector()` | [456](456-LyricOnPageEdit.cpp.md) |
| 0 (0) | 1 | function `FinVector<EOBJID>::~FinVector()` | [456](456-LyricOnPageEdit.cpp.md) |
| 0 (0) | 2 | function `FinVector<EOBJID>::SetSize(int)` | [456](456-LyricOnPageEdit.cpp.md) |

</details>
### `StreamPerformanceLogger`

Vtable `0x1028fe138`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `MemoryBufferHelperBase` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `StreamPerformanceLogger::~StreamPerformanceLogger()` | [456](456-LyricOnPageEdit.cpp.md) |
| 0 (0) | 1 | function `StreamPerformanceLogger::~StreamPerformanceLogger()` | [456](456-LyricOnPageEdit.cpp.md) |
| 0 (0) | 2 | function `MemoryBufferHelperBase::LogInternal(PerformanceLoggerCategory, int, PerformanceLoggerEventType)` | [407](407-RepeatEndingTextMarkup.cpp.md) |
| 0 (0) | 3 | function `MemoryBufferHelperBase::Startup()` | [407](407-RepeatEndingTextMarkup.cpp.md) |
| 0 (0) | 4 | function `MemoryBufferHelperBase::Shutdown()` | [407](407-RepeatEndingTextMarkup.cpp.md) |
| 0 (0) | 5 | function `StreamPerformanceLogger::Commit(MemoryBufferHelperBase::LogData&)` | [456](456-LyricOnPageEdit.cpp.md) |
| 0 (0) | 6 | function `StreamPerformanceLogger::Flush()` | [456](456-LyricOnPageEdit.cpp.md) |
| 0 (0) | 7 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 8 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `MacOSXFileHelper`

Vtable `0x1028fe190`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `MemoryBufferHelperBase` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MacOSXFileHelper::~MacOSXFileHelper()` | [456](456-LyricOnPageEdit.cpp.md) |
| 0 (0) | 1 | function `MacOSXFileHelper::~MacOSXFileHelper()` | [456](456-LyricOnPageEdit.cpp.md) |
| 0 (0) | 2 | function `MemoryBufferHelperBase::LogInternal(PerformanceLoggerCategory, int, PerformanceLoggerEventType)` | [407](407-RepeatEndingTextMarkup.cpp.md) |
| 0 (0) | 3 | function `MemoryBufferHelperBase::Startup()` | [407](407-RepeatEndingTextMarkup.cpp.md) |
| 0 (0) | 4 | function `MemoryBufferHelperBase::Shutdown()` | [407](407-RepeatEndingTextMarkup.cpp.md) |
| 0 (0) | 5 | function `MacOSXFileHelper::Commit(MemoryBufferHelperBase::LogData&)` | [456](456-LyricOnPageEdit.cpp.md) |
| 0 (0) | 6 | function `MacOSXFileHelper::Flush()` | [456](456-LyricOnPageEdit.cpp.md) |
| 0 (0) | 7 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 8 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<MacOSXFileHelper, std::__1::allocator<MacOSXFileHelper>>`

Vtable `0x1028fe218`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<MacOSXFileHelper, std::__1::allocator<MacOSXFileHelper>>::~__shared_ptr_emplace()` | [456](456-LyricOnPageEdit.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<MacOSXFileHelper, std::__1::allocator<MacOSXFileHelper>>::~__shared_ptr_emplace()` | [456](456-LyricOnPageEdit.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `ftool::lyric_tool::OverlayLyricEditTextDraw`

Vtable `0x1028fe268`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `OverlayDrawing` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `ftool::lyric_tool::OverlayLyricEditTextDraw::DrawOverlayObject(MusView*)` | [456](456-LyricOnPageEdit.cpp.md) |
| 0 (0) | 3 | function `OverlayDrawing::CurrentDocOnly() const` | [32](032-UDOCUMENT.CPP.md) |

</details>
