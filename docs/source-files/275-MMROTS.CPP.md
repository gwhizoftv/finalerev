# MMROTS.CPP

[Index](../SOURCE-FILES.md) · range 275 of 635 · previous: [edbDetails.cpp](274-edbDetails.cpp.md) · next: [VolumeBehavior.cpp](276-VolumeBehavior.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004a1ef8` |
| End (exclusive) | `0x1004b4ba4` |
| Bytes | 76,972 |
| Functions | 200 (203 names) |
| Static initializer | `__GLOBAL__sub_I_MMROTS.CPP` at `0x1004b465c`, 1,352 bytes |
| Types | static initializer 1, constructor 13, destructor 13, method 78, operator 3, namespace function 5, qualified function 3, C++ function 35, C function 4, template instantiation 7, library 38 |
| Linkage | hidden 180, file-local 20 |
| Main owners | (unqualified) 40, `IULIST` 37, `EXECSHAPE` 22, `ftool::EditSelectTool` 16, `std::__1` 9 |
| Cold parts at the end of the code | 14 (600 bytes) |
| Signatures | parameter types for 196, return types for 39; see [record layouts](record-layouts.md) |
| Data placed here | 58 objects: file-local static 32, function-local static 5, guard variable 4, typeinfo 6, typeinfo name 6, vtable 5 |
| Data bytes | 449 exact, plus at most 3,644 more |
| Exception tables | 39 (6,120 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x1004a1ef8` | 12 | constructor | hidden | `EXECSHAPE::EXECSHAPE(char const*)` | none (constructor) | 1. `char const*` |
| `0x1004a1f04` | 24 | method | hidden | `EXECSHAPE::LoadExecShape(short)` | — | 1. `short` |
| `0x1004a1f1c` | 56 | constructor | hidden | `EXECSHAPE::EXECSHAPE(short)` | none (constructor) | 1. `short` |
| `0x1004a1f54` | 68 | method | hidden | `EXECSHAPE::ReverseBytes()` | — | none |
| `0x1004a1f98` | 20 | method | hidden | `EXECSHAPE::SaveExecShape(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x1004a1fac` | 16 | method | hidden | `EXECSHAPE::ExistExecShape(short)` | — | 1. `short` |
| `0x1004a1fbc` | 20 | method | hidden | `EXECSHAPE::DeleteExecShape(short)` | — | 1. `short` |
| `0x1004a1fd0` | 92 | method | hidden | `EXECSHAPE::SweepExecShape(short&)` | — | 1. `short&` |
| `0x1004a202c` | 40 | method | hidden | `EXECSHAPE::GetNewExecShapeCmper()` | — | none |
| `0x1004a2054` | 216 | method | hidden | `EXECSHAPE::DuplicateExecShape(short)` | — | 1. `short` |
| `0x1004a212c` | 376 | method | hidden | `EXECSHAPE::IsEquivalent(EXECSHAPE const&, EXECSHAPE const&)` | — | 1. `EXECSHAPE const&`<br>2. `EXECSHAPE const&` |
| `0x1004a22a4` | 164 | method | hidden | `EXECSHAPE::DeleteLibraryElementAndClose(short)` | — | 1. `short` |
| `0x1004a2348` | 224 | method | hidden | `EXECSHAPE::ModifyLibAssign(short, short)` | — | 1. `short`<br>2. `short` |
| `0x1004a2428` | 216 | method | hidden | `EXECSHAPE::ReplaceLibAssign(short, short)` | — | 1. `short`<br>2. `short` |
| `0x1004a2500` | 188 | method | hidden | `EXECSHAPE::SearchLibAssign(short)` | — | 1. `short` |
| `0x1004a25bc` | 8 | method | hidden | `EXECSHAPE::CanDeleteLibAssign()` | — | none |
| `0x1004a25c4` | 208 | method | hidden | `EXECSHAPE::DeleteLibAssign(short)` | — | 1. `short` |
| `0x1004a2694` | 860 | method | hidden | `EXECSHAPE::SwapExecutableShape(short, short)` | — | 1. `short`<br>2. `short` |
| `0x1004a29f0` | 356 | template instantiation | hidden | `FinVector<EXECLIST>::AddItem(EXECLIST const&)` | — | 1. `EXECLIST const&` |
| `0x1004a2b54` | 64 | destructor | hidden | `FinVector<EXECLIST>::~FinVector()` | none (destructor) | none |
| `0x1004a2b94` | 172 | method | hidden | `EXECSHAPE::ReplaceShapes(short, short)` | — | 1. `short`<br>2. `short` |
| `0x1004a2c40` | 108 | method | hidden | `EXECSHAPE::SearchShapes(short)` | — | 1. `short` |
| `0x1004a2cac` | 172 | method | hidden | `EXECSHAPE::ModifyShapes(short, short)` | — | 1. `short`<br>2. `short` |
| `0x1004a2d58` | 164 | method | hidden | `EXECSHAPE::DeleteShapes(short)` | — | 1. `short` |
| `0x1004a2dfc` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` |
| `0x1004a2e44` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` |
| `0x1004a2e70` | 64 | destructor | hidden | `FinVector<EXECLIST>::~FinVector()` | none (destructor) | none |
| `0x1004a2eb0` | 12 | template instantiation | hidden | `FinVector<EXECLIST>::SetSize(int)` | — | 1. `int` |
| `0x1004a2ebc` | 60 | library | hidden | `std::__1::vector<EXECLIST, std::__1::allocator<EXECLIST>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x1004a2ef8` | 448 | library | hidden | `std::__1::vector<EXECLIST, std::__1::allocator<EXECLIST>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x1004a30b8` | 120 | library | hidden | `std::__1::__split_buffer<EXECLIST, std::__1::allocator<EXECLIST>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<EXECLIST>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<EXECLIST>&` |
| `0x1004a3130` | 208 | method | hidden | `LTGRAF::ID_tgfnotes(bool, EKeySig const*)` | — | 1. `bool`<br>2. `EKeySig const*` |
| `0x1004a3200` | 636 | method | hidden | `TENTRY::ID_tgfentry(bool, EKeySig const*)` | — | 1. `bool`<br>2. `EKeySig const*` |
| `0x1004a347c` | 308 | namespace function | hidden | `eedit::ID_eEnotes(int, ENOTE&, EKeySig const*)` | — | 1. `int`<br>2. `ENOTE&`<br>3. `EKeySig const*` |
| `0x1004a35b0` | 64 | method | hidden | `TENTRY::FindNoteID(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x1004a35f0` | 104 | constructor | hidden | `IULIST::IULIST(unsigned short)` | none (constructor) | 1. `unsigned short` |
| `0x1004a3658` | 288 | method | hidden | `IULIST::LoadIUlist(unsigned short)` | — | 1. `unsigned short` |
| `0x1004a3778` | 4 | constructor | hidden | `IULIST::IULIST(unsigned short)` | none (constructor) | 1. `unsigned short` |
| `0x1004a377c` | 84 | constructor | hidden | `IULIST::IULIST(IULIST const&)` | none (constructor) | 1. `IULIST const&` |
| `0x1004a37d0` | 68 | operator | hidden | `IULIST::operator=(IULIST const&)` | — | 1. `IULIST const&` |
| `0x1004a3814` | 16 | method | hidden | `IULIST::Exist(unsigned short)` | — | 1. `unsigned short` |
| `0x1004a3824` | 108 | method | hidden | `IULIST::Sweep(unsigned short&)` | — | 1. `unsigned short&` |
| `0x1004a3890` | 88 | method | hidden | `IULIST::SweepBack(unsigned short&)` | — | 1. `unsigned short&` |
| `0x1004a38e8` | 296 | method | hidden | `IULIST::LoadIUlistPart(unsigned short, short)` | — | 1. `unsigned short`<br>2. `short` |
| `0x1004a3a10` | 12 | method | hidden | `IULIST::SaveIUlist() const` | — | none<br>qualifier `const` |
| `0x1004a3a1c` | 332 | method | hidden | `IULIST::SaveIUlist(unsigned short, bool) const` | — | 1. `unsigned short`<br>2. `bool`<br>qualifier `const` |
| `0x1004a3b68` | 168 | method | hidden | `IULIST::GetInstFromIUSlot(short, IU_TRACK_TYPE, INSTUSED*) const` | — | 1. `short`<br>2. `IU_TRACK_TYPE`<br>3. `INSTUSED*`<br>qualifier `const` |
| `0x1004a3c10` | 96 | method | hidden | `IULIST::SetInstUsed(short, INSTUSED const&)` | — | 1. `short`<br>2. `INSTUSED const&` |
| `0x1004a3c70` | 204 | method | hidden | `IULIST::GetIUSlotFromInst(short, IU_TRACK_TYPE, INSTUSED*) const` | — | 1. `short`<br>2. `IU_TRACK_TYPE`<br>3. `INSTUSED*`<br>qualifier `const` |
| `0x1004a3d3c` | 20 | method | hidden | `IULIST::SortByDistanceFromTop()` | — | none |
| `0x1004a3d50` | 212 | template instantiation | hidden | `FinVector<INSTUSED>::SortIfNotSorted(int (*)(INSTUSED const*, INSTUSED const*), int, int)` | — | 1. `int (*)(INSTUSED const*, INSTUSED const*)`<br>2. `int`<br>3. `int` |
| `0x1004a3e24` | 28 | C++ function | file-local | `CompIU(INSTUSED const*, INSTUSED const*)` | — | 1. `INSTUSED const*`<br>2. `INSTUSED const*` |
| `0x1004a3e40` | 108 | method | hidden | `IULIST::ResetDistanceFromTopValues()` | — | none |
| `0x1004a3eac` | 88 | method | hidden | `IULIST::GetTopStaffDistanceFromTop() const` | — | none<br>qualifier `const` |
| `0x1004a3f04` | 296 | method | hidden | `IULIST::GetBottomStaffRefLine(bool) const` | — | 1. `bool`<br>qualifier `const` |
| `0x1004a402c` | 372 | method | hidden | `IULIST::GetStaffSystemBottom(short, bool) const` | — | 1. `short`<br>2. `bool`<br>qualifier `const` |
| `0x1004a41a0` | 220 | method | hidden | `IULIST::GetInstAtVertPos(int, IU_TRACK_TYPE*) const` | — | 1. `int`<br>2. `IU_TRACK_TYPE*`<br>qualifier `const` |
| `0x1004a427c` | 312 | method | hidden | `IULIST::CountInstruments(IU_TRACK_TYPE) const` | — | 1. `IU_TRACK_TYPE`<br>qualifier `const` |
| `0x1004a43b4` | 868 | method | hidden | `IULIST::InsertIU(short, INSTUSED const&)` | — | 1. `short`<br>2. `INSTUSED const&` |
| `0x1004a4718` | 60 | method | hidden | `IULIST::AppendIU(INSTUSED const&)` | — | 1. `INSTUSED const&` |
| `0x1004a4754` | 184 | template instantiation | hidden | `FinVector<INSTUSED>::InsertItem(int, INSTUSED const&)` | — | 1. `int`<br>2. `INSTUSED const&` |
| `0x1004a480c` | 108 | method | hidden | `IULIST::GetDistanceFromTopStaffLineAbove(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x1004a4878` | 100 | method | hidden | `IULIST::SetDistanceFromTopStaffLineAbove(short, int)` | — | 1. `short`<br>2. `int` |
| `0x1004a48dc` | 96 | method | hidden | `IULIST::GetDistanceToTopStaffLineBelow(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x1004a493c` | 676 | method | hidden | `IULIST::ShowInst(short, short)` | — | 1. `short`<br>2. `short` |
| `0x1004a4be0` | 128 | method | hidden | `IULIST::GetSlotBeforeHiddenStaff(short, IULIST const&) const` | — | 1. `short`<br>2. `IULIST const&`<br>qualifier `const` |
| `0x1004a4c60` | 148 | method | hidden | `IULIST::GetSlotAfterHiddenStaff(short, IULIST const&) const` | — | 1. `short`<br>2. `IULIST const&`<br>qualifier `const` |
| `0x1004a4cf4` | 72 | method | hidden | `IULIST::GetDistanceFromTop(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x1004a4d3c` | 144 | method | hidden | `IULIST::SetDistanceFromTop(short, int)` | — | 1. `short`<br>2. `int` |
| `0x1004a4dcc` | 88 | method | hidden | `IULIST::AlterDistances(int, short, short)` | — | 1. `int`<br>2. `short`<br>3. `short` |
| `0x1004a4e24` | 380 | method | hidden | `IULIST::GetAlterDistanceMaxValues(short, short, int&, int&, bool)` | — | 1. `short`<br>2. `short`<br>3. `int&`<br>4. `int&`<br>5. `bool` |
| `0x1004a4fa0` | 220 | method | hidden | `IULIST::ConvertSlotToMasterSlot(short, IULIST const*) const` | — | 1. `short`<br>2. `IULIST const*`<br>qualifier `const` |
| `0x1004a507c` | 188 | method | hidden | `IULIST::GetInstrumentIDList(FinVector<int>&) const` | — | 1. `FinVector<int>&`<br>qualifier `const` |
| `0x1004a5138` | 432 | method | hidden | `IULIST::GetLinkedPartsForInst(short, bool, FinVector<short>&)` | — | 1. `short`<br>2. `bool`<br>3. `FinVector<short>&` |
| `0x1004a52e8` | 12 | method | hidden | `IULIST::GetVoicedLinkedPartsForInst(short, FinVector<short>&)` | — | 1. `short`<br>2. `FinVector<short>&` |
| `0x1004a52f4` | 1,664 | C++ function | hidden | `ReorderStavesForAllSystems(bool)` | — | 1. `bool` |
| `0x1004a5974` | 328 | C++ function | hidden | `SortStavesByDistanceFromTop(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` |
| `0x1004a5abc` | 140 | operator | hidden | `FinVector<StaffAndSepar>::operator[](int)` | — | 1. `int` |
| `0x1004a5b48` | 584 | template instantiation | hidden | `FinVector<StaffAndSepar>::InsertItem(int, StaffAndSepar const&)` | — | 1. `int`<br>2. `StaffAndSepar const&` |
| `0x1004a5d90` | 64 | destructor | hidden | `FinVector<StaffAndSepar>::~FinVector()` | none (destructor) | none |
| `0x1004a5dd0` | 188 | library | hidden | `std::__1::vector<INSTUSED, std::__1::allocator<INSTUSED>>::vector(std::__1::vector<INSTUSED, std::__1::allocator<INSTUSED>> const&)` | — | 1. `std::__1::vector<INSTUSED, std::__1::allocator<INSTUSED>> const&` |
| `0x1004a5e8c` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` |
| `0x1004a5ed4` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` |
| `0x1004a5f00` | 440 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<INSTUSED*>::value && is_constructible<INSTUSED, std::__1::iterator_traits<INSTUSED*>::reference>::value, void>::type std::__1::vector<INSTUSED, std::__1::allocator<INSTUSED>>::assign<INSTUSED*>(INSTUSED*, INSTUSED*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<INSTUSED*>::value && is_constructible<INSTUSED, std::__1::iterator_traits<INSTUSED*>::reference>::value, void>::type` | 1. `INSTUSED*`<br>2. `INSTUSED*` |
| `0x1004a60b8` | 412 | library | file-local | `std::__1::vector<INSTUSED, std::__1::allocator<INSTUSED>>::push_back(INSTUSED const&)` | — | 1. `INSTUSED const&` |
| `0x1004a6254` | 1,488 | library | hidden | `void std::__1::__sort<FinVector<INSTUSED>::SortWithIterators(int (*)(INSTUSED const*, INSTUSED const*), std::__1::__wrap_iter<INSTUSED*> const&, std::__1::__wrap_iter<INSTUSED*> const&)::'lambda'(INSTUSED const&, INSTUSED const&)&, INSTUSED*>(INSTUSED*, INSTUSED*, FinVector<INSTUSED>::SortWithIterators(int (*)(INSTUSED const*, INSTUSED const*), std::__1::__wrap_iter<INSTUSED*> const&, std::__1::__wrap_iter<INSTUSED*> const&)::'lambda'(INSTUSED const&, INSTUSED const&)&)` | `void` | 1. `int (*)(INSTUSED const*, INSTUSED const*)`<br>2. `std::__1::__wrap_iter<INSTUSED*> const&`<br>3. `std::__1::__wrap_iter<INSTUSED*> const&`<br>qualifier `::'lambda'(INSTUSED const&, INSTUSED const&)&, INSTUSED*>(INSTUSED*, INSTUSED*, FinVector<INSTUSED>::SortWithIterators(int (*)(INSTUSED const*, INSTUSED const*), std::__1::__wrap_iter<INSTUSED*> const&, std::__1::__wrap_iter<INSTUSED*> const&)::'lambda'(INSTUSED const&, INSTUSED const&)&)` |
| `0x1004a6824` | 576 | library | hidden | `unsigned int std::__1::__sort3<FinVector<INSTUSED>::SortWithIterators(int (*)(INSTUSED const*, INSTUSED const*), std::__1::__wrap_iter<INSTUSED*> const&, std::__1::__wrap_iter<INSTUSED*> const&)::'lambda'(INSTUSED const&, INSTUSED const&)&, INSTUSED*>(INSTUSED*, INSTUSED*, INSTUSED*, FinVector<INSTUSED>::SortWithIterators(int (*)(INSTUSED const*, INSTUSED const*), std::__1::__wrap_iter<INSTUSED*> const&, std::__1::__wrap_iter<INSTUSED*> const&)::'lambda'(INSTUSED const&, INSTUSED const&)&)` | `unsigned int` | 1. `int (*)(INSTUSED const*, INSTUSED const*)`<br>2. `std::__1::__wrap_iter<INSTUSED*> const&`<br>3. `std::__1::__wrap_iter<INSTUSED*> const&`<br>qualifier `::'lambda'(INSTUSED const&, INSTUSED const&)&, INSTUSED*>(INSTUSED*, INSTUSED*, INSTUSED*, FinVector<INSTUSED>::SortWithIterators(int (*)(INSTUSED const*, INSTUSED const*), std::__1::__wrap_iter<INSTUSED*> const&, std::__1::__wrap_iter<INSTUSED*> const&)::'lambda'(INSTUSED const&, INSTUSED const&)&)` |
| `0x1004a6a64` | 404 | library | hidden | `unsigned int std::__1::__sort4<FinVector<INSTUSED>::SortWithIterators(int (*)(INSTUSED const*, INSTUSED const*), std::__1::__wrap_iter<INSTUSED*> const&, std::__1::__wrap_iter<INSTUSED*> const&)::'lambda'(INSTUSED const&, INSTUSED const&)&, INSTUSED*>(INSTUSED*, INSTUSED*, INSTUSED*, INSTUSED*, FinVector<INSTUSED>::SortWithIterators(int (*)(INSTUSED const*, INSTUSED const*), std::__1::__wrap_iter<INSTUSED*> const&, std::__1::__wrap_iter<INSTUSED*> const&)::'lambda'(INSTUSED const&, INSTUSED const&)&)` | `unsigned int` | 1. `int (*)(INSTUSED const*, INSTUSED const*)`<br>2. `std::__1::__wrap_iter<INSTUSED*> const&`<br>3. `std::__1::__wrap_iter<INSTUSED*> const&`<br>qualifier `::'lambda'(INSTUSED const&, INSTUSED const&)&, INSTUSED*>(INSTUSED*, INSTUSED*, INSTUSED*, INSTUSED*, FinVector<INSTUSED>::SortWithIterators(int (*)(INSTUSED const*, INSTUSED const*), std::__1::__wrap_iter<INSTUSED*> const&, std::__1::__wrap_iter<INSTUSED*> const&)::'lambda'(INSTUSED const&, INSTUSED const&)&)` |
| `0x1004a6bf8` | 524 | library | hidden | `unsigned int std::__1::__sort5<FinVector<INSTUSED>::SortWithIterators(int (*)(INSTUSED const*, INSTUSED const*), std::__1::__wrap_iter<INSTUSED*> const&, std::__1::__wrap_iter<INSTUSED*> const&)::'lambda'(INSTUSED const&, INSTUSED const&)&, INSTUSED*>(INSTUSED*, INSTUSED*, INSTUSED*, INSTUSED*, INSTUSED*, FinVector<INSTUSED>::SortWithIterators(int (*)(INSTUSED const*, INSTUSED const*), std::__1::__wrap_iter<INSTUSED*> const&, std::__1::__wrap_iter<INSTUSED*> const&)::'lambda'(INSTUSED const&, INSTUSED const&)&)` | `unsigned int` | 1. `int (*)(INSTUSED const*, INSTUSED const*)`<br>2. `std::__1::__wrap_iter<INSTUSED*> const&`<br>3. `std::__1::__wrap_iter<INSTUSED*> const&`<br>qualifier `::'lambda'(INSTUSED const&, INSTUSED const&)&, INSTUSED*>(INSTUSED*, INSTUSED*, INSTUSED*, INSTUSED*, INSTUSED*, FinVector<INSTUSED>::SortWithIterators(int (*)(INSTUSED const*, INSTUSED const*), std::__1::__wrap_iter<INSTUSED*> const&, std::__1::__wrap_iter<INSTUSED*> const&)::'lambda'(INSTUSED const&, INSTUSED const&)&)` |
| `0x1004a6e04` | 276 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<INSTUSED>::SortWithIterators(int (*)(INSTUSED const*, INSTUSED const*), std::__1::__wrap_iter<INSTUSED*> const&, std::__1::__wrap_iter<INSTUSED*> const&)::'lambda'(INSTUSED const&, INSTUSED const&)&, INSTUSED*>(INSTUSED*, INSTUSED*, FinVector<INSTUSED>::SortWithIterators(int (*)(INSTUSED const*, INSTUSED const*), std::__1::__wrap_iter<INSTUSED*> const&, std::__1::__wrap_iter<INSTUSED*> const&)::'lambda'(INSTUSED const&, INSTUSED const&)&)` | `void` | 1. `int (*)(INSTUSED const*, INSTUSED const*)`<br>2. `std::__1::__wrap_iter<INSTUSED*> const&`<br>3. `std::__1::__wrap_iter<INSTUSED*> const&`<br>qualifier `::'lambda'(INSTUSED const&, INSTUSED const&)&, INSTUSED*>(INSTUSED*, INSTUSED*, FinVector<INSTUSED>::SortWithIterators(int (*)(INSTUSED const*, INSTUSED const*), std::__1::__wrap_iter<INSTUSED*> const&, std::__1::__wrap_iter<INSTUSED*> const&)::'lambda'(INSTUSED const&, INSTUSED const&)&)` |
| `0x1004a6f18` | 584 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<INSTUSED>::SortWithIterators(int (*)(INSTUSED const*, INSTUSED const*), std::__1::__wrap_iter<INSTUSED*> const&, std::__1::__wrap_iter<INSTUSED*> const&)::'lambda'(INSTUSED const&, INSTUSED const&)&, INSTUSED*>(INSTUSED*, INSTUSED*, FinVector<INSTUSED>::SortWithIterators(int (*)(INSTUSED const*, INSTUSED const*), std::__1::__wrap_iter<INSTUSED*> const&, std::__1::__wrap_iter<INSTUSED*> const&)::'lambda'(INSTUSED const&, INSTUSED const&)&)` | `bool` | 1. `int (*)(INSTUSED const*, INSTUSED const*)`<br>2. `std::__1::__wrap_iter<INSTUSED*> const&`<br>3. `std::__1::__wrap_iter<INSTUSED*> const&`<br>qualifier `::'lambda'(INSTUSED const&, INSTUSED const&)&, INSTUSED*>(INSTUSED*, INSTUSED*, FinVector<INSTUSED>::SortWithIterators(int (*)(INSTUSED const*, INSTUSED const*), std::__1::__wrap_iter<INSTUSED*> const&, std::__1::__wrap_iter<INSTUSED*> const&)::'lambda'(INSTUSED const&, INSTUSED const&)&)` |
| `0x1004a7160` | 892 | library | hidden | `std::__1::vector<INSTUSED, std::__1::allocator<INSTUSED>>::insert(std::__1::__wrap_iter<INSTUSED const*>, INSTUSED const&)` | — | 1. `std::__1::__wrap_iter<INSTUSED const*>`<br>2. `INSTUSED const&` |
| `0x1004a74dc` | 108 | library | hidden | `std::__1::vector<INSTUSED, std::__1::allocator<INSTUSED>>::__move_range(INSTUSED*, INSTUSED*, INSTUSED*)` | — | 1. `INSTUSED*`<br>2. `INSTUSED*`<br>3. `INSTUSED*` |
| `0x1004a7548` | 248 | library | hidden | `std::__1::vector<INSTUSED, std::__1::allocator<INSTUSED>>::__swap_out_circular_buffer(std::__1::__split_buffer<INSTUSED, std::__1::allocator<INSTUSED>&>&, INSTUSED*)` | — | 1. `std::__1::__split_buffer<INSTUSED, std::__1::allocator<INSTUSED>&>&`<br>2. `INSTUSED*` |
| `0x1004a7640` | 64 | destructor | hidden | `FinVector<StaffAndSepar>::~FinVector()` | none (destructor) | none |
| `0x1004a7680` | 12 | template instantiation | hidden | `FinVector<StaffAndSepar>::SetSize(int)` | — | 1. `int` |
| `0x1004a768c` | 44 | library | hidden | `std::__1::vector<StaffAndSepar, std::__1::allocator<StaffAndSepar>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x1004a76b8` | 328 | library | hidden | `std::__1::vector<StaffAndSepar, std::__1::allocator<StaffAndSepar>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x1004a7800` | 596 | library | hidden | `std::__1::vector<StaffAndSepar, std::__1::allocator<StaffAndSepar>>::insert(std::__1::__wrap_iter<StaffAndSepar const*>, StaffAndSepar const&)` | — | 1. `std::__1::__wrap_iter<StaffAndSepar const*>`<br>2. `StaffAndSepar const&` |
| `0x1004a7a54` | 136 | library | hidden | `std::__1::vector<StaffAndSepar, std::__1::allocator<StaffAndSepar>>::__move_range(StaffAndSepar*, StaffAndSepar*, StaffAndSepar*)` | — | 1. `StaffAndSepar*`<br>2. `StaffAndSepar*`<br>3. `StaffAndSepar*` |
| `0x1004a7adc` | 168 | library | hidden | `std::__1::vector<StaffAndSepar, std::__1::allocator<StaffAndSepar>>::__swap_out_circular_buffer(std::__1::__split_buffer<StaffAndSepar, std::__1::allocator<StaffAndSepar>&>&, StaffAndSepar*)` | — | 1. `std::__1::__split_buffer<StaffAndSepar, std::__1::allocator<StaffAndSepar>&>&`<br>2. `StaffAndSepar*` |
| `0x1004a7b84` | 284 | qualified function | hidden | `SMuFL::IsAboveVariant(unsigned int)` | — | 1. `unsigned int` |
| `0x1004a7ca0` | 268 | qualified function | hidden | `SMuFL::IsBelowVariant(unsigned int)` | — | 1. `unsigned int` |
| `0x1004a7dac` | 19,548 | qualified function | hidden | `SMuFL::GetCanonicalOptionalCharTypeFromString(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` |
| `0x1004aca08` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x1004acaa4` | 144 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>>>::__emplace_hint_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, SMuFL::CanonicalOptionalCharType> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, void*>*, long>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, SMuFL::CanonicalOptionalCharType> const&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, void*>*, long>, bool>` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, void*>*, long>`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>3. `std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, SMuFL::CanonicalOptionalCharType> const&` |
| `0x1004acb34` | 112 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>>>::__construct_node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, SMuFL::CanonicalOptionalCharType> const&>(std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, SMuFL::CanonicalOptionalCharType> const&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, void*>>>>` | 1. `std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, SMuFL::CanonicalOptionalCharType> const&` |
| `0x1004acba4` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, SMuFL::CanonicalOptionalCharType>, void*>>>>::~unique_ptr()` | — | none |
| `0x1004acbf0` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1004acc70` | 64 | destructor | hidden | `SSINSERTLOG::~SSINSERTLOG()` | none (destructor) | none |
| `0x1004accb0` | 4 | constructor | hidden | `MMMemDefaultOn::MMMemDefaultOn()` | none (constructor) | none |
| `0x1004accb4` | 52 | destructor | hidden | `MMMemDefaultOn::~MMMemDefaultOn()` | none (destructor) | none |
| `0x1004acce8` | 16 | constructor | hidden | `PercussionTableEntry::PercussionTableEntry()` | none (constructor) | none |
| `0x1004accf8` | 20 | constructor | hidden | `ENTACTION::ENTACTION()` | none (constructor) | none |
| `0x1004acd0c` | 52 | destructor | hidden | `ENTACTION::~ENTACTION()` | none (destructor) | none |
| `0x1004acd40` | 356 | constructor | hidden | `ENTACTION::ENTACTION(ENTACTION const&)` | none (constructor) | 1. `ENTACTION const&` (layout: [ENTACTION](record-layouts.md#layout-ENTACTION)) |
| `0x1004acea4` | 4 | constructor | hidden | `ENTACTION::ENTACTION(ENTACTION const&)` | none (constructor) | 1. `ENTACTION const&` (layout: [ENTACTION](record-layouts.md#layout-ENTACTION)) |
| `0x1004acea8` | 396 | operator | hidden | `ENTACTION::operator=(ENTACTION const&)` | — | 1. `ENTACTION const&` (layout: [ENTACTION](record-layouts.md#layout-ENTACTION)) |
| `0x1004ad034` | 124 | constructor | hidden | `MMMemDefaultOn::MMMemDefaultOn()` | none (constructor) | none |
| `0x1004ad0b0` | 280 | constructor | hidden | `MMMem::MMMem()` | none (constructor) | none |
| `0x1004ad1c8` | 132 | method | hidden | `MMMem::DoAllEntryActions()` | — | none |
| `0x1004ad24c` | 4 | constructor | hidden | `MMMem::MMMem()` | none (constructor) | none |
| `0x1004ad250` | 36 | C++ function | hidden | `GetMMMem()` | — | none |
| `0x1004ad274` | 12 | C++ function | hidden | `GetUseFilterForPaste()` | — | none |
| `0x1004ad280` | 76 | C++ function | hidden | `SetMMMem(MMMem const&)` | — | 1. `MMMem const&` (layout: [MMMem](record-layouts.md#layout-MMMem)) |
| `0x1004ad2cc` | 12 | C++ function | hidden | `SetUseFilterForPaste(bool)` | — | 1. `bool` |
| `0x1004ad2d8` | 124 | method | hidden | `ftool::EditSelectTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` |
| `0x1004ad354` | 152 | method | hidden | `CSmartFindCommand::DrawSourceRegionBorder()` | — | none |
| `0x1004ad3ec` | 128 | method | hidden | `ftool::EditSelectTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` |
| `0x1004ad46c` | 140 | method | hidden | `CSmartFindCommand::EraseSourceRegionBorder()` | — | none |
| `0x1004ad4f8` | 424 | method | hidden | `ftool::EditSelectTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` |
| `0x1004ad6a0` | 660 | C++ function | hidden | `MMInvokeMetaTool(int)` | — | 1. `int` |
| `0x1004ad934` | 268 | C++ function | hidden | `MMEditClear(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) |
| `0x1004ada40` | 340 | C++ function | hidden | `MMEditDeleteMeas(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) |
| `0x1004adb94` | 1,568 | C++ function | hidden | `MoveRegionUpOrDown(bool)` | — | 1. `bool` |
| `0x1004ae1b4` | 732 | method | hidden | `ftool::EditSelectTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) |
| `0x1004ae490` | 1,096 | C++ function | hidden | `MMDragMetaTools(unsigned short, FINMUSICPOINT const&)` | — | 1. `unsigned short`<br>2. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT)) |
| `0x1004ae8d8` | 920 | method | hidden | `ftool::EditSelectTool::DoStackSelectionHandler(EHPOINT const&, bool)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool` |
| `0x1004aec70` | 308 | C++ function | hidden | `DoRegionSelectForRightMouseUp(EHPOINT&, bool)` | — | 1. `EHPOINT&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool` |
| `0x1004aeda4` | 116 | method | hidden | `ftool::EditSelectTool::DoSelectAllHandler()` | — | none |
| `0x1004aee18` | 84 | method | hidden | `ftool::EditSelectTool::DoRegionChangePrepareHandler()` | — | none |
| `0x1004aee6c` | 108 | method | hidden | `ftool::EditSelectTool::DoRegionChangeDoneHandler()` | — | none |
| `0x1004aeed8` | 132 | method | hidden | `ftool::EditSelectTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | — | 1. `ftool::UPDATE_MODE` |
| `0x1004aef5c` | 116 | method | hidden | `ftool::EditSelectTool::DoPostUpdateHandler()` | — | none |
| `0x1004aefd0` | 132 | method | hidden | `ftool::EditSelectTool::EraseCurrentSelection()` | — | none |
| `0x1004af054` | 108 | method | hidden | `ftool::EditSelectTool::RedrawCurrentSelection()` | — | none |
| `0x1004af0c0` | 24 | method | hidden | `ftool::EditSelectTool::DoPostUpdateInactiveHandler()` | — | none |
| `0x1004af0d8` | 2,540 | C++ function | hidden | `MMEditEdit(FINREGION const&, MMMem&, bool, bool, short const*, bool const*)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `MMMem&` (layout: [MMMem](record-layouts.md#layout-MMMem))<br>3. `bool`<br>4. `bool`<br>5. `short const*`<br>6. `bool const*` |
| `0x1004afac4` | 348 | C++ function | hidden | `CreateFitMusicGroup(short, short, bool, bool, bool, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `bool`<br>5. `bool`<br>6. `bool` |
| `0x1004afc20` | 272 | method | hidden | `MMMem::LoadActionLists()` | — | none |
| `0x1004afd30` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x1004afdcc` | 848 | C++ function | hidden | `MMEditErase(FINREGION const&, MMMem*, bool, int, bool, bool)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `MMMem*` (layout: [MMMem](record-layouts.md#layout-MMMem))<br>3. `bool`<br>4. `int`<br>5. `bool`<br>6. `bool` |
| `0x1004b011c` | 416 | C++ function | hidden | `MMEraseArticulations(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) |
| `0x1004b02bc` | 260 | C++ function | hidden | `MMEditInsMeas(FINMUSICPOINT const&)` | — | 1. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT)) |
| `0x1004b03c0` | 208 | C++ function | hidden | `MMEditAddMeas()` | — | none |
| `0x1004b0490` | 128 | method | hidden | `MMMem::DoNoEntryActions()` | — | none |
| `0x1004b0510` | 4,196 | method | hidden | `ftool::EditSelectTool::DoMenuHandler(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` |
| `0x1004b1574` | 112 | namespace function | hidden | `edlg::MustBeFullMeasures(EWND, FINREGION const*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `FINREGION const*` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) |
| `0x1004b15e4` | 448 | C++ function | hidden | `DoCopySelectedItemsDlg()` | — | none |
| `0x1004b17a4` | 3,572 | C++ function | hidden | `MassEditTask(int)` | — | 1. `int` |
| `0x1004b2598` | 720 | method | hidden | `ftool::EditSelectTool::DoAdjustMenusHandler(EMENU const&)` | — | 1. `EMENU const&` (layout: [EMENU](record-layouts.md#layout-EMENU)) |
| `0x1004b2868` | 2,392 | method | hidden | `ftool::EditSelectTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | — | 1. `TM_MENU_GET_STATE_DATA&` |
| `0x1004b31c0` | 4 | destructor | hidden | `NOTATIONSTYLE_FLAGS::~NOTATIONSTYLE_FLAGS()`<br>also `TEXT_STYLE_MASK::~TEXT_STYLE_MASK()` | none (destructor) | none |
| `0x1004b31c4` | 172 | C++ function | hidden | `RebeamRegion(FINREGION const&, TIMESIG const*)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `TIMESIG const*` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) |
| `0x1004b3270` | 108 | C++ function | hidden | `DoLockRegionToSystems()` | — | none |
| `0x1004b32dc` | 140 | C++ function | hidden | `DoUnlockRegionToSystems()` | — | none |
| `0x1004b3368` | 204 | C++ function | file-local | `BreakFitMusicGroup(short)` | — | 1. `short` |
| `0x1004b3434` | 1,676 | C++ function | hidden | `FitMusic(short, short)` | — | 1. `short`<br>2. `short` |
| `0x1004b3ac0` | 88 | method | hidden | `LOCKMEAS::SweepBack(short&)` | — | 1. `short&` |
| `0x1004b3b18` | 192 | C++ function | hidden | `LockRegionToSystems(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) |
| `0x1004b3bd8` | 288 | C++ function | hidden | `UnlockRegionToSystems(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) |
| `0x1004b3cf8` | 144 | C++ function | hidden | `FindSystemRange(short, short, short&, short&)` | — | 1. `short`<br>2. `short`<br>3. `short&`<br>4. `short&` |
| `0x1004b3d88` | 12 | C++ function | hidden | `GetShowFullMeasureMessage()` | — | none |
| `0x1004b3d94` | 12 | C++ function | hidden | `SetShowFullMeasureMessage(bool)` | — | 1. `bool` |
| `0x1004b3da0` | 212 | namespace function | file-local | `edlg::MustBeFullMeasuresDialogProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` |
| `0x1004b3e74` | 12 | C++ function | hidden | `GetShowStyleConflictWarningMessage()` | — | none |
| `0x1004b3e80` | 12 | C++ function | hidden | `SetShowStyleConflictWarningMessage(bool)` | — | 1. `bool` |
| `0x1004b3e8c` | 12 | C++ function | hidden | `GetStyleConflictAction()` | — | none |
| `0x1004b3e98` | 12 | C++ function | hidden | `SetStyleConflictAction(STYLE_CONFLICT_ACTION)` | — | 1. `STYLE_CONFLICT_ACTION` |
| `0x1004b3ea4` | 92 | namespace function | hidden | `edlg::StaffStyleConflictWarningMessage()` | — | none |
| `0x1004b3f00` | 176 | namespace function | file-local | `edlg::StaffStyleConflictWarningBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` |
| `0x1004b3fb0` | 64 | destructor | hidden | `FinVector<SSINSERTLOGELEM>::~FinVector()` | none (destructor) | none |
| `0x1004b3ff0` | 64 | destructor | hidden | `FinVector<SSINSERTLOGELEM>::~FinVector()` | none (destructor) | none |
| `0x1004b4030` | 12 | template instantiation | hidden | `FinVector<SSINSERTLOGELEM>::SetSize(int)` | — | 1. `int` |
| `0x1004b403c` | 60 | library | hidden | `std::__1::vector<SSINSERTLOGELEM, std::__1::allocator<SSINSERTLOGELEM>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x1004b4078` | 460 | library | hidden | `std::__1::vector<SSINSERTLOGELEM, std::__1::allocator<SSINSERTLOGELEM>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x1004b4244` | 120 | library | hidden | `std::__1::__split_buffer<SSINSERTLOGELEM, std::__1::allocator<SSINSERTLOGELEM>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<SSINSERTLOGELEM>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<SSINSERTLOGELEM>&` |
| `0x1004b42bc` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` |
| `0x1004b4304` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` |
| `0x1004b4330` | 56 | destructor | hidden | `PercussionTransposeInfo::~PercussionTransposeInfo()` | none (destructor) | none |
| `0x1004b4368` | 56 | destructor | hidden | `PercussionTransposeInfo::~PercussionTransposeInfo()` | none (destructor) | none |
| `0x1004b43a0` | 132 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, std::__1::__tree_node<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, std::__1::__map_value_compare<PercussionTableEntry, std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, std::__1::less<PercussionTableEntry>, true>, std::__1::allocator<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>>>::__emplace_hint_unique_key_args<PercussionTableEntry, std::__1::pair<PercussionTableEntry const, PercussionTableEntry> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, std::__1::__tree_node<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, void*>*, long>, PercussionTableEntry const&, std::__1::pair<PercussionTableEntry const, PercussionTableEntry> const&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, std::__1::__tree_node<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, void*>*, long>, bool>` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, std::__1::__tree_node<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, void*>*, long>`<br>2. `PercussionTableEntry const&`<br>3. `std::__1::pair<PercussionTableEntry const, PercussionTableEntry> const&` |
| `0x1004b4424` | 372 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, std::__1::__map_value_compare<PercussionTableEntry, std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, std::__1::less<PercussionTableEntry>, true>, std::__1::allocator<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>>>::__find_equal<PercussionTableEntry>(std::__1::__tree_const_iterator<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, std::__1::__tree_node<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, PercussionTableEntry const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, std::__1::__tree_node<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, void*>*, long>`<br>2. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>3. `std::__1::__tree_node_base<void*>*&`<br>4. `PercussionTableEntry const&` |
| `0x1004b4598` | 128 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<PercussionTableEntry, std::__1::less<PercussionTableEntry>, std::__1::allocator<PercussionTableEntry>>::__find_equal<PercussionTableEntry>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, PercussionTableEntry const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, std::__1::__map_value_compare<PercussionTableEntry, std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>, std::__1::less<PercussionTableEntry>, true>, std::__1::allocator<std::__1::__value_type<PercussionTableEntry, PercussionTableEntry>>>::__find_equal<PercussionTableEntry>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, PercussionTableEntry const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `PercussionTableEntry const&` |
| `0x1004b4618` | 20 | destructor | hidden | `NOTATIONSTYLE_FLAGS::~NOTATIONSTYLE_FLAGS()`<br>also `TEXT_STYLE_MASK::~TEXT_STYLE_MASK()` | none (destructor) | none |
| `0x1004b462c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x1004b463c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x1004b464c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x1004b4654` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — |
| `0x1004b465c` | 1,352 | static initializer | file-local | `__GLOBAL__sub_I_MMROTS.CPP` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b11758` | 64 | cold clone | file-local | `ReorderStavesForAllSystems(bool) (.cold.1)`<br>part of `0x1004a52f4` |
| `0x100b11798` | 36 | cold clone | file-local | `MMInvokeMetaTool(int) (.cold.1)`<br>part of `0x1004ad6a0` |
| `0x100b117bc` | 36 | cold clone | file-local | `MoveRegionUpOrDown(bool) (.cold.1)`<br>part of `0x1004adb94` |
| `0x100b117e0` | 36 | cold clone | file-local | `MMDragMetaTools(unsigned short, FINMUSICPOINT const&) (.cold.1)`<br>part of `0x1004ae490` |
| `0x100b11804` | 36 | cold clone | file-local | `MMDragMetaTools(unsigned short, FINMUSICPOINT const&) (.cold.2)`<br>part of `0x1004ae490` |
| `0x100b11828` | 36 | cold clone | file-local | `MMEditEdit(FINREGION const&, MMMem&, bool, bool, short const*, bool const*) (.cold.1)`<br>part of `0x1004af0d8` |
| `0x100b1184c` | 104 | cold clone | file-local | `MMEditEdit(FINREGION const&, MMMem&, bool, bool, short const*, bool const*) (.cold.2)`<br>part of `0x1004af0d8` |
| `0x100b118b4` | 36 | cold clone | file-local | `MMEditEdit(FINREGION const&, MMMem&, bool, bool, short const*, bool const*) (.cold.3)`<br>part of `0x1004af0d8` |
| `0x100b118d8` | 36 | cold clone | file-local | `MMEditEdit(FINREGION const&, MMMem&, bool, bool, short const*, bool const*) (.cold.4)`<br>part of `0x1004af0d8` |
| `0x100b118fc` | 36 | cold clone | file-local | `MMEditEdit(FINREGION const&, MMMem&, bool, bool, short const*, bool const*) (.cold.5)`<br>part of `0x1004af0d8` |
| `0x100b11920` | 36 | cold clone | file-local | `MMEraseArticulations(FINREGION const&) (.cold.1)`<br>part of `0x1004b011c` |
| `0x100b11944` | 36 | cold clone | file-local | `ftool::EditSelectTool::DoMenuHandler(TM_MENU_DATA const&) (.cold.1)`<br>part of `0x1004b0510` |
| `0x100b11968` | 36 | cold clone | file-local | `ftool::EditSelectTool::DoMenuHandler(TM_MENU_DATA const&) (.cold.2)`<br>part of `0x1004b0510` |
| `0x100b1198c` | 36 | cold clone | file-local | `MassEditTask(int) (.cold.1)`<br>part of `0x1004b17a4` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102866584` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<EXECLIST>` | most functions of `FinVector<EXECLIST>` are here |  | `9FinVectorI8EXECLISTE` |
| `0x1028665a6` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<StaffAndSepar>` | most functions of `FinVector<StaffAndSepar>` are here |  | `9FinVectorI13StaffAndSeparE` |
| `0x1028665e1` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::EditSelectTool` | most functions of `ftool::EditSelectTool` are here |  | `N5ftool14EditSelectToolE` |
| `0x1028665fa` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<SSINSERTLOGELEM>` | most functions of `FinVector<SSINSERTLOGELEM>` are here |  | `9FinVectorI15SSINSERTLOGELEME` |
| `0x102866618` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PercussionTransposeInfo` | most functions of `PercussionTransposeInfo` are here |  | `23PercussionTransposeInfo` |
| `0x102866632` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for NOTATIONSTYLE_FLAGS` | most functions of `NOTATIONSTYLE_FLAGS` are here |  | `19NOTATIONSTYLE_FLAGS` |
| `0x1028ebf28` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<EXECLIST>` | used by code in this file only | 3 functions (`EXECSHAPE::SwapExecutableShape`, `FinVector<EXECLIST>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028ebf50` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<EXECLIST>` | most functions of `FinVector<EXECLIST>` are here |  | no base |
| `0x1028ebf60` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<StaffAndSepar>` | used by code in this file only | 3 functions (`ReorderStavesForAllSystems`, `FinVector<StaffAndSepar>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028ebf88` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<StaffAndSepar>` | most functions of `FinVector<StaffAndSepar>` are here |  | no base |
| `0x1028ebf98` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::EditSelectTool` | most functions of `ftool::EditSelectTool` are here |  | single base: `ftool::FinaleTool` (public) |
| `0x1028ebfb0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<SSINSERTLOGELEM>` | used by code in this file only | 4 functions (`SSINSERTLOG::~SSINSERTLOG`, `FinVector<SSINSERTLOGELEM>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028ebfd8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<SSINSERTLOGELEM>` | most functions of `FinVector<SSINSERTLOGELEM>` are here |  | no base |
| `0x1028ebfe8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PercussionTransposeInfo` | virtual functions of `PercussionTransposeInfo` are in this file | 7 functions (`ENTACTION::ENTACTION`, `ENTACTION::operator=`, …) | 1 group, 2 slots; see Classes |
| `0x1028ec008` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PercussionTransposeInfo` | most functions of `PercussionTransposeInfo` are here |  | no base |
| `0x1028ec018` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for NOTATIONSTYLE_FLAGS` | virtual functions of `NOTATIONSTYLE_FLAGS` are in this file | 2 functions (`ftool::EditSelectTool::DoMenuGetStateHandler`, `TransposePercussionNotes`) | 1 group, 2 slots; see Classes |
| `0x1028ec038` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for NOTATIONSTYLE_FLAGS` | most functions of `NOTATIONSTYLE_FLAGS` are here |  | single base: `BitVector` (public) |
| `0x102957f50` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<StaffAndSepar>::operator[](int)::dummy` | static in `FinVector<StaffAndSepar>::operator[](int)` | 1 function (`FinVector<StaffAndSepar>::operator[]`): write 2 at +0x0; write 4 at +0x4 |  |
| `0x102957f58` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<StaffAndSepar>::operator[](int)::dummy` | static in `FinVector<StaffAndSepar>::operator[](int)` | 1 function (`FinVector<StaffAndSepar>::operator[]`) |  |
| `0x102957f60` | ≤ 1 | `__DATA,__data` | function-local static | file-local | `MassEditTask(int)::swapMove` | static in `MassEditTask(int)` | 1 function (`MassEditTask`): read 1 at +0x0 |  |
| `0x102957f61` | ≤ 1 | `__DATA,__data` | file-local static | file-local | `ShowFullMeasureMessage` | used only by code in this file | 4 functions (`edlg::MustBeFullMeasures`, `GetShowFullMeasureMessage`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102957f62` | ≤ 6 | `__DATA,__data` | file-local static | file-local | `ShowStyleConflictWarning` | used only by code in this file | 4 functions (`GetShowStyleConflictWarningMessage`, `SetShowStyleConflictWarningMessage`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102b73af0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73b00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73b10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73b20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73b30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73b40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73b50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73b60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73b70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73b80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73b90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73ba0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73bb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73bc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73bd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73be0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73bf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73c00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73c10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73c20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73c30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMROTS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b73c40` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMROTS.CPP`) | zero-filled |
| `0x102b73c58` | ≤ 40 | `__DATA,__bss` | file-local static | file-local | `SSInsertLog` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMROTS.CPP`): write 2 at +0x0; write 16 at +0x8; write 16 at +0x18 | zero-filled |
| `0x102b73c80` | ≤ 736 | `__DATA,__bss` | file-local static | file-local | `sMMMem` | used only by code in this file | 5 functions (`GetMMMem`, `SetMMMem`, …): read 16 at +0x0; write 16 at +0x0; read 8 at +0x10; write 8 at +0x10; read 16 at +0x38; read 16 at +0x48; … | zero-filled |
| `0x102b73f60` | ≤ 736 | `__DATA,__bss` | file-local static | file-local | `sMMMemDefaultOn` | used only by code in this file | 2 functions (`GetMMMem`, `__GLOBAL__sub_I_MMROTS.CPP`) | zero-filled |
| `0x102b74240` | ≤ 104 | `__DATA,__bss` | file-local static | file-local | `MeasureTags` | used only by code in this file | 2 functions (`MMMem::LoadActionLists`, `__GLOBAL__sub_I_MMROTS.CPP`): read 4 at +0x0; write 4 at +0x0; read 1 at +0x4; write 1 at +0x4; read 4 at +0x8; write 4 at +0x8; … | zero-filled |
| `0x102b742a8` | ≤ 72 | `__DATA,__bss` | file-local static | file-local | `InstMeasTags` | used only by code in this file | 2 functions (`MMMem::LoadActionLists`, `__GLOBAL__sub_I_MMROTS.CPP`): read 4 at +0x0; write 4 at +0x0; read 1 at +0x4; write 1 at +0x4; read 4 at +0x8; write 4 at +0x8; … | zero-filled |
| `0x102b742f0` | ≤ 60 | `__DATA,__bss` | file-local static | file-local | `smartFindCommand` | used only by code in this file | 15 functions (`ftool::EditSelectTool::DoToolInitHandler`, `ftool::EditSelectTool::DoToolExitHandler`, …) | zero-filled |
| `0x102b7432c` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `gUseFilterForPaste` | used only by code in this file | 5 functions (`GetMMMem`, `GetUseFilterForPaste`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b74330` | ≤ 736 | `__DATA,__bss` | function-local static | file-local | `MMEditErase(FINREGION const&, MMMem*, bool, int, bool, bool)::defaultPmmm` | static in `MMEditErase(FINREGION const&, MMMem*, bool, int, bool, bool)` | 1 function (`MMEditErase`) | zero-filled |
| `0x102b74610` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for MMEditErase(FINREGION const&, MMMem*, bool, int, bool, bool)::defaultPmmm` | static in `MMEditErase(FINREGION const&, MMMem*, bool, int, bool, bool)` | 1 function (`MMEditErase`) | zero-filled |
| `0x102b74618` | ≤ 736 | `__DATA,__bss` | function-local static | file-local | `MassEditTask(int)::saveMM` | static in `MassEditTask(int)` | 1 function (`MassEditTask`): read 16 at +0x0; write 16 at +0x0; read 8 at +0x10; write 8 at +0x10; read 16 at +0x38; read 16 at +0x48; … | zero-filled |
| `0x102b748f8` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for MassEditTask(int)::saveMM` | static in `MassEditTask(int)` | 1 function (`MassEditTask`) | zero-filled |
| `0x102b74900` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `MassEditTask(int)::timesig` | static in `MassEditTask(int)` | 1 function (`MassEditTask`) | zero-filled |
| `0x102b74908` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for MassEditTask(int)::timesig` | static in `MassEditTask(int)` | 1 function (`MassEditTask`) | zero-filled |
| `0x102b74910` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `StyleConflictAction` | used only by code in this file | 3 functions (`GetStyleConflictAction`, `SetStyleConflictAction`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<EXECLIST>`

Vtable `0x1028ebf28`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<EXECLIST>::~FinVector()` | [275](275-MMROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<EXECLIST>::~FinVector()` | [275](275-MMROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<EXECLIST>::SetSize(int)` | [275](275-MMROTS.CPP.md) |

</details>
### `FinVector<StaffAndSepar>`

Vtable `0x1028ebf60`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<StaffAndSepar>::~FinVector()` | [275](275-MMROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<StaffAndSepar>::~FinVector()` | [275](275-MMROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<StaffAndSepar>::SetSize(int)` | [275](275-MMROTS.CPP.md) |

</details>
### `FinVector<SSINSERTLOGELEM>`

Vtable `0x1028ebfb0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<SSINSERTLOGELEM>::~FinVector()` | [275](275-MMROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<SSINSERTLOGELEM>::~FinVector()` | [275](275-MMROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<SSINSERTLOGELEM>::SetSize(int)` | [275](275-MMROTS.CPP.md) |

</details>
### `PercussionTransposeInfo`

Vtable `0x1028ebfe8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `PercussionTransposeInfo::~PercussionTransposeInfo()` | [275](275-MMROTS.CPP.md) |
| 0 (0) | 1 | function `PercussionTransposeInfo::~PercussionTransposeInfo()` | [275](275-MMROTS.CPP.md) |

</details>
### `NOTATIONSTYLE_FLAGS`

Vtable `0x1028ec018`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `BitVector` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `NOTATIONSTYLE_FLAGS::~NOTATIONSTYLE_FLAGS()` | [275](275-MMROTS.CPP.md) |
| 0 (0) | 1 | function `NOTATIONSTYLE_FLAGS::~NOTATIONSTYLE_FLAGS()` | [275](275-MMROTS.CPP.md) |

</details>
