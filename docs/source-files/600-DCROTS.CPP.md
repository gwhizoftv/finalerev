# DCROTS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 600 of 635 · previous: [TextExprDefMarkup.cpp](599-TextExprDefMarkup.cpp.md) · next: [EditJunctionDialog.cpp](601-EditJunctionDialog.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100a360b0` |
| End (exclusive) | `0x100a3f508` |
| Bytes | 37,976 |
| Functions | 76 (76 names) |
| Static initializer | `__GLOBAL__sub_I_DCROTS.CPP` at `0x100a3f29c`, 620 bytes |
| Types | static initializer 1, constructor 5, destructor 8, method 13, namespace function 1, C++ function 23, C function 4, template instantiation 5, library 16 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 98 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 61, file-local 15 |
| Main owners | (unqualified) 28, `std::__1` 7, `FinVector<FixedFrameInfo>` 5, `FinVector<DCFONTSTUFF>` 4, `std::__1::vector<DCFONTSTUFF, std::__1::allocator<DCFONTSTUFF>>` 4 |
| Cold parts at the end of the code | 22 (792 bytes) |
| Signatures | parameter types for 72, return types for 20; see [record layouts](record-layouts.md) |
| Data placed here | 52 objects: file-local static 24, function-local static 1, global 2, typeinfo 9, typeinfo name 6, vtable 10 |
| Data bytes | 721 exact, plus at most 399 more |
| Exception tables | 30 (3,148 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100a360b0` | 12 | C++ function | hidden | `GetAutoCleanFileData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a360bc` | 12 | C++ function | hidden | `SetAutoCleanFileData(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a360c8` | 12 | C++ function | hidden | `GetShowAutoCleanResults()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a360d4` | 12 | C++ function | hidden | `SetShowAutoCleanResults(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a360e0` | 12 | C++ function | hidden | `GetForceAutoCleanFileData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a360ec` | 12 | C++ function | hidden | `SetForceAutoCleanFileData(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a360f8` | 280 | C++ function | hidden | `ReplaceFont(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, bool, bool, bool)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>5. `bool`<br>6. `bool`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a36210` | 1,712 | C++ function | file-local | `DoReplaceFont(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, bool, bool)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>5. `bool`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a368c0` | 2,172 | C++ function | hidden | `ScaleFont(ENIGMAFONT const&, bool, ENIGMAFONT const&, short, short)` | — | 1. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>2. `bool`<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3713c` | 304 | method | hidden | `STBF_INFO::Call(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3726c` | 284 | method | hidden | `TextChunkLoadData::Call(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a37388` | 1,200 | C++ function | hidden | `ReplaceEnigmaFontReferences(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a37838` | 392 | C++ function | file-local | `ReplaceFontInStemConnections(short, short, ENIGMAFONT const*, ENIGMAFONT const*)` | — | 1. `short`<br>2. `short`<br>3. `ENIGMAFONT const*` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `ENIGMAFONT const*` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a379c0` | 140 | C++ function | hidden | `RemoveOrphanedPartExpressionAssignments()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a37a4c` | 332 | method | hidden | `MarkFontsInUseData::Call(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a37b98` | 116 | method | hidden | `TextChunkBaseClass::CycleThroughAllTextChunks()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a37c0c` | 100 | method | hidden | `TextChunkBaseClass::CycleThroughAllTextChunks(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a37c70` | 652 | C++ function | file-local | `StripUnusedFonts(REMOVE_STUFF*)` | — | 1. `REMOVE_STUFF*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a37efc` | 1,276 | C++ function | hidden | `CheckDocumentFonts(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a383f8` | 200 | C++ function | hidden | `DataCheck_FileMaintenance(EWND, bool, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a384c0` | 692 | C++ function | file-local | `DoFileMaintenance(EWND, DataCheckOptions const&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `DataCheckOptions const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a38774` | 724 | C++ function | hidden | `StripDownEnigmaFile(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a38a48` | 296 | C++ function | hidden | `DeleteUnusedItems(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a38b70` | 2,316 | C++ function | file-local | `CleanEntryDetails(CLEANUP_STATS&)` | — | 1. `CLEANUP_STATS&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3947c` | 208 | method | hidden | `TempoDef::DoTempoDataCheck()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3954c` | 3,624 | method | hidden | `FinaleDoTempoDataCheckTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3a374` | 3,420 | C++ function | hidden | `FileIntegrityCheckEx(ENIGMAFILE const&, bool, bool, bool)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `bool`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3b0d0` | 2,484 | C++ function | hidden | `CheckTextReferences(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3ba84` | 292 | method | hidden | `NoteAlterMgr::CleanEntryDetails(int&, CLEANUP_STATS&)` | — | 1. `int&`<br>2. `CLEANUP_STATS&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3bba8` | 276 | method | hidden | `PercussionNoteCodeMgr::CleanEntryDetails(int&, CLEANUP_STATS&)` | — | 1. `int&`<br>2. `CLEANUP_STATS&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3bcbc` | 2,196 | method | hidden | `FinaleDoesFontExistOnSystemTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3c550` | 48 | destructor | hidden | `MarkFontsInUseData::~MarkFontsInUseData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3c580` | 48 | destructor | hidden | `MarkFontsInUseData::~MarkFontsInUseData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3c5b0` | 1,460 | C++ function | file-local | `SetUpFontInUseBitVector(BitVector&)` | — | 1. `BitVector&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3cb64` | 340 | template instantiation | hidden | `FinVector<DCFONTSTUFF>::AddItem(DCFONTSTUFF const&)` | — | 1. `DCFONTSTUFF const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3ccb8` | 52 | destructor | hidden | `DCFONTSTUFF::~DCFONTSTUFF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3ccec` | 52 | destructor | hidden | `FinVector<DCFONTSTUFF>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3cd20` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a3cd68` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a3cd94` | 52 | destructor | hidden | `FinVector<DCFONTSTUFF>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3cdc8` | 12 | template instantiation | hidden | `FinVector<DCFONTSTUFF>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3cdd4` | 140 | library | hidden | `std::__1::vector<DCFONTSTUFF, std::__1::allocator<DCFONTSTUFF>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a3ce60` | 324 | library | hidden | `std::__1::vector<DCFONTSTUFF, std::__1::allocator<DCFONTSTUFF>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a3cfa4` | 112 | library | hidden | `std::__1::vector<DCFONTSTUFF, std::__1::allocator<DCFONTSTUFF>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a3d014` | 196 | library | hidden | `std::__1::vector<DCFONTSTUFF, std::__1::allocator<DCFONTSTUFF>>::__swap_out_circular_buffer(std::__1::__split_buffer<DCFONTSTUFF, std::__1::allocator<DCFONTSTUFF>&>&)` | — | 1. `std::__1::__split_buffer<DCFONTSTUFF, std::__1::allocator<DCFONTSTUFF>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a3d0d8` | 120 | library | hidden | `std::__1::__split_buffer<DCFONTSTUFF, std::__1::allocator<DCFONTSTUFF>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<DCFONTSTUFF>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<DCFONTSTUFF>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a3d150` | 52 | destructor | hidden | `DCFONTSTUFF::~DCFONTSTUFF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3d184` | 204 | constructor | hidden | `DataCheckOptions::DataCheckOptions(bool)` | none (constructor) | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3d250` | 128 | constructor | hidden | `CLEANUP_STATS::CLEANUP_STATS()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3d2d0` | 52 | destructor | hidden | `FinVector<FixedFrameInfo>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3d304` | 52 | destructor | hidden | `FinVector<FixedFrameInfo>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3d338` | 12 | template instantiation | hidden | `FinVector<FixedFrameInfo>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3d344` | 140 | library | hidden | `std::__1::vector<FixedFrameInfo, std::__1::allocator<FixedFrameInfo>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a3d3d0` | 464 | library | hidden | `std::__1::vector<FixedFrameInfo, std::__1::allocator<FixedFrameInfo>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a3d5a0` | 120 | library | hidden | `std::__1::__split_buffer<FixedFrameInfo, std::__1::allocator<FixedFrameInfo>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<FixedFrameInfo>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<FixedFrameInfo>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a3d618` | 112 | constructor | hidden | `EDTXT_FRAME_DATA::EDTXT_FRAME_DATA()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3d688` | 108 | constructor | hidden | `FinaleDoTempoDataCheckTest::FinaleDoTempoDataCheckTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3d6f4` | 428 | template instantiation | hidden | `FinVector<FixedFrameInfo>::AddItem(FixedFrameInfo const&)` | — | 1. `FixedFrameInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3d8a0` | 88 | method | hidden | `CLEANUP_STATS::MinorProblems() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3d8f8` | 64 | method | hidden | `CLEANUP_STATS::MajorProblems() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3d938` | 2,320 | namespace function | file-local | `edlg::F2K1ErrorsBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3e248` | 124 | template instantiation | hidden | `FinVector<FixedFrameInfo>::Sort(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), int, int)` | — | 1. `int (*)(FixedFrameInfo const*, FixedFrameInfo const*)`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3e2c4` | 52 | method | hidden | `FixedFrameInfo::FrameListSortProc(FixedFrameInfo const*, FixedFrameInfo const*)` | — | 1. `FixedFrameInfo const*`<br>2. `FixedFrameInfo const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3e2f8` | 1,400 | library | hidden | `void std::__1::__sort<FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&, FixedFrameInfo*>(FixedFrameInfo*, FixedFrameInfo*, FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&)` | `void` | 1. `int (*)(FixedFrameInfo const*, FixedFrameInfo const*)`<br>2. `std::__1::__wrap_iter<FixedFrameInfo*> const&`<br>3. `std::__1::__wrap_iter<FixedFrameInfo*> const&`<br>qualifier `::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&, FixedFrameInfo*>(FixedFrameInfo*, FixedFrameInfo*, FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a3e870` | 488 | library | hidden | `unsigned int std::__1::__sort3<FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&, FixedFrameInfo*>(FixedFrameInfo*, FixedFrameInfo*, FixedFrameInfo*, FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&)` | `unsigned int` | 1. `int (*)(FixedFrameInfo const*, FixedFrameInfo const*)`<br>2. `std::__1::__wrap_iter<FixedFrameInfo*> const&`<br>3. `std::__1::__wrap_iter<FixedFrameInfo*> const&`<br>qualifier `::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&, FixedFrameInfo*>(FixedFrameInfo*, FixedFrameInfo*, FixedFrameInfo*, FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a3ea58` | 372 | library | hidden | `unsigned int std::__1::__sort4<FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&, FixedFrameInfo*>(FixedFrameInfo*, FixedFrameInfo*, FixedFrameInfo*, FixedFrameInfo*, FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&)` | `unsigned int` | 1. `int (*)(FixedFrameInfo const*, FixedFrameInfo const*)`<br>2. `std::__1::__wrap_iter<FixedFrameInfo*> const&`<br>3. `std::__1::__wrap_iter<FixedFrameInfo*> const&`<br>qualifier `::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&, FixedFrameInfo*>(FixedFrameInfo*, FixedFrameInfo*, FixedFrameInfo*, FixedFrameInfo*, FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a3ebcc` | 472 | library | hidden | `unsigned int std::__1::__sort5<FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&, FixedFrameInfo*>(FixedFrameInfo*, FixedFrameInfo*, FixedFrameInfo*, FixedFrameInfo*, FixedFrameInfo*, FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&)` | `unsigned int` | 1. `int (*)(FixedFrameInfo const*, FixedFrameInfo const*)`<br>2. `std::__1::__wrap_iter<FixedFrameInfo*> const&`<br>3. `std::__1::__wrap_iter<FixedFrameInfo*> const&`<br>qualifier `::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&, FixedFrameInfo*>(FixedFrameInfo*, FixedFrameInfo*, FixedFrameInfo*, FixedFrameInfo*, FixedFrameInfo*, FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a3eda4` | 308 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&, FixedFrameInfo*>(FixedFrameInfo*, FixedFrameInfo*, FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&)` | `void` | 1. `int (*)(FixedFrameInfo const*, FixedFrameInfo const*)`<br>2. `std::__1::__wrap_iter<FixedFrameInfo*> const&`<br>3. `std::__1::__wrap_iter<FixedFrameInfo*> const&`<br>qualifier `::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&, FixedFrameInfo*>(FixedFrameInfo*, FixedFrameInfo*, FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a3eed8` | 588 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&, FixedFrameInfo*>(FixedFrameInfo*, FixedFrameInfo*, FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&)` | `bool` | 1. `int (*)(FixedFrameInfo const*, FixedFrameInfo const*)`<br>2. `std::__1::__wrap_iter<FixedFrameInfo*> const&`<br>3. `std::__1::__wrap_iter<FixedFrameInfo*> const&`<br>qualifier `::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&, FixedFrameInfo*>(FixedFrameInfo*, FixedFrameInfo*, FinVector<FixedFrameInfo>::SortWithIterators(int (*)(FixedFrameInfo const*, FixedFrameInfo const*), std::__1::__wrap_iter<FixedFrameInfo*> const&, std::__1::__wrap_iter<FixedFrameInfo*> const&)::'lambda'(FixedFrameInfo const&, FixedFrameInfo const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100a3f124` | 220 | C++ function | file-local | `GetVisibleTextLength(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3f200` | 108 | constructor | hidden | `FinaleDoesFontExistOnSystemTest::FinaleDoesFontExistOnSystemTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3f26c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3f27c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3f28c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3f294` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a3f29c` | 620 | static initializer | file-local | `__GLOBAL__sub_I_DCROTS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:600` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b241f4` | 36 | cold clone | file-local | `DoReplaceFont(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, bool, bool) (.cold.1)`<br>part of `0x100a36210` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a36210; range-inference:600` |
| `0x100b24218` | 36 | cold clone | file-local | `DoReplaceFont(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, bool, bool) (.cold.2)`<br>part of `0x100a36210` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a36210; range-inference:600` |
| `0x100b2423c` | 36 | cold clone | file-local | `DoReplaceFont(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, bool, bool) (.cold.3)`<br>part of `0x100a36210` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a36210; range-inference:600` |
| `0x100b24260` | 36 | cold clone | file-local | `DoReplaceFont(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, bool, bool) (.cold.4)`<br>part of `0x100a36210` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a36210; range-inference:600` |
| `0x100b24284` | 36 | cold clone | file-local | `DoReplaceFont(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, bool, bool) (.cold.5)`<br>part of `0x100a36210` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a36210; range-inference:600` |
| `0x100b242a8` | 36 | cold clone | file-local | `ScaleFont(ENIGMAFONT const&, bool, ENIGMAFONT const&, short, short) (.cold.1)`<br>part of `0x100a368c0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a368c0; range-inference:600` |
| `0x100b242cc` | 36 | cold clone | file-local | `ScaleFont(ENIGMAFONT const&, bool, ENIGMAFONT const&, short, short) (.cold.2)`<br>part of `0x100a368c0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a368c0; range-inference:600` |
| `0x100b242f0` | 36 | cold clone | file-local | `ScaleFont(ENIGMAFONT const&, bool, ENIGMAFONT const&, short, short) (.cold.3)`<br>part of `0x100a368c0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a368c0; range-inference:600` |
| `0x100b24314` | 36 | cold clone | file-local | `ScaleFont(ENIGMAFONT const&, bool, ENIGMAFONT const&, short, short) (.cold.4)`<br>part of `0x100a368c0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a368c0; range-inference:600` |
| `0x100b24338` | 36 | cold clone | file-local | `ScaleFont(ENIGMAFONT const&, bool, ENIGMAFONT const&, short, short) (.cold.5)`<br>part of `0x100a368c0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a368c0; range-inference:600` |
| `0x100b2435c` | 36 | cold clone | file-local | `ReplaceEnigmaFontReferences(short, short) (.cold.1)`<br>part of `0x100a37388` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a37388; range-inference:600` |
| `0x100b24380` | 36 | cold clone | file-local | `ReplaceEnigmaFontReferences(short, short) (.cold.2)`<br>part of `0x100a37388` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a37388; range-inference:600` |
| `0x100b243a4` | 36 | cold clone | file-local | `ReplaceEnigmaFontReferences(short, short) (.cold.3)`<br>part of `0x100a37388` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a37388; range-inference:600` |
| `0x100b243c8` | 36 | cold clone | file-local | `ReplaceEnigmaFontReferences(short, short) (.cold.4)`<br>part of `0x100a37388` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a37388; range-inference:600` |
| `0x100b243ec` | 36 | cold clone | file-local | `ReplaceEnigmaFontReferences(short, short) (.cold.5)`<br>part of `0x100a37388` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a37388; range-inference:600` |
| `0x100b24410` | 36 | cold clone | file-local | `ReplaceFontInStemConnections(short, short, ENIGMAFONT const*, ENIGMAFONT const*) (.cold.1)`<br>part of `0x100a37838` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a37838; range-inference:600` |
| `0x100b24434` | 36 | cold clone | file-local | `CheckDocumentFonts(EWND) (.cold.1)`<br>part of `0x100a37efc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a37efc; range-inference:600` |
| `0x100b24458` | 36 | cold clone | file-local | `SetUpFontInUseBitVector(BitVector&) (.cold.1)`<br>part of `0x100a3c5b0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a3c5b0; range-inference:600` |
| `0x100b2447c` | 36 | cold clone | file-local | `SetUpFontInUseBitVector(BitVector&) (.cold.2)`<br>part of `0x100a3c5b0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a3c5b0; range-inference:600` |
| `0x100b244a0` | 36 | cold clone | file-local | `SetUpFontInUseBitVector(BitVector&) (.cold.3)`<br>part of `0x100a3c5b0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a3c5b0; range-inference:600` |
| `0x100b244c4` | 36 | cold clone | file-local | `SetUpFontInUseBitVector(BitVector&) (.cold.4)`<br>part of `0x100a3c5b0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a3c5b0; range-inference:600` |
| `0x100b244e8` | 36 | cold clone | file-local | `SetUpFontInUseBitVector(BitVector&) (.cold.5)`<br>part of `0x100a3c5b0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100a3c5b0; range-inference:600` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028799da` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MarkFontsInUseData` | most functions of `MarkFontsInUseData` are here |  | `18MarkFontsInUseData` |
| `0x1028799ef` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleDoTempoDataCheckTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDoTempoDataCheckTest` are here”, pointed to range 78) |  | `26FinaleDoTempoDataCheckTest` |
| `0x102879a0c` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleDoesFontExistOnSystemTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDoesFontExistOnSystemTest` are here”, pointed to range 78) |  | `31FinaleDoesFontExistOnSystemTest` |
| `0x102879a2e` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<DCFONTSTUFF>` | most functions of `FinVector<DCFONTSTUFF>` are here |  | `9FinVectorI11DCFONTSTUFFE` |
| `0x102879a48` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for DCFONTSTUFF` | most functions of `DCFONTSTUFF` are here |  | `11DCFONTSTUFF` |
| `0x102879a56` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<FixedFrameInfo>` | most functions of `FinVector<FixedFrameInfo>` are here |  | `9FinVectorI14FixedFrameInfoE` |
| `0x10290f668` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for STBF_INFO` | used by code in this file only | 3 functions (`DoReplaceFont`, `ScaleFont`, …) | 1 group, 3 slots; see Classes |
| `0x10290f690` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for STBF_INFO` | lies between data placed in this file (other evidence, “most functions of `STBF_INFO` are here”, pointed to range 72) |  | single base: `TextChunkBaseClass` (public) |
| `0x10290f6a8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TextChunkLoadData` | used by code in this file only | 1 function (`CheckDocumentFonts`) | 1 group, 3 slots; see Classes |
| `0x10290f6d0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TextChunkLoadData` | lies between data placed in this file (other evidence, “most functions of `TextChunkLoadData` are here”, pointed to range 72) |  | single base: `TextChunkBaseClass` (public) |
| `0x10290f6e8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MarkFontsInUseData` | used by code in this file only | 3 functions (`MarkFontsInUseData::~MarkFontsInUseData`, `MarkFontsInUseData::~MarkFontsInUseData`, …) | 1 group, 3 slots; see Classes |
| `0x10290f710` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MarkFontsInUseData` | most functions of `MarkFontsInUseData` are here |  | single base: `TextChunkBaseClass` (public) |
| `0x10290f728` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDoTempoDataCheckTest` | used by code in this file only | 1 function (`FinaleDoTempoDataCheckTest::FinaleDoTempoDataCheckTest`) | 1 group, 3 slots; see Classes |
| `0x10290f750` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleDoTempoDataCheckTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDoTempoDataCheckTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290f768` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleDoesFontExistOnSystemTest` | used by code in this file only | 1 function (`FinaleDoesFontExistOnSystemTest::FinaleDoesFontExistOnSystemTest`) | 1 group, 3 slots; see Classes |
| `0x10290f790` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleDoesFontExistOnSystemTest` | lies between data placed in this file (other evidence, “most functions of `FinaleDoesFontExistOnSystemTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290f7a8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<DCFONTSTUFF>` | used by code in this file only | 3 functions (`StripUnusedFonts`, `FinVector<DCFONTSTUFF>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x10290f7d0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<DCFONTSTUFF>` | most functions of `FinVector<DCFONTSTUFF>` are here |  | no base |
| `0x10290f7e0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for DCFONTSTUFF` | used by code in this file only | 7 functions (`StripUnusedFonts`, `FinVector<DCFONTSTUFF>::AddItem`, …) | 1 group, 2 slots; see Classes |
| `0x10290f800` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for DCFONTSTUFF` | most functions of `DCFONTSTUFF` are here |  | no base |
| `0x10290f810` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FixedFrameInfo>` | used by code in this file only | 5 functions (`DeleteUnusedItems`, `FileIntegrityCheckEx`, …) | 1 group, 3 slots; see Classes |
| `0x10290f838` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FixedFrameInfo>` | most functions of `FinVector<FixedFrameInfo>` are here |  | no base |
| `0x10290f848` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FixedFrameInfo` | used by code in this file only | 5 functions (`FileIntegrityCheckEx`, `std::__1::vector<FixedFrameInfo, std::__1::allocator<FixedFrameInfo>>::__append`, …) | 1 group, 2 slots; see Classes |
| `0x10290f868` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FixedFrameInfo` | lies between data placed in this file (other evidence, “most functions of `FixedFrameInfo` are here”, pointed to range 72) |  | single base: `StaffMeasLayer` (public) |
| `0x10290f880` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for StaffMeasLayer` | used by code in this file only | 2 functions (`std::__1::vector<FixedFrameInfo, std::__1::allocator<FixedFrameInfo>>::__append`, `FinVector<FixedFrameInfo>::AddItem`) | 1 group, 2 slots; see Classes |
| `0x10295af21` | ≤ 7 | `__DATA,__data` | file-local static | file-local | `AutoCleanFileData` | used only by code in this file | 2 functions (`GetAutoCleanFileData`, `SetAutoCleanFileData`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102b9ba40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ba50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ba60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ba70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ba80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9ba90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9baa0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9bab0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9bac0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9bad0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9bae0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9baf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9bb00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9bb10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9bb20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9bb30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9bb40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9bb50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9bb60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9bb70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9bb80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DCROTS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b9bb90` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `ShowAutoCleanResults` | used only by code in this file | 3 functions (`GetShowAutoCleanResults`, `SetShowAutoCleanResults`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b9bb91` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `ForceAutoCleanFileData` | used only by code in this file | 3 functions (`GetForceAutoCleanFileData`, `SetForceAutoCleanFileData`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b9bb92` | ≤ 6 | `__DATA,__bss` | function-local static | file-local | `edlg::F2K1ErrorsBoxProc(EDLG, unsigned int, long, long, void*)::large` | static in `edlg::F2K1ErrorsBoxProc(EDLG, unsigned int, long, long, void*)` | 1 function (`edlg::F2K1ErrorsBoxProc`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102bc77f0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDoTempoDataCheckInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DCROTS.CPP`) | zero-filled |
| `0x102bc7808` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleDoesFontExistOnSystemInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_DCROTS.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `STBF_INFO`

Vtable `0x10290f668`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `TextChunkBaseClass` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `STBF_INFO::Call(short, short)` | [600](600-DCROTS.CPP.md) |

</details>
### `TextChunkLoadData`

Vtable `0x10290f6a8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `TextChunkBaseClass` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `TextChunkLoadData::Call(short, short)` | [600](600-DCROTS.CPP.md) |

</details>
### `MarkFontsInUseData`

Vtable `0x10290f6e8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `TextChunkBaseClass` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MarkFontsInUseData::~MarkFontsInUseData()` | [600](600-DCROTS.CPP.md) |
| 0 (0) | 1 | function `MarkFontsInUseData::~MarkFontsInUseData()` | [600](600-DCROTS.CPP.md) |
| 0 (0) | 2 | function `MarkFontsInUseData::Call(short, short)` | [600](600-DCROTS.CPP.md) |

</details>
### `FinaleDoTempoDataCheckTest`

Vtable `0x10290f728`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDoTempoDataCheckTest::run(TestResult&)` | [600](600-DCROTS.CPP.md) |

</details>
### `FinaleDoesFontExistOnSystemTest`

Vtable `0x10290f768`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleDoesFontExistOnSystemTest::run(TestResult&)` | [600](600-DCROTS.CPP.md) |

</details>
### `FinVector<DCFONTSTUFF>`

Vtable `0x10290f7a8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<DCFONTSTUFF>::~FinVector()` | [600](600-DCROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<DCFONTSTUFF>::~FinVector()` | [600](600-DCROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<DCFONTSTUFF>::SetSize(int)` | [600](600-DCROTS.CPP.md) |

</details>
### `DCFONTSTUFF`

Vtable `0x10290f7e0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `DCFONTSTUFF::~DCFONTSTUFF()` | [600](600-DCROTS.CPP.md) |
| 0 (0) | 1 | function `DCFONTSTUFF::~DCFONTSTUFF()` | [600](600-DCROTS.CPP.md) |

</details>
### `FinVector<FixedFrameInfo>`

Vtable `0x10290f810`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FixedFrameInfo>::~FinVector()` | [600](600-DCROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<FixedFrameInfo>::~FinVector()` | [600](600-DCROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<FixedFrameInfo>::SetSize(int)` | [600](600-DCROTS.CPP.md) |

</details>
### `FixedFrameInfo`

Vtable `0x10290f848`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `StaffMeasLayer` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `StaffMeasLayer`

Vtable `0x10290f880`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
