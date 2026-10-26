# MMUTIL.CPP

[Index](../SOURCE-FILES.md) · range 333 of 635 · previous: [HPAllPreferences.cpp](332-HPAllPreferences.cpp.md) · next: [DYNAMPRO.CPP](334-DYNAMPRO.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1005d1a64` |
| End (exclusive) | `0x1005d8c14` |
| Bytes | 29,104 |
| Functions | 64 (65 names) |
| Static initializer | `__GLOBAL__sub_I_MMUTIL.CPP` at `0x1005d896c`, 680 bytes |
| Types | static initializer 1, constructor 1, destructor 5, method 8, operator 2, C++ function 19, C function 4, template instantiation 7, library 17 |
| Linkage | hidden 55, file-local 9 |
| Main owners | (unqualified) 24, `FinVector<BeatObjectListElement>` 7, `std::__1` 7, `FinVector<SSREBARLOGELEM>` 5, `TGRAF` 5 |
| Cold parts at the end of the code | 7 (252 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1005d1a64` | 64 | destructor | hidden | `FinVector<SSREBARLOGELEM>::~FinVector()`<br>also `SSREBARLOG::~SSREBARLOG()` |
| `0x1005d1aa4` | 40 | library | file-local | `std::__1::map<int, DELETE_TGF_ENTRY_INFO, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, DELETE_TGF_ENTRY_INFO>>>::~map()` |
| `0x1005d1acc` | 512 | C++ function | hidden | `MMDeleteRegion(FINREGION const&)` |
| `0x1005d1ccc` | 2,968 | C++ function | hidden | `DoMMDeleteRegion(FINREGION const&, PROGRESSDATA*, bool)` |
| `0x1005d2864` | 3,436 | C++ function | hidden | `MMReBarMusic(FINREGION&, unsigned short, MMREBAR_REBEAMTYPE, MMREBAR_PADTYPE, MMREBAR_REDUCERESTSTYPE, MMREBAR_REDUCENOTESTYPE, MMREBAR_REBUILDCLEFLSTYPE, FinVector<SaveMeasDur> const*, MMREBAR_PRESERVEOVERFILLEDTYPE, MMREBAR_RESIZEWHOLERESTTYPE, MMREBAR_REFLOWBEATATTACHEDTYPE, MMREBAR_DOINGPASTETYPE)` |
| `0x1005d35d0` | 1,796 | C++ function | hidden | `MMInsertMeasures(short, short, bool, bool)` |
| `0x1005d3cd4` | 92 | C++ function | hidden | `AddMeasure(short, short)` |
| `0x1005d3d30` | 1,340 | C++ function | hidden | `MMClearRegion(FINREGION const&, bool, bool)` |
| `0x1005d426c` | 864 | method | hidden | `TGRAF::CreateDefaultTapTempoStaffNotes(short, short)` |
| `0x1005d45cc` | 376 | C++ function | hidden | `AdjustStaffStyleAssignmentsForAdd(short)` |
| `0x1005d4744` | 528 | C++ function | hidden | `MMEraseRegion(FINREGION const&, bool, bool)` |
| `0x1005d4954` | 72 | C++ function | hidden | `MMTestMeasure(short)` |
| `0x1005d499c` | 328 | C++ function | hidden | `MMAppendInst(short, short, STAFF_TRANSPOSITION const*, unsigned short const*, unsigned short const*, short, bool, int)` |
| `0x1005d4ae4` | 156 | C++ function | hidden | `MMInitArticPosition(ArticAssign&, int, int, int, int)` |
| `0x1005d4b80` | 52 | destructor | hidden | `BeatObjectListElement::~BeatObjectListElement()` |
| `0x1005d4bb4` | 92 | constructor | hidden | `BeatObjectListElement::BeatObjectListElement(BeatObjectListElement const&)` |
| `0x1005d4c10` | 124 | operator | hidden | `BeatObjectListElement::operator=(BeatObjectListElement const&)` |
| `0x1005d4c8c` | 204 | method | hidden | `BeatObjectListElement::BeatObjectListElementMeasInstInciCmpProc(BeatObjectListElement const*, BeatObjectListElement const*)` |
| `0x1005d4d58` | 852 | C++ function | hidden | `BuildBeatObjectList(FinVector<BeatObjectListElement>&, FINREGION const&)` |
| `0x1005d50ac` | 96 | template instantiation | hidden | `FinVector<BeatObjectListElement>::Sort(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), int, int)` |
| `0x1005d510c` | 16 | method | hidden | `BeatObjectListElement::BeatObjectListElementEDUCmpProc(BeatObjectListElement const*, BeatObjectListElement const*)` |
| `0x1005d511c` | 432 | C++ function | hidden | `ShiftBeatObjectPosition(FinVector<BeatObjectListElement>&, FINREGION const&)` |
| `0x1005d52cc` | 232 | operator | hidden | `FinVector<BeatObjectListElement>::operator[](int)` |
| `0x1005d53b4` | 160 | template instantiation | hidden | `FinVector<BeatObjectListElement>::DeleteItem(int)` |
| `0x1005d5454` | 832 | C++ function | hidden | `SetReBarRegion(FINREGION&, unsigned short)` |
| `0x1005d5794` | 52 | destructor | hidden | `FinVector<BeatObjectListElement>::~FinVector()` |
| `0x1005d57c8` | 84 | method | hidden | `TGRAF::PadTgrafWithRests(int, short, unsigned short, short)` |
| `0x1005d581c` | 192 | method | hidden | `TGRAF::AddTgrafRests(int, short, unsigned short, short)` |
| `0x1005d58dc` | 276 | method | hidden | `TGRAF::StripPadRests(unsigned short)` |
| `0x1005d59f0` | 8 | C++ function | hidden | `DeleteTGFEntry_LogDeletion(TENTRY const&, bool)` |
| `0x1005d59f8` | 920 | method | hidden | `TGRAF::CopyEntryDetailsForSplitNotes()` |
| `0x1005d5d90` | 788 | method | hidden | `SSREBARLOGELEM::UpdateRebarSmartShape() const` |
| `0x1005d60a4` | 600 | C++ function | hidden | `FillMeasureWithRests(short, short, bool)` |
| `0x1005d62fc` | 1,168 | C++ function | hidden | `PadRegionWithRests(FINREGION const&, bool)` |
| `0x1005d678c` | 484 | C++ function | hidden | `StripRegionPadRests(FINREGION const&, unsigned short)` |
| `0x1005d6970` | 64 | destructor | hidden | `FinVector<SSREBARLOGELEM>::~FinVector()` |
| `0x1005d69b0` | 12 | template instantiation | hidden | `FinVector<SSREBARLOGELEM>::SetSize(int)` |
| `0x1005d69bc` | 60 | library | hidden | `std::__1::vector<SSREBARLOGELEM, std::__1::allocator<SSREBARLOGELEM>>::resize(unsigned long)` |
| `0x1005d69f8` | 460 | library | hidden | `std::__1::vector<SSREBARLOGELEM, std::__1::allocator<SSREBARLOGELEM>>::__append(unsigned long)` |
| `0x1005d6bc4` | 120 | library | hidden | `std::__1::__split_buffer<SSREBARLOGELEM, std::__1::allocator<SSREBARLOGELEM>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<SSREBARLOGELEM>&)` |
| `0x1005d6c3c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1005d6c84` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1005d6cb0` | 292 | template instantiation | hidden | `FinVector<BeatObjectListElement>::AddItem(BeatObjectListElement const&)` |
| `0x1005d6dd4` | 144 | library | hidden | `std::__1::vector<BeatObjectListElement, std::__1::allocator<BeatObjectListElement>>::__swap_out_circular_buffer(std::__1::__split_buffer<BeatObjectListElement, std::__1::allocator<BeatObjectListElement>&>&)` |
| `0x1005d6e64` | 100 | library | hidden | `std::__1::__split_buffer<BeatObjectListElement, std::__1::allocator<BeatObjectListElement>&>::~__split_buffer()` |
| `0x1005d6ec8` | 2,240 | C++ function | file-local | `saveDestTgraf(short, short, short, short, TGRAF&, TGRAF&, bool, MMREBAR_REBUILDCLEFLSTYPE, MMREBAR_REDUCERESTSTYPE, MMREBAR_REDUCENOTESTYPE, int, MMREBAR_RESIZEWHOLERESTTYPE, MMREBAR_DOINGPASTETYPE)` |
| `0x1005d7788` | 144 | template instantiation | hidden | `FinVector<SSREBARLOGELEM>::DeleteItems(int, int)` |
| `0x1005d7818` | 364 | template instantiation | hidden | `FinVector<SSREBARLOGELEM>::AddItem(SSREBARLOGELEM const&)` |
| `0x1005d7984` | 1,252 | library | hidden | `void std::__1::__sort<FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&, BeatObjectListElement*>(BeatObjectListElement*, BeatObjectListElement*, FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&)` |
| `0x1005d7e68` | 484 | library | hidden | `unsigned int std::__1::__sort3<FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&, BeatObjectListElement*>(BeatObjectListElement*, BeatObjectListElement*, BeatObjectListElement*, FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&)` |
| `0x1005d804c` | 372 | library | hidden | `unsigned int std::__1::__sort4<FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&, BeatObjectListElement*>(BeatObjectListElement*, BeatObjectListElement*, BeatObjectListElement*, BeatObjectListElement*, FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&)` |
| `0x1005d81c0` | 472 | library | hidden | `unsigned int std::__1::__sort5<FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&, BeatObjectListElement*>(BeatObjectListElement*, BeatObjectListElement*, BeatObjectListElement*, BeatObjectListElement*, BeatObjectListElement*, FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&)` |
| `0x1005d8398` | 288 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&, BeatObjectListElement*>(BeatObjectListElement*, BeatObjectListElement*, FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&)` |
| `0x1005d84b8` | 564 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&, BeatObjectListElement*>(BeatObjectListElement*, BeatObjectListElement*, FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&)` |
| `0x1005d86ec` | 52 | destructor | hidden | `FinVector<BeatObjectListElement>::~FinVector()` |
| `0x1005d8720` | 12 | template instantiation | hidden | `FinVector<BeatObjectListElement>::SetSize(int)` |
| `0x1005d872c` | 128 | library | hidden | `std::__1::vector<BeatObjectListElement, std::__1::allocator<BeatObjectListElement>>::resize(unsigned long)` |
| `0x1005d87ac` | 292 | library | hidden | `std::__1::vector<BeatObjectListElement, std::__1::allocator<BeatObjectListElement>>::__append(unsigned long)` |
| `0x1005d88d0` | 108 | library | hidden | `std::__1::__vector_base<BeatObjectListElement, std::__1::allocator<BeatObjectListElement>>::~__vector_base()` |
| `0x1005d893c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1005d894c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1005d895c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1005d8964` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1005d896c` | 680 | static initializer | file-local | `__GLOBAL__sub_I_MMUTIL.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b141d4` | 36 | cold clone | file-local | `MMReBarMusic(FINREGION&, unsigned short, MMREBAR_REBEAMTYPE, MMREBAR_PADTYPE, MMREBAR_REDUCERESTSTYPE, MMREBAR_REDUCENOTESTYPE, MMREBAR_REBUILDCLEFLSTYPE, FinVector<SaveMeasDur> const*, MMREBAR_PRESERVEOVERFILLEDTYPE, MMREBAR_RESIZEWHOLERESTTYPE, MMREBAR_REFLOWBEATATTACHEDTYPE, MMREBAR_DOINGPASTETYPE) (.cold.1)`<br>part of `0x1005d2864` |
| `0x100b141f8` | 36 | cold clone | file-local | `MMReBarMusic(FINREGION&, unsigned short, MMREBAR_REBEAMTYPE, MMREBAR_PADTYPE, MMREBAR_REDUCERESTSTYPE, MMREBAR_REDUCENOTESTYPE, MMREBAR_REBUILDCLEFLSTYPE, FinVector<SaveMeasDur> const*, MMREBAR_PRESERVEOVERFILLEDTYPE, MMREBAR_RESIZEWHOLERESTTYPE, MMREBAR_REFLOWBEATATTACHEDTYPE, MMREBAR_DOINGPASTETYPE) (.cold.2)`<br>part of `0x1005d2864` |
| `0x100b1421c` | 36 | cold clone | file-local | `MMAppendInst(short, short, STAFF_TRANSPOSITION const*, unsigned short const*, unsigned short const*, short, bool, int) (.cold.1)`<br>part of `0x1005d499c` |
| `0x100b14240` | 36 | cold clone | file-local | `MMAppendInst(short, short, STAFF_TRANSPOSITION const*, unsigned short const*, unsigned short const*, short, bool, int) (.cold.2)`<br>part of `0x1005d499c` |
| `0x100b14264` | 36 | cold clone | file-local | `PadRegionWithRests(FINREGION const&, bool) (.cold.1)`<br>part of `0x1005d62fc` |
| `0x100b14288` | 36 | cold clone | file-local | `saveDestTgraf(short, short, short, short, TGRAF&, TGRAF&, bool, MMREBAR_REBUILDCLEFLSTYPE, MMREBAR_REDUCERESTSTYPE, MMREBAR_REDUCENOTESTYPE, int, MMREBAR_RESIZEWHOLERESTTYPE, MMREBAR_DOINGPASTETYPE) (.cold.1)`<br>part of `0x1005d6ec8` |
| `0x100b142ac` | 36 | cold clone | file-local | `saveDestTgraf(short, short, short, short, TGRAF&, TGRAF&, bool, MMREBAR_REBUILDCLEFLSTYPE, MMREBAR_REDUCERESTSTYPE, MMREBAR_REDUCENOTESTYPE, int, MMREBAR_RESIZEWHOLERESTTYPE, MMREBAR_DOINGPASTETYPE) (.cold.2)`<br>part of `0x1005d6ec8` |
