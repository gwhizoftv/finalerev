# MergerLibrary.cpp

[Index](../SOURCE-FILES.md) · range 591 of 635 · previous: [EXUTILS.CPP](590-EXUTILS.CPP.md) · next: [NamePosMarkup.cpp](592-NamePosMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1009f49ac` |
| End (exclusive) | `0x1009fa7b4` |
| Bytes | 24,072 |
| Functions | 68 (68 names) |
| Static initializer | `__GLOBAL__sub_I_MergerLibrary.cpp` at `0x1009fa53c`, 632 bytes |
| Types | static initializer 1, constructor 6, destructor 3, method 46, operator 1, library 11 |
| Linkage | hidden 65, file-local 3 |
| Main owners | `scoremerger::MergerLibrary` 52, `std::__1::vector<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>>` 6, `Failure` 4, `std::__1::vector<scoremerger::MergerLibraryItem, std::__1::allocator<scoremerger::MergerLibraryItem>>` 2, `std::__1` 1 |
| Cold parts at the end of the code | 1 (64 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1009f49ac` | 136 | constructor | hidden | `Failure::Failure(SimpleString const&, SimpleString const&, long, SimpleString const&)` |
| `0x1009f4a34` | 4 | constructor | hidden | `Failure::Failure(SimpleString const&, SimpleString const&, long, SimpleString const&)` |
| `0x1009f4a38` | 336 | constructor | hidden | `Failure::Failure(SimpleString const&, SimpleString const&, long, SimpleString const&, SimpleString const&)` |
| `0x1009f4b88` | 4 | constructor | hidden | `Failure::Failure(SimpleString const&, SimpleString const&, long, SimpleString const&, SimpleString const&)` |
| `0x1009f4b8c` | 156 | constructor | hidden | `scoremerger::MergerLibrary::MergerLibrary(scoremerger::ScoreMergerWrapper const&)` |
| `0x1009f4c28` | 4 | constructor | hidden | `scoremerger::MergerLibrary::MergerLibrary(scoremerger::ScoreMergerWrapper const&)` |
| `0x1009f4c2c` | 72 | destructor | hidden | `scoremerger::MergerLibrary::~MergerLibrary()` |
| `0x1009f4c74` | 4 | destructor | hidden | `scoremerger::MergerLibrary::~MergerLibrary()` |
| `0x1009f4c78` | 20 | destructor | hidden | `scoremerger::MergerLibrary::~MergerLibrary()` |
| `0x1009f4c8c` | 284 | operator | hidden | `scoremerger::MergerLibrary::operator=(scoremerger::MergerLibrary const&)` |
| `0x1009f4da8` | 168 | method | hidden | `scoremerger::MergerLibrary::reinitArray()` |
| `0x1009f4e50` | 116 | method | hidden | `scoremerger::MergerLibrary::getTargetSlotFromSourceSlot(short)` |
| `0x1009f4ec4` | 112 | method | hidden | `scoremerger::MergerLibrary::getTargetStaffFromSourceStaff(short)` |
| `0x1009f4f34` | 112 | method | hidden | `scoremerger::MergerLibrary::getTargetStaffFromSourceSlot(short)` |
| `0x1009f4fa4` | 140 | method | hidden | `scoremerger::MergerLibrary::getSlotFromStaff(short, bool)` |
| `0x1009f5030` | 140 | method | hidden | `scoremerger::MergerLibrary::getStaffFromSlot(short, bool)` |
| `0x1009f50bc` | 112 | method | hidden | `scoremerger::MergerLibrary::shiftTargetSlots(short)` |
| `0x1009f512c` | 360 | method | hidden | `scoremerger::MergerLibrary::updateSourceStaffInDataBase(int, int, int)` |
| `0x1009f5294` | 276 | method | hidden | `scoremerger::MergerLibrary::updateTargetEnclosingGlobalGroups(UniversalInstrumentProperty*)` |
| `0x1009f53a8` | 460 | method | hidden | `scoremerger::MergerLibrary::updateTargetNextGlobalGroupsOfSameFamily(UniversalInstrumentProperty*)` |
| `0x1009f5574` | 1,380 | method | hidden | `scoremerger::MergerLibrary::insertSlotFromSourceToMerger(int, int, bool, scoremerger::MergerLibraryItem*&)` |
| `0x1009f5ad8` | 296 | method | hidden | `scoremerger::MergerLibrary::appendLibraryItem(scoremerger::MergerLibraryItem const&)` |
| `0x1009f5c00` | 524 | library | hidden | `std::__1::vector<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>>::insert(std::__1::__wrap_iter<UniversalInstrumentProperty const*>, UniversalInstrumentProperty const&)` |
| `0x1009f5e0c` | 60 | method | hidden | `scoremerger::MergerLibrary::getSourceMeasNum() const` |
| `0x1009f5e48` | 60 | method | hidden | `scoremerger::MergerLibrary::getTargetMeasNum() const` |
| `0x1009f5e84` | 120 | method | hidden | `scoremerger::MergerLibrary::getSourceFirstMeasureInMerger() const` |
| `0x1009f5efc` | 156 | method | hidden | `scoremerger::MergerLibrary::getSourceLastMeasureInMerger() const` |
| `0x1009f5f98` | 44 | method | hidden | `scoremerger::MergerLibrary::getSourceMeasureFromMerger(short)` |
| `0x1009f5fc4` | 104 | method | hidden | `scoremerger::MergerLibrary::getMergerMeasureNum()` |
| `0x1009f602c` | 56 | method | hidden | `scoremerger::MergerLibrary::getMergerMeasureFromSource(short)` |
| `0x1009f6064` | 200 | method | hidden | `scoremerger::MergerLibrary::getMergerMeasureFromTarget(short)` |
| `0x1009f612c` | 28 | method | hidden | `scoremerger::MergerLibrary::getMergerSystemIDfromSource(short)` |
| `0x1009f6148` | 120 | method | hidden | `scoremerger::MergerLibrary::getFirstMeasFromMergerSystem(short) const` |
| `0x1009f61c0` | 80 | method | hidden | `scoremerger::MergerLibrary::getSourceRegionInMerger() const` |
| `0x1009f6210` | 112 | method | hidden | `scoremerger::MergerLibrary::getSourceRegionUntilEndInMerger() const` |
| `0x1009f6280` | 208 | method | hidden | `scoremerger::MergerLibrary::getMergerSystemFromMeas(short)` |
| `0x1009f6350` | 16 | method | hidden | `scoremerger::MergerLibrary::getSourceFirstPageInMerger()` |
| `0x1009f6360` | 32 | method | hidden | `scoremerger::MergerLibrary::getMergerPageFromSource(short)` |
| `0x1009f6380` | 56 | method | hidden | `scoremerger::MergerLibrary::getMergerPageFromTarget(short)` |
| `0x1009f63b8` | 28 | method | hidden | `scoremerger::MergerLibrary::getItemLibrarySize()` |
| `0x1009f63d4` | 16 | method | hidden | `scoremerger::MergerLibrary::getLibraryItem(int)` |
| `0x1009f63e4` | 80 | method | hidden | `scoremerger::MergerLibrary::getLibraryItemFromSourceID(int, unsigned int)` |
| `0x1009f6434` | 100 | method | hidden | `scoremerger::MergerLibrary::getLibraryItemFromSourceID(int, unsigned int, bool)` |
| `0x1009f6498` | 80 | method | hidden | `scoremerger::MergerLibrary::getLibraryItemFromUniqueIDandType(long long, unsigned int)` |
| `0x1009f64e8` | 100 | method | hidden | `scoremerger::MergerLibrary::getLibraryItemFromTargetID(int, unsigned int, bool)` |
| `0x1009f654c` | 564 | method | hidden | `scoremerger::MergerLibrary::compareSourceAndTargetLibrary(unsigned int)` |
| `0x1009f6780` | 120 | method | hidden | `scoremerger::MergerLibrary::getTargetIDfromSourceID(int, unsigned int, int*)` |
| `0x1009f67f8` | 432 | method | hidden | `scoremerger::MergerLibrary::retrieveAllMeasAssignmentsFromSource(short, short)` |
| `0x1009f69a8` | 2,000 | method | hidden | `scoremerger::MergerLibrary::retrieveMultipleInciRecordsFromSource(long long, int, int, unsigned int, short)` |
| `0x1009f7178` | 408 | method | hidden | `scoremerger::MergerLibrary::retrieveExprStaffLists(short, bool)` |
| `0x1009f7310` | 672 | method | hidden | `scoremerger::MergerLibrary::retrieveAllMultipleInciRecords(short, unsigned int, bool)` |
| `0x1009f75b0` | 1,008 | method | hidden | `scoremerger::MergerLibrary::linkSourceAndTargetItem(scoremerger::MergerLibraryItem*, short, bool, unsigned int, short*)` |
| `0x1009f79a0` | 508 | method | hidden | `scoremerger::MergerLibrary::retrievePercussionMap(scoremerger::MergerLibraryItem&, bool)` |
| `0x1009f7b9c` | 380 | method | hidden | `scoremerger::MergerLibrary::retrieveRepeatTextAndEnclosure(scoremerger::MergerLibraryItem&, bool)` |
| `0x1009f7d18` | 7,448 | method | hidden | `scoremerger::MergerLibrary::retrieveScoreLibrary(short, unsigned int, bool)` |
| `0x1009f9a30` | 284 | method | hidden | `scoremerger::MergerLibrary::retrieveFullTextBlock(short, unsigned int)` |
| `0x1009f9b4c` | 804 | method | hidden | `scoremerger::MergerLibrary::guessInstrumentLinkage(bool)` |
| `0x1009f9e70` | 68 | library | hidden | `std::__1::vector<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>>::__vallocate(unsigned long)` |
| `0x1009f9eb4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1009f9efc` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1009f9f28` | 368 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<UniversalInstrumentProperty*>::value && is_constructible<UniversalInstrumentProperty, std::__1::iterator_traits<UniversalInstrumentProperty*>::reference>::value, void>::type std::__1::vector<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>>::assign<UniversalInstrumentProperty*>(UniversalInstrumentProperty*, UniversalInstrumentProperty*)` |
| `0x1009fa098` | 108 | library | hidden | `std::__1::vector<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>>::__vdeallocate()` |
| `0x1009fa104` | 416 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<scoremerger::MergerLibraryItem*>::value && is_constructible<scoremerger::MergerLibraryItem, std::__1::iterator_traits<scoremerger::MergerLibraryItem*>::reference>::value, void>::type std::__1::vector<scoremerger::MergerLibraryItem, std::__1::allocator<scoremerger::MergerLibraryItem>>::assign<scoremerger::MergerLibraryItem*>(scoremerger::MergerLibraryItem*, scoremerger::MergerLibraryItem*)` |
| `0x1009fa2a4` | 176 | library | hidden | `std::__1::vector<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>>::__move_range(UniversalInstrumentProperty*, UniversalInstrumentProperty*, UniversalInstrumentProperty*)` |
| `0x1009fa354` | 224 | library | hidden | `std::__1::vector<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>>::__swap_out_circular_buffer(std::__1::__split_buffer<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>&>&, UniversalInstrumentProperty*)` |
| `0x1009fa434` | 144 | library | hidden | `std::__1::vector<scoremerger::MergerLibraryItem, std::__1::allocator<scoremerger::MergerLibraryItem>>::__swap_out_circular_buffer(std::__1::__split_buffer<scoremerger::MergerLibraryItem, std::__1::allocator<scoremerger::MergerLibraryItem>&>&)` |
| `0x1009fa4c4` | 120 | library | hidden | `std::__1::__split_buffer<scoremerger::MergerLibraryItem, std::__1::allocator<scoremerger::MergerLibraryItem>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<scoremerger::MergerLibraryItem>&)` |
| `0x1009fa53c` | 632 | static initializer | file-local | `__GLOBAL__sub_I_MergerLibrary.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1ea24` | 64 | cold clone | file-local | `scoremerger::MergerLibrary::retrieveScoreLibrary(short, unsigned int, bool) (.cold.1)`<br>part of `0x1009f7d18` |
