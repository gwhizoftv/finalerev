# BeatAttachment.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 597 of 635 · previous: [NumericGlobalHandler.cpp](596-NumericGlobalHandler.cpp.md) · next: [FANDLG.CPP](598-FANDLG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100a27dc4` |
| End (exclusive) | `0x100a2f694` |
| Bytes | 30,928 |
| Functions | 89 (89 names) |
| Static initializer | `__GLOBAL__sub_I_BeatAttachment.cpp` at `0x100a2f3d4`, 704 bytes |
| Types | static initializer 1, constructor 6, destructor 4, method 35, operator 3, C++ function 24, C function 4, template instantiation 4, library 8 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 97 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 80, file-local 9 |
| Main owners | (unqualified) 29, `AttachmentLine` 7, `FinVector<DURATIONS>` 6, `ftool::SmartShapeAttachmentLine` 6, `ftool::lyric_tool::LyricAttachmentLine` 5 |
| Cold parts at the end of the code | 8 (288 bytes) |
| Signatures | parameter types for 85, return types for 14; see [record layouts](record-layouts.md) |
| Data placed here | 62 objects: file-local static 23, function-local static 5, global 3, guard variable 5, typeinfo 10, typeinfo name 7, vtable 9 |
| Data bytes | 873 exact, plus at most 1,168 more |
| Exception tables | 25 (1,652 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100a27dc4` | 340 | C++ function | hidden | `operator==(BEATCHARTCACHE const&, BEATCHARTCACHE const&)` | — | 1. `BEATCHARTCACHE const&`<br>2. `BEATCHARTCACHE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a27f18` | 3,304 | C++ function | hidden | `ApplyBeatSpacing(FINREGION const&, LAYOUT_OPTIONS const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `LAYOUT_OPTIONS const&` (layout: [LAYOUT_OPTIONS](record-layouts.md#layout-LAYOUT_OPTIONS)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a28c00` | 140 | method | hidden | `LTGRAF::ClearManualPositioning(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a28c8c` | 780 | C++ function | hidden | `FetchAllotment(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a28f98` | 116 | C++ function | hidden | `ApplyAutomaticSpacing(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2900c` | 728 | C++ function | hidden | `ApplyAutomaticSpacing(short, short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a292e4` | 112 | C++ function | hidden | `ApplyAutomaticSpacing(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a29354` | 16 | C++ function | hidden | `ApplyAutomaticSpacing(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a29364` | 4,204 | C++ function | hidden | `ApplyNoteSpacing(FINREGION const&, bool, LAYOUT_OPTIONS const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `bool`<br>3. `LAYOUT_OPTIONS const&` (layout: [LAYOUT_OPTIONS](record-layouts.md#layout-LAYOUT_OPTIONS)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2a3d0` | 356 | template instantiation | hidden | `FinVector<DURATIONS>::AddItem(DURATIONS const&)` | — | 1. `DURATIONS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2a534` | 124 | template instantiation | hidden | `FinVector<DURATIONS>::Sort(int (*)(DURATIONS const*, DURATIONS const*), int, int)` | — | 1. `int (*)(DURATIONS const*, DURATIONS const*)`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2a5b0` | 64 | C++ function | file-local | `CompareDurations(DURATIONS const*, DURATIONS const*)` | — | 1. `DURATIONS const*`<br>2. `DURATIONS const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2a5f0` | 144 | template instantiation | hidden | `FinVector<DURATIONS>::DeleteItems(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2a680` | 64 | destructor | hidden | `FinVector<DURATIONS>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2a6c0` | 68 | constructor | hidden | `LAYOUT_OPTIONS::LAYOUT_OPTIONS()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2a704` | 28 | constructor | hidden | `LAYOUT_OPTIONS::LAYOUT_OPTIONS(char const*)` | none (constructor) | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2a720` | 2,080 | method | hidden | `STGRAF::SetGraphicState(short, short, short, unsigned short, MSPEC const&, EKeySig const&, TIMESIG const&, short, bool, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `unsigned short`<br>5. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>6. `EKeySig const&`<br>7. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>8. `short`<br>9. `bool`<br>10. `short`<br>11. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2af40` | 612 | C++ function | hidden | `ClearRegionEntryPositions(FINREGION const&, bool, bool)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2b1a4` | 104 | constructor | hidden | `BEATCHARTCACHE::BEATCHARTCACHE(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2b20c` | 216 | method | hidden | `BEATCHARTCACHE::LoadBeatChart(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2b2e4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a2b32c` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a2b358` | 64 | destructor | hidden | `FinVector<DURATIONS>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2b398` | 12 | template instantiation | hidden | `FinVector<DURATIONS>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2b3a4` | 60 | library | hidden | `std::__1::vector<DURATIONS, std::__1::allocator<DURATIONS>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a2b3e0` | 448 | library | hidden | `std::__1::vector<DURATIONS, std::__1::allocator<DURATIONS>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a2b5a0` | 120 | library | hidden | `std::__1::__split_buffer<DURATIONS, std::__1::allocator<DURATIONS>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<DURATIONS>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<DURATIONS>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a2b618` | 1,292 | library | hidden | `void std::__1::__sort<FinVector<DURATIONS>::SortWithIterators(int (*)(DURATIONS const*, DURATIONS const*), std::__1::__wrap_iter<DURATIONS*> const&, std::__1::__wrap_iter<DURATIONS*> const&)::'lambda'(DURATIONS const&, DURATIONS const&)&, DURATIONS*>(DURATIONS*, DURATIONS*, FinVector<DURATIONS>::SortWithIterators(int (*)(DURATIONS const*, DURATIONS const*), std::__1::__wrap_iter<DURATIONS*> const&, std::__1::__wrap_iter<DURATIONS*> const&)::'lambda'(DURATIONS const&, DURATIONS const&)&)` | `void` | 1. `int (*)(DURATIONS const*, DURATIONS const*)`<br>2. `std::__1::__wrap_iter<DURATIONS*> const&`<br>3. `std::__1::__wrap_iter<DURATIONS*> const&`<br>qualifier `::'lambda'(DURATIONS const&, DURATIONS const&)&, DURATIONS*>(DURATIONS*, DURATIONS*, FinVector<DURATIONS>::SortWithIterators(int (*)(DURATIONS const*, DURATIONS const*), std::__1::__wrap_iter<DURATIONS*> const&, std::__1::__wrap_iter<DURATIONS*> const&)::'lambda'(DURATIONS const&, DURATIONS const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a2bb24` | 396 | library | hidden | `unsigned int std::__1::__sort5<FinVector<DURATIONS>::SortWithIterators(int (*)(DURATIONS const*, DURATIONS const*), std::__1::__wrap_iter<DURATIONS*> const&, std::__1::__wrap_iter<DURATIONS*> const&)::'lambda'(DURATIONS const&, DURATIONS const&)&, DURATIONS*>(DURATIONS*, DURATIONS*, DURATIONS*, DURATIONS*, DURATIONS*, FinVector<DURATIONS>::SortWithIterators(int (*)(DURATIONS const*, DURATIONS const*), std::__1::__wrap_iter<DURATIONS*> const&, std::__1::__wrap_iter<DURATIONS*> const&)::'lambda'(DURATIONS const&, DURATIONS const&)&)` | `unsigned int` | 1. `int (*)(DURATIONS const*, DURATIONS const*)`<br>2. `std::__1::__wrap_iter<DURATIONS*> const&`<br>3. `std::__1::__wrap_iter<DURATIONS*> const&`<br>qualifier `::'lambda'(DURATIONS const&, DURATIONS const&)&, DURATIONS*>(DURATIONS*, DURATIONS*, DURATIONS*, DURATIONS*, DURATIONS*, FinVector<DURATIONS>::SortWithIterators(int (*)(DURATIONS const*, DURATIONS const*), std::__1::__wrap_iter<DURATIONS*> const&, std::__1::__wrap_iter<DURATIONS*> const&)::'lambda'(DURATIONS const&, DURATIONS const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a2bcb0` | 520 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<DURATIONS>::SortWithIterators(int (*)(DURATIONS const*, DURATIONS const*), std::__1::__wrap_iter<DURATIONS*> const&, std::__1::__wrap_iter<DURATIONS*> const&)::'lambda'(DURATIONS const&, DURATIONS const&)&, DURATIONS*>(DURATIONS*, DURATIONS*, FinVector<DURATIONS>::SortWithIterators(int (*)(DURATIONS const*, DURATIONS const*), std::__1::__wrap_iter<DURATIONS*> const&, std::__1::__wrap_iter<DURATIONS*> const&)::'lambda'(DURATIONS const&, DURATIONS const&)&)` | `bool` | 1. `int (*)(DURATIONS const*, DURATIONS const*)`<br>2. `std::__1::__wrap_iter<DURATIONS*> const&`<br>3. `std::__1::__wrap_iter<DURATIONS*> const&`<br>qualifier `::'lambda'(DURATIONS const&, DURATIONS const&)&, DURATIONS*>(DURATIONS*, DURATIONS*, FinVector<DURATIONS>::SortWithIterators(int (*)(DURATIONS const*, DURATIONS const*), std::__1::__wrap_iter<DURATIONS*> const&, std::__1::__wrap_iter<DURATIONS*> const&)::'lambda'(DURATIONS const&, DURATIONS const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a2beb8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2bec8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2bed8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2bee0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2bee8` | 688 | C++ function | hidden | `FindEvpuOffset(EHPOINT const&, edraw::IMTRACKER const&, int&, int&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `edraw::IMTRACKER const&`<br>3. `int&`<br>4. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2c198` | 4 | destructor | hidden | `edraw::ENTREPORT::~ENTREPORT()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2c19c` | 260 | C++ function | hidden | `GetOverfilledMeasureAdjustment(short, short, short, int)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2c2a0` | 752 | C++ function | hidden | `FindVertOffset(short, BeatSelection const&, edraw::IMTRACKER const&, edraw::IMTRACKER const&, int, int, bool)` | — | 1. `short`<br>2. `BeatSelection const&`<br>3. `edraw::IMTRACKER const&`<br>4. `edraw::IMTRACKER const&`<br>5. `int`<br>6. `int`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2c590` | 388 | C++ function | hidden | `FindNearestAttachmentPoint(BeatSelection&, edraw::IMTRACKER const&, AttachmentPoint&, bool)` | — | 1. `BeatSelection&`<br>2. `edraw::IMTRACKER const&`<br>3. `AttachmentPoint&`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2c714` | 208 | C++ function | hidden | `CheckHorzBounds(edraw::IMTRACKER&, int)` | — | 1. `edraw::IMTRACKER&`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2c7e4` | 948 | method | hidden | `FinaleCheckHorzBoundsTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2cb98` | 324 | C++ function | hidden | `CheckVerticalSnap(edraw::IMTRACKER const&, edraw::IMTRACKER&, int, bool)` | — | 1. `edraw::IMTRACKER const&`<br>2. `edraw::IMTRACKER&`<br>3. `int`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2ccdc` | 128 | C++ function | hidden | `GetBeatChartOffset(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2cd5c` | 464 | method | hidden | `FinaleGetBeatChartOffsetTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2cf2c` | 200 | C++ function | file-local | `Test_OffsetFirstNoteInBeatChart(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2cff4` | 1,084 | method | hidden | `FinaleMoveExpressionSelectionWithBeatChartOffsetTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2d430` | 304 | C++ function | hidden | `UpdateDeltasForSnap(SNAP_ITEM, DeprecatedSelectionHandle const&, egraf::GScaling const&, int, int, short, int&, int&, int&, int&)` | — | 1. `SNAP_ITEM`<br>2. `DeprecatedSelectionHandle const&`<br>3. `egraf::GScaling const&`<br>4. `int`<br>5. `int`<br>6. `short`<br>7. `int&`<br>8. `int&`<br>9. `int&`<br>10. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2d560` | 176 | C++ function | hidden | `ResyncHitlistItem(edraw::HitList_Item&)` | — | 1. `edraw::HitList_Item&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2d610` | 44 | method | hidden | `edraw::EPageMgr::GetInstMeasLastEDU(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2d63c` | 204 | method | hidden | `edraw::EPageMgr::GetLastEDUForIMT(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2d708` | 164 | C++ function | hidden | `GetAttachmentPoint_X(int, edraw::IMTREPORT const&, int, int, short)` | — | 1. `int`<br>2. `edraw::IMTREPORT const&`<br>3. `int`<br>4. `int`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2d7ac` | 240 | C++ function | hidden | `DrawAttachmentLine(double, double, double, double)` | — | 1. `double`<br>2. `double`<br>3. `double`<br>4. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2d89c` | 80 | method | hidden | `AttachmentLine::DoShiftSelect(DeprecatedSelectionHandle&, bool, bool)` | — | 1. `DeprecatedSelectionHandle&`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2d8ec` | 88 | method | hidden | `AttachmentLine::DrawAttachmentLines(UpdateRectList*, bool)` | — | 1. `UpdateRectList*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2d944` | 64 | method | hidden | `AttachmentLine::StartAttachmentLines()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2d984` | 108 | method | hidden | `OverlayAttachmentLines::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2d9f0` | 64 | method | hidden | `AttachmentLine::EndAttachmentLines()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2da30` | 8 | method | hidden | `AttachmentLine::ClearSelection(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2da38` | 144 | method | hidden | `AttachmentLine::DragSelect(EWND, TM_MOUSECLICK_DATA const&, EHRECT*, bool*, ECNTL)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA))<br>3. `EHRECT*` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>4. `bool*`<br>5. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2dac8` | 152 | method | hidden | `AttachmentLine::UpdateAttachmentRect(UpdateRectList*, int, int, double, double)` | — | 1. `UpdateRectList*`<br>2. `int`<br>3. `int`<br>4. `double`<br>5. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2db60` | 336 | method | hidden | `BeatAttachmentLine::DrawAndUpdateAttachmentLine(edraw::IMTREPORT const&, short, int, int, bool, UpdateRectList*, int, int, int, int)` | — | 1. `edraw::IMTREPORT const&`<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `bool`<br>6. `UpdateRectList*`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2dcb0` | 164 | method | hidden | `BeatAttachmentLine::DoDrawAttachmentLine(UpdateRectList*, bool, short, short, short, bool)` | — | 1. `UpdateRectList*`<br>2. `bool`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2dd54` | 824 | method | hidden | `ftool::lyric_tool::LyricAttachmentLine::DrawAndUpdateAttachmentLine(edraw::IMTREPORT const&, edraw::ENTREPORT const&, int, int, bool, UpdateRectList*)` | — | 1. `edraw::IMTREPORT const&`<br>2. `edraw::ENTREPORT const&`<br>3. `int`<br>4. `int`<br>5. `bool`<br>6. `UpdateRectList*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2e08c` | 40 | method | hidden | `ftool::lyric_tool::LyricAttachmentLine::HaveSelection()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2e0b4` | 204 | method | hidden | `ftool::lyric_tool::LyricAttachmentLine::DrawSpecificAttachmentLines(UpdateRectList*, bool)` | — | 1. `UpdateRectList*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2e180` | 44 | method | hidden | `ftool::lyric_tool::LyricAttachmentLine::DoDrawAttachmentLine(UpdateRectList*, bool, short, short, int, short, short, HPOINT const&)` | — | 1. `UpdateRectList*`<br>2. `bool`<br>3. `short`<br>4. `short`<br>5. `int`<br>6. `short`<br>7. `short`<br>8. `HPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2e1ac` | 444 | method | hidden | `ftool::lyric_tool::LyricAttachmentLine::DrawSpecificAttachmentLine(short, short, int, short, short, HPOINT const&, UpdateRectList*, bool)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `short`<br>5. `short`<br>6. `HPOINT const&`<br>7. `UpdateRectList*`<br>8. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2e368` | 40 | method | hidden | `ftool::chord_tool::ChordAttachmentLine::HaveSelection()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2e390` | 148 | method | hidden | `ftool::chord_tool::ChordAttachmentLine::DrawSpecificAttachmentLines(UpdateRectList*, bool)` | — | 1. `UpdateRectList*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2e424` | 544 | method | hidden | `ftool::chord_tool::ChordAttachmentLine::DrawSpecificAttachmentLine(int, short, short, short, UpdateRectList*, bool, int)` | — | 1. `int`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `UpdateRectList*`<br>6. `bool`<br>7. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2e644` | 340 | operator | hidden | `FinVector<edraw::Chord_Object>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2e798` | 36 | method | hidden | `ftool::expr_tool::ExpressionAttachmentLine::HaveSelection()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2e7bc` | 136 | method | hidden | `ftool::expr_tool::ExpressionAttachmentLine::DrawSpecificAttachmentLines(UpdateRectList*, bool)` | — | 1. `UpdateRectList*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2e844` | 648 | method | hidden | `ftool::expr_tool::ExpressionAttachmentLine::DrawSpecificAttachmentLine(int, short, short, short, UpdateRectList*, bool, int)` | — | 1. `int`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `UpdateRectList*`<br>6. `bool`<br>7. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2eacc` | 40 | method | hidden | `ftool::SmartShapeAttachmentLine::HaveSelection()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2eaf4` | 220 | method | hidden | `ftool::SmartShapeAttachmentLine::DrawSpecificAttachmentLines(UpdateRectList*, bool)` | — | 1. `UpdateRectList*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2ebd0` | 216 | method | hidden | `ftool::SmartShapeAttachmentLine::DrawSmartShapeAttachmentLines(short, short, UpdateRectList*, bool)` | — | 1. `short`<br>2. `short`<br>3. `UpdateRectList*`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2eca8` | 436 | method | hidden | `ftool::SmartShapeAttachmentLine::DrawAttachmentLine(SmartShape const&, unsigned short, short, bool, UpdateRectList*, bool)` | — | 1. `SmartShape const&`<br>2. `unsigned short`<br>3. `short`<br>4. `bool`<br>5. `UpdateRectList*`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2ee5c` | 480 | operator | hidden | `FinVector<edraw::Meas_Att_Smartshape_Object>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2f03c` | 108 | method | hidden | `ftool::SmartShapeAttachmentLine::DrawSmartShapeAttachmentLines(SELTABLE const&, UpdateRectList*, bool)` | — | 1. `SELTABLE const&`<br>2. `UpdateRectList*`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2f0a8` | 100 | C++ function | hidden | `AllowReattachment()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2f10c` | 44 | C++ function | hidden | `ResetReattachmentOverride(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2f138` | 48 | destructor | hidden | `ftool::SmartShapeAttachmentLine::~SmartShapeAttachmentLine()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2f168` | 260 | operator | hidden | `FinVector<edraw::ENTREPORT>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2f26c` | 108 | constructor | hidden | `FinaleCheckHorzBoundsTest::FinaleCheckHorzBoundsTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2f2d8` | 108 | constructor | hidden | `FinaleGetBeatChartOffsetTest::FinaleGetBeatChartOffsetTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2f344` | 108 | constructor | hidden | `FinaleMoveExpressionSelectionWithBeatChartOffsetTest::FinaleMoveExpressionSelectionWithBeatChartOffsetTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2f3b0` | 36 | method | hidden | `OverlayAttachmentLines::DrawOverlayObject(MusView*)` | — | 1. `MusView*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2f3d4` | 704 | static initializer | file-local | `__GLOBAL__sub_I_BeatAttachment.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:597` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b24094` | 36 | cold clone | file-local | `ApplyBeatSpacing(FINREGION const&, LAYOUT_OPTIONS const&) (.cold.1)`<br>part of `0x100a27f18` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a27f18; range-inference:597` |
| `0x100b240b8` | 36 | cold clone | file-local | `ApplyBeatSpacing(FINREGION const&, LAYOUT_OPTIONS const&) (.cold.2)`<br>part of `0x100a27f18` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a27f18; range-inference:597` |
| `0x100b240dc` | 36 | cold clone | file-local | `FetchAllotment(int, bool) (.cold.1)`<br>part of `0x100a28c8c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a28c8c; range-inference:597` |
| `0x100b24100` | 36 | cold clone | file-local | `ApplyAutomaticSpacing(short, short, short, bool) (.cold.1)`<br>part of `0x100a2900c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a2900c; range-inference:597` |
| `0x100b24124` | 36 | cold clone | file-local | `ApplyNoteSpacing(FINREGION const&, bool, LAYOUT_OPTIONS const&) (.cold.1)`<br>part of `0x100a29364` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a29364; range-inference:597` |
| `0x100b24148` | 36 | cold clone | file-local | `ApplyNoteSpacing(FINREGION const&, bool, LAYOUT_OPTIONS const&) (.cold.2)`<br>part of `0x100a29364` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a29364; range-inference:597` |
| `0x100b2416c` | 36 | cold clone | file-local | `STGRAF::SetGraphicState(short, short, short, unsigned short, MSPEC const&, EKeySig const&, TIMESIG const&, short, bool, short, bool) (.cold.1)`<br>part of `0x100a2a720` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a2a720; range-inference:597` |
| `0x100b24190` | 36 | cold clone | file-local | `STGRAF::SetGraphicState(short, short, short, unsigned short, MSPEC const&, EKeySig const&, TIMESIG const&, short, bool, short, bool) (.cold.2)`<br>part of `0x100a2a720` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a2a720; range-inference:597` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028796a4` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<DURATIONS>` | most functions of `FinVector<DURATIONS>` are here |  | `9FinVectorI9DURATIONSE` |
| `0x1028796bb` | 42 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::chord_tool::ChordAttachmentLine` | most functions of `ftool::chord_tool::ChordAttachmentLine` are here |  | `N5ftool10chord_tool19ChordAttachmentLineE` |
| `0x1028796e5` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for BeatAttachmentLine` | most functions of `BeatAttachmentLine` are here |  | `18BeatAttachmentLine` |
| `0x1028796fa` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for AttachmentLine` | most functions of `AttachmentLine` are here |  | `14AttachmentLine` |
| `0x10287970b` | 45 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::expr_tool::ExpressionAttachmentLine` | most functions of `ftool::expr_tool::ExpressionAttachmentLine` are here |  | `N5ftool9expr_tool24ExpressionAttachmentLineE` |
| `0x102879738` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::SmartShapeAttachmentLine` | most functions of `ftool::SmartShapeAttachmentLine` are here |  | `N5ftool24SmartShapeAttachmentLineE` |
| `0x10287975b` | 42 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::lyric_tool::LyricAttachmentLine` | most functions of `ftool::lyric_tool::LyricAttachmentLine` are here |  | `N5ftool10lyric_tool19LyricAttachmentLineE` |
| `0x10290f268` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<DURATIONS>` | used by code in this file only | 3 functions (`ApplyNoteSpacing`, `FinVector<DURATIONS>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x10290f290` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<DURATIONS>` | most functions of `FinVector<DURATIONS>` are here |  | no base |
| `0x10290f2a0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::chord_tool::ChordAttachmentLine` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 578) | 1 function (`ftool::chord_tool::GetChordAttachmentLine`) | 1 group, 5 slots; see Classes |
| `0x10290f2d8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for AttachmentLine` | most functions of `AttachmentLine` are here |  | no base |
| `0x10290f2e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for BeatAttachmentLine` | most functions of `BeatAttachmentLine` are here |  | single base: `AttachmentLine` (public) |
| `0x10290f300` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::chord_tool::ChordAttachmentLine` | most functions of `ftool::chord_tool::ChordAttachmentLine` are here |  | single base: `BeatAttachmentLine` (public) |
| `0x10290f318` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::expr_tool::ExpressionAttachmentLine` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 446) | 1 function (`ftool::expr_tool::GetExpressionAttachmentLine`) | 1 group, 5 slots; see Classes |
| `0x10290f350` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::expr_tool::ExpressionAttachmentLine` | most functions of `ftool::expr_tool::ExpressionAttachmentLine` are here |  | single base: `BeatAttachmentLine` (public) |
| `0x10290f368` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::SmartShapeAttachmentLine` | most functions of `ftool::SmartShapeAttachmentLine` are here | 3 functions (`GetSmartShapeAttachmentLine`, `ftool::SmartShapeAttachmentLine::~SmartShapeAttachmentLine`, …) | 1 group, 5 slots; see Classes |
| `0x10290f3a0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::SmartShapeAttachmentLine` | most functions of `ftool::SmartShapeAttachmentLine` are here |  | single base: `BeatAttachmentLine` (public) |
| `0x10290f3b8` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::lyric_tool::LyricAttachmentLine` | virtual functions of `ftool::lyric_tool::LyricAttachmentLine` are in this file | 2 functions (`ftool::lyric_tool::GetLyricAttachmentLine`, `edraw::Lyric_Object::DrawAttachmentLine`) | 1 group, 4 slots; see Classes |
| `0x10290f3e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::lyric_tool::LyricAttachmentLine` | most functions of `ftool::lyric_tool::LyricAttachmentLine` are here |  | single base: `AttachmentLine` (public) |
| `0x10290f400` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleCheckHorzBoundsTest` | used by code in this file only | 1 function (`FinaleCheckHorzBoundsTest::FinaleCheckHorzBoundsTest`) | 1 group, 3 slots; see Classes |
| `0x10290f428` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleCheckHorzBoundsTest` | lies between data placed in this file (other evidence, “most functions of `FinaleCheckHorzBoundsTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290f440` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleGetBeatChartOffsetTest` | used by code in this file only | 1 function (`FinaleGetBeatChartOffsetTest::FinaleGetBeatChartOffsetTest`) | 1 group, 3 slots; see Classes |
| `0x10290f468` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleGetBeatChartOffsetTest` | lies between data placed in this file (other evidence, “most functions of `FinaleGetBeatChartOffsetTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290f480` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleMoveExpressionSelectionWithBeatChartOffsetTest` | used by code in this file only | 1 function (`FinaleMoveExpressionSelectionWithBeatChartOffsetTest::FinaleMoveExpressionSelectionWithBeatChartOffsetTest`) | 1 group, 3 slots; see Classes |
| `0x10290f4a8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleMoveExpressionSelectionWithBeatChartOffsetTest` | lies between data placed in this file (other evidence, “most functions of `FinaleMoveExpressionSelectionWithBeatChartOffsetTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290f4c0` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OverlayAttachmentLines` | used by code in this file only | 1 function (`OverlayAttachmentLines::GetInstance`) | 1 group, 4 slots; see Classes |
| `0x10295ac50` | ≤ 416 | `__DATA,__data` | function-local static | hidden | `FinVector<edraw::ENTREPORT>::operator[](int) const::dummy` | static in `FinVector<edraw::ENTREPORT>::operator[](int) const` | 1 function (`FinVector<edraw::ENTREPORT>::operator[]`) |  |
| `0x10295adf0` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<edraw::ENTREPORT>::operator[](int) const::dummy` | static in `FinVector<edraw::ENTREPORT>::operator[](int) const` | 1 function (`FinVector<edraw::ENTREPORT>::operator[]`) |  |
| `0x10295adf8` | ≤ 32 | `__DATA,__data` | function-local static | hidden | `OverlayAttachmentLines::GetInstance()::oal` | static in `OverlayAttachmentLines::GetInstance()` | 1 function (`OverlayAttachmentLines::GetInstance`): write 16 at +0x0; write 1 at +0x10; write 8 at +0x18 |  |
| `0x10295ae18` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for OverlayAttachmentLines::GetInstance()::oal` | static in `OverlayAttachmentLines::GetInstance()` | 1 function (`OverlayAttachmentLines::GetInstance`) |  |
| `0x10295ae20` | ≤ 112 | `__DATA,__data` | function-local static | hidden | `FinVector<edraw::Chord_Object>::operator[](int) const::dummy` | static in `FinVector<edraw::Chord_Object>::operator[](int) const` | 1 function (`FinVector<edraw::Chord_Object>::operator[]`): write 32 at +0x40; write 16 at +0x60 |  |
| `0x10295ae90` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<edraw::Chord_Object>::operator[](int) const::dummy` | static in `FinVector<edraw::Chord_Object>::operator[](int) const` | 1 function (`FinVector<edraw::Chord_Object>::operator[]`) |  |
| `0x10295ae98` | ≤ 120 | `__DATA,__data` | function-local static | hidden | `FinVector<edraw::Meas_Att_Smartshape_Object>::operator[](int) const::dummy` | static in `FinVector<edraw::Meas_Att_Smartshape_Object>::operator[](int) const` | 1 function (`FinVector<edraw::Meas_Att_Smartshape_Object>::operator[]`): write 8 at +0x0; write 16 at +0x8; write 16 at +0x18; write 8 at +0x28; write 16 at +0x30; write 1 at +0x40; … |  |
| `0x10295af10` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<edraw::Meas_Att_Smartshape_Object>::operator[](int) const::dummy` | static in `FinVector<edraw::Meas_Att_Smartshape_Object>::operator[](int) const` | 1 function (`FinVector<edraw::Meas_Att_Smartshape_Object>::operator[]`) |  |
| `0x102b9b660` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `FetchAllotment(int, bool)::log2` | static in `FetchAllotment(int, bool)` | 1 function (`FetchAllotment`): read 8 at +0x0 | zero-filled |
| `0x102b9b668` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for FetchAllotment(int, bool)::log2` | static in `FetchAllotment(int, bool)` | 1 function (`FetchAllotment`) | zero-filled |
| `0x102b9b670` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeatAttachment.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b9b680` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeatAttachment.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b690` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeatAttachment.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b6a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeatAttachment.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b6b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeatAttachment.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b6c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeatAttachment.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b6d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeatAttachment.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b6e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeatAttachment.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b6f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeatAttachment.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b700` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeatAttachment.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b710` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeatAttachment.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b720` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeatAttachment.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b730` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeatAttachment.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b740` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeatAttachment.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b750` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeatAttachment.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b760` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeatAttachment.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b770` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeatAttachment.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b780` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeatAttachment.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b790` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeatAttachment.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b7a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeatAttachment.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b7b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeatAttachment.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b7c0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_BeatAttachment.cpp`) | zero-filled |
| `0x102b9b7d8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `ReattachmentOverrideDown` | used only by code in this file | 2 functions (`AllowReattachment`, `ResetReattachmentOverride`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc76c0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleCheckHorzBoundsInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_BeatAttachment.cpp`) | zero-filled |
| `0x102bc76d8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleGetBeatChartOffsetInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_BeatAttachment.cpp`) | zero-filled |
| `0x102bc76f0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleMoveExpressionSelectionWithBeatChartOffsetInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_BeatAttachment.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<DURATIONS>`

Vtable `0x10290f268`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<DURATIONS>::~FinVector()` | [597](597-BeatAttachment.cpp.md) |
| 0 (0) | 1 | function `FinVector<DURATIONS>::~FinVector()` | [597](597-BeatAttachment.cpp.md) |
| 0 (0) | 2 | function `FinVector<DURATIONS>::SetSize(int)` | [597](597-BeatAttachment.cpp.md) |

</details>
### `ftool::chord_tool::ChordAttachmentLine`

Vtable `0x10290f2a0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `BeatAttachmentLine` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `ftool::chord_tool::ChordAttachmentLine::DrawSpecificAttachmentLines(UpdateRectList*, bool)` | [597](597-BeatAttachment.cpp.md) |
| 0 (0) | 3 | function `ftool::chord_tool::ChordAttachmentLine::HaveSelection()` | [597](597-BeatAttachment.cpp.md) |
| 0 (0) | 4 | function `ftool::chord_tool::ChordAttachmentLine::DrawSpecificAttachmentLine(int, short, short, short, UpdateRectList*, bool, int)` | [597](597-BeatAttachment.cpp.md) |

</details>
### `ftool::expr_tool::ExpressionAttachmentLine`

Vtable `0x10290f318`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `BeatAttachmentLine` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `ftool::expr_tool::ExpressionAttachmentLine::DrawSpecificAttachmentLines(UpdateRectList*, bool)` | [597](597-BeatAttachment.cpp.md) |
| 0 (0) | 3 | function `ftool::expr_tool::ExpressionAttachmentLine::HaveSelection()` | [597](597-BeatAttachment.cpp.md) |
| 0 (0) | 4 | function `ftool::expr_tool::ExpressionAttachmentLine::DrawSpecificAttachmentLine(int, short, short, short, UpdateRectList*, bool, int)` | [597](597-BeatAttachment.cpp.md) |

</details>
### `ftool::SmartShapeAttachmentLine`

Vtable `0x10290f368`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `BeatAttachmentLine` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::SmartShapeAttachmentLine::~SmartShapeAttachmentLine()` | [129](129-SMRTROTS.CPP.md) |
| 0 (0) | 1 | function `ftool::SmartShapeAttachmentLine::~SmartShapeAttachmentLine()` | [597](597-BeatAttachment.cpp.md) |
| 0 (0) | 2 | function `ftool::SmartShapeAttachmentLine::DrawSpecificAttachmentLines(UpdateRectList*, bool)` | [597](597-BeatAttachment.cpp.md) |
| 0 (0) | 3 | function `ftool::SmartShapeAttachmentLine::HaveSelection()` | [597](597-BeatAttachment.cpp.md) |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `ftool::lyric_tool::LyricAttachmentLine`

Vtable `0x10290f3b8`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `AttachmentLine` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `ftool::lyric_tool::LyricAttachmentLine::DrawSpecificAttachmentLines(UpdateRectList*, bool)` | [597](597-BeatAttachment.cpp.md) |
| 0 (0) | 3 | function `ftool::lyric_tool::LyricAttachmentLine::HaveSelection()` | [597](597-BeatAttachment.cpp.md) |

</details>
### `FinaleCheckHorzBoundsTest`

Vtable `0x10290f400`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleCheckHorzBoundsTest::run(TestResult&)` | [597](597-BeatAttachment.cpp.md) |

</details>
### `FinaleGetBeatChartOffsetTest`

Vtable `0x10290f440`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleGetBeatChartOffsetTest::run(TestResult&)` | [597](597-BeatAttachment.cpp.md) |

</details>
### `FinaleMoveExpressionSelectionWithBeatChartOffsetTest`

Vtable `0x10290f480`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleMoveExpressionSelectionWithBeatChartOffsetTest::run(TestResult&)` | [597](597-BeatAttachment.cpp.md) |

</details>
### `OverlayAttachmentLines`

Vtable `0x10290f4c0`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `OverlayDrawing` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OverlayAttachmentLines::DrawOverlayObject(MusView*)` | [597](597-BeatAttachment.cpp.md) |
| 0 (0) | 3 | function `OverlayDrawing::CurrentDocOnly() const` | [32](032-UDOCUMENT.CPP.md) |

</details>
