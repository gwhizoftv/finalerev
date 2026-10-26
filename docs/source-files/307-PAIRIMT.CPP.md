# PAIRIMT.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 307 of 635 · previous: [ScoreCanvas.cpp](306-ScoreCanvas.cpp.md) · next: [DELTGFEN.CPP](308-DELTGFEN.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100552e70` |
| End (exclusive) | `0x100558c88` |
| Bytes | 24,088 |
| Functions | 57 (57 names) |
| Static initializer | `__GLOBAL__sub_I_PAIRIMT.CPP` at `0x100558a1c`, 620 bytes |
| Types | static initializer 1, constructor 3, destructor 3, method 27, operator 1, namespace function 1, C++ function 9, C function 4, library 8 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 63 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 45, file-local 12 |
| Main owners | `edraw::EPageMgr` 18, (unqualified) 14, `MeasDragMover` 6, `edraw::IMTRACKER` 4, `std::__1::vector<bool, std::__1::allocator<bool>>` 4 |
| Cold parts at the end of the code | 6 (216 bytes) |
| Signatures | parameter types for 53, return types for 12; see [record layouts](record-layouts.md) |
| Data placed here | 36 objects: file-local static 23, function-local static 2, global 2, guard variable 1, typeinfo 3, typeinfo name 1, vtable 4 |
| Data bytes | 352 exact, plus at most 424 more |
| Exception tables | 22 (1,168 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100552e70` | 184 | method | hidden | `edraw::EPageMgr::pair_imt_current(FINMUSICPOINT*, EHPOINT const&, bool, bool, EHRECT*, EWND*, bool, bool, bool)` | — | 1. `FINMUSICPOINT*` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `bool`<br>4. `bool`<br>5. `EHRECT*` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>6. `EWND*` (layout: [EWND](record-layouts.md#layout-EWND))<br>7. `bool`<br>8. `bool`<br>9. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100552f28` | 2,996 | method | hidden | `edraw::EPageMgr::pair_imt(FINREGION&, FINMUSICPOINT*, EHPOINT const&, bool, bool, EHRECT*, EWND*, bool, bool, bool)` | — | 1. `FINREGION&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `FINMUSICPOINT*` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `bool`<br>5. `bool`<br>6. `EHRECT*` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>7. `EWND*` (layout: [EWND](record-layouts.md#layout-EWND))<br>8. `bool`<br>9. `bool`<br>10. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100553adc` | 324 | method | hidden | `edraw::EPageMgr::IsClickInRegion(EHPOINT const&, FINREGION const&) const` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100553c20` | 100 | method | hidden | `edraw::EPageMgr::HitTestIMT(EHPOINT&, bool, bool) const` | — | 1. `EHPOINT&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100553c84` | 412 | method | hidden | `edraw::IMTRACKER::CalcEDUFromX(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100553e20` | 60 | C++ function | hidden | `IsRealDrag(EHRECT const&)` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100553e5c` | 1,412 | method | hidden | `edraw::EPageMgr::ExtendIMTSelectionWithMassUpdate(FINREGION&, bool, FINMUSICPOINT&, bool)` | — | 1. `FINREGION&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `bool`<br>3. `FINMUSICPOINT&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x1005543e0` | 360 | method | hidden | `edraw::EPageMgr::mass_update(EDC, FINREGION const&, DMODE, UpdateRectList*, bool, bool, FinVector<EHRECT>*)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>3. `DMODE`<br>4. `UpdateRectList*`<br>5. `bool`<br>6. `bool`<br>7. `FinVector<EHRECT>*` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100554548` | 764 | method | hidden | `edraw::EPageMgr::RectSelectMass(FINREGION&, EHRECT const&, bool, bool) const` | — | 1. `FINREGION&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>3. `bool`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100554844` | 808 | C++ function | file-local | `DoQuantizeEndPoints(FINREGION&)` | — | 1. `FINREGION&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100554b6c` | 156 | method | hidden | `MeasDragMover::ComputeDropPoint(FINREGION const&, EHPOINT const&, FINMUSICPOINT&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `FINMUSICPOINT&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100554c08` | 4 | destructor | hidden | `MeasDragMover::~MeasDragMover()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100554c0c` | 396 | method | hidden | `edraw::EPageMgr::SelectEntireSlot(FINREGION&, EHRECT const&, edraw::IMTRACKER const&, bool)` | — | 1. `FINREGION&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>3. `edraw::IMTRACKER const&`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100554d98` | 216 | method | hidden | `edraw::EPageMgr::GetHitMusicPoint(EHPOINT const&, FINMUSICPOINT&, bool, bool) const` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `FINMUSICPOINT&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>3. `bool`<br>4. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100554e70` | 296 | method | hidden | `edraw::EPageMgr::EHPointToDropPoint(EHPOINT, int, bool, bool, FINMUSICPOINT*) const` | — | 1. `EHPOINT` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `int`<br>3. `bool`<br>4. `bool`<br>5. `FINMUSICPOINT*` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100554f98` | 1,820 | C++ function | file-local | `DoQuantizePoint(FINMUSICPOINT_TYPE, FINMUSICPOINT&, int, bool)` | — | 1. `FINMUSICPOINT_TYPE`<br>2. `FINMUSICPOINT&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>3. `int`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x1005556b4` | 220 | namespace function | hidden | `edraw::GetTimeFromBeat(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100555790` | 8 | method | hidden | `MeasDragMover::TrackCallBack()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100555798` | 3,412 | method | hidden | `edraw::EPageMgr::HiliteRegion(EDC, FINREGION const&, FINREGION const*, DMODE, EHPOINT const*, EWND, EWND, UpdateRectList*, bool, bool, bool, FinVector<EHRECT>*, DragTargetInfo*, EHRECT*, std::__1::vector<bool, std::__1::allocator<bool>>*)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>3. `FINREGION const*` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>4. `DMODE`<br>5. `EHPOINT const*` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>6. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>7. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>8. `UpdateRectList*`<br>9. `bool`<br>10. `bool`<br>11. `bool`<br>12. `FinVector<EHRECT>*` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>13. `DragTargetInfo*`<br>14. `EHRECT*` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>15. `std::__1::vector<bool, std::__1::allocator<bool>>*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x1005564ec` | 136 | C++ function | file-local | `IsInsertAllowed(DMODE, bool, bool)` | — | 1. `DMODE`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100556574` | 656 | method | hidden | `edraw::IMTRACKER::ComputeIMTRect(EHRECT&, int, int) const` | — | 1. `EHRECT&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `int`<br>3. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100556804` | 356 | method | hidden | `edraw::IMTRACKER::DrawOutlineOrX(EDC, EHRECT const&, DMODE, int, int, UpdateRectList*) const` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>3. `DMODE`<br>4. `int`<br>5. `int`<br>6. `UpdateRectList*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100556968` | 240 | library | hidden | `std::__1::vector<bool, std::__1::allocator<bool>>::erase(std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, true, 0ul>, std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, true, 0ul>)` | — | 1. `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, true, 0ul>`<br>2. `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, true, 0ul>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100556a58` | 1,076 | C++ function | file-local | `DrawPaperIntoRectList(FinVector<EHRECT> const&)` | — | 1. `FinVector<EHRECT> const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100556e8c` | 720 | method | hidden | `edraw::EPageMgr::PlayDispListIntoRects(StQuartzContext&, FinVector<EHRECT> const&, FinVector<EHRECT> const*)` | — | 1. `StQuartzContext&`<br>2. `FinVector<EHRECT> const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>3. `FinVector<EHRECT> const*` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x10055715c` | 272 | method | hidden | `FinaleIsInsertAllowedTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x10055726c` | 536 | method | hidden | `FinaleIsInsertAllowedMIDITest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100557484` | 20 | C++ function | hidden | `SetInsertAllowed(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100557498` | 132 | operator | hidden | `FinVector<EHRECT>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x10055751c` | 136 | method | hidden | `edraw::EPageMgr::mass_update_current(EDC, DMODE, UpdateRectList*, bool, bool, FinVector<EHRECT>*)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `DMODE`<br>3. `UpdateRectList*`<br>4. `bool`<br>5. `bool`<br>6. `FinVector<EHRECT>*` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x1005575a4` | 176 | method | hidden | `edraw::EPageMgr::mass_erase_current(EDC, UpdateRectList*, bool)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `UpdateRectList*`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100557654` | 68 | method | hidden | `edraw::EPageMgr::mass_erase(EDC, FINREGION const&, UpdateRectList*, bool)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC))<br>2. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>3. `UpdateRectList*`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100557698` | 768 | method | hidden | `edraw::EPageMgr::rect_imt(EHRECT const&, FINREGION&, bool) const` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `FINREGION&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100557998` | 144 | C++ function | file-local | `FixStartOfMMRests(FINREGION&)` | — | 1. `FINREGION&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100557a28` | 128 | C++ function | file-local | `GetEndMeasure(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100557aa8` | 352 | method | hidden | `edraw::IMTRACKER::CalcXFromEDU(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100557c08` | 120 | method | hidden | `edraw::EPageMgr::ExtendMassSelectCurrent(TM_KEYDOWN_DATA const&, bool)` | — | 1. `TM_KEYDOWN_DATA const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100557c80` | 228 | method | hidden | `edraw::EPageMgr::ExtendMassSelect(FINREGION&, TM_KEYDOWN_DATA const&, bool)` | — | 1. `FINREGION&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `TM_KEYDOWN_DATA const&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100557d64` | 20 | destructor | hidden | `MeasDragMover::~MeasDragMover()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100557d78` | 196 | method | hidden | `MeasDragSelector::DrawInitialBackground(EDC)` | — | 1. `EDC` (layout: [EDC](record-layouts.md#layout-EDC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100557e3c` | 124 | constructor | hidden | `MeasDragMover::MeasDragMover()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100557eb8` | 140 | destructor | hidden | `MeasDragMover::~MeasDragMover()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100557f44` | 108 | constructor | hidden | `FinaleIsInsertAllowedTest::FinaleIsInsertAllowedTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100557fb0` | 108 | constructor | hidden | `FinaleIsInsertAllowedMIDITest::FinaleIsInsertAllowedMIDITest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x10055801c` | 164 | library | hidden | `std::__1::vector<bool, std::__1::allocator<bool>>::push_back(bool const&)` | — | 1. `bool const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005580c0` | 180 | library | hidden | `std::__1::vector<bool, std::__1::allocator<bool>>::reserve(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100558174` | 248 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0ul>>::value, void>::type std::__1::vector<bool, std::__1::allocator<bool>>::__construct_at_end<std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0ul>>(std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0ul>, std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0ul>)` | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0ul>>::value, void>::type` | 1. `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0ul>`<br>2. `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0ul>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10055826c` | 348 | library | hidden | `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0> std::__1::__copy_aligned<std::__1::vector<bool, std::__1::allocator<bool>>, false>(std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>, std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>, std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>)` | `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>` | 1. `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>`<br>2. `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>`<br>3. `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005583c8` | 576 | library | hidden | `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0> std::__1::__copy_unaligned<std::__1::vector<bool, std::__1::allocator<bool>>, false>(std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>, std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>, std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>)` | `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>` | 1. `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>`<br>2. `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>`<br>3. `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100558608` | 148 | C++ function | file-local | `IsMeasEDUInRegion(FINREGION const&, short, int)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x10055869c` | 316 | library | hidden | `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0> std::__1::__copy_aligned<std::__1::vector<bool, std::__1::allocator<bool>>, true>(std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, true, 0>, std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, true, 0>, std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>)` | `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>` | 1. `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, true, 0>`<br>2. `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, true, 0>`<br>3. `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005587d8` | 532 | library | hidden | `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0> std::__1::__copy_unaligned<std::__1::vector<bool, std::__1::allocator<bool>>, true>(std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, true, 0>, std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, true, 0>, std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>)` | `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>` | 1. `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, true, 0>`<br>2. `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, true, 0>`<br>3. `std::__1::__bit_iterator<std::__1::vector<bool, std::__1::allocator<bool>>, false, 0>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005589ec` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x1005589fc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100558a0c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100558a14` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100558a1c` | 620 | static initializer | file-local | `__GLOBAL__sub_I_PAIRIMT.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:307` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b12cb8` | 36 | cold clone | file-local | `edraw::EPageMgr::RectSelectMass(FINREGION&, EHRECT const&, bool, bool) const (.cold.1)`<br>part of `0x100554548` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100554548; range-inference:307` |
| `0x100b12cdc` | 36 | cold clone | file-local | `edraw::EPageMgr::RectSelectMass(FINREGION&, EHRECT const&, bool, bool) const (.cold.2)`<br>part of `0x100554548` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100554548; range-inference:307` |
| `0x100b12d00` | 36 | cold clone | file-local | `edraw::EPageMgr::EHPointToDropPoint(EHPOINT, int, bool, bool, FINMUSICPOINT*) const (.cold.1)`<br>part of `0x100554e70` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100554e70; range-inference:307` |
| `0x100b12d24` | 36 | cold clone | file-local | `DoQuantizePoint(FINMUSICPOINT_TYPE, FINMUSICPOINT&, int, bool) (.cold.1)`<br>part of `0x100554f98` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100554f98; range-inference:307` |
| `0x100b12d48` | 36 | cold clone | file-local | `DrawPaperIntoRectList(FinVector<EHRECT> const&) (.cold.1)`<br>part of `0x100556a58` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100556a58; range-inference:307` |
| `0x100b12d6c` | 36 | cold clone | file-local | `edraw::EPageMgr::PlayDispListIntoRects(StQuartzContext&, FinVector<EHRECT> const&, FinVector<EHRECT> const*) (.cold.1)`<br>part of `0x100556e8c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100556e8c; range-inference:307` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102869180` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MeasDragMover` | most functions of `MeasDragMover` are here |  | `13MeasDragMover` |
| `0x1028efac8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MeasDragMover` | used by code in this file only | 2 functions (`MeasDragMover::MeasDragMover`, `MeasDragMover::~MeasDragMover`) | 1 group, 6 slots; see Classes |
| `0x1028efb08` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MeasDragMover` | most functions of `MeasDragMover` are here |  | single base: `FinTrackMouse` (public) |
| `0x1028efb20` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleIsInsertAllowedTest` | used by code in this file only | 1 function (`FinaleIsInsertAllowedTest::FinaleIsInsertAllowedTest`) | 1 group, 3 slots; see Classes |
| `0x1028efb48` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleIsInsertAllowedTest` | lies between data placed in this file (other evidence, “most functions of `FinaleIsInsertAllowedTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028efb60` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleIsInsertAllowedMIDITest` | used by code in this file only | 1 function (`FinaleIsInsertAllowedMIDITest::FinaleIsInsertAllowedMIDITest`) | 1 group, 3 slots; see Classes |
| `0x1028efb88` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleIsInsertAllowedMIDITest` | lies between data placed in this file (other evidence, “most functions of `FinaleIsInsertAllowedMIDITest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028efba0` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MeasDragSelector` | used by code in this file only | 1 function (`edraw::EPageMgr::pair_imt`) | 1 group, 13 slots; see Classes |
| `0x102958568` | ≤ 1 | `__DATA,__data` | file-local static | file-local | `bVisibleHilitingEnabled` | used only by code in this file | 1 function (`edraw::EPageMgr::HiliteRegion`): read 1 at +0x0 |  |
| `0x102958569` | ≤ 7 | `__DATA,__data` | file-local static | file-local | `MasterInsertAllowedSwitch` | used only by code in this file | 4 functions (`IsInsertAllowed`, `FinaleIsInsertAllowedTest::run`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102958570` | ≤ 16 | `__DATA,__data` | function-local static | hidden | `FinVector<EHRECT>::operator[](int) const::dummy` | static in `FinVector<EHRECT>::operator[](int) const` | 1 function (`FinVector<EHRECT>::operator[]`): write 16 at +0x0 |  |
| `0x102958580` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<EHRECT>::operator[](int) const::dummy` | static in `FinVector<EHRECT>::operator[](int) const` | 1 function (`FinVector<EHRECT>::operator[]`) |  |
| `0x102b77038` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PAIRIMT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77048` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PAIRIMT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77058` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PAIRIMT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77068` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PAIRIMT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77078` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PAIRIMT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77088` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PAIRIMT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77098` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PAIRIMT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b770a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PAIRIMT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b770b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PAIRIMT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b770c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PAIRIMT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b770d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PAIRIMT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b770e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PAIRIMT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b770f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PAIRIMT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77108` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PAIRIMT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77118` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PAIRIMT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77128` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PAIRIMT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77138` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PAIRIMT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77148` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PAIRIMT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77158` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PAIRIMT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77168` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PAIRIMT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b77178` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PAIRIMT.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b77188` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `AddIMTRectToList(FinVector<EHRECT>&, std::__1::vector<bool, std::__1::allocator<bool>>*, DMODE, edraw::IMTRACKER const&, bool, int, int)::previouslyAddedStaffSys` | used only by code in this file | 1 function (`edraw::EPageMgr::HiliteRegion`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc1dc8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleIsInsertAllowedInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_PAIRIMT.CPP`) | zero-filled |
| `0x102bc1de0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleIsInsertAllowedMIDIInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_PAIRIMT.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `MeasDragMover`

Vtable `0x1028efac8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `FinTrackMouse` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MeasDragMover::~MeasDragMover()` | [307](307-PAIRIMT.CPP.md) |
| 0 (0) | 1 | function `MeasDragMover::~MeasDragMover()` | [307](307-PAIRIMT.CPP.md) |
| 0 (0) | 2 | function `FinTrackMouse::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [15](015-FCMixerWindowController.mm.md) |
| 0 (0) | 3 | function `FinTrackMouse::StartDrag()` | [15](015-FCMixerWindowController.mm.md) |
| 0 (0) | 4 | function `FinTrackMouse::EndDrag()` | [15](015-FCMixerWindowController.mm.md) |
| 0 (0) | 5 | function `MeasDragMover::TrackCallBack()` | [307](307-PAIRIMT.CPP.md) |

</details>
### `FinaleIsInsertAllowedTest`

Vtable `0x1028efb20`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleIsInsertAllowedTest::run(TestResult&)` | [307](307-PAIRIMT.CPP.md) |

</details>
### `FinaleIsInsertAllowedMIDITest`

Vtable `0x1028efb60`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleIsInsertAllowedMIDITest::run(TestResult&)` | [307](307-PAIRIMT.CPP.md) |

</details>
### `MeasDragSelector`

Vtable `0x1028efba0`, 120 bytes, 1 group(s), 13 slot(s). Typeinfo: single base: `FinDragRect` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `BarlineDragger::~BarlineDragger()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `BarlineDragger::~BarlineDragger()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinDragRect::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [254](254-PanBehavior.cpp.md) |
| 0 (0) | 3 | function `FinDragger::StartDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 4 | function `FinDragger::EndDrag()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 5 | function `FinDragger::TrackCallBack()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 6 | function `FinDragRect::NeedsInitialBackgroundDrawn()` | [254](254-PanBehavior.cpp.md) |
| 0 (0) | 7 | function `FinDragger::InitDragger()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 8 | function `MeasDragSelector::DrawInitialBackground(EDC)` | [307](307-PAIRIMT.CPP.md) |
| 0 (0) | 9 | function `FinDragger::DrawFinalBackground()` | [468](468-FontManagementModuleAccess.cpp.md) |
| 0 (0) | 10 | function `FinDragRect::UpdateStartDrag()` | [254](254-PanBehavior.cpp.md) |
| 0 (0) | 11 | function `FinDragRect::UpdateEndDrag()` | [254](254-PanBehavior.cpp.md) |
| 0 (0) | 12 | function `FinDragRect::UpdateTrackMouseCallback()` | [254](254-PanBehavior.cpp.md) |

</details>
