# LyricOnPageEdit.cpp

[Index](../SOURCE-FILES.md) · range 456 of 635 · previous: [XGRAFGRP.CPP](455-XGRAFGRP.CPP.md) · next: [DRAWKEY.CPP](457-DRAWKEY.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10077e36c` |
| End (exclusive) | `0x100788994` |
| Bytes | 42,536 |
| Functions | 125 (125 names) |
| Static initializer | `__GLOBAL__sub_I_LyricOnPageEdit.cpp` at `0x10078870c`, 648 bytes |
| Types | static initializer 1, constructor 3, destructor 10, method 52, operator 1, namespace function 29, C++ function 10, C function 8, template instantiation 1, library 10 |
| Linkage | hidden 105, file-local 20 |
| Main owners | `ftool::lyric_tool` 27, (unqualified) 19, `FCGrid` 19, `ftool::lyric_tool::EDIT_LYRIC_INFO` 17, `StreamPerformanceLogger` 7 |
| Cold parts at the end of the code | 9 (324 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10077e36c` | 220 | namespace function | hidden | `edlg::InstrumentTransposeDialog(EWND, STAFF_TRANSPOSITION&, short&)` |
| `0x10077e448` | 216 | method | hidden | `edlg::ISTRNSTUFF::LoadISTRNSTUFF(STAFF_TRANSPOSITION const&, short)` |
| `0x10077e520` | 1,372 | namespace function | file-local | `edlg::InstrumentTransposeBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10077ea7c` | 124 | method | hidden | `edlg::ISTRNSTUFF::UnloadISTRNSTUFF(STAFF_TRANSPOSITION&, short&) const` |
| `0x10077eaf8` | 200 | C++ function | hidden | `GetInstTransOffset(STAFF_TRANSPOSITION const&)` |
| `0x10077ebc0` | 764 | method | hidden | `edlg::ISTRNSTUFF::InitInstTransDlg(EDLG)` |
| `0x10077eebc` | 532 | method | hidden | `edlg::ISTRNSTUFF::CheckDependencies(EDLG) const` |
| `0x10077f0d0` | 88 | method | hidden | `edlg::ISTRNSTUFF::LoadTransValues()` |
| `0x10077f128` | 208 | method | hidden | `edlg::ISTRNSTUFF::AdjustTransPopups(EDLG)` |
| `0x10077f1f8` | 112 | C++ function | hidden | `GetStaffTransposePopupValue(int, STAFF_TRANSPOSITION&, short&)` |
| `0x10077f268` | 24 | C++ function | hidden | `GetStaffTransposePopupIndex(STAFF_TRANSPOSITION const&)` |
| `0x10077f280` | 440 | method | hidden | `FCGrid::SnapTest(SNAP_ITEM)` |
| `0x10077f438` | 1,464 | method | hidden | `FCGrid::SnapHWPoint(SNAP_ITEM, int, int, int*, int*, short, int*, int*, int*, int*)` |
| `0x10077f9f0` | 232 | method | hidden | `FCGrid::FindNearestGuide(int, GuideList const*, int, bool, bool*)` |
| `0x10077fad8` | 776 | C++ function | file-local | `DoSnapToPage(int, int, int*, int*, short, int*, int*, int*, int*)` |
| `0x10077fde0` | 152 | C++ function | hidden | `SnapToPage(EHPOINT&, short)` |
| `0x10077fe78` | 484 | method | hidden | `FCGrid::ProcKeyDown(unsigned int)` |
| `0x10078005c` | 180 | method | hidden | `FCGrid::ClearAllGuideSel(GuideList*, bool)` |
| `0x100780110` | 1,340 | method | hidden | `FCGrid::MoveSelGuides(GUIDE_ORIENT, int)` |
| `0x10078064c` | 68 | method | hidden | `FCGrid::ActivateRulersForMessageProcessing(bool)` |
| `0x100780690` | 1,128 | method | hidden | `FCGrid::RulerLeftButton(ECNTL, EHPOINT, GUIDE_ORIENT, bool)` |
| `0x100780af8` | 96 | C++ function | file-local | `GetRulersPage(GUIDE_ORIENT)` |
| `0x100780b58` | 88 | C++ function | file-local | `GetRulersPageOffset(GUIDE_ORIENT)` |
| `0x100780bb0` | 620 | method | hidden | `FCGrid::UpdateRuler(GUIDE_ORIENT, int)` |
| `0x100780e1c` | 436 | C++ function | file-local | `Track_Guide_Drag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` |
| `0x100780fd0` | 1,112 | method | hidden | `FCGrid::RulerDoubleButton(EHPOINT, GUIDE_ORIENT, bool)` |
| `0x100781428` | 576 | method | hidden | `FCGrid::CreateNewGuide(short, int, GuideList*)` |
| `0x100781668` | 420 | method | hidden | `FCGrid::DeleteGuide(GuideLine*, GuideLine*, GuideList*)` |
| `0x10078180c` | 2,396 | method | hidden | `FCGrid::RulerRightButtonUp(EWND, EHPOINT const&, GUIDE_ORIENT)` |
| `0x100782168` | 76 | method | hidden | `ftool::FinaleTool::DoUpdateBegin()` |
| `0x1007821b4` | 2,312 | method | hidden | `FCGrid::DrawGuideLine(short, GuideLine const*, GUIDE_ORIENT)` |
| `0x100782abc` | 76 | method | hidden | `ftool::FinaleTool::DoUpdateDone()` |
| `0x100782b08` | 164 | method | hidden | `FCGrid::OrderGuides(GuideList*)` |
| `0x100782bac` | 848 | library | hidden | `std::__1::vector<EOBJIDAndPage, std::__1::allocator<EOBJIDAndPage>>::insert(std::__1::__wrap_iter<EOBJIDAndPage const*>, EOBJIDAndPage const&)` |
| `0x100782efc` | 64 | destructor | hidden | `FinVector<EOBJID>::~FinVector()` |
| `0x100782f3c` | 3,028 | method | hidden | `FCGrid::DrawGridAndGuides(ERECT const*, short, EPAGERANGE const*, edraw::EPageMgr const*)` |
| `0x100783b10` | 188 | method | hidden | `FCGrid::InitCoordinatesForDrawing(egraf::GScaling const&, EHRECT const&, int&, int&, int&, int&, int&, int&)` |
| `0x100783bcc` | 1,112 | method | hidden | `FCGrid::DrawAllGuideLines(short, EPAGERANGE const*, int, int, int, int)` |
| `0x100784024` | 1,608 | method | hidden | `FCGrid::DrawGuideSelects(CQuartzContext*, GUIDE_ORIENT, int, int, int, int)` |
| `0x10078466c` | 112 | destructor | hidden | `egraf::GUIDE_MARKER_ADDER::~GUIDE_MARKER_ADDER()` |
| `0x1007846dc` | 64 | destructor | hidden | `FinVector<EOBJID>::~FinVector()` |
| `0x10078471c` | 12 | template instantiation | hidden | `FinVector<EOBJID>::SetSize(int)` |
| `0x100784728` | 44 | library | hidden | `std::__1::vector<EOBJID, std::__1::allocator<EOBJID>>::resize(unsigned long)` |
| `0x100784754` | 312 | library | hidden | `std::__1::vector<EOBJID, std::__1::allocator<EOBJID>>::__append(unsigned long)` |
| `0x10078488c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1007848d4` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100784900` | 140 | library | hidden | `std::__1::vector<EOBJIDAndPage, std::__1::allocator<EOBJIDAndPage>>::__move_range(EOBJIDAndPage*, EOBJIDAndPage*, EOBJIDAndPage*)` |
| `0x10078498c` | 192 | library | hidden | `std::__1::vector<EOBJIDAndPage, std::__1::allocator<EOBJIDAndPage>>::__swap_out_circular_buffer(std::__1::__split_buffer<EOBJIDAndPage, std::__1::allocator<EOBJIDAndPage>&>&, EOBJIDAndPage*)` |
| `0x100784a4c` | 120 | library | hidden | `std::__1::__split_buffer<EOBJIDAndPage, std::__1::allocator<EOBJIDAndPage>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<EOBJIDAndPage>&)` |
| `0x100784ac4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100784ad4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100784ae4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100784aec` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100784af4` | 164 | C++ function | hidden | `CreateDirectoryhWithSubdirs(FinUString const&)` |
| `0x100784b98` | 476 | constructor | hidden | `StreamPerformanceLogger::StreamPerformanceLogger(FinUString const&, FinUString const&)` |
| `0x100784d74` | 4 | constructor | hidden | `StreamPerformanceLogger::StreamPerformanceLogger(FinUString const&, FinUString const&)` |
| `0x100784d78` | 196 | destructor | hidden | `StreamPerformanceLogger::~StreamPerformanceLogger()` |
| `0x100784e3c` | 4 | destructor | hidden | `StreamPerformanceLogger::~StreamPerformanceLogger()` |
| `0x100784e40` | 20 | destructor | hidden | `StreamPerformanceLogger::~StreamPerformanceLogger()` |
| `0x100784e54` | 12 | method | hidden | `StreamPerformanceLogger::Commit(MemoryBufferHelperBase::LogData&)` |
| `0x100784e60` | 8 | method | hidden | `StreamPerformanceLogger::Flush()` |
| `0x100784e68` | 480 | constructor | hidden | `MacOSXFileHelper::MacOSXFileHelper(FinUString const&, FinUString const&)` |
| `0x100785048` | 96 | destructor | hidden | `MacOSXFileHelper::~MacOSXFileHelper()` |
| `0x1007850a8` | 4 | destructor | hidden | `MacOSXFileHelper::~MacOSXFileHelper()` |
| `0x1007850ac` | 20 | destructor | hidden | `MacOSXFileHelper::~MacOSXFileHelper()` |
| `0x1007850c0` | 508 | method | hidden | `MacOSXFileHelper::Commit(MemoryBufferHelperBase::LogData&)` |
| `0x1007852bc` | 68 | method | hidden | `MacOSXFileHelper::Flush()` |
| `0x100785300` | 264 | C++ function | hidden | `PlatformSpecificFileHelperFactory(FinUString const&, FinUString const&)` |
| `0x100785408` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<MacOSXFileHelper, std::__1::allocator<MacOSXFileHelper>>::~__shared_ptr_emplace()` |
| `0x10078541c` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<MacOSXFileHelper, std::__1::allocator<MacOSXFileHelper>>::~__shared_ptr_emplace()` |
| `0x100785440` | 52 | destructor | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::~EDIT_LYRIC_INFO()` |
| `0x100785474` | 12 | namespace function | hidden | `ftool::lyric_tool::GetLyricOnPageEdit()` |
| `0x100785480` | 172 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::CloseEditText(int, bool, bool*)` |
| `0x10078552c` | 20 | namespace function | hidden | `ftool::lyric_tool::IsEditLyricTextOpen()` |
| `0x100785540` | 16 | namespace function | hidden | `ftool::lyric_tool::DoEditLyricTextKey(TM_KEYDOWN_DATA const&)` |
| `0x100785550` | 92 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::DoEditTextKey(TM_KEYDOWN_DATA const&)` |
| `0x1007855ac` | 16 | namespace function | hidden | `ftool::lyric_tool::DoEditLyricTextClick(TM_MOUSECLICK_DATA const&)` |
| `0x1007855bc` | 116 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::DoEditTextClick(TM_MOUSECLICK_DATA const&)` |
| `0x100785630` | 20 | namespace function | hidden | `ftool::lyric_tool::CouldPasteEditLyricText()` |
| `0x100785644` | 40 | namespace function | hidden | `ftool::lyric_tool::CouldCopyEditLyricText()` |
| `0x10078566c` | 12 | namespace function | hidden | `ftool::lyric_tool::DoEditLyricTextPaste()` |
| `0x100785678` | 80 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::DoPaste()` |
| `0x1007856c8` | 12 | namespace function | hidden | `ftool::lyric_tool::DoEditLyricTextCut()` |
| `0x1007856d4` | 76 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::DoCut()` |
| `0x100785720` | 24 | namespace function | hidden | `ftool::lyric_tool::DoEditLyricTextCopy()` |
| `0x100785738` | 12 | namespace function | hidden | `ftool::lyric_tool::DoEditLyricSelectAll()` |
| `0x100785744` | 76 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::DoSelectAll()` |
| `0x100785790` | 36 | namespace function | hidden | `ftool::lyric_tool::GetEditLyricTextLen()` |
| `0x1007857b4` | 40 | namespace function | hidden | `ftool::lyric_tool::GetEditLyricTextSelStart()` |
| `0x1007857dc` | 40 | namespace function | hidden | `ftool::lyric_tool::GetEditLyricTextSelEnd()` |
| `0x100785804` | 12 | namespace function | hidden | `ftool::lyric_tool::GetLyricEditTextBlockSession()` |
| `0x100785810` | 12 | method | hidden | `ftool::lyric_tool::LyricTool::HasOpenEditText() const` |
| `0x10078581c` | 12 | method | hidden | `ftool::lyric_tool::LyricTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` |
| `0x100785828` | 88 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::InsertText(__CFAttributedString const*, CFRange&, bool)` |
| `0x100785880` | 12 | method | hidden | `ftool::lyric_tool::LyricTool::InsertText(__CFString const*, CFRange&, bool) const` |
| `0x10078588c` | 88 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::InsertText(__CFString const*, CFRange&, bool)` |
| `0x1007858e4` | 140 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::OpenEditText(int)` |
| `0x100785970` | 304 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::UpdateObjectID(int)` |
| `0x100785aa0` | 168 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::SetupEditTextPaint() const` |
| `0x100785b48` | 2,596 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::SetupInitialLyricText(int)` |
| `0x10078656c` | 32 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::FinishEditTextPaint() const` |
| `0x10078658c` | 836 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::SaveEditText(int, bool*)` |
| `0x1007868d0` | 328 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::DrawLyricEditText()` |
| `0x100786a18` | 92 | method | hidden | `ftool::lyric_tool::OverlayLyricEditTextDraw::GetInstance()` |
| `0x100786a74` | 92 | method | hidden | `ftool::lyric_tool::OverlayLyricEditTextDraw::DrawOverlayObject(MusView*)` |
| `0x100786ad0` | 104 | method | hidden | `ftool::lyric_tool::EDIT_LYRIC_INFO::RedrawEditText(bool)` |
| `0x100786b38` | 48 | namespace function | hidden | `ftool::lyric_tool::GetOldOnPageEditLyricData(LYRDATA&)` |
| `0x100786b68` | 480 | namespace function | hidden | `ftool::lyric_tool::PrepOnPageSyll(unsigned short*, bool&, ENIGMAFONT const&, bool)` |
| `0x100786d48` | 1,500 | namespace function | hidden | `ftool::lyric_tool::ReplaceOnPageSyll(unsigned short*, int, int, unsigned short*, ENIGMAFONT const&, int, bool)` |
| `0x100787324` | 376 | namespace function | file-local | `ftool::lyric_tool::FindReplaceTextIndices(unsigned short*, unsigned short*, unsigned short*, int&, int&)` |
| `0x10078749c` | 252 | namespace function | file-local | `ftool::lyric_tool::ReplaceSyllInLyricTextBlock(unsigned short*, int, unsigned short const*, int, int)` |
| `0x100787598` | 160 | namespace function | hidden | `ftool::lyric_tool::LyOnPage_SwitchLyricNum(bool)` |
| `0x100787638` | 340 | namespace function | hidden | `ftool::lyric_tool::CloseOnPageEdit(int, bool, bool, bool, bool)` |
| `0x10078778c` | 788 | namespace function | hidden | `ftool::lyric_tool::OpenOnPageEdit(int, bool)` |
| `0x100787aa0` | 228 | namespace function | hidden | `ftool::lyric_tool::AdvanceOnPageEdit(int, short, bool)` |
| `0x100787b84` | 1,052 | namespace function | hidden | `ftool::lyric_tool::MoveOnPageEdit(int, short)` |
| `0x100787fa0` | 992 | namespace function | hidden | `ftool::lyric_tool::GetLyricBlock(int&, int&, int&, ENIGMAFONT&, int, short, short, short)` |
| `0x100788380` | 376 | operator | hidden | `FinVector<edraw::Lyric_Object>::operator[](int) const` |
| `0x1007884f8` | 280 | namespace function | file-local | `ftool::lyric_tool::FindSyllable(int, short, short, short, short)` |
| `0x100788610` | 204 | namespace function | file-local | `ftool::lyric_tool::ScanEntriesForLyric(LYRDATA&, int&, short, short&, short)` |
| `0x1007886dc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1007886ec` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1007886fc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100788704` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10078870c` | 648 | static initializer | file-local | `__GLOBAL__sub_I_LyricOnPageEdit.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b186d8` | 36 | cold clone | file-local | `FCGrid::SnapTest(SNAP_ITEM) (.cold.1)`<br>part of `0x10077f280` |
| `0x100b186fc` | 36 | cold clone | file-local | `FCGrid::RulerLeftButton(ECNTL, EHPOINT, GUIDE_ORIENT, bool) (.cold.1)`<br>part of `0x100780690` |
| `0x100b18720` | 36 | cold clone | file-local | `Track_Guide_Drag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short) (.cold.1)`<br>part of `0x100780e1c` |
| `0x100b18744` | 36 | cold clone | file-local | `FCGrid::RulerDoubleButton(EHPOINT, GUIDE_ORIENT, bool) (.cold.1)`<br>part of `0x100780fd0` |
| `0x100b18768` | 36 | cold clone | file-local | `FCGrid::RulerRightButtonUp(EWND, EHPOINT const&, GUIDE_ORIENT) (.cold.1)`<br>part of `0x10078180c` |
| `0x100b1878c` | 36 | cold clone | file-local | `FCGrid::DrawGridAndGuides(ERECT const*, short, EPAGERANGE const*, edraw::EPageMgr const*) (.cold.1)`<br>part of `0x100782f3c` |
| `0x100b187b0` | 36 | cold clone | file-local | `ftool::lyric_tool::EDIT_LYRIC_INFO::SetupInitialLyricText(int) (.cold.1)`<br>part of `0x100785b48` |
| `0x100b187d4` | 36 | cold clone | file-local | `ftool::lyric_tool::EDIT_LYRIC_INFO::SetupInitialLyricText(int) (.cold.2)`<br>part of `0x100785b48` |
| `0x100b187f8` | 36 | cold clone | file-local | `ftool::lyric_tool::EDIT_LYRIC_INFO::SetupInitialLyricText(int) (.cold.3)`<br>part of `0x100785b48` |
