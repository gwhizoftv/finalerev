# DCROTS.CPP

[Index](../SOURCE-FILES.md) · range 600 of 635 · previous: [TextExprDefMarkup.cpp](599-TextExprDefMarkup.cpp.md) · next: [EditJunctionDialog.cpp](601-EditJunctionDialog.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100a360b0` |
| End (exclusive) | `0x100a3f508` |
| Bytes | 37,976 |
| Functions | 76 (76 names) |
| Static initializer | `__GLOBAL__sub_I_DCROTS.CPP` at `0x100a3f29c`, 620 bytes |
| Types | static initializer 1, constructor 5, destructor 8, method 13, namespace function 1, C++ function 23, C function 4, template instantiation 5, library 16 |
| Linkage | hidden 61, file-local 15 |
| Main owners | (unqualified) 28, `std::__1` 7, `FinVector<FixedFrameInfo>` 5, `FinVector<DCFONTSTUFF>` 4, `std::__1::vector<DCFONTSTUFF, std::__1::allocator<DCFONTSTUFF>>` 4 |
| Cold parts at the end of the code | 22 (792 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100a360b0` | 12 | C++ function | hidden | `GetAutoCleanFileData()` |
| `0x100a360bc` | 12 | C++ function | hidden | `SetAutoCleanFileData(bool)` |
| `0x100a360c8` | 12 | C++ function | hidden | `GetShowAutoCleanResults()` |
| `0x100a360d4` | 12 | C++ function | hidden | `SetShowAutoCleanResults(bool)` |
| `0x100a360e0` | 12 | C++ function | hidden | `GetForceAutoCleanFileData()` |
| `0x100a360ec` | 12 | C++ function | hidden | `SetForceAutoCleanFileData(bool)` |
| `0x100a360f8` | 280 | C++ function | hidden | `ReplaceFont(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, bool, bool, bool)` |
| `0x100a36210` | 1,712 | C++ function | file-local | `DoReplaceFont(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, bool, bool)` |
| `0x100a368c0` | 2,172 | C++ function | hidden | `ScaleFont(ENIGMAFONT const&, bool, ENIGMAFONT const&, short, short)` |
| `0x100a3713c` | 304 | method | hidden | `STBF_INFO::Call(short, short)` |
| `0x100a3726c` | 284 | method | hidden | `TextChunkLoadData::Call(short, short)` |
| `0x100a37388` | 1,200 | C++ function | hidden | `ReplaceEnigmaFontReferences(short, short)` |
| `0x100a37838` | 392 | C++ function | file-local | `ReplaceFontInStemConnections(short, short, ENIGMAFONT const*, ENIGMAFONT const*)` |
| `0x100a379c0` | 140 | C++ function | hidden | `RemoveOrphanedPartExpressionAssignments()` |
| `0x100a37a4c` | 332 | method | hidden | `MarkFontsInUseData::Call(short, short)` |
| `0x100a37b98` | 116 | method | hidden | `TextChunkBaseClass::CycleThroughAllTextChunks()` |
| `0x100a37c0c` | 100 | method | hidden | `TextChunkBaseClass::CycleThroughAllTextChunks(short)` |
| `0x100a37c70` | 652 | C++ function | file-local | `StripUnusedFonts(REMOVE_STUFF*)` |
| `0x100a37efc` | 1,276 | C++ function | hidden | `CheckDocumentFonts(EWND)` |
| `0x100a383f8` | 200 | C++ function | hidden | `DataCheck_FileMaintenance(EWND, bool, bool)` |
| `0x100a384c0` | 692 | C++ function | file-local | `DoFileMaintenance(EWND, DataCheckOptions const&)` |
| `0x100a38774` | 724 | C++ function | hidden | `StripDownEnigmaFile(bool)` |
| `0x100a38a48` | 296 | C++ function | hidden | `DeleteUnusedItems(bool)` |
| `0x100a38b70` | 2,316 | C++ function | file-local | `CleanEntryDetails(CLEANUP_STATS&)` |
| `0x100a3947c` | 208 | method | hidden | `TempoDef::DoTempoDataCheck()` |
| `0x100a3954c` | 3,624 | method | hidden | `FinaleDoTempoDataCheckTest::run(TestResult&)` |
| `0x100a3a374` | 3,420 | C++ function | hidden | `FileIntegrityCheckEx(ENIGMAFILE const&, bool, bool, bool)` |
| `0x100a3b0d0` | 2,484 | C++ function | hidden | `CheckTextReferences(bool, bool)` |
| `0x100a3ba84` | 292 | method | hidden | `NoteAlterMgr::CleanEntryDetails(int&, CLEANUP_STATS&)` |
| `0x100a3bba8` | 276 | method | hidden | `PercussionNoteCodeMgr::CleanEntryDetails(int&, CLEANUP_STATS&)` |
| `0x100a3bcbc` | 2,196 | method | hidden | `FinaleDoesFontExistOnSystemTest::run(TestResult&)` |
| `0x100a3c550` | 48 | destructor | hidden | `MarkFontsInUseData::~MarkFontsInUseData()` |
| `0x100a3c580` | 48 | destructor | hidden | `MarkFontsInUseData::~MarkFontsInUseData()` |
| `0x100a3c5b0` | 1,460 | C++ function | file-local | `SetUpFontInUseBitVector(BitVector&)` |
| `0x100a3cb64` | 340 | template instantiation | hidden | `FinVector<DCFONTSTUFF>::AddItem(DCFONTSTUFF const&)` |
| `0x100a3ccb8` | 52 | destructor | hidden | `DCFONTSTUFF::~DCFONTSTUFF()` |
| `0x100a3ccec` | 52 | destructor | hidden | `FinVector<DCFONTSTUFF>::~FinVector()` |
| `0x100a3cd20` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100a3cd68` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100a3cd94` | 52 | destructor | hidden | `FinVector<DCFONTSTUFF>::~FinVector()` |
| `0x100a3cdc8` | 12 | template instantiation | hidden | `FinVector<DCFONTSTUFF>::SetSize(int)` |
| `0x100a3cdd4` | 140 | library | hidden | `std::__1::vector<DCFONTSTUFF, std::__1::allocator<DCFONTSTUFF>>::resize(unsigned long)` |
| `0x100a3ce60` | 324 | library | hidden | `std::__1::vector<DCFONTSTUFF, std::__1::allocator<DCFONTSTUFF>>::__append(unsigned long)` |
| `0x100a3cfa4` | 112 | library | hidden | `std::__1::vector<DCFONTSTUFF, std::__1::allocator<DCFONTSTUFF>>::__construct_at_end(unsigned long)` |
| `0x100a3d014` | 196 | library | hidden | `std::__1::vector<DCFONTSTUFF, std::__1::allocator<DCFONTSTUFF>>::__swap_out_circular_buffer(std::__1::__split_buffer<DCFONTSTUFF, std::__1::allocator<DCFONTSTUFF>&>&)` |
| `0x100a3d0d8` | 120 | library | hidden | `std::__1::__split_buffer<DCFONTSTUFF, std::__1::allocator<DCFONTSTUFF>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<DCFONTSTUFF>&)` |
| `0x100a3d150` | 52 | destructor | hidden | `DCFONTSTUFF::~DCFONTSTUFF()` |
| `0x100a3d184` | 204 | constructor | hidden | `DataCheckOptions::DataCheckOptions(bool)` |
| `0x100a3d250` | 128 | constructor | hidden | `CLEANUP_STATS::CLEANUP_STATS()` |
| `0x100a3d2d0` | 52 | destructor | hidden | `FinVector<FixedFrameInfo>::~FinVector()` |
| `0x100a3d304` | 52 | destructor | hidden | `FinVector<FixedFrameInfo>::~FinVector()` |
| `0x100a3d338` | 12 | template instantiation | hidden | `FinVector<FixedFrameInfo>::SetSize(int)` |
| `0x100a3d344` | 140 | library | hidden | `std::__1::vector<FixedFrameInfo, std::__1::allocator<FixedFrameInfo>>::resize(unsigned long)` |
| `0x100a3d3d0` | 464 | library | hidden | `std::__1::vector<FixedFrameInfo, std::__1::allocator<FixedFrameInfo>>::__append(unsigned long)` |
| `0x100a3d5a0` | 120 | library | hidden | `std::__1::__split_buffer<FixedFrameInfo, std::__1::allocator<FixedFrameInfo>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<FixedFrameInfo>&)` |
| `0x100a3d618` | 112 | constructor | hidden | `EDTXT_FRAME_DATA::EDTXT_FRAME_DATA()` |
| `0x100a3d688` | 108 | constructor | hidden | `FinaleDoTempoDataCheckTest::FinaleDoTempoDataCheckTest()` |
| `0x100a3d6f4` | 428 | template instantiation | hidden | `FinVector<FixedFrameInfo>::AddItem(FixedFrameInfo const&)` |
| `0x100a3d8a0` | 88 | method | hidden | `CLEANUP_STATS::MinorProblems() const` |
| `0x100a3d8f8` | 64 | method | hidden | `CLEANUP_STATS::MajorProblems() const` |
| `0x100a3d938` | 2,320 | namespace function | file-local | `edlg::F2K1ErrorsBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100a3e248` | 124 | template instantiation | hidden | `FinVector<FixedFrameInfo>::Sort(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), int, int)` |
| `0x100a3e2c4` | 52 | method | hidden | `FixedFrameInfo::FrameListSortProc(FixedFrameInfo const*, FixedFrameInfo const*)` |
| `0x100a3e2f8` | 1,400 | library | hidden | `void std::__1::__sort<FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&, FixedFrameInfo*>(FixedFrameInfo*, FixedFrameInfo*, FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&)` |
| `0x100a3e870` | 488 | library | hidden | `unsigned int std::__1::__sort3<FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&, FixedFrameInfo*>(FixedFrameInfo*, FixedFrameInfo*, FixedFrameInfo*, FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&)` |
| `0x100a3ea58` | 372 | library | hidden | `unsigned int std::__1::__sort4<FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&, FixedFrameInfo*>(FixedFrameInfo*, FixedFrameInfo*, FixedFrameInfo*, FixedFrameInfo*, FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&)` |
| `0x100a3ebcc` | 472 | library | hidden | `unsigned int std::__1::__sort5<FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&, FixedFrameInfo*>(FixedFrameInfo*, FixedFrameInfo*, FixedFrameInfo*, FixedFrameInfo*, FixedFrameInfo*, FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&)` |
| `0x100a3eda4` | 308 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&, FixedFrameInfo*>(FixedFrameInfo*, FixedFrameInfo*, FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&)` |
| `0x100a3eed8` | 588 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&, FixedFrameInfo*>(FixedFrameInfo*, FixedFrameInfo*, FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&)` |
| `0x100a3f124` | 220 | C++ function | file-local | `GetVisibleTextLength(short)` |
| `0x100a3f200` | 108 | constructor | hidden | `FinaleDoesFontExistOnSystemTest::FinaleDoesFontExistOnSystemTest()` |
| `0x100a3f26c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100a3f27c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100a3f28c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100a3f294` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100a3f29c` | 620 | static initializer | file-local | `__GLOBAL__sub_I_DCROTS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b241f4` | 36 | cold clone | file-local | `DoReplaceFont(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, bool, bool) (.cold.1)`<br>part of `0x100a36210` |
| `0x100b24218` | 36 | cold clone | file-local | `DoReplaceFont(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, bool, bool) (.cold.2)`<br>part of `0x100a36210` |
| `0x100b2423c` | 36 | cold clone | file-local | `DoReplaceFont(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, bool, bool) (.cold.3)`<br>part of `0x100a36210` |
| `0x100b24260` | 36 | cold clone | file-local | `DoReplaceFont(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, bool, bool) (.cold.4)`<br>part of `0x100a36210` |
| `0x100b24284` | 36 | cold clone | file-local | `DoReplaceFont(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, bool, bool) (.cold.5)`<br>part of `0x100a36210` |
| `0x100b242a8` | 36 | cold clone | file-local | `ScaleFont(ENIGMAFONT const&, bool, ENIGMAFONT const&, short, short) (.cold.1)`<br>part of `0x100a368c0` |
| `0x100b242cc` | 36 | cold clone | file-local | `ScaleFont(ENIGMAFONT const&, bool, ENIGMAFONT const&, short, short) (.cold.2)`<br>part of `0x100a368c0` |
| `0x100b242f0` | 36 | cold clone | file-local | `ScaleFont(ENIGMAFONT const&, bool, ENIGMAFONT const&, short, short) (.cold.3)`<br>part of `0x100a368c0` |
| `0x100b24314` | 36 | cold clone | file-local | `ScaleFont(ENIGMAFONT const&, bool, ENIGMAFONT const&, short, short) (.cold.4)`<br>part of `0x100a368c0` |
| `0x100b24338` | 36 | cold clone | file-local | `ScaleFont(ENIGMAFONT const&, bool, ENIGMAFONT const&, short, short) (.cold.5)`<br>part of `0x100a368c0` |
| `0x100b2435c` | 36 | cold clone | file-local | `ReplaceEnigmaFontReferences(short, short) (.cold.1)`<br>part of `0x100a37388` |
| `0x100b24380` | 36 | cold clone | file-local | `ReplaceEnigmaFontReferences(short, short) (.cold.2)`<br>part of `0x100a37388` |
| `0x100b243a4` | 36 | cold clone | file-local | `ReplaceEnigmaFontReferences(short, short) (.cold.3)`<br>part of `0x100a37388` |
| `0x100b243c8` | 36 | cold clone | file-local | `ReplaceEnigmaFontReferences(short, short) (.cold.4)`<br>part of `0x100a37388` |
| `0x100b243ec` | 36 | cold clone | file-local | `ReplaceEnigmaFontReferences(short, short) (.cold.5)`<br>part of `0x100a37388` |
| `0x100b24410` | 36 | cold clone | file-local | `ReplaceFontInStemConnections(short, short, ENIGMAFONT const*, ENIGMAFONT const*) (.cold.1)`<br>part of `0x100a37838` |
| `0x100b24434` | 36 | cold clone | file-local | `CheckDocumentFonts(EWND) (.cold.1)`<br>part of `0x100a37efc` |
| `0x100b24458` | 36 | cold clone | file-local | `SetUpFontInUseBitVector(BitVector&) (.cold.1)`<br>part of `0x100a3c5b0` |
| `0x100b2447c` | 36 | cold clone | file-local | `SetUpFontInUseBitVector(BitVector&) (.cold.2)`<br>part of `0x100a3c5b0` |
| `0x100b244a0` | 36 | cold clone | file-local | `SetUpFontInUseBitVector(BitVector&) (.cold.3)`<br>part of `0x100a3c5b0` |
| `0x100b244c4` | 36 | cold clone | file-local | `SetUpFontInUseBitVector(BitVector&) (.cold.4)`<br>part of `0x100a3c5b0` |
| `0x100b244e8` | 36 | cold clone | file-local | `SetUpFontInUseBitVector(BitVector&) (.cold.5)`<br>part of `0x100a3c5b0` |
