# CCPIROTS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 224 of 635 · previous: [DURATION.CPP](223-DURATION.CPP.md) · next: [PlaybackOptions.cpp](225-PlaybackOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1003d409c` |
| End (exclusive) | `0x1003e9b98` |
| Bytes | 88,828 |
| Functions | 180 (196 names) |
| Static initializer | `__GLOBAL__sub_I_CCPIROTS.CPP` at `0x1003e9818`, 896 bytes |
| Types | static initializer 1, constructor 7, destructor 35, method 10, operator 7, C++ function 43, C function 4, template instantiation 29, library 44 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 188 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 141, file-local 39 |
| Main owners | (unqualified) 48, `EnigmaCachedFile<LIBFILE>` 14, `FinVector<SmartShapeEntryMarkLib>` 6, `FinVector<FIRSTCLEFCLIP>` 6, `FinVector<SRCSTAFFINFO>` 5 |
| Cold parts at the end of the code | 8 (288 bytes) |
| Signatures | parameter types for 176, return types for 45; see [record layouts](record-layouts.md) |
| Data placed here | 85 objects: file-local static 29, function-local static 6, global 1, guard variable 6, typeinfo 15, typeinfo name 13, vtable 15 |
| Data bytes | 1,345 exact, plus at most 1,732 more |
| Exception tables | 46 (5,164 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1003d409c` | 52 | destructor | hidden | `FinVector<SRCSTAFFINFO>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003d40d0` | 96 | method | hidden | `LibrUsedList::LibraryHasBeenWritten(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003d4130` | 84 | method | hidden | `LibrUsedList::SearchLibrUsed(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003d4184` | 328 | template instantiation | hidden | `FinVector<LIBRUSED>::AddItem(LIBRUSED const&)` | — | 1. `LIBRUSED const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003d42cc` | 124 | method | hidden | `LibrUsedList::LibraryHasBeenRead(short, unsigned short, unsigned short&)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003d4348` | 128 | method | hidden | `LibrUsedList::LibraryHasBeenRead(short, short, short&)` | — | 1. `short`<br>2. `short`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003d43c8` | 48 | method | hidden | `LibrUsedList::ChangeLibraryUsedAssignment(short, unsigned short, unsigned short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003d43f8` | 64 | destructor | hidden | `SSCLIPLOG::~SSCLIPLOG()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003d4438` | 52 | destructor | hidden | `FinVector<SmartShapeEntryMarkLib>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003d446c` | 56 | destructor | hidden | `SSPASTELOG::~SSPASTELOG()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003d44a4` | 420 | C++ function | hidden | `CopyCutMusic(FINREGION const&, bool, bool, bool)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `bool`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003d4648` | 672 | C++ function | hidden | `DoCopyCutMusic(FINREGION const&, short, LIBFILE&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `short`<br>3. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003d48e8` | 10,296 | C++ function | file-local | `ClipMeasures(LIBFILE&, int, FINREGION const&, bool, unsigned int, unsigned short)` | — | 1. `LIBFILE&`<br>2. `int`<br>3. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>4. `bool`<br>5. `unsigned int`<br>6. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003d7120` | 80 | C++ function | hidden | `InsertMergeMusic(FINREGION const&, bool, bool, bool, bool)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `bool`<br>3. `bool`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003d7170` | 704 | C++ function | hidden | `InsertMergeMusic(FINREGION&, bool, bool, bool, bool, LIBFILE*, bool)` | — | 1. `FINREGION&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `bool`<br>3. `bool`<br>4. `bool`<br>5. `bool`<br>6. `LIBFILE*`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003d7430` | 80 | operator | hidden | `EnigmaCachedFile<LIBFILE>::operator=(LIBFILE const&)` | — | 1. `LIBFILE const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003d7480` | 980 | C++ function | hidden | `DoInsertMergeMusic(FINREGION&, bool, bool, MMMem const&, LIBFILE&, bool)` | — | 1. `FINREGION&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `bool`<br>3. `bool`<br>4. `MMMem const&` (layout: [MMMem](record-layouts.md#layout-MMMem))<br>5. `LIBFILE&`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003d7854` | 60 | destructor | hidden | `EnigmaCachedFile<LIBFILE>::~EnigmaCachedFile()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003d7890` | 21,136 | C++ function | file-local | `PasteMeasures(LIBFILE&, FINREGION&, bool, bool&, MMMem const&, bool&)` | — | 1. `LIBFILE&`<br>2. `FINREGION&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>3. `bool`<br>4. `bool&`<br>5. `MMMem const&` (layout: [MMMem](record-layouts.md#layout-MMMem))<br>6. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003dcb20` | 2,368 | C++ function | hidden | `DoPasteMultiple(PASTE_MULTIPLE_DATA const&, FINREGION&, bool, MMMem const&, bool)` | — | 1. `PASTE_MULTIPLE_DATA const&`<br>2. `FINREGION&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>3. `bool`<br>4. `MMMem const&` (layout: [MMMem](record-layouts.md#layout-MMMem))<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003dd460` | 16 | template instantiation | hidden | `EnigmaCachedFile<LIBFILE>::GetEnigmaFilePos(int&)` | — | 1. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003dd470` | 16 | template instantiation | hidden | `EnigmaCachedFile<LIBFILE>::SetEnigmaFilePos(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003dd480` | 12 | method | hidden | `NoteAlterMgr::ClipEntryDetails(LIBFILE&, short, short, int, int)` | — | 1. `LIBFILE&`<br>2. `short`<br>3. `short`<br>4. `int`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003dd48c` | 288 | C++ function | file-local | `ClipNoteAlters(LIBFILE&, int)` | — | 1. `LIBFILE&`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003dd5ac` | 272 | method | hidden | `PercussionNoteCodeMgr::ClipEntryDetails(LIBFILE&, short, short, int, int)` | — | 1. `LIBFILE&`<br>2. `short`<br>3. `short`<br>4. `int`<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003dd6bc` | 1,692 | method | hidden | `FinaleRecalcDestRegionForPasteTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003ddd58` | 268 | C++ function | file-local | `RecalcDestRegionForPaste(FINREGION&, int, short, short&, FINREGION const&, bool)` | — | 1. `FINREGION&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `int`<br>3. `short`<br>4. `short&`<br>5. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003dde64` | 164 | C++ function | hidden | `IsEDUItemInMeasRange(FINREGION const&, short, short)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003ddf08` | 184 | C++ function | hidden | `IsEVPUItemInMeasRange(FINREGION const&, int, short, short, short, short)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `int`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003ddfc0` | 36 | method | hidden | `NoteAlterMgr::PasteEntryDetails(LIBFILE&, int, int, int, MMMem const&, bool&, bool, bool)` | — | 1. `LIBFILE&`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `MMMem const&` (layout: [MMMem](record-layouts.md#layout-MMMem))<br>6. `bool&`<br>7. `bool`<br>8. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003ddfe4` | 804 | C++ function | file-local | `PasteNoteAlters(LIBFILE&, int, int, MMMem const&, bool&, bool, bool)` | — | 1. `LIBFILE&`<br>2. `int`<br>3. `int`<br>4. `MMMem const&` (layout: [MMMem](record-layouts.md#layout-MMMem))<br>5. `bool&`<br>6. `bool`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003de308` | 8 | method | hidden | `PercussionNoteCodeMgr::PasteEntryDetails(LIBFILE&, int, int, int, MMMem const&, bool&, bool, bool)` | — | 1. `LIBFILE&`<br>2. `int`<br>3. `int`<br>4. `int`<br>5. `MMMem const&` (layout: [MMMem](record-layouts.md#layout-MMMem))<br>6. `bool&`<br>7. `bool`<br>8. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003de310` | 72 | C++ function | hidden | `InitClipFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003de358` | 36 | C++ function | hidden | `KillClipFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003de37c` | 136 | C++ function | hidden | `IsClipFileEmpty()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003de404` | 32 | C++ function | hidden | `GetClipFile(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003de424` | 864 | C++ function | hidden | `PasteSmartShapeLineStyleText(LIBFILE&, SSLINESTYLE&, SSLINESTYLE_TEXT, bool)` | — | 1. `LIBFILE&`<br>2. `SSLINESTYLE&`<br>3. `SSLINESTYLE_TEXT`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003de784` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003de7cc` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003de7f8` | 64 | destructor | hidden | `FinVector<SSCLIPLOGELEM>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003de838` | 64 | destructor | hidden | `FinVector<SSCLIPLOGELEM>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003de878` | 12 | template instantiation | hidden | `FinVector<SSCLIPLOGELEM>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003de884` | 44 | library | hidden | `std::__1::vector<SSCLIPLOGELEM, std::__1::allocator<SSCLIPLOGELEM>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003de8b0` | 264 | library | hidden | `std::__1::vector<SSCLIPLOGELEM, std::__1::allocator<SSCLIPLOGELEM>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003de9b8` | 52 | destructor | hidden | `FinVector<SSPASTELOGELEM>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003de9ec` | 52 | destructor | hidden | `FinVector<SSPASTELOGELEM>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003dea20` | 12 | template instantiation | hidden | `FinVector<SSPASTELOGELEM>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003dea2c` | 104 | library | hidden | `std::__1::__vector_base<SSPASTELOGELEM, std::__1::allocator<SSPASTELOGELEM>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003dea94` | 148 | library | hidden | `std::__1::vector<SSPASTELOGELEM, std::__1::allocator<SSPASTELOGELEM>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003deb28` | 340 | library | hidden | `std::__1::vector<SSPASTELOGELEM, std::__1::allocator<SSPASTELOGELEM>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003dec7c` | 96 | library | hidden | `std::__1::vector<SSPASTELOGELEM, std::__1::allocator<SSPASTELOGELEM>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003decdc` | 172 | library | hidden | `std::__1::vector<SSPASTELOGELEM, std::__1::allocator<SSPASTELOGELEM>>::__swap_out_circular_buffer(std::__1::__split_buffer<SSPASTELOGELEM, std::__1::allocator<SSPASTELOGELEM>&>&)` | — | 1. `std::__1::__split_buffer<SSPASTELOGELEM, std::__1::allocator<SSPASTELOGELEM>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003ded88` | 124 | library | hidden | `std::__1::__split_buffer<SSPASTELOGELEM, std::__1::allocator<SSPASTELOGELEM>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<SSPASTELOGELEM>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<SSPASTELOGELEM>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003dee04` | 80 | library | hidden | `std::__1::__split_buffer<SSPASTELOGELEM, std::__1::allocator<SSPASTELOGELEM>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003dee54` | 64 | destructor | hidden | `FinVector<LIBRUSED>::~FinVector()`<br>also `LibrUsedList::~LibrUsedList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003dee94` | 64 | destructor | hidden | `FinVector<LIBRUSED>::~FinVector()`<br>also `LibrUsedList::~LibrUsedList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003deed4` | 12 | template instantiation | hidden | `FinVector<LIBRUSED>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003deee0` | 60 | library | hidden | `std::__1::vector<LIBRUSED, std::__1::allocator<LIBRUSED>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003def1c` | 420 | library | hidden | `std::__1::vector<LIBRUSED, std::__1::allocator<LIBRUSED>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003df0c0` | 120 | library | hidden | `std::__1::__split_buffer<LIBRUSED, std::__1::allocator<LIBRUSED>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<LIBRUSED>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<LIBRUSED>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003df138` | 48 | destructor | hidden | `FCCurrentEnigmaPartPreserver::~FCCurrentEnigmaPartPreserver()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003df168` | 72 | destructor | hidden | `DRUMLIB::~DRUMLIB()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003df1b0` | 64 | destructor | hidden | `FinVector<PercussionNoteInfo>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003df1f0` | 64 | destructor | hidden | `FinVector<PercussionNoteInfo>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003df230` | 12 | template instantiation | hidden | `FinVector<PercussionNoteInfo>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003df23c` | 60 | library | hidden | `std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003df278` | 444 | library | hidden | `std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003df434` | 144 | library | hidden | `std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>>::__swap_out_circular_buffer(std::__1::__split_buffer<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>&>&)` | — | 1. `std::__1::__split_buffer<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003df4c4` | 120 | library | hidden | `std::__1::__split_buffer<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<PercussionNoteInfo>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<PercussionNoteInfo>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003df53c` | 64 | destructor | hidden | `FinVector<StaffStyleAssignRec>::~FinVector()`<br>also `StaffStyleAssignList::~StaffStyleAssignList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003df57c` | 2,232 | C++ function | file-local | `ClipOthers(LIBFILE&, FINREGION const&, short, short)` | — | 1. `LIBFILE&`<br>2. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003dfe34` | 524 | C++ function | file-local | `WriteStaffList(short, LIBFILE&)` | — | 1. `short`<br>2. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e0040` | 808 | C++ function | file-local | `ClipSmartShapeLineStyle(LIBFILE&, unsigned short)` | — | 1. `LIBFILE&`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e0368` | 128 | constructor | hidden | `TEXTEXPRLIB::TEXTEXPRLIB(unsigned short)` | none (constructor) | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e03e8` | 168 | C++ function | file-local | `WriteStaffListSection(short, short, LIBFILE&)` | — | 1. `short`<br>2. `short`<br>3. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e0490` | 72 | destructor | hidden | `MEASGRAPHICASSIGNLIB::~MEASGRAPHICASSIGNLIB()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e04d8` | 596 | C++ function | file-local | `ClipEntrySmartShape(LIBFILE&, SSCLIPLOGELEM const&)` | — | 1. `LIBFILE&`<br>2. `SSCLIPLOGELEM const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e072c` | 232 | template instantiation | hidden | `FinVector<SSCLIPLOGELEM>::AddItem(SSCLIPLOGELEM const&)` | — | 1. `SSCLIPLOGELEM const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e0814` | 232 | C++ function | file-local | `UpdateKeySigTranspositionForPaste(short, short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e08fc` | 112 | C++ function | file-local | `SyncClipFile(LIBFILE&, short, short, short)` | — | 1. `LIBFILE&`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e096c` | 188 | operator | hidden | `FinVector<SmartShapeEntryMarkLib>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e0a28` | 1,620 | C++ function | file-local | `PasteEntrySmartShape(LIBFILE&, TGRAF*, bool, bool, bool)` | — | 1. `LIBFILE&`<br>2. `TGRAF*`<br>3. `bool`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e107c` | 176 | C++ function | file-local | `FindSmartShapePasteLogElem(int, SSPASTELOGELEM*)` | — | 1. `int`<br>2. `SSPASTELOGELEM*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e112c` | 120 | C++ function | file-local | `FindFirstClefListIndex(FinVector<FIRSTCLEFCLIP> const&, short)` | — | 1. `FinVector<FIRSTCLEFCLIP> const&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e11a4` | 188 | operator | hidden | `FinVector<FIRSTCLEFCLIP>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e1260` | 2,496 | C++ function | file-local | `ReadAndPasteEntriesForStack(LIBFILE&, unsigned short, short, short, short, short, GFHOLD const&, bool, bool, bool&, MMMem const&)` | — | 1. `LIBFILE&`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `short`<br>7. `GFHOLD const&`<br>8. `bool`<br>9. `bool`<br>10. `bool&`<br>11. `MMMem const&` (layout: [MMMem](record-layouts.md#layout-MMMem)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e1c20` | 284 | operator | hidden | `FinVector<StaffStyleAssignList>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e1d3c` | 64 | destructor | hidden | `FinVector<ClefChange>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e1d7c` | 52 | destructor | hidden | `FinVector<FIRSTCLEFCLIP>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e1db0` | 52 | destructor | hidden | `FinVector<StaffStyleAssignList>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e1de4` | 296 | template instantiation | hidden | `FinVector<SRCSTAFFINFO>::AddItem(SRCSTAFFINFO const&)` | — | 1. `SRCSTAFFINFO const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e1f0c` | 4 | destructor | hidden | `SRCSTAFFINFO::~SRCSTAFFINFO()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e1f10` | 112 | constructor | hidden | `SRCSTAFFINFO::SRCSTAFFINFO()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e1f80` | 124 | library | file-local | `void std::__1::allocator_traits<std::__1::allocator<SRCSTAFFINFO>>::construct<SRCSTAFFINFO, SRCSTAFFINFO const&, void>(std::__1::allocator<SRCSTAFFINFO>&, SRCSTAFFINFO*, SRCSTAFFINFO const&)` | `void` | 1. `std::__1::allocator<SRCSTAFFINFO>&`<br>2. `SRCSTAFFINFO*`<br>3. `SRCSTAFFINFO const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003e1ffc` | 144 | library | hidden | `std::__1::vector<SRCSTAFFINFO, std::__1::allocator<SRCSTAFFINFO>>::__swap_out_circular_buffer(std::__1::__split_buffer<SRCSTAFFINFO, std::__1::allocator<SRCSTAFFINFO>&>&)` | — | 1. `std::__1::__split_buffer<SRCSTAFFINFO, std::__1::allocator<SRCSTAFFINFO>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003e208c` | 124 | library | hidden | `std::__1::__split_buffer<SRCSTAFFINFO, std::__1::allocator<SRCSTAFFINFO>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<SRCSTAFFINFO>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<SRCSTAFFINFO>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003e2108` | 76 | library | hidden | `std::__1::__split_buffer<SRCSTAFFINFO, std::__1::allocator<SRCSTAFFINFO>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003e2154` | 72 | destructor | hidden | `SRCSTAFFINFO::~SRCSTAFFINFO()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e219c` | 52 | destructor | hidden | `FinVector<StaffStyleAssignList>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e21d0` | 12 | template instantiation | hidden | `FinVector<StaffStyleAssignList>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e21dc` | 124 | library | hidden | `std::__1::vector<StaffStyleAssignList, std::__1::allocator<StaffStyleAssignList>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003e2258` | 324 | library | hidden | `std::__1::vector<StaffStyleAssignList, std::__1::allocator<StaffStyleAssignList>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003e239c` | 196 | library | hidden | `std::__1::vector<StaffStyleAssignList, std::__1::allocator<StaffStyleAssignList>>::__swap_out_circular_buffer(std::__1::__split_buffer<StaffStyleAssignList, std::__1::allocator<StaffStyleAssignList>&>&)` | — | 1. `std::__1::__split_buffer<StaffStyleAssignList, std::__1::allocator<StaffStyleAssignList>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003e2460` | 64 | destructor | hidden | `FinVector<StaffStyleAssignRec>::~FinVector()`<br>also `StaffStyleAssignList::~StaffStyleAssignList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e24a0` | 204 | library | hidden | `std::__1::vector<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>>::vector(std::__1::vector<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>> const&)` | — | 1. `std::__1::vector<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003e256c` | 88 | library | hidden | `std::__1::vector<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003e25c4` | 84 | library | hidden | `std::__1::__split_buffer<FIRSTCLEFCLIP, std::__1::allocator<FIRSTCLEFCLIP>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<FinString, std::__1::allocator<FinString>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<SmartShapeEntryMarkLib, std::__1::allocator<SmartShapeEntryMarkLib>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<StaffStyleAssignList, std::__1::allocator<StaffStyleAssignList>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003e2618` | 52 | destructor | hidden | `FinVector<FIRSTCLEFCLIP>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e264c` | 12 | template instantiation | hidden | `FinVector<FIRSTCLEFCLIP>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e2658` | 124 | library | hidden | `std::__1::vector<FIRSTCLEFCLIP, std::__1::allocator<FIRSTCLEFCLIP>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003e26d4` | 376 | library | hidden | `std::__1::vector<FIRSTCLEFCLIP, std::__1::allocator<FIRSTCLEFCLIP>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003e284c` | 160 | library | hidden | `std::__1::vector<FIRSTCLEFCLIP, std::__1::allocator<FIRSTCLEFCLIP>>::__swap_out_circular_buffer(std::__1::__split_buffer<FIRSTCLEFCLIP, std::__1::allocator<FIRSTCLEFCLIP>&>&)` | — | 1. `std::__1::__split_buffer<FIRSTCLEFCLIP, std::__1::allocator<FIRSTCLEFCLIP>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003e28ec` | 64 | destructor | hidden | `FinVector<ClefChange>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e292c` | 12 | template instantiation | hidden | `FinVector<ClefChange>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e2938` | 44 | library | hidden | `std::__1::vector<ClefChange, std::__1::allocator<ClefChange>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003e2964` | 292 | library | hidden | `std::__1::vector<ClefChange, std::__1::allocator<ClefChange>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003e2a88` | 108 | constructor | hidden | `SRCSTAFFINFO::SRCSTAFFINFO(NOTATIONSTYLE)` | none (constructor) | 1. `NOTATIONSTYLE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e2af4` | 484 | template instantiation | hidden | `FinVector<StaffStyleAssignRec>::AddItem(StaffStyleAssignRec const&)` | — | 1. `StaffStyleAssignRec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e2cd8` | 352 | template instantiation | hidden | `FinVector<FIRSTCLEFCLIP>::AddItem(FIRSTCLEFCLIP const&)` | — | 1. `FIRSTCLEFCLIP const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e2e38` | 416 | C++ function | file-local | `PasteSmartShapeEntryDetails(LIBFILE&, short, short, short, TGRAF&, int, TENTRY*, bool, bool, bool)` | — | 1. `LIBFILE&`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `TGRAF&`<br>6. `int`<br>7. `TENTRY*`<br>8. `bool`<br>9. `bool`<br>10. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e2fd8` | 232 | C++ function | file-local | `PasteNoteCodeEntryDetails(LIBFILE&, int, int, TENTRY*, unsigned int&, bool)` | — | 1. `LIBFILE&`<br>2. `int`<br>3. `int`<br>4. `TENTRY*`<br>5. `unsigned int&`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e30c0` | 4,004 | C++ function | file-local | `PasteEntryDetails(LIBFILE&, short, int, int, int, short, short, short, unsigned short const&, short&, MMMem const&, bool&, bool, bool)` | — | 1. `LIBFILE&`<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `short`<br>7. `short`<br>8. `short`<br>9. `unsigned short const&`<br>10. `short&`<br>11. `MMMem const&` (layout: [MMMem](record-layouts.md#layout-MMMem))<br>12. `bool&`<br>13. `bool`<br>14. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e4064` | 320 | operator | hidden | `FinVector<SRCSTAFFINFO>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e41a4` | 332 | template instantiation | hidden | `FinVector<SSPASTELOGELEM>::AddItem(SSPASTELOGELEM const&)` | — | 1. `SSPASTELOGELEM const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e42f0` | 152 | constructor | hidden | `LYRCLIP::LYRCLIP(LYRCLIP const&)` | none (constructor) | 1. `LYRCLIP const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e4388` | 268 | C++ function | file-local | `CheckForExistingShapeRecord(LIBFILE const&, short&, short)` | — | 1. `LIBFILE const&`<br>2. `short&`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e4494` | 208 | template instantiation | hidden | `FinVector<SmartShapeEntryMarkLib>::FindItem(SmartShapeEntryMarkLib const&, SmartShapeEntryMarkLib*) const` | — | 1. `SmartShapeEntryMarkLib const&`<br>2. `SmartShapeEntryMarkLib*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e4564` | 424 | template instantiation | hidden | `FinVector<SmartShapeEntryMarkLib>::AddItem(SmartShapeEntryMarkLib const&)` | — | 1. `SmartShapeEntryMarkLib const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e470c` | 912 | C++ function | file-local | `PasteSmartShapeLineStyle(LIBFILE&, unsigned short, bool)` | — | 1. `LIBFILE&`<br>2. `unsigned short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e4a9c` | 204 | C++ function | file-local | `ShiftPositionEDU(int, short, int, short&, int&)` | — | 1. `int`<br>2. `short`<br>3. `int`<br>4. `short&`<br>5. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e4b68` | 152 | C++ function | file-local | `ShiftPositionEVPU(int, short, int, short&, int&)` | — | 1. `int`<br>2. `short`<br>3. `int`<br>4. `short&`<br>5. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e4c00` | 132 | operator | hidden | `FinVector<ClefChange>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e4c84` | 280 | C++ function | file-local | `PasteKeySigs(LIBFILE&, MSPEC const&, MSPEC&, bool, bool&)` | — | 1. `LIBFILE&`<br>2. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>3. `MSPEC&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>4. `bool`<br>5. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e4d9c` | 556 | C++ function | file-local | `PasteTimeSigs(LIBFILE&, MSPEC const&, MSPEC&, bool, bool&)` | — | 1. `LIBFILE&`<br>2. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>3. `MSPEC&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>4. `bool`<br>5. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e4fc8` | 2,012 | C++ function | file-local | `PasteOther(LIBFILE&, short, unsigned short, unsigned short&, short&, FINREGION const&, bool, FINREGION const&, MMMem const&)` | — | 1. `LIBFILE&`<br>2. `short`<br>3. `unsigned short`<br>4. `unsigned short&`<br>5. `short&`<br>6. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>7. `bool`<br>8. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>9. `MMMem const&` (layout: [MMMem](record-layouts.md#layout-MMMem)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e57a4` | 4,008 | C++ function | file-local | `PasteMeasureExpressions(LIBFILE&, short, short, FINREGION const&, FINREGION const&, MMMem const&, MSPEC const&, MSPEC&, bool)` | — | 1. `LIBFILE&`<br>2. `short`<br>3. `short`<br>4. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>5. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>6. `MMMem const&` (layout: [MMMem](record-layouts.md#layout-MMMem))<br>7. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>8. `MSPEC&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>9. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e674c` | 1,428 | C++ function | file-local | `PasteRepeats(LIBFILE&, short, FINREGION const&, MSPEC const&, MSPEC&, bool)` | — | 1. `LIBFILE&`<br>2. `short`<br>3. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>4. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>5. `MSPEC&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e6ce0` | 5,468 | C++ function | file-local | `PasteMeasureRecords(LIBFILE&, short, short, FINREGION const&, FINREGION const&, MMMem const&, MSPEC const&, MSPEC&, bool)` | — | 1. `LIBFILE&`<br>2. `short`<br>3. `short`<br>4. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>5. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>6. `MMMem const&` (layout: [MMMem](record-layouts.md#layout-MMMem))<br>7. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>8. `MSPEC&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>9. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e823c` | 1,208 | C++ function | file-local | `ReadStaffList(LIBFILE&, FINREGION const&, bool, bool*)` | — | 1. `LIBFILE&`<br>2. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>3. `bool`<br>4. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e86f4` | 212 | constructor | hidden | `MEASGRAPHICASSIGNLIB::MEASGRAPHICASSIGNLIB(MEASGRAPHICASSIGNLIB const&)` | none (constructor) | 1. `MEASGRAPHICASSIGNLIB const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e87c8` | 92 | destructor | hidden | `FCFretGroup::~FCFretGroup()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e8824` | 96 | destructor | hidden | `FCFretboard::~FCFretboard()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e8884` | 64 | destructor | hidden | `FinVector<FCFretBarre>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e88c4` | 64 | destructor | hidden | `FinVector<FCFretCell>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e8904` | 64 | destructor | hidden | `FinVector<FCFretBarre>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e8944` | 12 | template instantiation | hidden | `FinVector<FCFretBarre>::SetSize(int)`<br>also `FinVector<FCFretCell>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e8950` | 44 | library | hidden | `std::__1::vector<FCFretBarre, std::__1::allocator<FCFretBarre>>::resize(unsigned long)`<br>also `std::__1::vector<FCFretCell, std::__1::allocator<FCFretCell>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003e897c` | 284 | library | hidden | `std::__1::vector<FCFretBarre, std::__1::allocator<FCFretBarre>>::__append(unsigned long)`<br>also `std::__1::vector<FCFretCell, std::__1::allocator<FCFretCell>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003e8a98` | 64 | destructor | hidden | `FinVector<FCFretCell>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e8ad8` | 188 | operator | hidden | `FinVector<FIRSTCLEFCLIP>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e8b94` | 488 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<StaffStyleAssignRec*>::value && is_constructible<StaffStyleAssignRec, std::__1::iterator_traits<StaffStyleAssignRec*>::reference>::value, void>::type std::__1::vector<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>>::assign<StaffStyleAssignRec*>(StaffStyleAssignRec*, StaffStyleAssignRec*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<StaffStyleAssignRec*>::value && is_constructible<StaffStyleAssignRec, std::__1::iterator_traits<StaffStyleAssignRec*>::reference>::value, void>::type` | 1. `StaffStyleAssignRec*`<br>2. `StaffStyleAssignRec*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003e8d7c` | 104 | library | hidden | `std::__1::__vector_base<FIRSTCLEFCLIP, std::__1::allocator<FIRSTCLEFCLIP>>::~__vector_base()`<br>also `std::__1::__vector_base<SmartShapeEntryMarkLib, std::__1::allocator<SmartShapeEntryMarkLib>>::~__vector_base()`<br>also `std::__1::__vector_base<StaffStyleAssignList, std::__1::allocator<StaffStyleAssignList>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003e8de4` | 108 | constructor | hidden | `FinaleRecalcDestRegionForPasteTest::FinaleRecalcDestRegionForPasteTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e8e50` | 144 | constructor | hidden | `SSLINESTYLE_TEXT_LIB::SSLINESTYLE_TEXT_LIB(SSLINESTYLE_TEXT_LIB const&)` | none (constructor) | 1. `SSLINESTYLE_TEXT_LIB const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e8ee0` | 52 | destructor | hidden | `FinVector<SRCSTAFFINFO>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e8f14` | 12 | template instantiation | hidden | `FinVector<SRCSTAFFINFO>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e8f20` | 132 | library | hidden | `std::__1::vector<SRCSTAFFINFO, std::__1::allocator<SRCSTAFFINFO>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003e8fa4` | 372 | library | hidden | `std::__1::vector<SRCSTAFFINFO, std::__1::allocator<SRCSTAFFINFO>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003e9118` | 88 | library | hidden | `std::__1::__vector_base<SRCSTAFFINFO, std::__1::allocator<SRCSTAFFINFO>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003e9170` | 52 | destructor | hidden | `FinVector<SmartShapeEntryMarkLib>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e91a4` | 12 | template instantiation | hidden | `FinVector<SmartShapeEntryMarkLib>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e91b0` | 124 | library | hidden | `std::__1::vector<SmartShapeEntryMarkLib, std::__1::allocator<SmartShapeEntryMarkLib>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003e922c` | 468 | library | hidden | `std::__1::vector<SmartShapeEntryMarkLib, std::__1::allocator<SmartShapeEntryMarkLib>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003e9400` | 64 | destructor | hidden | `EnigmaCachedFile<LIBFILE>::~EnigmaCachedFile()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e9440` | 48 | template instantiation | hidden | `EnigmaCachedFile<LIBFILE>::OpenEnigmaFile(EFILE_MODE)` | — | 1. `EFILE_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e9470` | 8 | template instantiation | hidden | `EnigmaCachedFile<LIBFILE>::CreateEnigmaFile(bool)`<br>also `PlaybackRouteHandler::FindMatchingRoute(FC_PlaySpec const&, short) const`<br>also `ScoreManagerTreeNode::GetLayer() const`<br>also `edraw::NOTEREPORT::GetObjectTool() const`<br>also `edraw::SlurSlice_Object::GetObjectTool() const` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e9478` | 8 | template instantiation | hidden | `EnigmaCachedFile<LIBFILE>::GetEnigmaFilePos()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e9480` | 136 | template instantiation | hidden | `EnigmaCachedFile<LIBFILE>::ReadEnigmaFileBuf(void*, int, int*)` | — | 1. `void*`<br>2. `int`<br>3. `int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e9508` | 68 | template instantiation | hidden | `EnigmaCachedFile<LIBFILE>::SeekEnigmaFileEOF()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e954c` | 180 | template instantiation | hidden | `EnigmaCachedFile<LIBFILE>::ReadFromCache(void*, unsigned long)` | — | 1. `void*`<br>2. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e9600` | 100 | template instantiation | hidden | `EnigmaCachedFile<LIBFILE>::FillCacheFromBase()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e9664` | 104 | template instantiation | hidden | `EnigmaCachedFile<LIBFILE>::AllocateCache()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e96cc` | 104 | template instantiation | hidden | `EnigmaCachedFile<LIBFILE>::ReadFromBase(void*, unsigned long)` | — | 1. `void*`<br>2. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e9734` | 112 | library | hidden | `std::__1::vector<unsigned char, std::__1::allocator<unsigned char>>::vector(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003e97a4` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::vector<unsigned char, std::__1::allocator<unsigned char>>, std::__1::default_delete<std::__1::vector<unsigned char, std::__1::allocator<unsigned char>>>>::reset(std::__1::vector<unsigned char, std::__1::allocator<unsigned char>>*)` | — | 1. `std::__1::vector<unsigned char, std::__1::allocator<unsigned char>>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003e97e8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e97f8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e9808` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e9810` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e9818` | 896 | static initializer | file-local | `__GLOBAL__sub_I_CCPIROTS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:224` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0f420` | 36 | cold clone | file-local | `ClipMeasures(LIBFILE&, int, FINREGION const&, bool, unsigned int, unsigned short) (.cold.1)`<br>part of `0x1003d48e8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003d48e8; range-inference:224` |
| `0x100b0f444` | 36 | cold clone | file-local | `PasteMeasures(LIBFILE&, FINREGION&, bool, bool&, MMMem const&, bool&) (.cold.1)`<br>part of `0x1003d7890` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003d7890; range-inference:224` |
| `0x100b0f468` | 36 | cold clone | file-local | `PasteMeasures(LIBFILE&, FINREGION&, bool, bool&, MMMem const&, bool&) (.cold.2)`<br>part of `0x1003d7890` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003d7890; range-inference:224` |
| `0x100b0f48c` | 36 | cold clone | file-local | `PasteMeasures(LIBFILE&, FINREGION&, bool, bool&, MMMem const&, bool&) (.cold.3)`<br>part of `0x1003d7890` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003d7890; range-inference:224` |
| `0x100b0f4b0` | 36 | cold clone | file-local | `PasteMeasures(LIBFILE&, FINREGION&, bool, bool&, MMMem const&, bool&) (.cold.4)`<br>part of `0x1003d7890` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003d7890; range-inference:224` |
| `0x100b0f4d4` | 36 | cold clone | file-local | `FinaleRecalcDestRegionForPasteTest::run(TestResult&) (.cold.1)`<br>part of `0x1003dd6bc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003dd6bc; range-inference:224` |
| `0x100b0f4f8` | 36 | cold clone | file-local | `FinaleRecalcDestRegionForPasteTest::run(TestResult&) (.cold.2)`<br>part of `0x1003dd6bc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003dd6bc; range-inference:224` |
| `0x100b0f51c` | 36 | cold clone | file-local | `ReadAndPasteEntriesForStack(LIBFILE&, unsigned short, short, short, short, short, GFHOLD const&, bool, bool, bool&, MMMem const&) (.cold.1)`<br>part of `0x1003e1260` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003e1260; range-inference:224` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102864326` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<SSCLIPLOGELEM>` | most functions of `FinVector<SSCLIPLOGELEM>` are here |  | `9FinVectorI13SSCLIPLOGELEME` |
| `0x102864342` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<SSPASTELOGELEM>` | most functions of `FinVector<SSPASTELOGELEM>` are here |  | `9FinVectorI14SSPASTELOGELEME` |
| `0x102864362` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<LIBRUSED>` | most functions of `FinVector<LIBRUSED>` are here |  | `9FinVectorI8LIBRUSEDE` |
| `0x102864378` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<FCStringData>` | lies between data placed in this file (other evidence, “most functions of `FinVector<FCStringData>` are here”, pointed to range 530) |  | `9FinVectorI12FCStringDataE` |
| `0x102864393` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<PercussionNoteInfo>` | lies between data placed in this file (other evidence, “most functions of `FinVector<PercussionNoteInfo>` are here”, pointed to range 222) |  | `9FinVectorI18PercussionNoteInfoE` |
| `0x1028643b4` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<StaffStyleAssignRec>` | most functions of `FinVector<StaffStyleAssignRec>` are here |  | `9FinVectorI19StaffStyleAssignRecE` |
| `0x1028643d8` | ≤ 20 | `__TEXT,__const` | file-local static | file-local | `AllSSLineStyleText` | used only by code in this file | 2 functions (`ClipSmartShapeLineStyle`, `PasteSmartShapeLineStyle`) |  |
| `0x1028643ec` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<StaffStyleAssignList>` | most functions of `FinVector<StaffStyleAssignList>` are here |  | `9FinVectorI20StaffStyleAssignListE` |
| `0x10286440f` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for StaffStyleAssignList` | lies between data placed in this file (other evidence, “most functions of `StaffStyleAssignList` are here”, pointed to range 499) |  | `20StaffStyleAssignList` |
| `0x102864426` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<FIRSTCLEFCLIP>` | most functions of `FinVector<FIRSTCLEFCLIP>` are here |  | `9FinVectorI13FIRSTCLEFCLIPE` |
| `0x102864442` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<ClefChange>` | most functions of `FinVector<ClefChange>` are here |  | `9FinVectorI10ClefChangeE` |
| `0x10286445c` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<SRCSTAFFINFO>` | most functions of `FinVector<SRCSTAFFINFO>` are here |  | `9FinVectorI12SRCSTAFFINFOE` |
| `0x102864477` | 37 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<SmartShapeEntryMarkLib>` | most functions of `FinVector<SmartShapeEntryMarkLib>` are here |  | `9FinVectorI22SmartShapeEntryMarkLibE` |
| `0x10286449c` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for EnigmaCachedFile<LIBFILE>` | most functions of `EnigmaCachedFile<LIBFILE>` are here |  | `16EnigmaCachedFileI7LIBFILEE` |
| `0x1028e7ad0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleRecalcDestRegionForPasteTest` | used by code in this file only | 1 function (`FinaleRecalcDestRegionForPasteTest::FinaleRecalcDestRegionForPasteTest`) | 1 group, 3 slots; see Classes |
| `0x1028e7af8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleRecalcDestRegionForPasteTest` | lies between data placed in this file (other evidence, “most functions of `FinaleRecalcDestRegionForPasteTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028e7b10` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<SSCLIPLOGELEM>` | used by code in this file only | 4 functions (`SSCLIPLOG::~SSCLIPLOG`, `FinVector<SSCLIPLOGELEM>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e7b38` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<SSCLIPLOGELEM>` | most functions of `FinVector<SSCLIPLOGELEM>` are here |  | no base |
| `0x1028e7b48` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<SSPASTELOGELEM>` | used by code in this file only | 4 functions (`SSPASTELOG::~SSPASTELOG`, `FinVector<SSPASTELOGELEM>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e7b70` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<SSPASTELOGELEM>` | most functions of `FinVector<SSPASTELOGELEM>` are here |  | no base |
| `0x1028e7b80` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for LibrUsedList` | most functions of `LibrUsedList` are here | 7 functions (`MakeFinaleLibrary`, `LIBFILE::LIBFILE`, …) | 1 group, 3 slots; see Classes |
| `0x1028e7ba8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<LIBRUSED>` | most functions of `FinVector<LIBRUSED>` are here |  | no base |
| `0x1028e7bb8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for LibrUsedList` | most functions of `LibrUsedList` are here |  | single base: `FinVector<LIBRUSED>` (public) |
| `0x1028e7bd0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<LIBRUSED>` | virtual functions of `FinVector<LIBRUSED>` are in this file | 4 functions (`LIBFILE::LIBFILE`, `LIBFILE::operator=`, …) | 1 group, 3 slots; see Classes |
| `0x1028e7bf8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<PercussionNoteInfo>` | virtual functions of `FinVector<PercussionNoteInfo>` are in this file | 10 functions (`DRUMLIB::DRUMLIB`, `DRUMLIB::DRUMLIB`, …) | 1 group, 3 slots; see Classes |
| `0x1028e7c20` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<PercussionNoteInfo>` | lies between data placed in this file (other evidence, “most functions of `FinVector<PercussionNoteInfo>` are here”, pointed to range 222) |  | no base |
| `0x1028e7c30` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<StaffStyleAssignList>` | used by code in this file only | 3 functions (`PasteMeasures`, `FinVector<StaffStyleAssignList>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e7c58` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<StaffStyleAssignList>` | most functions of `FinVector<StaffStyleAssignList>` are here |  | no base |
| `0x1028e7c68` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for StaffStyleAssignList` | lies between data placed in this file (other evidence, “most functions of `StaffStyleAssignList` are here”, pointed to range 499) | 6 functions (`std::__1::vector<StaffStyleAssignList, std::__1::allocator<StaffStyleAssignList>>::__swap_out_circular_buffer`, `StaffStyleAssignList::StaffStyleAssignList`, …) | 1 group, 3 slots; see Classes |
| `0x1028e7c90` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for StaffStyleAssignList` | lies between data placed in this file (other evidence, “most functions of `StaffStyleAssignList` are here”, pointed to range 499) |  | single base: `FinVector<StaffStyleAssignRec>` (public) |
| `0x1028e7ca8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FIRSTCLEFCLIP>` | used by code in this file only | 3 functions (`PasteMeasures`, `FinVector<FIRSTCLEFCLIP>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e7cd0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FIRSTCLEFCLIP>` | most functions of `FinVector<FIRSTCLEFCLIP>` are here |  | no base |
| `0x1028e7ce0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<ClefChange>` | used by code in this file only | 3 functions (`PasteMeasures`, `FinVector<ClefChange>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e7d08` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<ClefChange>` | most functions of `FinVector<ClefChange>` are here |  | no base |
| `0x1028e7d18` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FCFretBarre>` | virtual functions of `FinVector<FCFretBarre>` are in this file | 5 functions (`FCFretboard::~FCFretboard`, `FinVector<FCFretBarre>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e7d40` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FCFretBarre>` | most functions of `FinVector<FCFretBarre>` are here |  | no base |
| `0x1028e7d50` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FCFretCell>` | virtual functions of `FinVector<FCFretCell>` are in this file | 5 functions (`FCFretboard::~FCFretboard`, `FinVector<FCFretCell>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e7d78` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FCFretCell>` | most functions of `FinVector<FCFretCell>` are here |  | no base |
| `0x1028e7d88` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<SRCSTAFFINFO>` | used by code in this file only | 3 functions (`FinVector<SRCSTAFFINFO>::~FinVector`, `FinVector<SRCSTAFFINFO>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e7db0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<SRCSTAFFINFO>` | most functions of `FinVector<SRCSTAFFINFO>` are here |  | no base |
| `0x1028e7dc0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<SmartShapeEntryMarkLib>` | used by code in this file only | 3 functions (`FinVector<SmartShapeEntryMarkLib>::~FinVector`, `FinVector<SmartShapeEntryMarkLib>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e7de8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<SmartShapeEntryMarkLib>` | most functions of `FinVector<SmartShapeEntryMarkLib>` are here |  | no base |
| `0x1028e7df8` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for EnigmaCachedFile<LIBFILE>` | used by code in this file only | 4 functions (`InsertMergeMusic`, `EnigmaCachedFile<LIBFILE>::~EnigmaCachedFile`, …) | 1 group, 15 slots; see Classes |
| `0x1028e7e80` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for EnigmaCachedFile<LIBFILE>` | most functions of `EnigmaCachedFile<LIBFILE>` are here |  | single base: `LIBFILE` (public) |
| `0x102957a80` | ≤ 448 | `__DATA,__data` | function-local static | hidden | `FinVector<SRCSTAFFINFO>::operator[](int)::dummy` | static in `FinVector<SRCSTAFFINFO>::operator[](int)` | 1 function (`FinVector<SRCSTAFFINFO>::operator[]`) |  |
| `0x102957c40` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<SRCSTAFFINFO>::operator[](int)::dummy` | static in `FinVector<SRCSTAFFINFO>::operator[](int)` | 1 function (`FinVector<SRCSTAFFINFO>::operator[]`) |  |
| `0x102957c48` | ≤ 32 | `__DATA,__data` | function-local static | hidden | `FinVector<SmartShapeEntryMarkLib>::operator[](int)::dummy` | static in `FinVector<SmartShapeEntryMarkLib>::operator[](int)` | 1 function (`FinVector<SmartShapeEntryMarkLib>::operator[]`): write 8 at +0x0; write 2 at +0x8; write 4 at +0xc; write 8 at +0x10; write 8 at +0x16 |  |
| `0x102957c68` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<SmartShapeEntryMarkLib>::operator[](int)::dummy` | static in `FinVector<SmartShapeEntryMarkLib>::operator[](int)` | 1 function (`FinVector<SmartShapeEntryMarkLib>::operator[]`) |  |
| `0x102957c70` | ≤ 16 | `__DATA,__data` | function-local static | hidden | `FinVector<ClefChange>::operator[](int)::dummy` | static in `FinVector<ClefChange>::operator[](int)` | 1 function (`FinVector<ClefChange>::operator[]`): write 16 at +0x0 |  |
| `0x102957c80` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<ClefChange>::operator[](int)::dummy` | static in `FinVector<ClefChange>::operator[](int)` | 1 function (`FinVector<ClefChange>::operator[]`) |  |
| `0x102957c88` | ≤ 32 | `__DATA,__data` | function-local static | hidden | `FinVector<FIRSTCLEFCLIP>::operator[](int) const::dummy` | static in `FinVector<FIRSTCLEFCLIP>::operator[](int) const` | 1 function (`FinVector<FIRSTCLEFCLIP>::operator[]`): write 8 at +0x0; write 2 at +0x8; write 4 at +0xc; write 8 at +0x10; write 4 at +0x18 |  |
| `0x102957ca8` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<FIRSTCLEFCLIP>::operator[](int) const::dummy` | static in `FinVector<FIRSTCLEFCLIP>::operator[](int) const` | 1 function (`FinVector<FIRSTCLEFCLIP>::operator[]`) |  |
| `0x102957cb0` | ≤ 32 | `__DATA,__data` | function-local static | hidden | `FinVector<FIRSTCLEFCLIP>::operator[](int)::dummy` | static in `FinVector<FIRSTCLEFCLIP>::operator[](int)` | 1 function (`FinVector<FIRSTCLEFCLIP>::operator[]`): write 8 at +0x0; write 2 at +0x8; write 4 at +0xc; write 8 at +0x10; write 4 at +0x18 |  |
| `0x102957cd0` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<FIRSTCLEFCLIP>::operator[](int)::dummy` | static in `FinVector<FIRSTCLEFCLIP>::operator[](int)` | 1 function (`FinVector<FIRSTCLEFCLIP>::operator[]`) |  |
| `0x102957cd8` | ≤ 32 | `__DATA,__data` | function-local static | hidden | `FinVector<StaffStyleAssignList>::operator[](int)::dummy` | static in `FinVector<StaffStyleAssignList>::operator[](int)` | 1 function (`FinVector<StaffStyleAssignList>::operator[]`) |  |
| `0x102957cf8` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<StaffStyleAssignList>::operator[](int)::dummy` | static in `FinVector<StaffStyleAssignList>::operator[](int)` | 1 function (`FinVector<StaffStyleAssignList>::operator[]`) |  |
| `0x102b711a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CCPIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b711b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CCPIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b711c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CCPIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b711d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CCPIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b711e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CCPIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b711f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CCPIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71208` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CCPIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71218` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CCPIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71228` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CCPIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71238` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CCPIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71248` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CCPIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71258` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CCPIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71268` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CCPIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71278` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CCPIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71288` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CCPIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b71298` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CCPIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b712a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CCPIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b712b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CCPIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b712c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CCPIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b712d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CCPIROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b712e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CCPIROTS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b712f8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CCPIROTS.CPP`) | zero-filled |
| `0x102b71310` | ≤ 272 | `__DATA,__bss` | file-local static | file-local | `FinaleClipBoardFile` | used only by code in this file | 8 functions (`CopyCutMusic`, `InsertMergeMusic`, …) | zero-filled |
| `0x102b71420` | ≤ 272 | `__DATA,__bss` | file-local static | file-local | `FinaleDragClipFile` | used only by code in this file | 7 functions (`CopyCutMusic`, `InsertMergeMusic`, …) | zero-filled |
| `0x102b71530` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `StaffInfoList` | used only by code in this file | 4 functions (`PasteMeasures`, `PasteSmartShapeEntryDetails`, …): read 8 at +0x0; write 16 at +0x0; write 16 at +0x10 | zero-filled |
| `0x102b71550` | ≤ 40 | `__DATA,__bss` | file-local static | file-local | `SSClipLog` | used only by code in this file | 2 functions (`ClipMeasures`, `__GLOBAL__sub_I_CCPIROTS.CPP`): read 2 at +0x0; write 2 at +0x0; read 8 at +0x8; write 16 at +0x8; read 16 at +0x10; write 16 at +0x18 | zero-filled |
| `0x102b71578` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `gEntMarkList` | used only by code in this file | 3 functions (`PasteMeasures`, `PasteEntrySmartShape`, …): read 8 at +0x0; write 16 at +0x0; read 16 at +0x8; write 16 at +0x10 | zero-filled |
| `0x102b71598` | ≤ 40 | `__DATA,__bss` | file-local static | file-local | `SSPasteLog` | used only by code in this file | 4 functions (`PasteMeasures`, `FindSmartShapePasteLogElem`, …): read 2 at +0x0; write 2 at +0x0; read 8 at +0x8; write 16 at +0x8; read 16 at +0x10; write 16 at +0x18 | zero-filled |
| `0x102bbfeb0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleRecalcDestRegionForPasteInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_CCPIROTS.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleRecalcDestRegionForPasteTest`

Vtable `0x1028e7ad0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleRecalcDestRegionForPasteTest::run(TestResult&)` | [224](224-CCPIROTS.CPP.md) |

</details>
### `FinVector<SSCLIPLOGELEM>`

Vtable `0x1028e7b10`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<SSCLIPLOGELEM>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<SSCLIPLOGELEM>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<SSCLIPLOGELEM>::SetSize(int)` | [224](224-CCPIROTS.CPP.md) |

</details>
### `FinVector<SSPASTELOGELEM>`

Vtable `0x1028e7b48`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<SSPASTELOGELEM>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<SSPASTELOGELEM>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<SSPASTELOGELEM>::SetSize(int)` | [224](224-CCPIROTS.CPP.md) |

</details>
### `LibrUsedList`

Vtable `0x1028e7b80`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<LIBRUSED>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<LIBRUSED>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<LIBRUSED>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<LIBRUSED>::SetSize(int)` | [224](224-CCPIROTS.CPP.md) |

</details>
### `FinVector<LIBRUSED>`

Vtable `0x1028e7bd0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<LIBRUSED>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<LIBRUSED>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<LIBRUSED>::SetSize(int)` | [224](224-CCPIROTS.CPP.md) |

</details>
### `FinVector<PercussionNoteInfo>`

Vtable `0x1028e7bf8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<PercussionNoteInfo>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<PercussionNoteInfo>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<PercussionNoteInfo>::SetSize(int)` | [224](224-CCPIROTS.CPP.md) |

</details>
### `FinVector<StaffStyleAssignList>`

Vtable `0x1028e7c30`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<StaffStyleAssignList>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<StaffStyleAssignList>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<StaffStyleAssignList>::SetSize(int)` | [224](224-CCPIROTS.CPP.md) |

</details>
### `StaffStyleAssignList`

Vtable `0x1028e7c68`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<StaffStyleAssignRec>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<StaffStyleAssignRec>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<StaffStyleAssignRec>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<StaffStyleAssignRec>::SetSize(int)` | [530](530-EXDATA.CPP.md) |

</details>
### `FinVector<FIRSTCLEFCLIP>`

Vtable `0x1028e7ca8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FIRSTCLEFCLIP>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<FIRSTCLEFCLIP>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<FIRSTCLEFCLIP>::SetSize(int)` | [224](224-CCPIROTS.CPP.md) |

</details>
### `FinVector<ClefChange>`

Vtable `0x1028e7ce0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<ClefChange>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<ClefChange>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<ClefChange>::SetSize(int)` | [224](224-CCPIROTS.CPP.md) |

</details>
### `FinVector<FCFretBarre>`

Vtable `0x1028e7d18`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FCFretBarre>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<FCFretBarre>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<FCFretBarre>::SetSize(int)` | [224](224-CCPIROTS.CPP.md) |

</details>
### `FinVector<FCFretCell>`

Vtable `0x1028e7d50`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FCFretCell>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<FCFretCell>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<FCFretBarre>::SetSize(int)` | [224](224-CCPIROTS.CPP.md) |

</details>
### `FinVector<SRCSTAFFINFO>`

Vtable `0x1028e7d88`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<SRCSTAFFINFO>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<SRCSTAFFINFO>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<SRCSTAFFINFO>::SetSize(int)` | [224](224-CCPIROTS.CPP.md) |

</details>
### `FinVector<SmartShapeEntryMarkLib>`

Vtable `0x1028e7dc0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<SmartShapeEntryMarkLib>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<SmartShapeEntryMarkLib>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<SmartShapeEntryMarkLib>::SetSize(int)` | [224](224-CCPIROTS.CPP.md) |

</details>
### `EnigmaCachedFile<LIBFILE>`

Vtable `0x1028e7df8`, 136 bytes, 1 group(s), 15 slot(s). Typeinfo: single base: `LIBFILE` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `EnigmaCachedFile<LIBFILE>::~EnigmaCachedFile()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 1 | function `EnigmaCachedFile<LIBFILE>::~EnigmaCachedFile()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 2 | function `EnigmaCachedFile<LIBFILE>::OpenEnigmaFile(EFILE_MODE)` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 3 | function `EnigmaCachedFile<LIBFILE>::CreateEnigmaFile(bool)` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 4 | function `ENIGMAFILE::CloseEnigmaFile()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 5 | function `ENIGMAFILE::DeleteEnigmaFile()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 6 | function `ENIGMAFILE::DeleteEnigmaFolder()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 7 | function `EnigmaCachedFile<LIBFILE>::GetEnigmaFilePos(int&)` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 8 | function `EnigmaCachedFile<LIBFILE>::GetEnigmaFilePos()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 9 | function `EnigmaCachedFile<LIBFILE>::SetEnigmaFilePos(int)` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 10 | function `ENIGMAFILE::WriteEnigmaFileBuf(void const*, int)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 11 | function `EnigmaCachedFile<LIBFILE>::ReadEnigmaFileBuf(void*, int, int*)` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 12 | function `ENIGMAFILE::GetEnigmaFileLen(int&)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 13 | function `EnigmaCachedFile<LIBFILE>::SeekEnigmaFileEOF()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 14 | function `ENIGMAFILE::EnigmaFileExists() const` | [35](035-FCBaselineView.mm.md) |

</details>
