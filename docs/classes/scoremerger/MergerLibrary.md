# `scoremerger::MergerLibrary`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 46, destructor 3, constructor 2, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 248 bytes (allocation) | `operator new(248)` before its constructor |
| Polymorphic | yes: vtable `0x10290eee8`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 49 in 1 file range | [591](../../source-files/591-MergerLibrary.cpp.md) (49) |
| Declared in the header | 49 functions; 0 commented out with a reason | |
| Fields | 28 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×11 | 6 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0018` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0040` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 8 | read 8×2; read 16×1; write 8×1 | 1 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0060` | 8 | read 8×9; read 16×24; write 32×1 | 21 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | read 8×3; read 16×1; write 8×2 | 4 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0078` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0080` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0082` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0082` **slot** | observed accesses |
| `0x008a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x008a` **slot** | observed accesses |
| `0x008c` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x008c` **slot** | observed accesses |
| `0x0094` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x0094` **slot** | observed accesses |
| `0x009c` | 8 | write 2×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x009c` **slot** | observed accesses |
| `0x00a4` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x00a4` **slot** | observed accesses |
| `0x00a8` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00b0` | 8 | write 8×1; write 16×2 | 3 | `int64_t` **slot** | `field_0x00b0` **slot** | observed accesses |
| `0x00b8` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x00b8` **slot** | observed accesses |
| `0x00ba` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00ba` **slot** | observed accesses |
| `0x00c2` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x00c2` **slot** | observed accesses |
| `0x00c4` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x00c4` **slot** | observed accesses |
| `0x00cc` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x00cc` **slot** | observed accesses |
| `0x00d4` | 8 | write 2×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x00d4` **slot** | observed accesses |
| `0x00dc` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x00dc` **slot** | observed accesses |
| `0x00e0` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x00e0` **slot** | observed accesses |
| `0x00e8` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x00e8` **slot** | observed accesses |
| `0x00f0` | 2 | read 2×3; write 2×2 | 5 | `int16_t` **slot** | `field_0x00f0` **slot** | observed accesses |
| `0x00f2` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x00f2` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `scoremerger::MergerLibrary::~MergerLibrary()` | [591](../../source-files/591-MergerLibrary.cpp.md) |
| 1 | function `scoremerger::MergerLibrary::~MergerLibrary()` | [591](../../source-files/591-MergerLibrary.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1009f4b8c` | `scoremerger::MergerLibrary::MergerLibrary(scoremerger::ScoreMergerWrapper const&)` | constructor | none | `a1` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f4c2c` | `scoremerger::MergerLibrary::~MergerLibrary()` | destructor | none | none | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f4c8c` | `scoremerger::MergerLibrary::operator=(scoremerger::MergerLibrary const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f4da8` | `scoremerger::MergerLibrary::reinitArray()` | method | `unknown_return_t` **slot** | none | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f4e50` | `scoremerger::MergerLibrary::getTargetSlotFromSourceSlot(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f4ec4` | `scoremerger::MergerLibrary::getTargetStaffFromSourceStaff(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f4f34` | `scoremerger::MergerLibrary::getTargetStaffFromSourceSlot(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f4fa4` | `scoremerger::MergerLibrary::getSlotFromStaff(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f5030` | `scoremerger::MergerLibrary::getStaffFromSlot(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f50bc` | `scoremerger::MergerLibrary::shiftTargetSlots(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f512c` | `scoremerger::MergerLibrary::updateSourceStaffInDataBase(int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f5294` | `scoremerger::MergerLibrary::updateTargetEnclosingGlobalGroups(UniversalInstrumentProperty*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f53a8` | `scoremerger::MergerLibrary::updateTargetNextGlobalGroupsOfSameFamily(UniversalInstrumentProperty*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f5574` | `scoremerger::MergerLibrary::insertSlotFromSourceToMerger(int, int, bool, scoremerger::MergerLibraryItem*&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f5ad8` | `scoremerger::MergerLibrary::appendLibraryItem(scoremerger::MergerLibraryItem const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f5e0c` | `scoremerger::MergerLibrary::getSourceMeasNum() const` | method | `unknown_return_t` **slot** | none | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f5e48` | `scoremerger::MergerLibrary::getTargetMeasNum() const` | method | `unknown_return_t` **slot** | none | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f5e84` | `scoremerger::MergerLibrary::getSourceFirstMeasureInMerger() const` | method | `unknown_return_t` **slot** | none | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f5efc` | `scoremerger::MergerLibrary::getSourceLastMeasureInMerger() const` | method | `unknown_return_t` **slot** | none | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f5f98` | `scoremerger::MergerLibrary::getSourceMeasureFromMerger(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f5fc4` | `scoremerger::MergerLibrary::getMergerMeasureNum()` | method | `unknown_return_t` **slot** | none | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f602c` | `scoremerger::MergerLibrary::getMergerMeasureFromSource(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f6064` | `scoremerger::MergerLibrary::getMergerMeasureFromTarget(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f612c` | `scoremerger::MergerLibrary::getMergerSystemIDfromSource(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f6148` | `scoremerger::MergerLibrary::getFirstMeasFromMergerSystem(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f61c0` | `scoremerger::MergerLibrary::getSourceRegionInMerger() const` | method | `unknown_return_t` **slot** | none | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f6210` | `scoremerger::MergerLibrary::getSourceRegionUntilEndInMerger() const` | method | `unknown_return_t` **slot** | none | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f6280` | `scoremerger::MergerLibrary::getMergerSystemFromMeas(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f6350` | `scoremerger::MergerLibrary::getSourceFirstPageInMerger()` | method | `unknown_return_t` **slot** | none | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f6360` | `scoremerger::MergerLibrary::getMergerPageFromSource(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f6380` | `scoremerger::MergerLibrary::getMergerPageFromTarget(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f63b8` | `scoremerger::MergerLibrary::getItemLibrarySize()` | method | `unknown_return_t` **slot** | none | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f63d4` | `scoremerger::MergerLibrary::getLibraryItem(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f63e4` | `scoremerger::MergerLibrary::getLibraryItemFromSourceID(int, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f6434` | `scoremerger::MergerLibrary::getLibraryItemFromSourceID(int, unsigned int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f6498` | `scoremerger::MergerLibrary::getLibraryItemFromUniqueIDandType(long long, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f64e8` | `scoremerger::MergerLibrary::getLibraryItemFromTargetID(int, unsigned int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f654c` | `scoremerger::MergerLibrary::compareSourceAndTargetLibrary(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f6780` | `scoremerger::MergerLibrary::getTargetIDfromSourceID(int, unsigned int, int*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f67f8` | `scoremerger::MergerLibrary::retrieveAllMeasAssignmentsFromSource(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f69a8` | `scoremerger::MergerLibrary::retrieveMultipleInciRecordsFromSource(long long, int, int, unsigned int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f7178` | `scoremerger::MergerLibrary::retrieveExprStaffLists(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f7310` | `scoremerger::MergerLibrary::retrieveAllMultipleInciRecords(short, unsigned int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f75b0` | `scoremerger::MergerLibrary::linkSourceAndTargetItem(scoremerger::MergerLibraryItem*, short, bool, unsigned int, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f79a0` | `scoremerger::MergerLibrary::retrievePercussionMap(scoremerger::MergerLibraryItem&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f7b9c` | `scoremerger::MergerLibrary::retrieveRepeatTextAndEnclosure(scoremerger::MergerLibraryItem&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f7d18` | `scoremerger::MergerLibrary::retrieveScoreLibrary(short, unsigned int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f9a30` | `scoremerger::MergerLibrary::retrieveFullTextBlock(short, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |
| `0x1009f9b4c` | `scoremerger::MergerLibrary::guessInstrumentLinkage(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [591](../../source-files/591-MergerLibrary.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:591` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/scoremerger/MergerLibrary.h`.

<!-- header: scoremerger/MergerLibrary.h -->
```cpp
// Draft header for `scoremerger::MergerLibrary`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace scoremerger {
#pragma pack(push, 1)
class MergerLibrary {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t unknown_0x0010[8];
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    uint8_t unknown_0x001c[36];
    int32_t field_0x0040;  // +0x40, 4 bytes, observed accesses
    uint8_t unknown_0x0044[4];
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    uint8_t unknown_0x0058[8];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    uint8_t unknown_0x0070[8];
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    int16_t field_0x0080;  // +0x80, 2 bytes, observed accesses
    int64_t field_0x0082;  // +0x82, 8 bytes, observed accesses
    int16_t field_0x008a;  // +0x8a, 2 bytes, observed accesses
    int64_t field_0x008c;  // +0x8c, 8 bytes, observed accesses
    int64_t field_0x0094;  // +0x94, 8 bytes, observed accesses
    int64_t field_0x009c;  // +0x9c, 8 bytes, observed accesses
    int32_t field_0x00a4;  // +0xa4, 4 bytes, observed accesses
    int64_t field_0x00a8;  // +0xa8, 8 bytes, observed accesses
    int64_t field_0x00b0;  // +0xb0, 8 bytes, observed accesses
    int16_t field_0x00b8;  // +0xb8, 2 bytes, observed accesses
    int64_t field_0x00ba;  // +0xba, 8 bytes, observed accesses
    int16_t field_0x00c2;  // +0xc2, 2 bytes, observed accesses
    int64_t field_0x00c4;  // +0xc4, 8 bytes, observed accesses
    int64_t field_0x00cc;  // +0xcc, 8 bytes, observed accesses
    int64_t field_0x00d4;  // +0xd4, 8 bytes, observed accesses
    int32_t field_0x00dc;  // +0xdc, 4 bytes, observed accesses
    int64_t field_0x00e0;  // +0xe0, 8 bytes, observed accesses
    int64_t field_0x00e8;  // +0xe8, 8 bytes, observed accesses
    int16_t field_0x00f0;  // +0xf0, 2 bytes, observed accesses
    int16_t field_0x00f2;  // +0xf2, 2 bytes, observed accesses
    uint8_t unknown_0x00f4[4];
    // Virtual functions in vtable slot order.
    virtual ~MergerLibrary();  // slot 0
    // Constructors and destructor.
    MergerLibrary(scoremerger::ScoreMergerWrapper const& a1);
    // Methods.
    unknown_return_t appendLibraryItem(scoremerger::MergerLibraryItem const& a1);
    unknown_return_t compareSourceAndTargetLibrary(unsigned int a1);
    unknown_return_t getFirstMeasFromMergerSystem(short a1) const;
    unknown_return_t getItemLibrarySize();
    unknown_return_t getLibraryItem(int a1);
    unknown_return_t getLibraryItemFromSourceID(int a1, unsigned int a2);
    unknown_return_t getLibraryItemFromSourceID(int a1, unsigned int a2, bool a3);
    unknown_return_t getLibraryItemFromTargetID(int a1, unsigned int a2, bool a3);
    unknown_return_t getLibraryItemFromUniqueIDandType(long long a1, unsigned int a2);
    unknown_return_t getMergerMeasureFromSource(short a1);
    unknown_return_t getMergerMeasureFromTarget(short a1);
    unknown_return_t getMergerMeasureNum();
    unknown_return_t getMergerPageFromSource(short a1);
    unknown_return_t getMergerPageFromTarget(short a1);
    unknown_return_t getMergerSystemFromMeas(short a1);
    unknown_return_t getMergerSystemIDfromSource(short a1);
    unknown_return_t getSlotFromStaff(short a1, bool a2);
    unknown_return_t getSourceFirstMeasureInMerger() const;
    unknown_return_t getSourceFirstPageInMerger();
    unknown_return_t getSourceLastMeasureInMerger() const;
    unknown_return_t getSourceMeasNum() const;
    unknown_return_t getSourceMeasureFromMerger(short a1);
    unknown_return_t getSourceRegionInMerger() const;
    unknown_return_t getSourceRegionUntilEndInMerger() const;
    unknown_return_t getStaffFromSlot(short a1, bool a2);
    unknown_return_t getTargetIDfromSourceID(int a1, unsigned int a2, int* a3);
    unknown_return_t getTargetMeasNum() const;
    unknown_return_t getTargetSlotFromSourceSlot(short a1);
    unknown_return_t getTargetStaffFromSourceSlot(short a1);
    unknown_return_t getTargetStaffFromSourceStaff(short a1);
    unknown_return_t guessInstrumentLinkage(bool a1);
    unknown_return_t insertSlotFromSourceToMerger(int a1, int a2, bool a3, scoremerger::MergerLibraryItem*& a4);
    unknown_return_t linkSourceAndTargetItem(scoremerger::MergerLibraryItem* a1, short a2, bool a3, unsigned int a4, short* a5);
    unknown_return_t operator=(scoremerger::MergerLibrary const& a1);
    unknown_return_t reinitArray();
    unknown_return_t retrieveAllMeasAssignmentsFromSource(short a1, short a2);
    unknown_return_t retrieveAllMultipleInciRecords(short a1, unsigned int a2, bool a3);
    unknown_return_t retrieveExprStaffLists(short a1, bool a2);
    unknown_return_t retrieveFullTextBlock(short a1, unsigned int a2);
    unknown_return_t retrieveMultipleInciRecordsFromSource(long long a1, int a2, int a3, unsigned int a4, short a5);
    unknown_return_t retrievePercussionMap(scoremerger::MergerLibraryItem& a1, bool a2);
    unknown_return_t retrieveRepeatTextAndEnclosure(scoremerger::MergerLibraryItem& a1, bool a2);
    unknown_return_t retrieveScoreLibrary(short a1, unsigned int a2, bool a3);
    unknown_return_t shiftTargetSlots(short a1);
    unknown_return_t updateSourceStaffInDataBase(int a1, int a2, int a3);
    unknown_return_t updateTargetEnclosingGlobalGroups(UniversalInstrumentProperty* a1);
    unknown_return_t updateTargetNextGlobalGroupsOfSameFamily(UniversalInstrumentProperty* a1);
};
#pragma pack(pop)
}

static_assert(sizeof(scoremerger::MergerLibrary) == 248, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x0082) == 0x82, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x008a) == 0x8a, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x008c) == 0x8c, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x0094) == 0x94, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x009c) == 0x9c, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x00a4) == 0xa4, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x00b0) == 0xb0, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x00b8) == 0xb8, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x00ba) == 0xba, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x00c2) == 0xc2, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x00c4) == 0xc4, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x00cc) == 0xcc, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x00d4) == 0xd4, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x00dc) == 0xdc, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x00e8) == 0xe8, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x00f0) == 0xf0, "");
static_assert(__builtin_offsetof(scoremerger::MergerLibrary, field_0x00f2) == 0xf2, "");
#pragma clang diagnostic pop
```
