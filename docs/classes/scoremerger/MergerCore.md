# `scoremerger::MergerCore`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 47, constructor 2, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 40 bytes (allocation) | `operator new(40)` before its constructor |
| Polymorphic | yes: vtable `0x1028d5db0`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 49 in 1 file range | [81](../../source-files/081-MergerCore.cpp.md) (49) |
| Declared in the header | 49 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×84; read 16×1 | 29 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×142; read 16×2; write 8×1 | 35 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×4; write 8×1 | 5 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0024` | 4 | read 4×15; write 4×4 | 7 | `int32_t` **slot** | `field_0x0024` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `scoremerger::MergerCore::~MergerCore()` | [81](../../source-files/081-MergerCore.cpp.md) |
| 1 | function `scoremerger::MergerCore::~MergerCore()` | [81](../../source-files/081-MergerCore.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10016c100` | `scoremerger::MergerCore::MergerCore(scoremerger::ScoreMergerWrapper&)` | constructor | none | `a1` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016c198` | `scoremerger::MergerCore::loadInstrumentDictionary()` | method | `unknown_return_t` **slot** | none | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016c2b8` | `scoremerger::MergerCore::~MergerCore()` | destructor | none | none | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016c360` | `scoremerger::MergerCore::getLibrary() const` | method | `unknown_return_t` **slot** | none | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016c368` | `scoremerger::MergerCore::setLibrary(scoremerger::MergerLibrary const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016c370` | `scoremerger::MergerCore::reinitialize()` | method | `unknown_return_t` **slot** | none | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016c418` | `scoremerger::MergerCore::retrieveRegion(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016c4dc` | `scoremerger::MergerCore::transferPercussionMap(scoremerger::MergerLibraryItem*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016c5f4` | `scoremerger::MergerCore::transferRepeatTextAndEnclosure(scoremerger::MergerLibraryItem*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016c694` | `scoremerger::MergerCore::assignNewStaffMIDIInstrumentToTargetStaff(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016c714` | `scoremerger::MergerCore::createNewStaffMIDIInstrument(short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016cb60` | `scoremerger::MergerCore::transferLibraryItemsToMerger(short, unsigned int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016d33c` | `scoremerger::MergerCore::transferFullTextBlockFromSourceToTarget(short, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016d474` | `scoremerger::MergerCore::adjustSystemsOnMerger(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016d6b8` | `scoremerger::MergerCore::cleanupMergerFrozenMeasureAssignment(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016d76c` | `scoremerger::MergerCore::clearUpGroupsInTarget(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016d80c` | `scoremerger::MergerCore::adjustPickupMeasureTimeSignature(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016dbcc` | `scoremerger::MergerCore::adjustTargetMeasureNumberRegionsOnMerger(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016dd94` | `scoremerger::MergerCore::adjustTargetBookmarksOnMerger(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016de48` | `scoremerger::MergerCore::transferPartGroupsToMerger(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016e004` | `scoremerger::MergerCore::retrieveGroups(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016e310` | `scoremerger::MergerCore::transferGroupsToMerger(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016e4a8` | `scoremerger::MergerCore::transferMultiStaffInstrumentsToMerger(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016e574` | `scoremerger::MergerCore::transferInstrumentsToMerger(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016edd0` | `scoremerger::MergerCore::createMultipleIncidentRecordOnTarget(long long, int, int, unsigned int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016f3f8` | `scoremerger::MergerCore::createAllMeasAssignmentsFromSourceToTarget(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016f574` | `scoremerger::MergerCore::adjustStaves(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016f83c` | `scoremerger::MergerCore::clearTargetMultimeasureRests(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016f8a4` | `scoremerger::MergerCore::adjustPageTextBlocks(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016fb34` | `scoremerger::MergerCore::clearPartNamePageTexts(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10016fcf4` | `scoremerger::MergerCore::convertSourceDocInfoInsertsToText(short const&, short const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100170268` | `scoremerger::MergerCore::convertDefaultRestInPickupMeasure()` | method | `unknown_return_t` **slot** | none | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x1001703d4` | `scoremerger::MergerCore::makeStaffStylesCopyable()` | method | `unknown_return_t` **slot** | none | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100170494` | `scoremerger::MergerCore::restoreNonCopyableStaffStyles()` | method | `unknown_return_t` **slot** | none | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100170554` | `scoremerger::MergerCore::nameUntitledInstruments(InstrumentStack*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100170800` | `scoremerger::MergerCore::retrieveInstrumentPropertiesFromSourceAndTarget(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100170874` | `scoremerger::MergerCore::checkTimeSignatureUnconsistency()` | method | `unknown_return_t` **slot** | none | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x1001709cc` | `scoremerger::MergerCore::transferGlobalItemsStage1(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100170eac` | `scoremerger::MergerCore::transferGlobalItemsStage2(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x1001711b4` | `scoremerger::MergerCore::transferGlobalItemsStage3(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x10017138c` | `scoremerger::MergerCore::transferGlobalItemsStage4(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100171474` | `scoremerger::MergerCore::adjustNumberOfMeasures(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100171514` | `scoremerger::MergerCore::createPartsToScoreGroups()` | method | `unknown_return_t` **slot** | none | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x1001716dc` | `scoremerger::MergerCore::cleanUpExpressionStaffLists()` | method | `unknown_return_t` **slot** | none | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100171984` | `scoremerger::MergerCore::adjustPartsToScoreLayout()` | method | `unknown_return_t` **slot** | none | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100171e64` | `scoremerger::MergerCore::checkLeftRightPages()` | method | `unknown_return_t` **slot** | none | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100171ee0` | `scoremerger::MergerCore::clearStaffOptimization()` | method | `unknown_return_t` **slot** | none | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100171f68` | `scoremerger::MergerCore::mergeTwoDocuments(short, short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100172c70` | `scoremerger::MergerCore::processMerge()` | method | `unknown_return_t` **slot** | none | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/scoremerger/MergerCore.h`.

<!-- header: scoremerger/MergerCore.h -->
```cpp
// Draft header for `scoremerger::MergerCore`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace scoremerger {
#pragma pack(push, 1)
class MergerCore {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t field_0x0020;  // +0x20, 1 bytes, observed accesses
    uint8_t unknown_0x0021[3];
    int32_t field_0x0024;  // +0x24, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~MergerCore();  // slot 0
    // Constructors and destructor.
    MergerCore(scoremerger::ScoreMergerWrapper& a1);
    // Methods.
    unknown_return_t adjustNumberOfMeasures(short a1);
    unknown_return_t adjustPageTextBlocks(short a1);
    unknown_return_t adjustPartsToScoreLayout();
    unknown_return_t adjustPickupMeasureTimeSignature(short a1, short a2);
    unknown_return_t adjustStaves(short a1, short a2);
    unknown_return_t adjustSystemsOnMerger(short a1);
    unknown_return_t adjustTargetBookmarksOnMerger(short a1);
    unknown_return_t adjustTargetMeasureNumberRegionsOnMerger(short a1);
    unknown_return_t assignNewStaffMIDIInstrumentToTargetStaff(short a1, short a2);
    unknown_return_t checkLeftRightPages();
    unknown_return_t checkTimeSignatureUnconsistency();
    unknown_return_t cleanUpExpressionStaffLists();
    unknown_return_t cleanupMergerFrozenMeasureAssignment(short a1);
    unknown_return_t clearPartNamePageTexts(short a1);
    unknown_return_t clearStaffOptimization();
    unknown_return_t clearTargetMultimeasureRests(short a1);
    unknown_return_t clearUpGroupsInTarget(short a1);
    unknown_return_t convertDefaultRestInPickupMeasure();
    unknown_return_t convertSourceDocInfoInsertsToText(short const& a1, short const& a2) const;
    unknown_return_t createAllMeasAssignmentsFromSourceToTarget(short a1, short a2);
    unknown_return_t createMultipleIncidentRecordOnTarget(long long a1, int a2, int a3, unsigned int a4, short a5);
    unknown_return_t createNewStaffMIDIInstrument(short a1, short a2, short a3, short a4);
    unknown_return_t createPartsToScoreGroups();
    unknown_return_t getLibrary() const;
    unknown_return_t loadInstrumentDictionary();
    unknown_return_t makeStaffStylesCopyable();
    unknown_return_t mergeTwoDocuments(short a1, short a2, int a3);
    unknown_return_t nameUntitledInstruments(InstrumentStack* a1);
    unknown_return_t processMerge();
    unknown_return_t reinitialize();
    unknown_return_t restoreNonCopyableStaffStyles();
    unknown_return_t retrieveGroups(short a1, bool a2);
    unknown_return_t retrieveInstrumentPropertiesFromSourceAndTarget(short a1, short a2);
    unknown_return_t retrieveRegion(short a1, short a2);
    unknown_return_t setLibrary(scoremerger::MergerLibrary const& a1);
    unknown_return_t transferFullTextBlockFromSourceToTarget(short a1, unsigned int a2);
    unknown_return_t transferGlobalItemsStage1(short a1, short a2);
    unknown_return_t transferGlobalItemsStage2(short a1, short a2);
    unknown_return_t transferGlobalItemsStage3(short a1);
    unknown_return_t transferGlobalItemsStage4(short a1, short a2);
    unknown_return_t transferGroupsToMerger(short a1);
    unknown_return_t transferInstrumentsToMerger(short a1, short a2);
    unknown_return_t transferLibraryItemsToMerger(short a1, unsigned int a2, short a3);
    unknown_return_t transferMultiStaffInstrumentsToMerger(short a1);
    unknown_return_t transferPartGroupsToMerger(short a1);
    unknown_return_t transferPercussionMap(scoremerger::MergerLibraryItem* a1);
    unknown_return_t transferRepeatTextAndEnclosure(scoremerger::MergerLibraryItem* a1);
};
#pragma pack(pop)
}

static_assert(sizeof(scoremerger::MergerCore) == 40, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(scoremerger::MergerCore, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(scoremerger::MergerCore, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(scoremerger::MergerCore, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(scoremerger::MergerCore, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(scoremerger::MergerCore, field_0x0024) == 0x24, "");
#pragma clang diagnostic pop
```
