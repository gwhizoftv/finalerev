# MergerCore.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 81 of 635 · previous: [PlogueEngineCallback.cpp](080-PlogueEngineCallback.cpp.md) · next: [PartFormatting.cpp](082-PartFormatting.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10016bacc` |
| End (exclusive) | `0x100173f14` |
| Bytes | 33,864 |
| Functions | 63 (63 names) |
| Static initializer | `__GLOBAL__sub_I_MergerCore.cpp` at `0x100173c98`, 636 bytes |
| Types | static initializer 1, constructor 3, destructor 2, method 47, namespace function 3, C function 4, library 3 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 67 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 53, file-local 10 |
| Main owners | `scoremerger::MergerCore` 51, (unqualified) 5, `freg` 2, `edlg` 1, `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>` 1 |
| Cold parts at the end of the code | 4 (172 bytes) |
| Signatures | parameter types for 59, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 26 objects: file-local static 23, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 76 exact, plus at most 392 more |
| Exception tables | 22 (2,244 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10016bacc` | 60 | namespace function | hidden | `freg::DoUnregisterDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016bb08` | 172 | namespace function | file-local | `edlg::UnregisterDialogProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016bbb4` | 1,356 | namespace function | file-local | `freg::DeauthorizeApplication()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016c100` | 152 | constructor | hidden | `scoremerger::MergerCore::MergerCore(scoremerger::ScoreMergerWrapper&)` | none (constructor) | 1. `scoremerger::ScoreMergerWrapper&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016c198` | 284 | method | hidden | `scoremerger::MergerCore::loadInstrumentDictionary()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016c2b4` | 4 | constructor | hidden | `scoremerger::MergerCore::MergerCore(scoremerger::ScoreMergerWrapper&)` | none (constructor) | 1. `scoremerger::ScoreMergerWrapper&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016c2b8` | 84 | destructor | hidden | `scoremerger::MergerCore::~MergerCore()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016c30c` | 84 | destructor | hidden | `scoremerger::MergerCore::~MergerCore()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016c360` | 8 | method | hidden | `scoremerger::MergerCore::getLibrary() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016c368` | 8 | method | hidden | `scoremerger::MergerCore::setLibrary(scoremerger::MergerLibrary const&)` | — | 1. `scoremerger::MergerLibrary const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016c370` | 12 | method | hidden | `scoremerger::MergerCore::reinitialize()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016c37c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10016c418` | 196 | method | hidden | `scoremerger::MergerCore::retrieveRegion(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016c4dc` | 280 | method | hidden | `scoremerger::MergerCore::transferPercussionMap(scoremerger::MergerLibraryItem*)` | — | 1. `scoremerger::MergerLibraryItem*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016c5f4` | 160 | method | hidden | `scoremerger::MergerCore::transferRepeatTextAndEnclosure(scoremerger::MergerLibraryItem*)` | — | 1. `scoremerger::MergerLibraryItem*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016c694` | 128 | method | hidden | `scoremerger::MergerCore::assignNewStaffMIDIInstrumentToTargetStaff(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016c714` | 1,100 | method | hidden | `scoremerger::MergerCore::createNewStaffMIDIInstrument(short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016cb60` | 2,012 | method | hidden | `scoremerger::MergerCore::transferLibraryItemsToMerger(short, unsigned int, short)` | — | 1. `short`<br>2. `unsigned int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016d33c` | 312 | method | hidden | `scoremerger::MergerCore::transferFullTextBlockFromSourceToTarget(short, unsigned int)` | — | 1. `short`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016d474` | 580 | method | hidden | `scoremerger::MergerCore::adjustSystemsOnMerger(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016d6b8` | 180 | method | hidden | `scoremerger::MergerCore::cleanupMergerFrozenMeasureAssignment(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016d76c` | 160 | method | hidden | `scoremerger::MergerCore::clearUpGroupsInTarget(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016d80c` | 960 | method | hidden | `scoremerger::MergerCore::adjustPickupMeasureTimeSignature(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016dbcc` | 456 | method | hidden | `scoremerger::MergerCore::adjustTargetMeasureNumberRegionsOnMerger(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016dd94` | 180 | method | hidden | `scoremerger::MergerCore::adjustTargetBookmarksOnMerger(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016de48` | 444 | method | hidden | `scoremerger::MergerCore::transferPartGroupsToMerger(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016e004` | 780 | method | hidden | `scoremerger::MergerCore::retrieveGroups(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016e310` | 408 | method | hidden | `scoremerger::MergerCore::transferGroupsToMerger(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016e4a8` | 204 | method | hidden | `scoremerger::MergerCore::transferMultiStaffInstrumentsToMerger(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016e574` | 2,140 | method | hidden | `scoremerger::MergerCore::transferInstrumentsToMerger(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016edd0` | 1,576 | method | hidden | `scoremerger::MergerCore::createMultipleIncidentRecordOnTarget(long long, int, int, unsigned int, short)` | — | 1. `long long`<br>2. `int`<br>3. `int`<br>4. `unsigned int`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016f3f8` | 380 | method | hidden | `scoremerger::MergerCore::createAllMeasAssignmentsFromSourceToTarget(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016f574` | 712 | method | hidden | `scoremerger::MergerCore::adjustStaves(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016f83c` | 104 | method | hidden | `scoremerger::MergerCore::clearTargetMultimeasureRests(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016f8a4` | 656 | method | hidden | `scoremerger::MergerCore::adjustPageTextBlocks(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016fb34` | 448 | method | hidden | `scoremerger::MergerCore::clearPartNamePageTexts(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016fcf4` | 1,396 | method | hidden | `scoremerger::MergerCore::convertSourceDocInfoInsertsToText(short const&, short const&) const` | — | 1. `short const&`<br>2. `short const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100170268` | 364 | method | hidden | `scoremerger::MergerCore::convertDefaultRestInPickupMeasure()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x1001703d4` | 192 | method | hidden | `scoremerger::MergerCore::makeStaffStylesCopyable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100170494` | 192 | method | hidden | `scoremerger::MergerCore::restoreNonCopyableStaffStyles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100170554` | 684 | method | hidden | `scoremerger::MergerCore::nameUntitledInstruments(InstrumentStack*)` | — | 1. `InstrumentStack*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100170800` | 116 | method | hidden | `scoremerger::MergerCore::retrieveInstrumentPropertiesFromSourceAndTarget(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100170874` | 344 | method | hidden | `scoremerger::MergerCore::checkTimeSignatureUnconsistency()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x1001709cc` | 1,248 | method | hidden | `scoremerger::MergerCore::transferGlobalItemsStage1(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100170eac` | 776 | method | hidden | `scoremerger::MergerCore::transferGlobalItemsStage2(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x1001711b4` | 472 | method | hidden | `scoremerger::MergerCore::transferGlobalItemsStage3(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10017138c` | 232 | method | hidden | `scoremerger::MergerCore::transferGlobalItemsStage4(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100171474` | 160 | method | hidden | `scoremerger::MergerCore::adjustNumberOfMeasures(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100171514` | 456 | method | hidden | `scoremerger::MergerCore::createPartsToScoreGroups()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x1001716dc` | 680 | method | hidden | `scoremerger::MergerCore::cleanUpExpressionStaffLists()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100171984` | 1,248 | method | hidden | `scoremerger::MergerCore::adjustPartsToScoreLayout()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100171e64` | 124 | method | hidden | `scoremerger::MergerCore::checkLeftRightPages()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100171ee0` | 136 | method | hidden | `scoremerger::MergerCore::clearStaffOptimization()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100171f68` | 3,336 | method | hidden | `scoremerger::MergerCore::mergeTwoDocuments(short, short, int)` | — | 1. `short`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100172c70` | 3,880 | method | hidden | `scoremerger::MergerCore::processMerge()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100173b98` | 92 | constructor | hidden | `EDTGfhold2004::EDTGfhold2004()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100173bf4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100173c3c` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100173c68` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100173c78` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100173c88` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100173c90` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100173c98` | 636 | static initializer | file-local | `__GLOBAL__sub_I_MergerCore.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:81` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b09504` | 64 | cold clone | file-local | `freg::DeauthorizeApplication() (.cold.1)`<br>part of `0x10016bbb4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10016bbb4; range-inference:81` |
| `0x100b09544` | 36 | cold clone | file-local | `scoremerger::MergerCore::adjustPartsToScoreLayout() (.cold.1)`<br>part of `0x100171984` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100171984; range-inference:81` |
| `0x100b09568` | 36 | cold clone | file-local | `scoremerger::MergerCore::adjustPartsToScoreLayout() (.cold.2)`<br>part of `0x100171984` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100171984; range-inference:81` |
| `0x100b0958c` | 36 | cold clone | file-local | `scoremerger::MergerCore::adjustPartsToScoreLayout() (.cold.3)`<br>part of `0x100171984` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100171984; range-inference:81` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102859414` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for scoremerger::MergerCore` | most functions of `scoremerger::MergerCore` are here |  | `N11scoremerger10MergerCoreE` |
| `0x1028d5db0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for scoremerger::MergerCore` | used by code in this file only | 3 functions (`scoremerger::MergerCore::MergerCore`, `scoremerger::MergerCore::~MergerCore`, …) | 1 group, 2 slots; see Classes |
| `0x1028d5dd0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for scoremerger::MergerCore` | most functions of `scoremerger::MergerCore` are here |  | no base |
| `0x1029e47c0` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerCore.cpp`) | zero-filled |
| `0x1029e47e0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerCore.cpp`) | zero-filled |
| `0x1029e47f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerCore.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4808` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerCore.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4818` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerCore.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4828` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerCore.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4838` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerCore.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4848` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerCore.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4858` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerCore.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4868` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerCore.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4878` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerCore.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4888` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerCore.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4898` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerCore.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e48a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerCore.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e48b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerCore.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e48c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerCore.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e48d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerCore.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e48e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerCore.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e48f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerCore.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4908` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerCore.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4918` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerCore.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4928` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerCore.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e4938` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MergerCore.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `scoremerger::MergerCore`

Vtable `0x1028d5db0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `scoremerger::MergerCore::~MergerCore()` | [81](081-MergerCore.cpp.md) |
| 0 (0) | 1 | function `scoremerger::MergerCore::~MergerCore()` | [81](081-MergerCore.cpp.md) |

</details>
