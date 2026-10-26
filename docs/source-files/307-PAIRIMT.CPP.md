# PAIRIMT.CPP

[Index](../SOURCE-FILES.md) · range 307 of 635 · previous: [ScoreCanvas.cpp](306-ScoreCanvas.cpp.md) · next: [DELTGFEN.CPP](308-DELTGFEN.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100552e70` |
| End (exclusive) | `0x100558c88` |
| Bytes | 24,088 |
| Functions | 57 (57 names) |
| Static initializer | `__GLOBAL__sub_I_PAIRIMT.CPP` at `0x100558a1c`, 620 bytes |
| Types | static initializer 1, constructor 3, destructor 3, method 27, operator 1, namespace function 1, C++ function 9, C function 4, library 8 |
| Linkage | hidden 45, file-local 12 |
| Main owners | `edraw::EPageMgr` 18, (unqualified) 14, `MeasDragMover` 6, `edraw::IMTRACKER` 4, `std::__1::vector<bool, std::__1::allocator<bool>>` 4 |
| Cold parts at the end of the code | 6 (216 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100552e70` | 184 | method | hidden | `edraw::EPageMgr::pair_imt_current(FINMUSICPOINT*, EHPOINT const&, bool, bool, EHRECT*, EWND*, bool, bool, bool)` |
| `0x100552f28` | 2,996 | method | hidden | `edraw::EPageMgr::pair_imt(FINREGION&, FINMUSICPOINT*, EHPOINT const&, bool, bool, EHRECT*, EWND*, bool, bool, bool)` |
| `0x100553adc` | 324 | method | hidden | `edraw::EPageMgr::IsClickInRegion(EHPOINT const&, FINREGION const&) const` |
| `0x100553c20` | 100 | method | hidden | `edraw::EPageMgr::HitTestIMT(EHPOINT&, bool, bool) const` |
| `0x100553c84` | 412 | method | hidden | `edraw::IMTRACKER::CalcEDUFromX(int) const` |
| `0x100553e20` | 60 | C++ function | hidden | `IsRealDrag(EHRECT const&)` |
| `0x100553e5c` | 1,412 | method | hidden | `edraw::EPageMgr::ExtendIMTSelectionWithMassUpdate(FINREGION&, bool, FINMUSICPOINT&, bool)` |
| `0x1005543e0` | 360 | method | hidden | `edraw::EPageMgr::mass_update(EDC, FINREGION const&, DMODE, UpdateRectList*, bool, bool, FinVector<EHRECT>*)` |
| `0x100554548` | 764 | method | hidden | `edraw::EPageMgr::RectSelectMass(FINREGION&, EHRECT const&, bool, bool) const` |
| `0x100554844` | 808 | C++ function | file-local | `DoQuantizeEndPoints(FINREGION&)` |
| `0x100554b6c` | 156 | method | hidden | `MeasDragMover::ComputeDropPoint(FINREGION const&, EHPOINT const&, FINMUSICPOINT&)` |
| `0x100554c08` | 4 | destructor | hidden | `MeasDragMover::~MeasDragMover()` |
| `0x100554c0c` | 396 | method | hidden | `edraw::EPageMgr::SelectEntireSlot(FINREGION&, EHRECT const&, edraw::IMTRACKER const&, bool)` |
| `0x100554d98` | 216 | method | hidden | `edraw::EPageMgr::GetHitMusicPoint(EHPOINT const&, FINMUSICPOINT&, bool, bool) const` |
| `0x100554e70` | 296 | method | hidden | `edraw::EPageMgr::EHPointToDropPoint(EHPOINT, int, bool, bool, FINMUSICPOINT*) const` |
| `0x100554f98` | 1,820 | C++ function | file-local | `DoQuantizePoint(FINMUSICPOINT_TYPE, FINMUSICPOINT&, int, bool)` |
| `0x1005556b4` | 220 | namespace function | hidden | `edraw::GetTimeFromBeat(FINREGION const&)` |
| `0x100555790` | 8 | method | hidden | `MeasDragMover::TrackCallBack()` |
| `0x100555798` | 3,412 | method | hidden | `edraw::EPageMgr::HiliteRegion(EDC, FINREGION const&, FINREGION const*, DMODE, EHPOINT const*, EWND, EWND, UpdateRectList*, bool, bool, bool, FinVector<EHRECT>*, DragTargetInfo*, EHRECT*, std::__1::vector<bool, std::__1::allocator<bool>>*)` |
| `0x1005564ec` | 136 | C++ function | file-local | `IsInsertAllowed(DMODE, bool, bool)` |
| `0x100556574` | 656 | method | hidden | `edraw::IMTRACKER::ComputeIMTRect(EHRECT&, int, int) const` |
| `0x100556804` | 356 | method | hidden | `edraw::IMTRACKER::DrawOutlineOrX(EDC, EHRECT const&, DMODE, int, int, UpdateRectList*) const` |
| `0x100556968` | 240 | library | hidden | `std::__1::vector<bool, std::__1::allocator<bool>>::erase(std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, true, 0ul>, std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, true, 0ul>)` |
| `0x100556a58` | 1,076 | C++ function | file-local | `DrawPaperIntoRectList(FinVector<EHRECT> const&)` |
| `0x100556e8c` | 720 | method | hidden | `edraw::EPageMgr::PlayDispListIntoRects(StQuartzContext&, FinVector<EHRECT> const&, FinVector<EHRECT> const*)` |
| `0x10055715c` | 272 | method | hidden | `FinaleIsInsertAllowedTest::run(TestResult&)` |
| `0x10055726c` | 536 | method | hidden | `FinaleIsInsertAllowedMIDITest::run(TestResult&)` |
| `0x100557484` | 20 | C++ function | hidden | `SetInsertAllowed(bool)` |
| `0x100557498` | 132 | operator | hidden | `FinVector<EHRECT>::operator[](int) const` |
| `0x10055751c` | 136 | method | hidden | `edraw::EPageMgr::mass_update_current(EDC, DMODE, UpdateRectList*, bool, bool, FinVector<EHRECT>*)` |
| `0x1005575a4` | 176 | method | hidden | `edraw::EPageMgr::mass_erase_current(EDC, UpdateRectList*, bool)` |
| `0x100557654` | 68 | method | hidden | `edraw::EPageMgr::mass_erase(EDC, FINREGION const&, UpdateRectList*, bool)` |
| `0x100557698` | 768 | method | hidden | `edraw::EPageMgr::rect_imt(EHRECT const&, FINREGION&, bool) const` |
| `0x100557998` | 144 | C++ function | file-local | `FixStartOfMMRests(FINREGION&)` |
| `0x100557a28` | 128 | C++ function | file-local | `GetEndMeasure(short)` |
| `0x100557aa8` | 352 | method | hidden | `edraw::IMTRACKER::CalcXFromEDU(int) const` |
| `0x100557c08` | 120 | method | hidden | `edraw::EPageMgr::ExtendMassSelectCurrent(TM_KEYDOWN_DATA const&, bool)` |
| `0x100557c80` | 228 | method | hidden | `edraw::EPageMgr::ExtendMassSelect(FINREGION&, TM_KEYDOWN_DATA const&, bool)` |
| `0x100557d64` | 20 | destructor | hidden | `MeasDragMover::~MeasDragMover()` |
| `0x100557d78` | 196 | method | hidden | `MeasDragSelector::DrawInitialBackground(EDC)` |
| `0x100557e3c` | 124 | constructor | hidden | `MeasDragMover::MeasDragMover()` |
| `0x100557eb8` | 140 | destructor | hidden | `MeasDragMover::~MeasDragMover()` |
| `0x100557f44` | 108 | constructor | hidden | `FinaleIsInsertAllowedTest::FinaleIsInsertAllowedTest()` |
| `0x100557fb0` | 108 | constructor | hidden | `FinaleIsInsertAllowedMIDITest::FinaleIsInsertAllowedMIDITest()` |
| `0x10055801c` | 164 | library | hidden | `std::__1::vector<bool, std::__1::allocator<bool>>::push_back(bool const&)` |
| `0x1005580c0` | 180 | library | hidden | `std::__1::vector<bool, std::__1::allocator<bool>>::reserve(unsigned long)` |
| `0x100558174` | 248 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0ul>>::value, void>::type std::__1::vector<bool, std::__1::allocator<bool>>::__construct_at_end<std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0ul>>(std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0ul>, std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0ul>)` |
| `0x10055826c` | 348 | library | hidden | `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0> std::__1::__copy_aligned<std::__1::vector<bool, std::__1::allocator<bool>>, false>(std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>, std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>, std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>)` |
| `0x1005583c8` | 576 | library | hidden | `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0> std::__1::__copy_unaligned<std::__1::vector<bool, std::__1::allocator<bool>>, false>(std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>, std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>, std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>)` |
| `0x100558608` | 148 | C++ function | file-local | `IsMeasEDUInRegion(FINREGION const&, short, int)` |
| `0x10055869c` | 316 | library | hidden | `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0> std::__1::__copy_aligned<std::__1::vector<bool, std::__1::allocator<bool>>, true>(std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, true, 0>, std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, true, 0>, std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>)` |
| `0x1005587d8` | 532 | library | hidden | `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0> std::__1::__copy_unaligned<std::__1::vector<bool, std::__1::allocator<bool>>, true>(std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, true, 0>, std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, true, 0>, std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>)` |
| `0x1005589ec` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1005589fc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100558a0c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100558a14` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100558a1c` | 620 | static initializer | file-local | `__GLOBAL__sub_I_PAIRIMT.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b12cb8` | 36 | cold clone | file-local | `edraw::EPageMgr::RectSelectMass(FINREGION&, EHRECT const&, bool, bool) const (.cold.1)`<br>part of `0x100554548` |
| `0x100b12cdc` | 36 | cold clone | file-local | `edraw::EPageMgr::RectSelectMass(FINREGION&, EHRECT const&, bool, bool) const (.cold.2)`<br>part of `0x100554548` |
| `0x100b12d00` | 36 | cold clone | file-local | `edraw::EPageMgr::EHPointToDropPoint(EHPOINT, int, bool, bool, FINMUSICPOINT*) const (.cold.1)`<br>part of `0x100554e70` |
| `0x100b12d24` | 36 | cold clone | file-local | `DoQuantizePoint(FINMUSICPOINT_TYPE, FINMUSICPOINT&, int, bool) (.cold.1)`<br>part of `0x100554f98` |
| `0x100b12d48` | 36 | cold clone | file-local | `DrawPaperIntoRectList(FinVector<EHRECT> const&) (.cold.1)`<br>part of `0x100556a58` |
| `0x100b12d6c` | 36 | cold clone | file-local | `edraw::EPageMgr::PlayDispListIntoRects(StQuartzContext&, FinVector<EHRECT> const&, FinVector<EHRECT> const*) (.cold.1)`<br>part of `0x100556e8c` |
