# MergerLibrary.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 591 of 635 · previous: [EXUTILS.CPP](590-EXUTILS.CPP.md) · next: [NamePosMarkup.cpp](592-NamePosMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1009f49ac` |
| End (exclusive) | `0x1009fa7b4` |
| Bytes | 24,072 |
| Functions | 68 (68 names) |
| Static initializer | `__GLOBAL__sub_I_MergerLibrary.cpp` at `0x1009fa53c`, 632 bytes |
| Types | static initializer 1, constructor 6, destructor 3, method 46, operator 1, library 11 |
| Origins (including cold parts) | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) 4, [Finale](../THIRD-PARTY.md#finale) 65 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 65, file-local 3 |
| Main owners | `scoremerger::MergerLibrary` 52, `std::__1::vector<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>>` 6, `Failure` 4, `std::__1::vector<scoremerger::MergerLibraryItem, std::__1::allocator<scoremerger::MergerLibraryItem>>` 2, `std::__1` 1 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 68, return types for 12; see [record layouts](record-layouts.md) |
| Data placed here | 26 objects: file-local static 23, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 79 exact, plus at most 392 more |
| Exception tables | 17 (1,120 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1009f49ac` | 136 | constructor | hidden | `Failure::Failure(SimpleString const&, SimpleString const&, long, SimpleString const&)` | none (constructor) | 1. `SimpleString const&`<br>2. `SimpleString const&`<br>3. `long`<br>4. `SimpleString const&` | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x1009f4a34` | 4 | constructor | hidden | `Failure::Failure(SimpleString const&, SimpleString const&, long, SimpleString const&)` | none (constructor) | 1. `SimpleString const&`<br>2. `SimpleString const&`<br>3. `long`<br>4. `SimpleString const&` | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x1009f4a38` | 336 | constructor | hidden | `Failure::Failure(SimpleString const&, SimpleString const&, long, SimpleString const&, SimpleString const&)` | none (constructor) | 1. `SimpleString const&`<br>2. `SimpleString const&`<br>3. `long`<br>4. `SimpleString const&`<br>5. `SimpleString const&` | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x1009f4b88` | 4 | constructor | hidden | `Failure::Failure(SimpleString const&, SimpleString const&, long, SimpleString const&, SimpleString const&)` | none (constructor) | 1. `SimpleString const&`<br>2. `SimpleString const&`<br>3. `long`<br>4. `SimpleString const&`<br>5. `SimpleString const&` | [CppUnitLite framework](../THIRD-PARTY.md#cppunitlite) | `cppunitlite-corroborated-definition` |
| `0x1009f4b8c` | 156 | constructor | hidden | `scoremerger::MergerLibrary::MergerLibrary(scoremerger::ScoreMergerWrapper const&)` | none (constructor) | 1. `scoremerger::ScoreMergerWrapper const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f4c28` | 4 | constructor | hidden | `scoremerger::MergerLibrary::MergerLibrary(scoremerger::ScoreMergerWrapper const&)` | none (constructor) | 1. `scoremerger::ScoreMergerWrapper const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f4c2c` | 72 | destructor | hidden | `scoremerger::MergerLibrary::~MergerLibrary()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f4c74` | 4 | destructor | hidden | `scoremerger::MergerLibrary::~MergerLibrary()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f4c78` | 20 | destructor | hidden | `scoremerger::MergerLibrary::~MergerLibrary()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f4c8c` | 284 | operator | hidden | `scoremerger::MergerLibrary::operator=(scoremerger::MergerLibrary const&)` | — | 1. `scoremerger::MergerLibrary const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f4da8` | 168 | method | hidden | `scoremerger::MergerLibrary::reinitArray()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f4e50` | 116 | method | hidden | `scoremerger::MergerLibrary::getTargetSlotFromSourceSlot(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f4ec4` | 112 | method | hidden | `scoremerger::MergerLibrary::getTargetStaffFromSourceStaff(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f4f34` | 112 | method | hidden | `scoremerger::MergerLibrary::getTargetStaffFromSourceSlot(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f4fa4` | 140 | method | hidden | `scoremerger::MergerLibrary::getSlotFromStaff(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f5030` | 140 | method | hidden | `scoremerger::MergerLibrary::getStaffFromSlot(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f50bc` | 112 | method | hidden | `scoremerger::MergerLibrary::shiftTargetSlots(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f512c` | 360 | method | hidden | `scoremerger::MergerLibrary::updateSourceStaffInDataBase(int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f5294` | 276 | method | hidden | `scoremerger::MergerLibrary::updateTargetEnclosingGlobalGroups(UniversalInstrumentProperty*)` | — | 1. `UniversalInstrumentProperty*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f53a8` | 460 | method | hidden | `scoremerger::MergerLibrary::updateTargetNextGlobalGroupsOfSameFamily(UniversalInstrumentProperty*)` | — | 1. `UniversalInstrumentProperty*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f5574` | 1,380 | method | hidden | `scoremerger::MergerLibrary::insertSlotFromSourceToMerger(int, int, bool, scoremerger::MergerLibraryItem*&)` | — | 1. `int`<br>2. `int`<br>3. `bool`<br>4. `scoremerger::MergerLibraryItem*&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f5ad8` | 296 | method | hidden | `scoremerger::MergerLibrary::appendLibraryItem(scoremerger::MergerLibraryItem const&)` | — | 1. `scoremerger::MergerLibraryItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f5c00` | 524 | library | hidden | `std::__1::vector<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>>::insert(std::__1::__wrap_iter<UniversalInstrumentProperty const*>, UniversalInstrumentProperty const&)` | — | 1. `std::__1::__wrap_iter<UniversalInstrumentProperty const*>`<br>2. `UniversalInstrumentProperty const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009f5e0c` | 60 | method | hidden | `scoremerger::MergerLibrary::getSourceMeasNum() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f5e48` | 60 | method | hidden | `scoremerger::MergerLibrary::getTargetMeasNum() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f5e84` | 120 | method | hidden | `scoremerger::MergerLibrary::getSourceFirstMeasureInMerger() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f5efc` | 156 | method | hidden | `scoremerger::MergerLibrary::getSourceLastMeasureInMerger() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f5f98` | 44 | method | hidden | `scoremerger::MergerLibrary::getSourceMeasureFromMerger(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f5fc4` | 104 | method | hidden | `scoremerger::MergerLibrary::getMergerMeasureNum()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f602c` | 56 | method | hidden | `scoremerger::MergerLibrary::getMergerMeasureFromSource(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f6064` | 200 | method | hidden | `scoremerger::MergerLibrary::getMergerMeasureFromTarget(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f612c` | 28 | method | hidden | `scoremerger::MergerLibrary::getMergerSystemIDfromSource(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f6148` | 120 | method | hidden | `scoremerger::MergerLibrary::getFirstMeasFromMergerSystem(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f61c0` | 80 | method | hidden | `scoremerger::MergerLibrary::getSourceRegionInMerger() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f6210` | 112 | method | hidden | `scoremerger::MergerLibrary::getSourceRegionUntilEndInMerger() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f6280` | 208 | method | hidden | `scoremerger::MergerLibrary::getMergerSystemFromMeas(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f6350` | 16 | method | hidden | `scoremerger::MergerLibrary::getSourceFirstPageInMerger()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f6360` | 32 | method | hidden | `scoremerger::MergerLibrary::getMergerPageFromSource(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f6380` | 56 | method | hidden | `scoremerger::MergerLibrary::getMergerPageFromTarget(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f63b8` | 28 | method | hidden | `scoremerger::MergerLibrary::getItemLibrarySize()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f63d4` | 16 | method | hidden | `scoremerger::MergerLibrary::getLibraryItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f63e4` | 80 | method | hidden | `scoremerger::MergerLibrary::getLibraryItemFromSourceID(int, unsigned int)` | — | 1. `int`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f6434` | 100 | method | hidden | `scoremerger::MergerLibrary::getLibraryItemFromSourceID(int, unsigned int, bool)` | — | 1. `int`<br>2. `unsigned int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f6498` | 80 | method | hidden | `scoremerger::MergerLibrary::getLibraryItemFromUniqueIDandType(long long, unsigned int)` | — | 1. `long long`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f64e8` | 100 | method | hidden | `scoremerger::MergerLibrary::getLibraryItemFromTargetID(int, unsigned int, bool)` | — | 1. `int`<br>2. `unsigned int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f654c` | 564 | method | hidden | `scoremerger::MergerLibrary::compareSourceAndTargetLibrary(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f6780` | 120 | method | hidden | `scoremerger::MergerLibrary::getTargetIDfromSourceID(int, unsigned int, int*)` | — | 1. `int`<br>2. `unsigned int`<br>3. `int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f67f8` | 432 | method | hidden | `scoremerger::MergerLibrary::retrieveAllMeasAssignmentsFromSource(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f69a8` | 2,000 | method | hidden | `scoremerger::MergerLibrary::retrieveMultipleInciRecordsFromSource(long long, int, int, unsigned int, short)` | — | 1. `long long`<br>2. `int`<br>3. `int`<br>4. `unsigned int`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f7178` | 408 | method | hidden | `scoremerger::MergerLibrary::retrieveExprStaffLists(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f7310` | 672 | method | hidden | `scoremerger::MergerLibrary::retrieveAllMultipleInciRecords(short, unsigned int, bool)` | — | 1. `short`<br>2. `unsigned int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f75b0` | 1,008 | method | hidden | `scoremerger::MergerLibrary::linkSourceAndTargetItem(scoremerger::MergerLibraryItem*, short, bool, unsigned int, short*)` | — | 1. `scoremerger::MergerLibraryItem*`<br>2. `short`<br>3. `bool`<br>4. `unsigned int`<br>5. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f79a0` | 508 | method | hidden | `scoremerger::MergerLibrary::retrievePercussionMap(scoremerger::MergerLibraryItem&, bool)` | — | 1. `scoremerger::MergerLibraryItem&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f7b9c` | 380 | method | hidden | `scoremerger::MergerLibrary::retrieveRepeatTextAndEnclosure(scoremerger::MergerLibraryItem&, bool)` | — | 1. `scoremerger::MergerLibraryItem&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f7d18` | 7,448 | method | hidden | `scoremerger::MergerLibrary::retrieveScoreLibrary(short, unsigned int, bool)` | — | 1. `short`<br>2. `unsigned int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f9a30` | 284 | method | hidden | `scoremerger::MergerLibrary::retrieveFullTextBlock(short, unsigned int)` | — | 1. `short`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f9b4c` | 804 | method | hidden | `scoremerger::MergerLibrary::guessInstrumentLinkage(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f9e70` | 68 | library | hidden | `std::__1::vector<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009f9eb4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009f9efc` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009f9f28` | 368 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<UniversalInstrumentProperty*>::value && is_constructible<UniversalInstrumentProperty, std::__1::iterator_traits<UniversalInstrumentProperty*>::reference>::value, void>::type std::__1::vector<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>>::assign<UniversalInstrumentProperty*>(UniversalInstrumentProperty*, UniversalInstrumentProperty*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<UniversalInstrumentProperty*>::value && is_constructible<UniversalInstrumentProperty, std::__1::iterator_traits<UniversalInstrumentProperty*>::reference>::value, void>::type` | 1. `UniversalInstrumentProperty*`<br>2. `UniversalInstrumentProperty*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009fa098` | 108 | library | hidden | `std::__1::vector<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>>::__vdeallocate()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009fa104` | 416 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<scoremerger::MergerLibraryItem*>::value && is_constructible<scoremerger::MergerLibraryItem, std::__1::iterator_traits<scoremerger::MergerLibraryItem*>::reference>::value, void>::type std::__1::vector<scoremerger::MergerLibraryItem, std::__1::allocator<scoremerger::MergerLibraryItem>>::assign<scoremerger::MergerLibraryItem*>(scoremerger::MergerLibraryItem*, scoremerger::MergerLibraryItem*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<scoremerger::MergerLibraryItem*>::value && is_constructible<scoremerger::MergerLibraryItem, std::__1::iterator_traits<scoremerger::MergerLibraryItem*>::reference>::value, void>::type` | 1. `scoremerger::MergerLibraryItem*`<br>2. `scoremerger::MergerLibraryItem*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009fa2a4` | 176 | library | hidden | `std::__1::vector<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>>::__move_range(UniversalInstrumentProperty*, UniversalInstrumentProperty*, UniversalInstrumentProperty*)` | — | 1. `UniversalInstrumentProperty*`<br>2. `UniversalInstrumentProperty*`<br>3. `UniversalInstrumentProperty*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009fa354` | 224 | library | hidden | `std::__1::vector<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>>::__swap_out_circular_buffer(std::__1::__split_buffer<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>&>&, UniversalInstrumentProperty*)` | — | 1. `std::__1::__split_buffer<UniversalInstrumentProperty, std::__1::allocator<UniversalInstrumentProperty>&>&`<br>2. `UniversalInstrumentProperty*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009fa434` | 144 | library | hidden | `std::__1::vector<scoremerger::MergerLibraryItem, std::__1::allocator<scoremerger::MergerLibraryItem>>::__swap_out_circular_buffer(std::__1::__split_buffer<scoremerger::MergerLibraryItem, std::__1::allocator<scoremerger::MergerLibraryItem>&>&)` | — | 1. `std::__1::__split_buffer<scoremerger::MergerLibraryItem, std::__1::allocator<scoremerger::MergerLibraryItem>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009fa4c4` | 120 | library | hidden | `std::__1::__split_buffer<scoremerger::MergerLibraryItem, std::__1::allocator<scoremerger::MergerLibraryItem>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<scoremerger::MergerLibraryItem>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<scoremerger::MergerLibraryItem>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009fa53c` | 632 | static initializer | file-local | `__GLOBAL__sub_I_MergerLibrary.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:591` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1ea24` | 64 | cold clone | file-local | `scoremerger::MergerLibrary::retrieveScoreLibrary(short, unsigned int, bool) (.cold.1)`<br>part of `0x1009f7d18` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009f7d18; range-inference:591` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10287917a` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for scoremerger::MergerLibrary` | most functions of `scoremerger::MergerLibrary` are here |  | `N11scoremerger13MergerLibraryE` |
| `0x10290eee8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for scoremerger::MergerLibrary` | used by code in this file only | 2 functions (`scoremerger::MergerLibrary::MergerLibrary`, `scoremerger::MergerLibrary::~MergerLibrary`) | 1 group, 2 slots; see Classes |
| `0x10290ef08` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for scoremerger::MergerLibrary` | most functions of `scoremerger::MergerLibrary` are here |  | no base |
| `0x102b9b1b8` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerLibrary.cpp`) | zero-filled |
| `0x102b9b1d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerLibrary.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b1e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerLibrary.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b1f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerLibrary.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b208` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerLibrary.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b218` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerLibrary.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b228` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerLibrary.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b238` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerLibrary.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b248` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerLibrary.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b258` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerLibrary.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b268` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerLibrary.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b278` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerLibrary.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b288` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerLibrary.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b298` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerLibrary.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b2a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerLibrary.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b2b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerLibrary.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b2c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerLibrary.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b2d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerLibrary.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b2e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerLibrary.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b2f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerLibrary.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b308` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerLibrary.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9b318` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerLibrary.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b9b328` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerLibrary.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `scoremerger::MergerLibrary`

Vtable `0x10290eee8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `scoremerger::MergerLibrary::~MergerLibrary()` | [591](591-MergerLibrary.cpp.md) |
| 0 (0) | 1 | function `scoremerger::MergerLibrary::~MergerLibrary()` | [591](591-MergerLibrary.cpp.md) |

</details>
