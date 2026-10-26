# CCPIROTS.CPP

[Index](../SOURCE-FILES.md) · range 224 of 635 · previous: [DURATION.CPP](223-DURATION.CPP.md) · next: [PlaybackOptions.cpp](225-PlaybackOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1003d409c` |
| End (exclusive) | `0x1003e9b98` |
| Bytes | 88,828 |
| Functions | 180 (196 names) |
| Static initializer | `__GLOBAL__sub_I_CCPIROTS.CPP` at `0x1003e9818`, 896 bytes |
| Types | static initializer 1, constructor 7, destructor 35, method 10, operator 7, C++ function 43, C function 4, template instantiation 29, library 44 |
| Linkage | hidden 141, file-local 39 |
| Main owners | (unqualified) 48, `EnigmaCachedFile<LIBFILE>` 14, `FinVector<SmartShapeEntryMarkLib>` 6, `FinVector<FIRSTCLEFCLIP>` 6, `FinVector<SRCSTAFFINFO>` 5 |
| Cold parts at the end of the code | 8 (288 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1003d409c` | 52 | destructor | hidden | `FinVector<SRCSTAFFINFO>::~FinVector()` |
| `0x1003d40d0` | 96 | method | hidden | `LibrUsedList::LibraryHasBeenWritten(short, unsigned short)` |
| `0x1003d4130` | 84 | method | hidden | `LibrUsedList::SearchLibrUsed(short, unsigned short)` |
| `0x1003d4184` | 328 | template instantiation | hidden | `FinVector<LIBRUSED>::AddItem(LIBRUSED const&)` |
| `0x1003d42cc` | 124 | method | hidden | `LibrUsedList::LibraryHasBeenRead(short, unsigned short, unsigned short&)` |
| `0x1003d4348` | 128 | method | hidden | `LibrUsedList::LibraryHasBeenRead(short, short, short&)` |
| `0x1003d43c8` | 48 | method | hidden | `LibrUsedList::ChangeLibraryUsedAssignment(short, unsigned short, unsigned short)` |
| `0x1003d43f8` | 64 | destructor | hidden | `SSCLIPLOG::~SSCLIPLOG()` |
| `0x1003d4438` | 52 | destructor | hidden | `FinVector<SmartShapeEntryMarkLib>::~FinVector()` |
| `0x1003d446c` | 56 | destructor | hidden | `SSPASTELOG::~SSPASTELOG()` |
| `0x1003d44a4` | 420 | C++ function | hidden | `CopyCutMusic(FINREGION const&, bool, bool, bool)` |
| `0x1003d4648` | 672 | C++ function | hidden | `DoCopyCutMusic(FINREGION const&, short, LIBFILE&)` |
| `0x1003d48e8` | 10,296 | C++ function | file-local | `ClipMeasures(LIBFILE&, int, FINREGION const&, bool, unsigned int, unsigned short)` |
| `0x1003d7120` | 80 | C++ function | hidden | `InsertMergeMusic(FINREGION const&, bool, bool, bool, bool)` |
| `0x1003d7170` | 704 | C++ function | hidden | `InsertMergeMusic(FINREGION&, bool, bool, bool, bool, LIBFILE*, bool)` |
| `0x1003d7430` | 80 | operator | hidden | `EnigmaCachedFile<LIBFILE>::operator=(LIBFILE const&)` |
| `0x1003d7480` | 980 | C++ function | hidden | `DoInsertMergeMusic(FINREGION&, bool, bool, MMMem const&, LIBFILE&, bool)` |
| `0x1003d7854` | 60 | destructor | hidden | `EnigmaCachedFile<LIBFILE>::~EnigmaCachedFile()` |
| `0x1003d7890` | 21,136 | C++ function | file-local | `PasteMeasures(LIBFILE&, FINREGION&, bool, bool&, MMMem const&, bool&)` |
| `0x1003dcb20` | 2,368 | C++ function | hidden | `DoPasteMultiple(PASTE_MULTIPLE_DATA const&, FINREGION&, bool, MMMem const&, bool)` |
| `0x1003dd460` | 16 | template instantiation | hidden | `EnigmaCachedFile<LIBFILE>::GetEnigmaFilePos(int&)` |
| `0x1003dd470` | 16 | template instantiation | hidden | `EnigmaCachedFile<LIBFILE>::SetEnigmaFilePos(int)` |
| `0x1003dd480` | 12 | method | hidden | `NoteAlterMgr::ClipEntryDetails(LIBFILE&, short, short, int, int)` |
| `0x1003dd48c` | 288 | C++ function | file-local | `ClipNoteAlters(LIBFILE&, int)` |
| `0x1003dd5ac` | 272 | method | hidden | `PercussionNoteCodeMgr::ClipEntryDetails(LIBFILE&, short, short, int, int)` |
| `0x1003dd6bc` | 1,692 | method | hidden | `FinaleRecalcDestRegionForPasteTest::run(TestResult&)` |
| `0x1003ddd58` | 268 | C++ function | file-local | `RecalcDestRegionForPaste(FINREGION&, int, short, short&, FINREGION const&, bool)` |
| `0x1003dde64` | 164 | C++ function | hidden | `IsEDUItemInMeasRange(FINREGION const&, short, short)` |
| `0x1003ddf08` | 184 | C++ function | hidden | `IsEVPUItemInMeasRange(FINREGION const&, int, short, short, short, short)` |
| `0x1003ddfc0` | 36 | method | hidden | `NoteAlterMgr::PasteEntryDetails(LIBFILE&, int, int, int, MMMem const&, bool&, bool, bool)` |
| `0x1003ddfe4` | 804 | C++ function | file-local | `PasteNoteAlters(LIBFILE&, int, int, MMMem const&, bool&, bool, bool)` |
| `0x1003de308` | 8 | method | hidden | `PercussionNoteCodeMgr::PasteEntryDetails(LIBFILE&, int, int, int, MMMem const&, bool&, bool, bool)` |
| `0x1003de310` | 72 | C++ function | hidden | `InitClipFile()` |
| `0x1003de358` | 36 | C++ function | hidden | `KillClipFile()` |
| `0x1003de37c` | 136 | C++ function | hidden | `IsClipFileEmpty()` |
| `0x1003de404` | 32 | C++ function | hidden | `GetClipFile(bool)` |
| `0x1003de424` | 864 | C++ function | hidden | `PasteSmartShapeLineStyleText(LIBFILE&, SSLINESTYLE&, SSLINESTYLE_TEXT, bool)` |
| `0x1003de784` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1003de7cc` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1003de7f8` | 64 | destructor | hidden | `FinVector<SSCLIPLOGELEM>::~FinVector()` |
| `0x1003de838` | 64 | destructor | hidden | `FinVector<SSCLIPLOGELEM>::~FinVector()` |
| `0x1003de878` | 12 | template instantiation | hidden | `FinVector<SSCLIPLOGELEM>::SetSize(int)` |
| `0x1003de884` | 44 | library | hidden | `std::__1::vector<SSCLIPLOGELEM, std::__1::allocator<SSCLIPLOGELEM>>::resize(unsigned long)` |
| `0x1003de8b0` | 264 | library | hidden | `std::__1::vector<SSCLIPLOGELEM, std::__1::allocator<SSCLIPLOGELEM>>::__append(unsigned long)` |
| `0x1003de9b8` | 52 | destructor | hidden | `FinVector<SSPASTELOGELEM>::~FinVector()` |
| `0x1003de9ec` | 52 | destructor | hidden | `FinVector<SSPASTELOGELEM>::~FinVector()` |
| `0x1003dea20` | 12 | template instantiation | hidden | `FinVector<SSPASTELOGELEM>::SetSize(int)` |
| `0x1003dea2c` | 104 | library | hidden | `std::__1::__vector_base<SSPASTELOGELEM, std::__1::allocator<SSPASTELOGELEM>>::~__vector_base()` |
| `0x1003dea94` | 148 | library | hidden | `std::__1::vector<SSPASTELOGELEM, std::__1::allocator<SSPASTELOGELEM>>::resize(unsigned long)` |
| `0x1003deb28` | 340 | library | hidden | `std::__1::vector<SSPASTELOGELEM, std::__1::allocator<SSPASTELOGELEM>>::__append(unsigned long)` |
| `0x1003dec7c` | 96 | library | hidden | `std::__1::vector<SSPASTELOGELEM, std::__1::allocator<SSPASTELOGELEM>>::__construct_at_end(unsigned long)` |
| `0x1003decdc` | 172 | library | hidden | `std::__1::vector<SSPASTELOGELEM, std::__1::allocator<SSPASTELOGELEM>>::__swap_out_circular_buffer(std::__1::__split_buffer<SSPASTELOGELEM, std::__1::allocator<SSPASTELOGELEM>&>&)` |
| `0x1003ded88` | 124 | library | hidden | `std::__1::__split_buffer<SSPASTELOGELEM, std::__1::allocator<SSPASTELOGELEM>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<SSPASTELOGELEM>&)` |
| `0x1003dee04` | 80 | library | hidden | `std::__1::__split_buffer<SSPASTELOGELEM, std::__1::allocator<SSPASTELOGELEM>&>::~__split_buffer()` |
| `0x1003dee54` | 64 | destructor | hidden | `FinVector<LIBRUSED>::~FinVector()`<br>also `LibrUsedList::~LibrUsedList()` |
| `0x1003dee94` | 64 | destructor | hidden | `FinVector<LIBRUSED>::~FinVector()`<br>also `LibrUsedList::~LibrUsedList()` |
| `0x1003deed4` | 12 | template instantiation | hidden | `FinVector<LIBRUSED>::SetSize(int)` |
| `0x1003deee0` | 60 | library | hidden | `std::__1::vector<LIBRUSED, std::__1::allocator<LIBRUSED>>::resize(unsigned long)` |
| `0x1003def1c` | 420 | library | hidden | `std::__1::vector<LIBRUSED, std::__1::allocator<LIBRUSED>>::__append(unsigned long)` |
| `0x1003df0c0` | 120 | library | hidden | `std::__1::__split_buffer<LIBRUSED, std::__1::allocator<LIBRUSED>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<LIBRUSED>&)` |
| `0x1003df138` | 48 | destructor | hidden | `FCCurrentEnigmaPartPreserver::~FCCurrentEnigmaPartPreserver()` |
| `0x1003df168` | 72 | destructor | hidden | `DRUMLIB::~DRUMLIB()` |
| `0x1003df1b0` | 64 | destructor | hidden | `FinVector<PercussionNoteInfo>::~FinVector()` |
| `0x1003df1f0` | 64 | destructor | hidden | `FinVector<PercussionNoteInfo>::~FinVector()` |
| `0x1003df230` | 12 | template instantiation | hidden | `FinVector<PercussionNoteInfo>::SetSize(int)` |
| `0x1003df23c` | 60 | library | hidden | `std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>>::resize(unsigned long)` |
| `0x1003df278` | 444 | library | hidden | `std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>>::__append(unsigned long)` |
| `0x1003df434` | 144 | library | hidden | `std::__1::vector<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>>::__swap_out_circular_buffer(std::__1::__split_buffer<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>&>&)` |
| `0x1003df4c4` | 120 | library | hidden | `std::__1::__split_buffer<PercussionNoteInfo, std::__1::allocator<PercussionNoteInfo>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<PercussionNoteInfo>&)` |
| `0x1003df53c` | 64 | destructor | hidden | `FinVector<StaffStyleAssignRec>::~FinVector()`<br>also `StaffStyleAssignList::~StaffStyleAssignList()` |
| `0x1003df57c` | 2,232 | C++ function | file-local | `ClipOthers(LIBFILE&, FINREGION const&, short, short)` |
| `0x1003dfe34` | 524 | C++ function | file-local | `WriteStaffList(short, LIBFILE&)` |
| `0x1003e0040` | 808 | C++ function | file-local | `ClipSmartShapeLineStyle(LIBFILE&, unsigned short)` |
| `0x1003e0368` | 128 | constructor | hidden | `TEXTEXPRLIB::TEXTEXPRLIB(unsigned short)` |
| `0x1003e03e8` | 168 | C++ function | file-local | `WriteStaffListSection(short, short, LIBFILE&)` |
| `0x1003e0490` | 72 | destructor | hidden | `MEASGRAPHICASSIGNLIB::~MEASGRAPHICASSIGNLIB()` |
| `0x1003e04d8` | 596 | C++ function | file-local | `ClipEntrySmartShape(LIBFILE&, SSCLIPLOGELEM const&)` |
| `0x1003e072c` | 232 | template instantiation | hidden | `FinVector<SSCLIPLOGELEM>::AddItem(SSCLIPLOGELEM const&)` |
| `0x1003e0814` | 232 | C++ function | file-local | `UpdateKeySigTranspositionForPaste(short, short, short, bool)` |
| `0x1003e08fc` | 112 | C++ function | file-local | `SyncClipFile(LIBFILE&, short, short, short)` |
| `0x1003e096c` | 188 | operator | hidden | `FinVector<SmartShapeEntryMarkLib>::operator[](int)` |
| `0x1003e0a28` | 1,620 | C++ function | file-local | `PasteEntrySmartShape(LIBFILE&, TGRAF*, bool, bool, bool)` |
| `0x1003e107c` | 176 | C++ function | file-local | `FindSmartShapePasteLogElem(int, SSPASTELOGELEM*)` |
| `0x1003e112c` | 120 | C++ function | file-local | `FindFirstClefListIndex(FinVector<FIRSTCLEFCLIP> const&, short)` |
| `0x1003e11a4` | 188 | operator | hidden | `FinVector<FIRSTCLEFCLIP>::operator[](int)` |
| `0x1003e1260` | 2,496 | C++ function | file-local | `ReadAndPasteEntriesForStack(LIBFILE&, unsigned short, short, short, short, short, GFHOLD const&, bool, bool, bool&, MMMem const&)` |
| `0x1003e1c20` | 284 | operator | hidden | `FinVector<StaffStyleAssignList>::operator[](int)` |
| `0x1003e1d3c` | 64 | destructor | hidden | `FinVector<ClefChange>::~FinVector()` |
| `0x1003e1d7c` | 52 | destructor | hidden | `FinVector<FIRSTCLEFCLIP>::~FinVector()` |
| `0x1003e1db0` | 52 | destructor | hidden | `FinVector<StaffStyleAssignList>::~FinVector()` |
| `0x1003e1de4` | 296 | template instantiation | hidden | `FinVector<SRCSTAFFINFO>::AddItem(SRCSTAFFINFO const&)` |
| `0x1003e1f0c` | 4 | destructor | hidden | `SRCSTAFFINFO::~SRCSTAFFINFO()` |
| `0x1003e1f10` | 112 | constructor | hidden | `SRCSTAFFINFO::SRCSTAFFINFO()` |
| `0x1003e1f80` | 124 | library | file-local | `void std::__1::allocator_traits<std::__1::allocator<SRCSTAFFINFO>>::construct<SRCSTAFFINFO, SRCSTAFFINFO const&, void>(std::__1::allocator<SRCSTAFFINFO>&, SRCSTAFFINFO*, SRCSTAFFINFO const&)` |
| `0x1003e1ffc` | 144 | library | hidden | `std::__1::vector<SRCSTAFFINFO, std::__1::allocator<SRCSTAFFINFO>>::__swap_out_circular_buffer(std::__1::__split_buffer<SRCSTAFFINFO, std::__1::allocator<SRCSTAFFINFO>&>&)` |
| `0x1003e208c` | 124 | library | hidden | `std::__1::__split_buffer<SRCSTAFFINFO, std::__1::allocator<SRCSTAFFINFO>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<SRCSTAFFINFO>&)` |
| `0x1003e2108` | 76 | library | hidden | `std::__1::__split_buffer<SRCSTAFFINFO, std::__1::allocator<SRCSTAFFINFO>&>::~__split_buffer()` |
| `0x1003e2154` | 72 | destructor | hidden | `SRCSTAFFINFO::~SRCSTAFFINFO()` |
| `0x1003e219c` | 52 | destructor | hidden | `FinVector<StaffStyleAssignList>::~FinVector()` |
| `0x1003e21d0` | 12 | template instantiation | hidden | `FinVector<StaffStyleAssignList>::SetSize(int)` |
| `0x1003e21dc` | 124 | library | hidden | `std::__1::vector<StaffStyleAssignList, std::__1::allocator<StaffStyleAssignList>>::resize(unsigned long)` |
| `0x1003e2258` | 324 | library | hidden | `std::__1::vector<StaffStyleAssignList, std::__1::allocator<StaffStyleAssignList>>::__append(unsigned long)` |
| `0x1003e239c` | 196 | library | hidden | `std::__1::vector<StaffStyleAssignList, std::__1::allocator<StaffStyleAssignList>>::__swap_out_circular_buffer(std::__1::__split_buffer<StaffStyleAssignList, std::__1::allocator<StaffStyleAssignList>&>&)` |
| `0x1003e2460` | 64 | destructor | hidden | `FinVector<StaffStyleAssignRec>::~FinVector()`<br>also `StaffStyleAssignList::~StaffStyleAssignList()` |
| `0x1003e24a0` | 204 | library | hidden | `std::__1::vector<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>>::vector(std::__1::vector<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>> const&)` |
| `0x1003e256c` | 88 | library | hidden | `std::__1::vector<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>>::__vallocate(unsigned long)` |
| `0x1003e25c4` | 84 | library | hidden | `std::__1::__split_buffer<FIRSTCLEFCLIP, std::__1::allocator<FIRSTCLEFCLIP>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<FinString, std::__1::allocator<FinString>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<SmartShapeEntryMarkLib, std::__1::allocator<SmartShapeEntryMarkLib>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<StaffStyleAssignList, std::__1::allocator<StaffStyleAssignList>&>::~__split_buffer()` |
| `0x1003e2618` | 52 | destructor | hidden | `FinVector<FIRSTCLEFCLIP>::~FinVector()` |
| `0x1003e264c` | 12 | template instantiation | hidden | `FinVector<FIRSTCLEFCLIP>::SetSize(int)` |
| `0x1003e2658` | 124 | library | hidden | `std::__1::vector<FIRSTCLEFCLIP, std::__1::allocator<FIRSTCLEFCLIP>>::resize(unsigned long)` |
| `0x1003e26d4` | 376 | library | hidden | `std::__1::vector<FIRSTCLEFCLIP, std::__1::allocator<FIRSTCLEFCLIP>>::__append(unsigned long)` |
| `0x1003e284c` | 160 | library | hidden | `std::__1::vector<FIRSTCLEFCLIP, std::__1::allocator<FIRSTCLEFCLIP>>::__swap_out_circular_buffer(std::__1::__split_buffer<FIRSTCLEFCLIP, std::__1::allocator<FIRSTCLEFCLIP>&>&)` |
| `0x1003e28ec` | 64 | destructor | hidden | `FinVector<ClefChange>::~FinVector()` |
| `0x1003e292c` | 12 | template instantiation | hidden | `FinVector<ClefChange>::SetSize(int)` |
| `0x1003e2938` | 44 | library | hidden | `std::__1::vector<ClefChange, std::__1::allocator<ClefChange>>::resize(unsigned long)` |
| `0x1003e2964` | 292 | library | hidden | `std::__1::vector<ClefChange, std::__1::allocator<ClefChange>>::__append(unsigned long)` |
| `0x1003e2a88` | 108 | constructor | hidden | `SRCSTAFFINFO::SRCSTAFFINFO(NOTATIONSTYLE)` |
| `0x1003e2af4` | 484 | template instantiation | hidden | `FinVector<StaffStyleAssignRec>::AddItem(StaffStyleAssignRec const&)` |
| `0x1003e2cd8` | 352 | template instantiation | hidden | `FinVector<FIRSTCLEFCLIP>::AddItem(FIRSTCLEFCLIP const&)` |
| `0x1003e2e38` | 416 | C++ function | file-local | `PasteSmartShapeEntryDetails(LIBFILE&, short, short, short, TGRAF&, int, TENTRY*, bool, bool, bool)` |
| `0x1003e2fd8` | 232 | C++ function | file-local | `PasteNoteCodeEntryDetails(LIBFILE&, int, int, TENTRY*, unsigned int&, bool)` |
| `0x1003e30c0` | 4,004 | C++ function | file-local | `PasteEntryDetails(LIBFILE&, short, int, int, int, short, short, short, unsigned short const&, short&, MMMem const&, bool&, bool, bool)` |
| `0x1003e4064` | 320 | operator | hidden | `FinVector<SRCSTAFFINFO>::operator[](int)` |
| `0x1003e41a4` | 332 | template instantiation | hidden | `FinVector<SSPASTELOGELEM>::AddItem(SSPASTELOGELEM const&)` |
| `0x1003e42f0` | 152 | constructor | hidden | `LYRCLIP::LYRCLIP(LYRCLIP const&)` |
| `0x1003e4388` | 268 | C++ function | file-local | `CheckForExistingShapeRecord(LIBFILE const&, short&, short)` |
| `0x1003e4494` | 208 | template instantiation | hidden | `FinVector<SmartShapeEntryMarkLib>::FindItem(SmartShapeEntryMarkLib const&, SmartShapeEntryMarkLib*) const` |
| `0x1003e4564` | 424 | template instantiation | hidden | `FinVector<SmartShapeEntryMarkLib>::AddItem(SmartShapeEntryMarkLib const&)` |
| `0x1003e470c` | 912 | C++ function | file-local | `PasteSmartShapeLineStyle(LIBFILE&, unsigned short, bool)` |
| `0x1003e4a9c` | 204 | C++ function | file-local | `ShiftPositionEDU(int, short, int, short&, int&)` |
| `0x1003e4b68` | 152 | C++ function | file-local | `ShiftPositionEVPU(int, short, int, short&, int&)` |
| `0x1003e4c00` | 132 | operator | hidden | `FinVector<ClefChange>::operator[](int)` |
| `0x1003e4c84` | 280 | C++ function | file-local | `PasteKeySigs(LIBFILE&, MSPEC const&, MSPEC&, bool, bool&)` |
| `0x1003e4d9c` | 556 | C++ function | file-local | `PasteTimeSigs(LIBFILE&, MSPEC const&, MSPEC&, bool, bool&)` |
| `0x1003e4fc8` | 2,012 | C++ function | file-local | `PasteOther(LIBFILE&, short, unsigned short, unsigned short&, short&, FINREGION const&, bool, FINREGION const&, MMMem const&)` |
| `0x1003e57a4` | 4,008 | C++ function | file-local | `PasteMeasureExpressions(LIBFILE&, short, short, FINREGION const&, FINREGION const&, MMMem const&, MSPEC const&, MSPEC&, bool)` |
| `0x1003e674c` | 1,428 | C++ function | file-local | `PasteRepeats(LIBFILE&, short, FINREGION const&, MSPEC const&, MSPEC&, bool)` |
| `0x1003e6ce0` | 5,468 | C++ function | file-local | `PasteMeasureRecords(LIBFILE&, short, short, FINREGION const&, FINREGION const&, MMMem const&, MSPEC const&, MSPEC&, bool)` |
| `0x1003e823c` | 1,208 | C++ function | file-local | `ReadStaffList(LIBFILE&, FINREGION const&, bool, bool*)` |
| `0x1003e86f4` | 212 | constructor | hidden | `MEASGRAPHICASSIGNLIB::MEASGRAPHICASSIGNLIB(MEASGRAPHICASSIGNLIB const&)` |
| `0x1003e87c8` | 92 | destructor | hidden | `FCFretGroup::~FCFretGroup()` |
| `0x1003e8824` | 96 | destructor | hidden | `FCFretboard::~FCFretboard()` |
| `0x1003e8884` | 64 | destructor | hidden | `FinVector<FCFretBarre>::~FinVector()` |
| `0x1003e88c4` | 64 | destructor | hidden | `FinVector<FCFretCell>::~FinVector()` |
| `0x1003e8904` | 64 | destructor | hidden | `FinVector<FCFretBarre>::~FinVector()` |
| `0x1003e8944` | 12 | template instantiation | hidden | `FinVector<FCFretBarre>::SetSize(int)`<br>also `FinVector<FCFretCell>::SetSize(int)` |
| `0x1003e8950` | 44 | library | hidden | `std::__1::vector<FCFretBarre, std::__1::allocator<FCFretBarre>>::resize(unsigned long)`<br>also `std::__1::vector<FCFretCell, std::__1::allocator<FCFretCell>>::resize(unsigned long)` |
| `0x1003e897c` | 284 | library | hidden | `std::__1::vector<FCFretBarre, std::__1::allocator<FCFretBarre>>::__append(unsigned long)`<br>also `std::__1::vector<FCFretCell, std::__1::allocator<FCFretCell>>::__append(unsigned long)` |
| `0x1003e8a98` | 64 | destructor | hidden | `FinVector<FCFretCell>::~FinVector()` |
| `0x1003e8ad8` | 188 | operator | hidden | `FinVector<FIRSTCLEFCLIP>::operator[](int) const` |
| `0x1003e8b94` | 488 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<StaffStyleAssignRec*>::value && is_constructible<StaffStyleAssignRec, std::__1::iterator_traits<StaffStyleAssignRec*>::reference>::value, void>::type std::__1::vector<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>>::assign<StaffStyleAssignRec*>(StaffStyleAssignRec*, StaffStyleAssignRec*)` |
| `0x1003e8d7c` | 104 | library | hidden | `std::__1::__vector_base<FIRSTCLEFCLIP, std::__1::allocator<FIRSTCLEFCLIP>>::~__vector_base()`<br>also `std::__1::__vector_base<SmartShapeEntryMarkLib, std::__1::allocator<SmartShapeEntryMarkLib>>::~__vector_base()`<br>also `std::__1::__vector_base<StaffStyleAssignList, std::__1::allocator<StaffStyleAssignList>>::~__vector_base()` |
| `0x1003e8de4` | 108 | constructor | hidden | `FinaleRecalcDestRegionForPasteTest::FinaleRecalcDestRegionForPasteTest()` |
| `0x1003e8e50` | 144 | constructor | hidden | `SSLINESTYLE_TEXT_LIB::SSLINESTYLE_TEXT_LIB(SSLINESTYLE_TEXT_LIB const&)` |
| `0x1003e8ee0` | 52 | destructor | hidden | `FinVector<SRCSTAFFINFO>::~FinVector()` |
| `0x1003e8f14` | 12 | template instantiation | hidden | `FinVector<SRCSTAFFINFO>::SetSize(int)` |
| `0x1003e8f20` | 132 | library | hidden | `std::__1::vector<SRCSTAFFINFO, std::__1::allocator<SRCSTAFFINFO>>::resize(unsigned long)` |
| `0x1003e8fa4` | 372 | library | hidden | `std::__1::vector<SRCSTAFFINFO, std::__1::allocator<SRCSTAFFINFO>>::__append(unsigned long)` |
| `0x1003e9118` | 88 | library | hidden | `std::__1::__vector_base<SRCSTAFFINFO, std::__1::allocator<SRCSTAFFINFO>>::~__vector_base()` |
| `0x1003e9170` | 52 | destructor | hidden | `FinVector<SmartShapeEntryMarkLib>::~FinVector()` |
| `0x1003e91a4` | 12 | template instantiation | hidden | `FinVector<SmartShapeEntryMarkLib>::SetSize(int)` |
| `0x1003e91b0` | 124 | library | hidden | `std::__1::vector<SmartShapeEntryMarkLib, std::__1::allocator<SmartShapeEntryMarkLib>>::resize(unsigned long)` |
| `0x1003e922c` | 468 | library | hidden | `std::__1::vector<SmartShapeEntryMarkLib, std::__1::allocator<SmartShapeEntryMarkLib>>::__append(unsigned long)` |
| `0x1003e9400` | 64 | destructor | hidden | `EnigmaCachedFile<LIBFILE>::~EnigmaCachedFile()` |
| `0x1003e9440` | 48 | template instantiation | hidden | `EnigmaCachedFile<LIBFILE>::OpenEnigmaFile(EFILE_MODE)` |
| `0x1003e9470` | 8 | template instantiation | hidden | `EnigmaCachedFile<LIBFILE>::CreateEnigmaFile(bool)`<br>also `PlaybackRouteHandler::FindMatchingRoute(FC_PlaySpec const&, short) const`<br>also `ScoreManagerTreeNode::GetLayer() const`<br>also `edraw::NOTEREPORT::GetObjectTool() const`<br>also `edraw::SlurSlice_Object::GetObjectTool() const` |
| `0x1003e9478` | 8 | template instantiation | hidden | `EnigmaCachedFile<LIBFILE>::GetEnigmaFilePos()` |
| `0x1003e9480` | 136 | template instantiation | hidden | `EnigmaCachedFile<LIBFILE>::ReadEnigmaFileBuf(void*, int, int*)` |
| `0x1003e9508` | 68 | template instantiation | hidden | `EnigmaCachedFile<LIBFILE>::SeekEnigmaFileEOF()` |
| `0x1003e954c` | 180 | template instantiation | hidden | `EnigmaCachedFile<LIBFILE>::ReadFromCache(void*, unsigned long)` |
| `0x1003e9600` | 100 | template instantiation | hidden | `EnigmaCachedFile<LIBFILE>::FillCacheFromBase()` |
| `0x1003e9664` | 104 | template instantiation | hidden | `EnigmaCachedFile<LIBFILE>::AllocateCache()` |
| `0x1003e96cc` | 104 | template instantiation | hidden | `EnigmaCachedFile<LIBFILE>::ReadFromBase(void*, unsigned long)` |
| `0x1003e9734` | 112 | library | hidden | `std::__1::vector<unsigned char, std::__1::allocator<unsigned char>>::vector(unsigned long)` |
| `0x1003e97a4` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::vector<unsigned char, std::__1::allocator<unsigned char>>, std::__1::default_delete<std::__1::vector<unsigned char, std::__1::allocator<unsigned char>>>>::reset(std::__1::vector<unsigned char, std::__1::allocator<unsigned char>>*)` |
| `0x1003e97e8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1003e97f8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1003e9808` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1003e9810` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1003e9818` | 896 | static initializer | file-local | `__GLOBAL__sub_I_CCPIROTS.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0f420` | 36 | cold clone | file-local | `ClipMeasures(LIBFILE&, int, FINREGION const&, bool, unsigned int, unsigned short) (.cold.1)`<br>part of `0x1003d48e8` |
| `0x100b0f444` | 36 | cold clone | file-local | `PasteMeasures(LIBFILE&, FINREGION&, bool, bool&, MMMem const&, bool&) (.cold.1)`<br>part of `0x1003d7890` |
| `0x100b0f468` | 36 | cold clone | file-local | `PasteMeasures(LIBFILE&, FINREGION&, bool, bool&, MMMem const&, bool&) (.cold.2)`<br>part of `0x1003d7890` |
| `0x100b0f48c` | 36 | cold clone | file-local | `PasteMeasures(LIBFILE&, FINREGION&, bool, bool&, MMMem const&, bool&) (.cold.3)`<br>part of `0x1003d7890` |
| `0x100b0f4b0` | 36 | cold clone | file-local | `PasteMeasures(LIBFILE&, FINREGION&, bool, bool&, MMMem const&, bool&) (.cold.4)`<br>part of `0x1003d7890` |
| `0x100b0f4d4` | 36 | cold clone | file-local | `FinaleRecalcDestRegionForPasteTest::run(TestResult&) (.cold.1)`<br>part of `0x1003dd6bc` |
| `0x100b0f4f8` | 36 | cold clone | file-local | `FinaleRecalcDestRegionForPasteTest::run(TestResult&) (.cold.2)`<br>part of `0x1003dd6bc` |
| `0x100b0f51c` | 36 | cold clone | file-local | `ReadAndPasteEntriesForStack(LIBFILE&, unsigned short, short, short, short, short, GFHOLD const&, bool, bool, bool&, MMMem const&) (.cold.1)`<br>part of `0x1003e1260` |
