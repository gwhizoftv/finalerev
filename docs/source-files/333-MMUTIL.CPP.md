# MMUTIL.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 333 of 635 · previous: [HPAllPreferences.cpp](332-HPAllPreferences.cpp.md) · next: [DYNAMPRO.CPP](334-DYNAMPRO.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1005d1a64` |
| End (exclusive) | `0x1005d8c14` |
| Bytes | 29,104 |
| Functions | 64 (65 names) |
| Static initializer | `__GLOBAL__sub_I_MMUTIL.CPP` at `0x1005d896c`, 680 bytes |
| Types | static initializer 1, constructor 1, destructor 5, method 8, operator 2, C++ function 19, C function 4, template instantiation 7, library 17 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 71 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 55, file-local 9 |
| Main owners | (unqualified) 24, `FinVector<BeatObjectListElement>` 7, `std::__1` 7, `FinVector<SSREBARLOGELEM>` 5, `TGRAF` 5 |
| Cold parts at the end of the code | 7 (252 bytes) |
| Signatures | parameter types for 60, return types for 13; see [record layouts](record-layouts.md) |
| Data placed here | 35 objects: file-local static 25, function-local static 1, guard variable 1, typeinfo 3, typeinfo name 2, vtable 3 |
| Data bytes | 225 exact, plus at most 448 more |
| Exception tables | 25 (1,740 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1005d1a64` | 64 | destructor | hidden | `FinVector<SSREBARLOGELEM>::~FinVector()`<br>also `SSREBARLOG::~SSREBARLOG()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d1aa4` | 40 | library | file-local | `std::__1::map<int, DELETE_TGF_ENTRY_INFO, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, DELETE_TGF_ENTRY_INFO>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d1acc` | 512 | C++ function | hidden | `MMDeleteRegion(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d1ccc` | 2,968 | C++ function | hidden | `DoMMDeleteRegion(FINREGION const&, PROGRESSDATA*, bool)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `PROGRESSDATA*`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d2864` | 3,436 | C++ function | hidden | `MMReBarMusic(FINREGION&, unsigned short, MMREBAR_REBEAMTYPE, MMREBAR_PADTYPE, MMREBAR_REDUCERESTSTYPE, MMREBAR_REDUCENOTESTYPE, MMREBAR_REBUILDCLEFLSTYPE, FinVector<SaveMeasDur> const*, MMREBAR_PRESERVEOVERFILLEDTYPE, MMREBAR_RESIZEWHOLERESTTYPE, MMREBAR_REFLOWBEATATTACHEDTYPE, MMREBAR_DOINGPASTETYPE)` | — | 1. `FINREGION&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `unsigned short`<br>3. `MMREBAR_REBEAMTYPE`<br>4. `MMREBAR_PADTYPE`<br>5. `MMREBAR_REDUCERESTSTYPE`<br>6. `MMREBAR_REDUCENOTESTYPE`<br>7. `MMREBAR_REBUILDCLEFLSTYPE`<br>8. `FinVector<SaveMeasDur> const*`<br>9. `MMREBAR_PRESERVEOVERFILLEDTYPE`<br>10. `MMREBAR_RESIZEWHOLERESTTYPE`<br>11. `MMREBAR_REFLOWBEATATTACHEDTYPE`<br>12. `MMREBAR_DOINGPASTETYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d35d0` | 1,796 | C++ function | hidden | `MMInsertMeasures(short, short, bool, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d3cd4` | 92 | C++ function | hidden | `AddMeasure(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d3d30` | 1,340 | C++ function | hidden | `MMClearRegion(FINREGION const&, bool, bool)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d426c` | 864 | method | hidden | `TGRAF::CreateDefaultTapTempoStaffNotes(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d45cc` | 376 | C++ function | hidden | `AdjustStaffStyleAssignmentsForAdd(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d4744` | 528 | C++ function | hidden | `MMEraseRegion(FINREGION const&, bool, bool)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d4954` | 72 | C++ function | hidden | `MMTestMeasure(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d499c` | 328 | C++ function | hidden | `MMAppendInst(short, short, STAFF_TRANSPOSITION const*, unsigned short const*, unsigned short const*, short, bool, int)` | — | 1. `short`<br>2. `short`<br>3. `STAFF_TRANSPOSITION const*`<br>4. `unsigned short const*`<br>5. `unsigned short const*`<br>6. `short`<br>7. `bool`<br>8. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d4ae4` | 156 | C++ function | hidden | `MMInitArticPosition(ArticAssign&, int, int, int, int)` | — | 1. `ArticAssign&`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d4b80` | 52 | destructor | hidden | `BeatObjectListElement::~BeatObjectListElement()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d4bb4` | 92 | constructor | hidden | `BeatObjectListElement::BeatObjectListElement(BeatObjectListElement const&)` | none (constructor) | 1. `BeatObjectListElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d4c10` | 124 | operator | hidden | `BeatObjectListElement::operator=(BeatObjectListElement const&)` | — | 1. `BeatObjectListElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d4c8c` | 204 | method | hidden | `BeatObjectListElement::BeatObjectListElementMeasInstInciCmpProc(BeatObjectListElement const*, BeatObjectListElement const*)` | — | 1. `BeatObjectListElement const*`<br>2. `BeatObjectListElement const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d4d58` | 852 | C++ function | hidden | `BuildBeatObjectList(FinVector<BeatObjectListElement>&, FINREGION const&)` | — | 1. `FinVector<BeatObjectListElement>&`<br>2. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d50ac` | 96 | template instantiation | hidden | `FinVector<BeatObjectListElement>::Sort(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), int, int)` | — | 1. `int (*)(BeatObjectListElement const*, BeatObjectListElement const*)`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d510c` | 16 | method | hidden | `BeatObjectListElement::BeatObjectListElementEDUCmpProc(BeatObjectListElement const*, BeatObjectListElement const*)` | — | 1. `BeatObjectListElement const*`<br>2. `BeatObjectListElement const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d511c` | 432 | C++ function | hidden | `ShiftBeatObjectPosition(FinVector<BeatObjectListElement>&, FINREGION const&)` | — | 1. `FinVector<BeatObjectListElement>&`<br>2. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d52cc` | 232 | operator | hidden | `FinVector<BeatObjectListElement>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d53b4` | 160 | template instantiation | hidden | `FinVector<BeatObjectListElement>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d5454` | 832 | C++ function | hidden | `SetReBarRegion(FINREGION&, unsigned short)` | — | 1. `FINREGION&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d5794` | 52 | destructor | hidden | `FinVector<BeatObjectListElement>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d57c8` | 84 | method | hidden | `TGRAF::PadTgrafWithRests(int, short, unsigned short, short)` | — | 1. `int`<br>2. `short`<br>3. `unsigned short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d581c` | 192 | method | hidden | `TGRAF::AddTgrafRests(int, short, unsigned short, short)` | — | 1. `int`<br>2. `short`<br>3. `unsigned short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d58dc` | 276 | method | hidden | `TGRAF::StripPadRests(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d59f0` | 8 | C++ function | hidden | `DeleteTGFEntry_LogDeletion(TENTRY const&, bool)` | — | 1. `TENTRY const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d59f8` | 920 | method | hidden | `TGRAF::CopyEntryDetailsForSplitNotes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d5d90` | 788 | method | hidden | `SSREBARLOGELEM::UpdateRebarSmartShape() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d60a4` | 600 | C++ function | hidden | `FillMeasureWithRests(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d62fc` | 1,168 | C++ function | hidden | `PadRegionWithRests(FINREGION const&, bool)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d678c` | 484 | C++ function | hidden | `StripRegionPadRests(FINREGION const&, unsigned short)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d6970` | 64 | destructor | hidden | `FinVector<SSREBARLOGELEM>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d69b0` | 12 | template instantiation | hidden | `FinVector<SSREBARLOGELEM>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d69bc` | 60 | library | hidden | `std::__1::vector<SSREBARLOGELEM, std::__1::allocator<SSREBARLOGELEM>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d69f8` | 460 | library | hidden | `std::__1::vector<SSREBARLOGELEM, std::__1::allocator<SSREBARLOGELEM>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d6bc4` | 120 | library | hidden | `std::__1::__split_buffer<SSREBARLOGELEM, std::__1::allocator<SSREBARLOGELEM>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<SSREBARLOGELEM>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<SSREBARLOGELEM>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d6c3c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d6c84` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d6cb0` | 292 | template instantiation | hidden | `FinVector<BeatObjectListElement>::AddItem(BeatObjectListElement const&)` | — | 1. `BeatObjectListElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d6dd4` | 144 | library | hidden | `std::__1::vector<BeatObjectListElement, std::__1::allocator<BeatObjectListElement>>::__swap_out_circular_buffer(std::__1::__split_buffer<BeatObjectListElement, std::__1::allocator<BeatObjectListElement>&>&)` | — | 1. `std::__1::__split_buffer<BeatObjectListElement, std::__1::allocator<BeatObjectListElement>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d6e64` | 100 | library | hidden | `std::__1::__split_buffer<BeatObjectListElement, std::__1::allocator<BeatObjectListElement>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d6ec8` | 2,240 | C++ function | file-local | `saveDestTgraf(short, short, short, short, TGRAF&, TGRAF&, bool, MMREBAR_REBUILDCLEFLSTYPE, MMREBAR_REDUCERESTSTYPE, MMREBAR_REDUCENOTESTYPE, int, MMREBAR_RESIZEWHOLERESTTYPE, MMREBAR_DOINGPASTETYPE)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `TGRAF&`<br>6. `TGRAF&`<br>7. `bool`<br>8. `MMREBAR_REBUILDCLEFLSTYPE`<br>9. `MMREBAR_REDUCERESTSTYPE`<br>10. `MMREBAR_REDUCENOTESTYPE`<br>11. `int`<br>12. `MMREBAR_RESIZEWHOLERESTTYPE`<br>13. `MMREBAR_DOINGPASTETYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d7788` | 144 | template instantiation | hidden | `FinVector<SSREBARLOGELEM>::DeleteItems(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d7818` | 364 | template instantiation | hidden | `FinVector<SSREBARLOGELEM>::AddItem(SSREBARLOGELEM const&)` | — | 1. `SSREBARLOGELEM const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d7984` | 1,252 | library | hidden | `void std::__1::__sort<FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&, BeatObjectListElement*>(BeatObjectListElement*, BeatObjectListElement*, FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&)` | `void` | 1. `int (*)(BeatObjectListElement const*, BeatObjectListElement const*)`<br>2. `std::__1::__wrap_iter<BeatObjectListElement*> const&`<br>3. `std::__1::__wrap_iter<BeatObjectListElement*> const&`<br>qualifier `::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&, BeatObjectListElement*>(BeatObjectListElement*, BeatObjectListElement*, FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d7e68` | 484 | library | hidden | `unsigned int std::__1::__sort3<FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&, BeatObjectListElement*>(BeatObjectListElement*, BeatObjectListElement*, BeatObjectListElement*, FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&)` | `unsigned int` | 1. `int (*)(BeatObjectListElement const*, BeatObjectListElement const*)`<br>2. `std::__1::__wrap_iter<BeatObjectListElement*> const&`<br>3. `std::__1::__wrap_iter<BeatObjectListElement*> const&`<br>qualifier `::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&, BeatObjectListElement*>(BeatObjectListElement*, BeatObjectListElement*, BeatObjectListElement*, FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d804c` | 372 | library | hidden | `unsigned int std::__1::__sort4<FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&, BeatObjectListElement*>(BeatObjectListElement*, BeatObjectListElement*, BeatObjectListElement*, BeatObjectListElement*, FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&)` | `unsigned int` | 1. `int (*)(BeatObjectListElement const*, BeatObjectListElement const*)`<br>2. `std::__1::__wrap_iter<BeatObjectListElement*> const&`<br>3. `std::__1::__wrap_iter<BeatObjectListElement*> const&`<br>qualifier `::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&, BeatObjectListElement*>(BeatObjectListElement*, BeatObjectListElement*, BeatObjectListElement*, BeatObjectListElement*, FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d81c0` | 472 | library | hidden | `unsigned int std::__1::__sort5<FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&, BeatObjectListElement*>(BeatObjectListElement*, BeatObjectListElement*, BeatObjectListElement*, BeatObjectListElement*, BeatObjectListElement*, FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&)` | `unsigned int` | 1. `int (*)(BeatObjectListElement const*, BeatObjectListElement const*)`<br>2. `std::__1::__wrap_iter<BeatObjectListElement*> const&`<br>3. `std::__1::__wrap_iter<BeatObjectListElement*> const&`<br>qualifier `::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&, BeatObjectListElement*>(BeatObjectListElement*, BeatObjectListElement*, BeatObjectListElement*, BeatObjectListElement*, BeatObjectListElement*, FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d8398` | 288 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&, BeatObjectListElement*>(BeatObjectListElement*, BeatObjectListElement*, FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&)` | `void` | 1. `int (*)(BeatObjectListElement const*, BeatObjectListElement const*)`<br>2. `std::__1::__wrap_iter<BeatObjectListElement*> const&`<br>3. `std::__1::__wrap_iter<BeatObjectListElement*> const&`<br>qualifier `::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&, BeatObjectListElement*>(BeatObjectListElement*, BeatObjectListElement*, FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d84b8` | 564 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&, BeatObjectListElement*>(BeatObjectListElement*, BeatObjectListElement*, FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&)` | `bool` | 1. `int (*)(BeatObjectListElement const*, BeatObjectListElement const*)`<br>2. `std::__1::__wrap_iter<BeatObjectListElement*> const&`<br>3. `std::__1::__wrap_iter<BeatObjectListElement*> const&`<br>qualifier `::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&, BeatObjectListElement*>(BeatObjectListElement*, BeatObjectListElement*, FinVector<BeatObjectListElement>::SortWithIterators(int (*)(BeatObjectListElement const*, BeatObjectListElement const*), std::__1::__wrap_iter<BeatObjectListElement*> const&, std::__1::__wrap_iter<BeatObjectListElement*> const&)::'lambda'(BeatObjectListElement const&, BeatObjectListElement const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d86ec` | 52 | destructor | hidden | `FinVector<BeatObjectListElement>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d8720` | 12 | template instantiation | hidden | `FinVector<BeatObjectListElement>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d872c` | 128 | library | hidden | `std::__1::vector<BeatObjectListElement, std::__1::allocator<BeatObjectListElement>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d87ac` | 292 | library | hidden | `std::__1::vector<BeatObjectListElement, std::__1::allocator<BeatObjectListElement>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d88d0` | 108 | library | hidden | `std::__1::__vector_base<BeatObjectListElement, std::__1::allocator<BeatObjectListElement>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d893c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d894c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d895c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d8964` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d896c` | 680 | static initializer | file-local | `__GLOBAL__sub_I_MMUTIL.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:333` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b141d4` | 36 | cold clone | file-local | `MMReBarMusic(FINREGION&, unsigned short, MMREBAR_REBEAMTYPE, MMREBAR_PADTYPE, MMREBAR_REDUCERESTSTYPE, MMREBAR_REDUCENOTESTYPE, MMREBAR_REBUILDCLEFLSTYPE, FinVector<SaveMeasDur> const*, MMREBAR_PRESERVEOVERFILLEDTYPE, MMREBAR_RESIZEWHOLERESTTYPE, MMREBAR_REFLOWBEATATTACHEDTYPE, MMREBAR_DOINGPASTETYPE) (.cold.1)`<br>part of `0x1005d2864` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005d2864; range-inference:333` |
| `0x100b141f8` | 36 | cold clone | file-local | `MMReBarMusic(FINREGION&, unsigned short, MMREBAR_REBEAMTYPE, MMREBAR_PADTYPE, MMREBAR_REDUCERESTSTYPE, MMREBAR_REDUCENOTESTYPE, MMREBAR_REBUILDCLEFLSTYPE, FinVector<SaveMeasDur> const*, MMREBAR_PRESERVEOVERFILLEDTYPE, MMREBAR_RESIZEWHOLERESTTYPE, MMREBAR_REFLOWBEATATTACHEDTYPE, MMREBAR_DOINGPASTETYPE) (.cold.2)`<br>part of `0x1005d2864` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005d2864; range-inference:333` |
| `0x100b1421c` | 36 | cold clone | file-local | `MMAppendInst(short, short, STAFF_TRANSPOSITION const*, unsigned short const*, unsigned short const*, short, bool, int) (.cold.1)`<br>part of `0x1005d499c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005d499c; range-inference:333` |
| `0x100b14240` | 36 | cold clone | file-local | `MMAppendInst(short, short, STAFF_TRANSPOSITION const*, unsigned short const*, unsigned short const*, short, bool, int) (.cold.2)`<br>part of `0x1005d499c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005d499c; range-inference:333` |
| `0x100b14264` | 36 | cold clone | file-local | `PadRegionWithRests(FINREGION const&, bool) (.cold.1)`<br>part of `0x1005d62fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005d62fc; range-inference:333` |
| `0x100b14288` | 36 | cold clone | file-local | `saveDestTgraf(short, short, short, short, TGRAF&, TGRAF&, bool, MMREBAR_REBUILDCLEFLSTYPE, MMREBAR_REDUCERESTSTYPE, MMREBAR_REDUCENOTESTYPE, int, MMREBAR_RESIZEWHOLERESTTYPE, MMREBAR_DOINGPASTETYPE) (.cold.1)`<br>part of `0x1005d6ec8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005d6ec8; range-inference:333` |
| `0x100b142ac` | 36 | cold clone | file-local | `saveDestTgraf(short, short, short, short, TGRAF&, TGRAF&, bool, MMREBAR_REBUILDCLEFLSTYPE, MMREBAR_REDUCERESTSTYPE, MMREBAR_REDUCENOTESTYPE, int, MMREBAR_RESIZEWHOLERESTTYPE, MMREBAR_DOINGPASTETYPE) (.cold.2)`<br>part of `0x1005d6ec8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005d6ec8; range-inference:333` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286b22e` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<SSREBARLOGELEM>` | most functions of `FinVector<SSREBARLOGELEM>` are here |  | `9FinVectorI14SSREBARLOGELEME` |
| `0x10286b24b` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<BeatObjectListElement>` | most functions of `FinVector<BeatObjectListElement>` are here |  | `9FinVectorI21BeatObjectListElementE` |
| `0x1028f2e00` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<SSREBARLOGELEM>` | used by code in this file only | 3 functions (`FinVector<SSREBARLOGELEM>::~FinVector`, `FinVector<SSREBARLOGELEM>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028f2e28` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<SSREBARLOGELEM>` | most functions of `FinVector<SSREBARLOGELEM>` are here |  | no base |
| `0x1028f2e38` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ArticDefBase` | lies between data placed in this file (other evidence, “most functions of `ArticDefBase` are here”, pointed to range 582) | 48 functions (`ftool::ArticSelection::IsAutomaticPositionAboveEntry`, `ftool::DeleteSelectedArticulations`, …) | 1 group, 2 slots; see Classes |
| `0x1028f2e58` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ArticDefBase` | lies between data placed in this file (other evidence, “most functions of `ArticDefBase` are here”, pointed to range 582) |  | no base |
| `0x1028f2e68` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<BeatObjectListElement>` | virtual functions of `FinVector<BeatObjectListElement>` are in this file | 4 functions (`SetTimeSignature`, `MMReBarMusic`, …) | 1 group, 3 slots; see Classes |
| `0x1028f2e90` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<BeatObjectListElement>` | most functions of `FinVector<BeatObjectListElement>` are here |  | no base |
| `0x102958dd8` | ≤ 16 | `__DATA,__data` | function-local static | hidden | `FinVector<BeatObjectListElement>::operator[](int)::dummy` | static in `FinVector<BeatObjectListElement>::operator[](int)` | 1 function (`FinVector<BeatObjectListElement>::operator[]`): write 8 at +0x0; write 4 at +0x8 |  |
| `0x102958de8` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<BeatObjectListElement>::operator[](int)::dummy` | static in `FinVector<BeatObjectListElement>::operator[](int)` | 1 function (`FinVector<BeatObjectListElement>::operator[]`) |  |
| `0x102b79268` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79278` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79288` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79298` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b792a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b792b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b792c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b792d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b792e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b792f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79308` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79318` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79328` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79338` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79348` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79358` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79368` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79378` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79388` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79398` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b793a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMUTIL.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b793b8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMUTIL.CPP`) | zero-filled |
| `0x102b793d0` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `SSRebarLog` | used only by code in this file | 3 functions (`MMReBarMusic`, `saveDestTgraf`, …): read 8 at +0x0; write 16 at +0x0; read 16 at +0x8; write 16 at +0x10 | zero-filled |
| `0x102b793f0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `DeleteMap` | used only by code in this file | 2 functions (`MMReBarMusic`, `__GLOBAL__sub_I_MMUTIL.CPP`): write 8 at +0x0; write 8 at +0x10 | zero-filled |
| `0x102b79408` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `RebarLevel` | used only by code in this file | 2 functions (`MMReBarMusic`, `saveDestTgraf`): read 2 at +0x0; write 2 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<SSREBARLOGELEM>`

Vtable `0x1028f2e00`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<SSREBARLOGELEM>::~FinVector()` | [333](333-MMUTIL.CPP.md) |
| 0 (0) | 1 | function `FinVector<SSREBARLOGELEM>::~FinVector()` | [333](333-MMUTIL.CPP.md) |
| 0 (0) | 2 | function `FinVector<SSREBARLOGELEM>::SetSize(int)` | [333](333-MMUTIL.CPP.md) |

</details>
### `ArticDefBase`

Vtable `0x1028f2e38`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `FinVector<BeatObjectListElement>`

Vtable `0x1028f2e68`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<BeatObjectListElement>::~FinVector()` | [333](333-MMUTIL.CPP.md) |
| 0 (0) | 1 | function `FinVector<BeatObjectListElement>::~FinVector()` | [333](333-MMUTIL.CPP.md) |
| 0 (0) | 2 | function `FinVector<BeatObjectListElement>::SetSize(int)` | [333](333-MMUTIL.CPP.md) |

</details>
