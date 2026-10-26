# MergerFileList.cpp

[Index](../SOURCE-FILES.md) · range 150 of 635 · previous: [CategoryDesignerDlg.cpp](149-CategoryDesignerDlg.cpp.md) · next: [DRAWSHAP.CPP](151-DRAWSHAP.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1002c0ddc` |
| End (exclusive) | `0x1002c27a0` |
| Bytes | 6,596 |
| Functions | 40 (42 names) |
| Static initializer | `__GLOBAL__sub_I_MergerFileList.cpp` at `0x1002c2764`, 60 bytes |
| Types | static initializer 1, constructor 2, destructor 3, method 17, C++ function 1, template instantiation 1, library 15 |
| Linkage | hidden 33, file-local 7 |
| Main owners | `scoremerger::MergerFileList` 22, `std::__1` 8, `std::__1::vector<scoremerger::MergerDocInfo, std::__1::allocator<scoremerger::MergerDocInfo>>` 3, (unqualified) 2, `FinVector<ENIGMAFILE>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1002c0ddc` | 124 | constructor | hidden | `scoremerger::MergerFileList::MergerFileList(scoremerger::ScoreMergerWrapper&)` |
| `0x1002c0e58` | 4 | constructor | hidden | `scoremerger::MergerFileList::MergerFileList(scoremerger::ScoreMergerWrapper&)` |
| `0x1002c0e5c` | 72 | destructor | hidden | `scoremerger::MergerFileList::~MergerFileList()` |
| `0x1002c0ea4` | 4 | destructor | hidden | `scoremerger::MergerFileList::~MergerFileList()` |
| `0x1002c0ea8` | 20 | destructor | hidden | `scoremerger::MergerFileList::~MergerFileList()` |
| `0x1002c0ebc` | 204 | method | hidden | `scoremerger::MergerFileList::AppendFiles(FinVector<ENIGMAFILE>&)` |
| `0x1002c0f88` | 124 | template instantiation | hidden | `FinVector<ENIGMAFILE>::Sort(int (*)(ENIGMAFILE const*, ENIGMAFILE const*), int, int)` |
| `0x1002c1004` | 252 | C++ function | file-local | `(anonymous namespace)::CompareFiles(ENIGMAFILE const*, ENIGMAFILE const*)` |
| `0x1002c1100` | 308 | library | file-local | `std::__1::vector<scoremerger::MergerDocInfo, std::__1::allocator<scoremerger::MergerDocInfo>>::push_back(scoremerger::MergerDocInfo const&)` |
| `0x1002c1234` | 328 | method | hidden | `scoremerger::MergerFileList::MoveFile(short, bool)` |
| `0x1002c137c` | 180 | method | hidden | `scoremerger::MergerFileList::RemoveFile(short)` |
| `0x1002c1430` | 36 | method | hidden | `scoremerger::MergerFileList::GetFileCount() const` |
| `0x1002c1454` | 44 | method | hidden | `scoremerger::MergerFileList::GetFileInfo(short)` |
| `0x1002c1480` | 20 | method | hidden | `scoremerger::MergerFileList::GetCurrentFileInfo()` |
| `0x1002c1494` | 64 | method | hidden | `scoremerger::MergerFileList::GetFileEnigmaID(short) const` |
| `0x1002c14d4` | 64 | method | hidden | `scoremerger::MergerFileList::SetFileEnigmaID(short, short)` |
| `0x1002c1514` | 80 | method | hidden | `scoremerger::MergerFileList::ReinitFileStack()` |
| `0x1002c1564` | 8 | method | hidden | `scoremerger::MergerFileList::SetCurrentFileIndex(short)` |
| `0x1002c156c` | 572 | method | hidden | `scoremerger::MergerFileList::ChaseDuplicateFiles()` |
| `0x1002c17a8` | 8 | method | hidden | `scoremerger::MergerFileList::SetMergerDoc(ENIGMAFILE const&)` |
| `0x1002c17b0` | 8 | method | hidden | `scoremerger::MergerFileList::SaveMergerDoc() const` |
| `0x1002c17b8` | 8 | method | hidden | `scoremerger::MergerFileList::OpenMergerDoc(bool)` |
| `0x1002c17c0` | 8 | method | hidden | `scoremerger::MergerFileList::SetMergerDocID(short)` |
| `0x1002c17c8` | 8 | method | hidden | `scoremerger::MergerFileList::GetMergerDocName() const` |
| `0x1002c17d0` | 8 | method | hidden | `scoremerger::MergerFileList::GetMergerFileInfo() const` |
| `0x1002c17d8` | 104 | library | hidden | `std::__1::__vector_base<TreeItem_Base<humanplayback::TechniqueDefinition>, std::__1::allocator<TreeItem_Base<humanplayback::TechniqueDefinition>>>::~__vector_base()`<br>also `std::__1::__vector_base<scoremerger::MergerDocInfo, std::__1::allocator<scoremerger::MergerDocInfo>>::~__vector_base()` |
| `0x1002c1840` | 1,228 | library | hidden | `void std::__1::__sort<FinVector<ENIGMAFILE>::SortWithIterators(int (*)(ENIGMAFILE const*, ENIGMAFILE const*), std::__1::__wrap_iter<ENIGMAFILE*> const&, std::__1::__wrap_iter<ENIGMAFILE*> const&)::'lambda'(ENIGMAFILE const&, ENIGMAFILE const&)&, ENIGMAFILE*>(ENIGMAFILE*, ENIGMAFILE*, FinVector<ENIGMAFILE>::SortWithIterators(int (*)(ENIGMAFILE const*, ENIGMAFILE const*), std::__1::__wrap_iter<ENIGMAFILE*> const&, std::__1::__wrap_iter<ENIGMAFILE*> const&)::'lambda'(ENIGMAFILE const&, ENIGMAFILE const&)&)` |
| `0x1002c1d0c` | 424 | library | hidden | `unsigned int std::__1::__sort3<FinVector<ENIGMAFILE>::SortWithIterators(int (*)(ENIGMAFILE const*, ENIGMAFILE const*), std::__1::__wrap_iter<ENIGMAFILE*> const&, std::__1::__wrap_iter<ENIGMAFILE*> const&)::'lambda'(ENIGMAFILE const&, ENIGMAFILE const&)&, ENIGMAFILE*>(ENIGMAFILE*, ENIGMAFILE*, ENIGMAFILE*, FinVector<ENIGMAFILE>::SortWithIterators(int (*)(ENIGMAFILE const*, ENIGMAFILE const*), std::__1::__wrap_iter<ENIGMAFILE*> const&, std::__1::__wrap_iter<ENIGMAFILE*> const&)::'lambda'(ENIGMAFILE const&, ENIGMAFILE const&)&)` |
| `0x1002c1eb4` | 324 | library | hidden | `unsigned int std::__1::__sort4<FinVector<ENIGMAFILE>::SortWithIterators(int (*)(ENIGMAFILE const*, ENIGMAFILE const*), std::__1::__wrap_iter<ENIGMAFILE*> const&, std::__1::__wrap_iter<ENIGMAFILE*> const&)::'lambda'(ENIGMAFILE const&, ENIGMAFILE const&)&, ENIGMAFILE*>(ENIGMAFILE*, ENIGMAFILE*, ENIGMAFILE*, ENIGMAFILE*, FinVector<ENIGMAFILE>::SortWithIterators(int (*)(ENIGMAFILE const*, ENIGMAFILE const*), std::__1::__wrap_iter<ENIGMAFILE*> const&, std::__1::__wrap_iter<ENIGMAFILE*> const&)::'lambda'(ENIGMAFILE const&, ENIGMAFILE const&)&)` |
| `0x1002c1ff8` | 412 | library | hidden | `unsigned int std::__1::__sort5<FinVector<ENIGMAFILE>::SortWithIterators(int (*)(ENIGMAFILE const*, ENIGMAFILE const*), std::__1::__wrap_iter<ENIGMAFILE*> const&, std::__1::__wrap_iter<ENIGMAFILE*> const&)::'lambda'(ENIGMAFILE const&, ENIGMAFILE const&)&, ENIGMAFILE*>(ENIGMAFILE*, ENIGMAFILE*, ENIGMAFILE*, ENIGMAFILE*, ENIGMAFILE*, FinVector<ENIGMAFILE>::SortWithIterators(int (*)(ENIGMAFILE const*, ENIGMAFILE const*), std::__1::__wrap_iter<ENIGMAFILE*> const&, std::__1::__wrap_iter<ENIGMAFILE*> const&)::'lambda'(ENIGMAFILE const&, ENIGMAFILE const&)&)` |
| `0x1002c2194` | 264 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<ENIGMAFILE>::SortWithIterators(int (*)(ENIGMAFILE const*, ENIGMAFILE const*), std::__1::__wrap_iter<ENIGMAFILE*> const&, std::__1::__wrap_iter<ENIGMAFILE*> const&)::'lambda'(ENIGMAFILE const&, ENIGMAFILE const&)&, ENIGMAFILE*>(ENIGMAFILE*, ENIGMAFILE*, FinVector<ENIGMAFILE>::SortWithIterators(int (*)(ENIGMAFILE const*, ENIGMAFILE const*), std::__1::__wrap_iter<ENIGMAFILE*> const&, std::__1::__wrap_iter<ENIGMAFILE*> const&)::'lambda'(ENIGMAFILE const&, ENIGMAFILE const&)&)` |
| `0x1002c229c` | 548 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<ENIGMAFILE>::SortWithIterators(int (*)(ENIGMAFILE const*, ENIGMAFILE const*), std::__1::__wrap_iter<ENIGMAFILE*> const&, std::__1::__wrap_iter<ENIGMAFILE*> const&)::'lambda'(ENIGMAFILE const&, ENIGMAFILE const&)&, ENIGMAFILE*>(ENIGMAFILE*, ENIGMAFILE*, FinVector<ENIGMAFILE>::SortWithIterators(int (*)(ENIGMAFILE const*, ENIGMAFILE const*), std::__1::__wrap_iter<ENIGMAFILE*> const&, std::__1::__wrap_iter<ENIGMAFILE*> const&)::'lambda'(ENIGMAFILE const&, ENIGMAFILE const&)&)` |
| `0x1002c24c0` | 108 | library | file-local | `void std::__1::vector<scoremerger::MergerDocInfo, std::__1::allocator<scoremerger::MergerDocInfo>>::__construct_one_at_end<scoremerger::MergerDocInfo const&>(scoremerger::MergerDocInfo const&)` |
| `0x1002c252c` | 104 | library | hidden | `std::__1::vector<scoremerger::MergerDocInfo, std::__1::allocator<scoremerger::MergerDocInfo>>::__swap_out_circular_buffer(std::__1::__split_buffer<scoremerger::MergerDocInfo, std::__1::allocator<scoremerger::MergerDocInfo>&>&)` |
| `0x1002c2594` | 124 | library | hidden | `std::__1::__split_buffer<scoremerger::MergerDocInfo, std::__1::allocator<scoremerger::MergerDocInfo>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<scoremerger::MergerDocInfo>&)` |
| `0x1002c2610` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1002c2658` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1002c2684` | 140 | library | file-local | `void std::__1::__construct_backward_with_exception_guarantees<std::__1::allocator<scoremerger::MergerDocInfo>, scoremerger::MergerDocInfo*>(std::__1::allocator<scoremerger::MergerDocInfo>&, scoremerger::MergerDocInfo*, scoremerger::MergerDocInfo*, scoremerger::MergerDocInfo*&)` |
| `0x1002c2710` | 84 | library | hidden | `std::__1::__split_buffer<TreeItem_Base<humanplayback::TechniqueDefinition>, std::__1::allocator<TreeItem_Base<humanplayback::TechniqueDefinition>>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<scoremerger::MergerDocInfo, std::__1::allocator<scoremerger::MergerDocInfo>&>::~__split_buffer()` |
| `0x1002c2764` | 60 | static initializer | file-local | `__GLOBAL__sub_I_MergerFileList.cpp` |
