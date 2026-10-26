# SERCHIL.CPP

[Index](../SOURCE-FILES.md) · range 320 of 635 · previous: [DrumLayoutPmmRefMarkup.cpp](319-DrumLayoutPmmRefMarkup.cpp.md) · next: [ScoreManagerInstrumentsController.cpp](321-ScoreManagerInstrumentsController.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100591f44` |
| End (exclusive) | `0x1005946cc` |
| Bytes | 10,120 |
| Functions | 47 (47 names) |
| Static initializer | `__GLOBAL__sub_I_SERCHIL.CPP` at `0x100594488`, 580 bytes |
| Types | static initializer 1, constructor 4, destructor 2, method 25, operator 1, C++ function 4, C function 4, template instantiation 1, library 5 |
| Linkage | hidden 40, file-local 7 |
| Main owners | `ShowStaffList` 28, (unqualified) 9, `FinVector<ILIST>` 3, `FinaleStaffListCreateDeleteTest` 2, `std::__1::vector<ILIST, std::__1::allocator<ILIST>>` 2 |
| Cold parts at the end of the code | 3 (216 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100591f44` | 316 | C++ function | hidden | `SearchStaffList(short, short, short, unsigned short, short)` |
| `0x100592080` | 160 | C++ function | hidden | `GetTopSlot(unsigned short)` |
| `0x100592120` | 508 | C++ function | hidden | `InitDefaultCategoryStaffLists()` |
| `0x10059231c` | 92 | constructor | hidden | `ShowStaffList::ShowStaffList(STAFFLIST_TYPE)` |
| `0x100592378` | 228 | constructor | hidden | `ShowStaffList::ShowStaffList(STAFFLIST_TYPE, short, bool)` |
| `0x10059245c` | 216 | method | hidden | `ShowStaffList::LoadShowStaffList(short, bool)` |
| `0x100592534` | 4 | constructor | hidden | `ShowStaffList::ShowStaffList(STAFFLIST_TYPE, short, bool)` |
| `0x100592538` | 120 | operator | hidden | `ShowStaffList::operator=(ShowStaffList const&)` |
| `0x1005925b0` | 320 | method | hidden | `ShowStaffList::LoadListForTag(short, FinVector<short>&, bool&)` |
| `0x1005926f0` | 64 | destructor | hidden | `FinVector<ILIST>::~FinVector()` |
| `0x100592730` | 112 | method | hidden | `ShowStaffList::LoadName(short, bool)` |
| `0x1005927a0` | 368 | method | hidden | `ShowStaffList::SaveShowStaffList(short)` |
| `0x100592910` | 56 | method | hidden | `ShowStaffList::NewShowStaffList(STAFFLIST_TYPE)` |
| `0x100592948` | 860 | method | hidden | `ShowStaffList::FindOrCreateStaffList(bool, bool*)` |
| `0x100592ca4` | 108 | method | hidden | `ShowStaffList::SweepShowStaffList(STAFFLIST_TYPE, short&)` |
| `0x100592d10` | 268 | method | hidden | `ShowStaffList::Equivalent(ShowStaffList const&, ShowStaffList const&)` |
| `0x100592e1c` | 116 | method | hidden | `ShowStaffList::Clear()` |
| `0x100592e90` | 336 | method | hidden | `ShowStaffList::FindTopInstScore(unsigned short)` |
| `0x100592fe0` | 276 | method | hidden | `ShowStaffList::FindTopInstPart(unsigned short)` |
| `0x1005930f4` | 136 | method | hidden | `ShowStaffList::AddListElement(short, short)` |
| `0x10059317c` | 152 | method | hidden | `ShowStaffList::AdjustShowStaffList(unsigned short, unsigned short, short)` |
| `0x100593214` | 328 | method | hidden | `ShowStaffList::AdjustList(FinVector<short>&, unsigned short, unsigned short, short) const` |
| `0x10059335c` | 84 | method | hidden | `ShowStaffList::CopyPartsListToScoreList()` |
| `0x1005933b0` | 116 | method | hidden | `ShowStaffList::SimpleSearchStaffList(short, short) const` |
| `0x100593424` | 180 | method | hidden | `ShowStaffList::IsAllStaves(short, short)` |
| `0x1005934d8` | 508 | method | hidden | `ShowStaffList::HandleNewStaffForMarkings(short)` |
| `0x1005936d4` | 112 | method | hidden | `ShowStaffList::GetListPtr(short) const` |
| `0x100593744` | 268 | method | hidden | `ShowStaffList::SearchStaffList(short, short, unsigned short, short) const` |
| `0x100593850` | 480 | method | hidden | `ShowStaffList::SearchScorePartsStaffLists(short, short, short, unsigned short, short) const` |
| `0x100593a30` | 80 | method | hidden | `ShowStaffList::IsListEmpty() const` |
| `0x100593a80` | 140 | method | hidden | `ShowStaffList::DeleteShowStaffList(STAFFLIST_TYPE, short)` |
| `0x100593b0c` | 212 | method | hidden | `ShowStaffList::ExistShowStaffList(STAFFLIST_TYPE, short)` |
| `0x100593be0` | 464 | C++ function | hidden | `GetCategoryStaffListName(unsigned short)` |
| `0x100593db0` | 776 | method | hidden | `FinaleStaffListCreateDeleteTest::run(TestResult&)` |
| `0x1005940b8` | 108 | constructor | hidden | `FinaleStaffListCreateDeleteTest::FinaleStaffListCreateDeleteTest()` |
| `0x100594124` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10059416c` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100594198` | 64 | destructor | hidden | `FinVector<ILIST>::~FinVector()` |
| `0x1005941d8` | 12 | template instantiation | hidden | `FinVector<ILIST>::SetSize(int)` |
| `0x1005941e4` | 60 | library | hidden | `std::__1::vector<ILIST, std::__1::allocator<ILIST>>::resize(unsigned long)` |
| `0x100594220` | 448 | library | hidden | `std::__1::vector<ILIST, std::__1::allocator<ILIST>>::__append(unsigned long)` |
| `0x1005943e0` | 120 | library | hidden | `std::__1::__split_buffer<ILIST, std::__1::allocator<ILIST>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<ILIST>&)` |
| `0x100594458` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100594468` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100594478` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100594480` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100594488` | 580 | static initializer | file-local | `__GLOBAL__sub_I_SERCHIL.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b135a8` | 144 | cold clone | file-local | `ShowStaffList::ShowStaffList(STAFFLIST_TYPE, short, bool) (.cold.1)`<br>part of `0x100592378` |
| `0x100b13638` | 36 | cold clone | file-local | `ShowStaffList::SearchScorePartsStaffLists(short, short, short, unsigned short, short) const (.cold.1)`<br>part of `0x100593850` |
| `0x100b1365c` | 36 | cold clone | file-local | `ShowStaffList::SearchScorePartsStaffLists(short, short, short, unsigned short, short) const (.cold.2)`<br>part of `0x100593850` |
