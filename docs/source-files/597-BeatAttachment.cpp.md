# BeatAttachment.cpp

[Index](../SOURCE-FILES.md) · range 597 of 635 · previous: [NumericGlobalHandler.cpp](596-NumericGlobalHandler.cpp.md) · next: [FANDLG.CPP](598-FANDLG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100a27dc4` |
| End (exclusive) | `0x100a2f694` |
| Bytes | 30,928 |
| Functions | 89 (89 names) |
| Static initializer | `__GLOBAL__sub_I_BeatAttachment.cpp` at `0x100a2f3d4`, 704 bytes |
| Types | static initializer 1, constructor 6, destructor 4, method 35, operator 3, C++ function 24, C function 4, template instantiation 4, library 8 |
| Linkage | hidden 80, file-local 9 |
| Main owners | (unqualified) 29, `AttachmentLine` 7, `FinVector<DURATIONS>` 6, `ftool::SmartShapeAttachmentLine` 6, `ftool::lyric_tool::LyricAttachmentLine` 5 |
| Cold parts at the end of the code | 8 (288 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100a27dc4` | 340 | C++ function | hidden | `operator==(BEATCHARTCACHE const&, BEATCHARTCACHE const&)` |
| `0x100a27f18` | 3,304 | C++ function | hidden | `ApplyBeatSpacing(FINREGION const&, LAYOUT_OPTIONS const&)` |
| `0x100a28c00` | 140 | method | hidden | `LTGRAF::ClearManualPositioning(bool, bool)` |
| `0x100a28c8c` | 780 | C++ function | hidden | `FetchAllotment(int, bool)` |
| `0x100a28f98` | 116 | C++ function | hidden | `ApplyAutomaticSpacing(FINREGION const&)` |
| `0x100a2900c` | 728 | C++ function | hidden | `ApplyAutomaticSpacing(short, short, short, bool)` |
| `0x100a292e4` | 112 | C++ function | hidden | `ApplyAutomaticSpacing(bool, bool)` |
| `0x100a29354` | 16 | C++ function | hidden | `ApplyAutomaticSpacing(short)` |
| `0x100a29364` | 4,204 | C++ function | hidden | `ApplyNoteSpacing(FINREGION const&, bool, LAYOUT_OPTIONS const&)` |
| `0x100a2a3d0` | 356 | template instantiation | hidden | `FinVector<DURATIONS>::AddItem(DURATIONS const&)` |
| `0x100a2a534` | 124 | template instantiation | hidden | `FinVector<DURATIONS>::Sort(int (*)(DURATIONS const*, DURATIONS const*), int, int)` |
| `0x100a2a5b0` | 64 | C++ function | file-local | `CompareDurations(DURATIONS const*, DURATIONS const*)` |
| `0x100a2a5f0` | 144 | template instantiation | hidden | `FinVector<DURATIONS>::DeleteItems(int, int)` |
| `0x100a2a680` | 64 | destructor | hidden | `FinVector<DURATIONS>::~FinVector()` |
| `0x100a2a6c0` | 68 | constructor | hidden | `LAYOUT_OPTIONS::LAYOUT_OPTIONS()` |
| `0x100a2a704` | 28 | constructor | hidden | `LAYOUT_OPTIONS::LAYOUT_OPTIONS(char const*)` |
| `0x100a2a720` | 2,080 | method | hidden | `STGRAF::SetGraphicState(short, short, short, unsigned short, MSPEC const&, EKeySig const&, TIMESIG const&, short, bool, short, bool)` |
| `0x100a2af40` | 612 | C++ function | hidden | `ClearRegionEntryPositions(FINREGION const&, bool, bool)` |
| `0x100a2b1a4` | 104 | constructor | hidden | `BEATCHARTCACHE::BEATCHARTCACHE(short)` |
| `0x100a2b20c` | 216 | method | hidden | `BEATCHARTCACHE::LoadBeatChart(short)` |
| `0x100a2b2e4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100a2b32c` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100a2b358` | 64 | destructor | hidden | `FinVector<DURATIONS>::~FinVector()` |
| `0x100a2b398` | 12 | template instantiation | hidden | `FinVector<DURATIONS>::SetSize(int)` |
| `0x100a2b3a4` | 60 | library | hidden | `std::__1::vector<DURATIONS, std::__1::allocator<DURATIONS>>::resize(unsigned long)` |
| `0x100a2b3e0` | 448 | library | hidden | `std::__1::vector<DURATIONS, std::__1::allocator<DURATIONS>>::__append(unsigned long)` |
| `0x100a2b5a0` | 120 | library | hidden | `std::__1::__split_buffer<DURATIONS, std::__1::allocator<DURATIONS>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<DURATIONS>&)` |
| `0x100a2b618` | 1,292 | library | hidden | `void std::__1::__sort<FinVector<DURATIONS>::SortWithIterators(int (*)(DURATIONS const*, DURATIONS const*), std::__1::__wrap_iter<DURATIONS*> const&, std::__1::__wrap_iter<DURATIONS*> const&)::'lambda'(DURATIONS const&, DURATIONS const&)&, DURATIONS*>(DURATIONS*, DURATIONS*, FinVector<DURATIONS>::SortWithIterators(int (*)(DURATIONS const*, DURATIONS const*), std::__1::__wrap_iter<DURATIONS*> const&, std::__1::__wrap_iter<DURATIONS*> const&)::'lambda'(DURATIONS const&, DURATIONS const&)&)` |
| `0x100a2bb24` | 396 | library | hidden | `unsigned int std::__1::__sort5<FinVector<DURATIONS>::SortWithIterators(int (*)(DURATIONS const*, DURATIONS const*), std::__1::__wrap_iter<DURATIONS*> const&, std::__1::__wrap_iter<DURATIONS*> const&)::'lambda'(DURATIONS const&, DURATIONS const&)&, DURATIONS*>(DURATIONS*, DURATIONS*, DURATIONS*, DURATIONS*, DURATIONS*, FinVector<DURATIONS>::SortWithIterators(int (*)(DURATIONS const*, DURATIONS const*), std::__1::__wrap_iter<DURATIONS*> const&, std::__1::__wrap_iter<DURATIONS*> const&)::'lambda'(DURATIONS const&, DURATIONS const&)&)` |
| `0x100a2bcb0` | 520 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<DURATIONS>::SortWithIterators(int (*)(DURATIONS const*, DURATIONS const*), std::__1::__wrap_iter<DURATIONS*> const&, std::__1::__wrap_iter<DURATIONS*> const&)::'lambda'(DURATIONS const&, DURATIONS const&)&, DURATIONS*>(DURATIONS*, DURATIONS*, FinVector<DURATIONS>::SortWithIterators(int (*)(DURATIONS const*, DURATIONS const*), std::__1::__wrap_iter<DURATIONS*> const&, std::__1::__wrap_iter<DURATIONS*> const&)::'lambda'(DURATIONS const&, DURATIONS const&)&)` |
| `0x100a2beb8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100a2bec8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100a2bed8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100a2bee0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100a2bee8` | 688 | C++ function | hidden | `FindEvpuOffset(EHPOINT const&, edraw::IMTRACKER const&, int&, int&)` |
| `0x100a2c198` | 4 | destructor | hidden | `edraw::ENTREPORT::~ENTREPORT()` |
| `0x100a2c19c` | 260 | C++ function | hidden | `GetOverfilledMeasureAdjustment(short, short, short, int)` |
| `0x100a2c2a0` | 752 | C++ function | hidden | `FindVertOffset(short, BeatSelection const&, edraw::IMTRACKER const&, edraw::IMTRACKER const&, int, int, bool)` |
| `0x100a2c590` | 388 | C++ function | hidden | `FindNearestAttachmentPoint(BeatSelection&, edraw::IMTRACKER const&, AttachmentPoint&, bool)` |
| `0x100a2c714` | 208 | C++ function | hidden | `CheckHorzBounds(edraw::IMTRACKER&, int)` |
| `0x100a2c7e4` | 948 | method | hidden | `FinaleCheckHorzBoundsTest::run(TestResult&)` |
| `0x100a2cb98` | 324 | C++ function | hidden | `CheckVerticalSnap(edraw::IMTRACKER const&, edraw::IMTRACKER&, int, bool)` |
| `0x100a2ccdc` | 128 | C++ function | hidden | `GetBeatChartOffset(short)` |
| `0x100a2cd5c` | 464 | method | hidden | `FinaleGetBeatChartOffsetTest::run(TestResult&)` |
| `0x100a2cf2c` | 200 | C++ function | file-local | `Test_OffsetFirstNoteInBeatChart(short, short)` |
| `0x100a2cff4` | 1,084 | method | hidden | `FinaleMoveExpressionSelectionWithBeatChartOffsetTest::run(TestResult&)` |
| `0x100a2d430` | 304 | C++ function | hidden | `UpdateDeltasForSnap(SNAP_ITEM, DeprecatedSelectionHandle const&, egraf::GScaling const&, int, int, short, int&, int&, int&, int&)` |
| `0x100a2d560` | 176 | C++ function | hidden | `ResyncHitlistItem(edraw::HitList_Item&)` |
| `0x100a2d610` | 44 | method | hidden | `edraw::EPageMgr::GetInstMeasLastEDU(short, short) const` |
| `0x100a2d63c` | 204 | method | hidden | `edraw::EPageMgr::GetLastEDUForIMT(int) const` |
| `0x100a2d708` | 164 | C++ function | hidden | `GetAttachmentPoint_X(int, edraw::IMTREPORT const&, int, int, short)` |
| `0x100a2d7ac` | 240 | C++ function | hidden | `DrawAttachmentLine(double, double, double, double)` |
| `0x100a2d89c` | 80 | method | hidden | `AttachmentLine::DoShiftSelect(DeprecatedSelectionHandle&, bool, bool)` |
| `0x100a2d8ec` | 88 | method | hidden | `AttachmentLine::DrawAttachmentLines(UpdateRectList*, bool)` |
| `0x100a2d944` | 64 | method | hidden | `AttachmentLine::StartAttachmentLines()` |
| `0x100a2d984` | 108 | method | hidden | `OverlayAttachmentLines::GetInstance()` |
| `0x100a2d9f0` | 64 | method | hidden | `AttachmentLine::EndAttachmentLines()` |
| `0x100a2da30` | 8 | method | hidden | `AttachmentLine::ClearSelection(bool)` |
| `0x100a2da38` | 144 | method | hidden | `AttachmentLine::DragSelect(EWND, TM_MOUSECLICK_DATA const&, EHRECT*, bool*, ECNTL)` |
| `0x100a2dac8` | 152 | method | hidden | `AttachmentLine::UpdateAttachmentRect(UpdateRectList*, int, int, double, double)` |
| `0x100a2db60` | 336 | method | hidden | `BeatAttachmentLine::DrawAndUpdateAttachmentLine(edraw::IMTREPORT const&, short, int, int, bool, UpdateRectList*, int, int, int, int)` |
| `0x100a2dcb0` | 164 | method | hidden | `BeatAttachmentLine::DoDrawAttachmentLine(UpdateRectList*, bool, short, short, short, bool)` |
| `0x100a2dd54` | 824 | method | hidden | `ftool::lyric_tool::LyricAttachmentLine::DrawAndUpdateAttachmentLine(edraw::IMTREPORT const&, edraw::ENTREPORT const&, int, int, bool, UpdateRectList*)` |
| `0x100a2e08c` | 40 | method | hidden | `ftool::lyric_tool::LyricAttachmentLine::HaveSelection()` |
| `0x100a2e0b4` | 204 | method | hidden | `ftool::lyric_tool::LyricAttachmentLine::DrawSpecificAttachmentLines(UpdateRectList*, bool)` |
| `0x100a2e180` | 44 | method | hidden | `ftool::lyric_tool::LyricAttachmentLine::DoDrawAttachmentLine(UpdateRectList*, bool, short, short, int, short, short, HPOINT const&)` |
| `0x100a2e1ac` | 444 | method | hidden | `ftool::lyric_tool::LyricAttachmentLine::DrawSpecificAttachmentLine(short, short, int, short, short, HPOINT const&, UpdateRectList*, bool)` |
| `0x100a2e368` | 40 | method | hidden | `ftool::chord_tool::ChordAttachmentLine::HaveSelection()` |
| `0x100a2e390` | 148 | method | hidden | `ftool::chord_tool::ChordAttachmentLine::DrawSpecificAttachmentLines(UpdateRectList*, bool)` |
| `0x100a2e424` | 544 | method | hidden | `ftool::chord_tool::ChordAttachmentLine::DrawSpecificAttachmentLine(int, short, short, short, UpdateRectList*, bool, int)` |
| `0x100a2e644` | 340 | operator | hidden | `FinVector<edraw::Chord_Object>::operator[](int) const` |
| `0x100a2e798` | 36 | method | hidden | `ftool::expr_tool::ExpressionAttachmentLine::HaveSelection()` |
| `0x100a2e7bc` | 136 | method | hidden | `ftool::expr_tool::ExpressionAttachmentLine::DrawSpecificAttachmentLines(UpdateRectList*, bool)` |
| `0x100a2e844` | 648 | method | hidden | `ftool::expr_tool::ExpressionAttachmentLine::DrawSpecificAttachmentLine(int, short, short, short, UpdateRectList*, bool, int)` |
| `0x100a2eacc` | 40 | method | hidden | `ftool::SmartShapeAttachmentLine::HaveSelection()` |
| `0x100a2eaf4` | 220 | method | hidden | `ftool::SmartShapeAttachmentLine::DrawSpecificAttachmentLines(UpdateRectList*, bool)` |
| `0x100a2ebd0` | 216 | method | hidden | `ftool::SmartShapeAttachmentLine::DrawSmartShapeAttachmentLines(short, short, UpdateRectList*, bool)` |
| `0x100a2eca8` | 436 | method | hidden | `ftool::SmartShapeAttachmentLine::DrawAttachmentLine(SmartShape const&, unsigned short, short, bool, UpdateRectList*, bool)` |
| `0x100a2ee5c` | 480 | operator | hidden | `FinVector<edraw::Meas_Att_Smartshape_Object>::operator[](int) const` |
| `0x100a2f03c` | 108 | method | hidden | `ftool::SmartShapeAttachmentLine::DrawSmartShapeAttachmentLines(SELTABLE const&, UpdateRectList*, bool)` |
| `0x100a2f0a8` | 100 | C++ function | hidden | `AllowReattachment()` |
| `0x100a2f10c` | 44 | C++ function | hidden | `ResetReattachmentOverride(bool)` |
| `0x100a2f138` | 48 | destructor | hidden | `ftool::SmartShapeAttachmentLine::~SmartShapeAttachmentLine()` |
| `0x100a2f168` | 260 | operator | hidden | `FinVector<edraw::ENTREPORT>::operator[](int) const` |
| `0x100a2f26c` | 108 | constructor | hidden | `FinaleCheckHorzBoundsTest::FinaleCheckHorzBoundsTest()` |
| `0x100a2f2d8` | 108 | constructor | hidden | `FinaleGetBeatChartOffsetTest::FinaleGetBeatChartOffsetTest()` |
| `0x100a2f344` | 108 | constructor | hidden | `FinaleMoveExpressionSelectionWithBeatChartOffsetTest::FinaleMoveExpressionSelectionWithBeatChartOffsetTest()` |
| `0x100a2f3b0` | 36 | method | hidden | `OverlayAttachmentLines::DrawOverlayObject(MusView*)` |
| `0x100a2f3d4` | 704 | static initializer | file-local | `__GLOBAL__sub_I_BeatAttachment.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b24094` | 36 | cold clone | file-local | `ApplyBeatSpacing(FINREGION const&, LAYOUT_OPTIONS const&) (.cold.1)`<br>part of `0x100a27f18` |
| `0x100b240b8` | 36 | cold clone | file-local | `ApplyBeatSpacing(FINREGION const&, LAYOUT_OPTIONS const&) (.cold.2)`<br>part of `0x100a27f18` |
| `0x100b240dc` | 36 | cold clone | file-local | `FetchAllotment(int, bool) (.cold.1)`<br>part of `0x100a28c8c` |
| `0x100b24100` | 36 | cold clone | file-local | `ApplyAutomaticSpacing(short, short, short, bool) (.cold.1)`<br>part of `0x100a2900c` |
| `0x100b24124` | 36 | cold clone | file-local | `ApplyNoteSpacing(FINREGION const&, bool, LAYOUT_OPTIONS const&) (.cold.1)`<br>part of `0x100a29364` |
| `0x100b24148` | 36 | cold clone | file-local | `ApplyNoteSpacing(FINREGION const&, bool, LAYOUT_OPTIONS const&) (.cold.2)`<br>part of `0x100a29364` |
| `0x100b2416c` | 36 | cold clone | file-local | `STGRAF::SetGraphicState(short, short, short, unsigned short, MSPEC const&, EKeySig const&, TIMESIG const&, short, bool, short, bool) (.cold.1)`<br>part of `0x100a2a720` |
| `0x100b24190` | 36 | cold clone | file-local | `STGRAF::SetGraphicState(short, short, short, unsigned short, MSPEC const&, EKeySig const&, TIMESIG const&, short, bool, short, bool) (.cold.2)`<br>part of `0x100a2a720` |
