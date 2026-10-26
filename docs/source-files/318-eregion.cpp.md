# eregion.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 318 of 635 · previous: [TextOptions.cpp](317-TextOptions.cpp.md) · next: [DrumLayoutPmmRefMarkup.cpp](319-DrumLayoutPmmRefMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10058db74` |
| End (exclusive) | `0x100591840` |
| Bytes | 15,564 |
| Functions | 100 (101 names) |
| Static initializer | `__GLOBAL__sub_I_eregion.cpp` at `0x1005915cc`, 628 bytes |
| Types | static initializer 1, constructor 2, method 69, C++ function 22, C function 4, library 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 108 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 93, file-local 7 |
| Main owners | `FINREGION` 67, (unqualified) 27, `FINMUSICPOINT` 2, `FinaleClearEnigmaRegionTest` 2, `std::__1::__list_imp<int, std::__1::allocator<int>>` 1 |
| Cold parts at the end of the code | 8 (288 bytes) |
| Signatures | parameter types for 96, return types for 4; see [record layouts](record-layouts.md) |
| Data placed here | 25 objects: file-local static 23, global 1, vtable 1 |
| Data bytes | 40 exact, plus at most 424 more |
| Exception tables | 18 (596 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10058db74` | 52 | method | hidden | `FINMUSICPOINT::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dba8` | 24 | method | hidden | `FINMUSICPOINT::GetInst() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dbc0` | 44 | C++ function | hidden | `operator==(FINMUSICPOINT const&, FINMUSICPOINT const&)` | — | 1. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>2. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dbec` | 252 | method | hidden | `FINREGION::SetEnigmaRegionByInst(unsigned short, short, short, int, short, short, int)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>4. `int`<br>5. `short`<br>6. `short`<br>7. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dce8` | 52 | constructor | hidden | `FINREGION::FINREGION(unsigned short, short, short, int, short, short, int)` | none (constructor) | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>4. `int`<br>5. `short`<br>6. `short`<br>7. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dd1c` | 28 | method | hidden | `FINREGION::GetStartPoint() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dd38` | 8 | method | hidden | `FINREGION::GetIUList() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dd40` | 8 | method | hidden | `FINREGION::GetStartSlot() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dd48` | 8 | method | hidden | `FINREGION::GetStartMeas() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dd50` | 8 | method | hidden | `FINREGION::GetStartEDU() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dd58` | 16 | method | hidden | `FINREGION::SetStartPoint(short, short, int)` | — | 1. `short`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dd68` | 36 | method | hidden | `FINREGION::GetEndPoint() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dd8c` | 8 | method | hidden | `FINREGION::GetEndSlot() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dd94` | 8 | method | hidden | `FINREGION::GetEndMeas() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dd9c` | 8 | method | hidden | `FINREGION::GetEndEDU() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058dda4` | 16 | method | hidden | `FINREGION::SetEndPoint(short, short, int)` | — | 1. `short`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058ddb4` | 324 | method | hidden | `FINREGION::GetStartSlotInIUList(unsigned short, bool) const` | — | 1. `unsigned short`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058def8` | 12 | method | hidden | `FINREGION::SetIUList(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058df04` | 8 | method | hidden | `FINREGION::SetStartSlot(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058df0c` | 140 | method | hidden | `FINREGION::ConvertToMasterIUList(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058df98` | 340 | method | hidden | `FINREGION::ConvertToPageIUMasterIfNeeded()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e0ec` | 216 | method | hidden | `FINREGION::IsEnigmaRegionValid(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e1c4` | 124 | method | hidden | `FINREGION::IsEnigmaRegionEmpty() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e240` | 8 | method | hidden | `FINREGION::SetStartMeas(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e248` | 8 | method | hidden | `FINREGION::SetStartEDU(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e250` | 324 | method | hidden | `FINREGION::GetEndSlotInIUList(unsigned short, bool) const` | — | 1. `unsigned short`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e394` | 8 | method | hidden | `FINREGION::SetEndSlot(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e39c` | 8 | method | hidden | `FINREGION::SetEndMeas(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e3a4` | 8 | method | hidden | `FINREGION::SetEndEDU(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e3ac` | 392 | method | hidden | `FINREGION::ExtendRight(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e534` | 436 | method | hidden | `FINREGION::ExtendRightByOneEntry()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e6e8` | 152 | C++ function | file-local | `GetNextEntryEDU(FINMUSICPOINT const&)` | — | 1. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e780` | 124 | method | hidden | `FINREGION::ContractFromRight(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e7fc` | 400 | method | hidden | `FINREGION::ExtendLeft(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058e98c` | 660 | method | hidden | `FINREGION::ContractFromRightByOneEntry()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058ec20` | 160 | C++ function | file-local | `GetPrevEntryEDU(FINMUSICPOINT const&)` | — | 1. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058ecc0` | 520 | method | hidden | `FINREGION::ExtendLeftByOneEntry()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058eec8` | 136 | method | hidden | `FINREGION::ContractFromLeft(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058ef50` | 456 | method | hidden | `FINREGION::ContractFromLeftByOneEntry()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058f118` | 100 | method | hidden | `FINREGION::ContractFromTop()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058f17c` | 92 | method | hidden | `FINREGION::ExtendDown(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058f1d8` | 140 | method | hidden | `FINREGION::ContractFromBottom()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058f264` | 800 | method | hidden | `FINREGION::ExtendMassSelect(TM_KEYDOWN_DATA const&, bool)` | — | 1. `TM_KEYDOWN_DATA const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058f584` | 48 | C++ function | hidden | `operator==(FINREGION const&, FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058f5b4` | 24 | C++ function | hidden | `operator!=(FINREGION const&, FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058f5cc` | 36 | method | hidden | `FINREGION::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058f5f0` | 68 | method | hidden | `FINREGION::ConvertToEREGION(EREGION&) const` | — | 1. `EREGION&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058f634` | 148 | method | hidden | `FINREGION::IsMusicPointInRegion(FINMUSICPOINT const&) const` | — | 1. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058f6c8` | 628 | method | hidden | `FINREGION::RegionIntersectsSlotRange(unsigned short, short, short) const` | — | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058f93c` | 84 | method | hidden | `FINREGION::RegionIntersectsMeasRange(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058f990` | 204 | method | hidden | `FINREGION::NextMeasInRegion(FINMUSICPOINT const&, short&, short&) const` | — | 1. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>2. `short&`<br>3. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058fa5c` | 164 | method | hidden | `FINREGION::NextSlotInRegion(short, short, short, short&, short&)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short&`<br>5. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058fb00` | 92 | method | hidden | `FINREGION::GetIUStartEndDestSlots(FINMUSICPOINT const&, unsigned short&, short&, short&, unsigned short&, short&) const` | — | 1. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>2. `unsigned short&`<br>3. `short&`<br>4. `short&`<br>5. `unsigned short&`<br>6. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058fb5c` | 100 | method | hidden | `FINREGION::GetStartEndSlots(short&, short&) const` | — | 1. `short&`<br>2. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058fbc0` | 20 | method | hidden | `FINREGION::GetIUStartEndSlots(unsigned short&, short&, short&) const` | — | 1. `unsigned short&`<br>2. `short&`<br>3. `short&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058fbd4` | 60 | method | hidden | `FINREGION::GetIUStartEndSlotsFromGIU(unsigned short&, short&, short&)` | — | 1. `unsigned short&`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058fc10` | 144 | method | hidden | `FINREGION::IntersectEnigmaRegion(FINREGION const&, short)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058fca0` | 60 | method | hidden | `FINREGION::SetToStackSelection()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058fcdc` | 104 | method | hidden | `FINREGION::ForceFullMeasureSelection()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058fd44` | 184 | method | hidden | `FINREGION::GetTopInstrumentSlot() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058fdfc` | 196 | method | hidden | `FINREGION::NormalizeMusicRegion()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058fec0` | 276 | method | hidden | `FINREGION::IsInRegion(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10058ffd4` | 104 | method | hidden | `FINREGION::IsSlotMeasInRegion(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x10059003c` | 392 | C++ function | hidden | `RegionsIntersect(FINREGION const&, FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x1005901c4` | 236 | method | hidden | `FINREGION::SetRegionToEntireDocument(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x1005902b0` | 148 | method | hidden | `FINREGION::SetRegionToEntireDocument(unsigned short, bool)` | — | 1. `unsigned short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x100590344` | 44 | method | hidden | `FINREGION::CalcRegionDuration() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x100590370` | 296 | method | hidden | `FINREGION::CalcMusicRegion(FINMUSICPOINT const&, int, bool)` | — | 1. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>2. `int`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x100590498` | 144 | method | hidden | `FINREGION::AddToRegion(unsigned short, short, short)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x100590528` | 136 | method | hidden | `FINREGION::AddToRegion(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x1005905b0` | 128 | method | hidden | `FINREGION::AddToRegion(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x100590630` | 688 | method | hidden | `FinaleClearEnigmaRegionTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x1005908e0` | 72 | method | hidden | `FINREGION::IsFullMeasureSelection() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x100590928` | 276 | method | hidden | `FINREGION::RemoveStudioOnlyStavesFromRegion(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x100590a3c` | 160 | method | hidden | `FINREGION::IsStackSelection() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x100590adc` | 256 | method | hidden | `FINREGION::IsStackSelection(FINMUSICPOINT const&, bool) const` | — | 1. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x100590bdc` | 72 | C++ function | hidden | `GetCurrentRegion(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x100590c24` | 1,196 | C++ function | hidden | `GetCurrentRegion(FINREGION const&, short)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x1005910d0` | 12 | C++ function | hidden | `GetCurrentRegionPartID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x1005910dc` | 104 | C++ function | hidden | `SetCurrentRegion(FINREGION const&, short)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x100591144` | 68 | C++ function | hidden | `SaveCurrentRegion()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x100591188` | 68 | C++ function | hidden | `RestoreCurrentRegion()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x1005911cc` | 76 | C++ function | hidden | `IsCurrentRegionEmpty()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x100591218` | 96 | C++ function | hidden | `IsCurrentRegionValid(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x100591278` | 28 | C++ function | hidden | `ClearCurrentRegion()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x100591294` | 84 | C++ function | hidden | `SetCurrentRegionByInst(unsigned short, short, short, int, short, short, int)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>4. `int`<br>5. `short`<br>6. `short`<br>7. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x1005912e8` | 60 | C++ function | hidden | `SetCurrentRegionBySlot(unsigned short, short, short, int, short, short, int)` | — | 1. `unsigned short`<br>2. `short`<br>3. `short`<br>4. `int`<br>5. `short`<br>6. `short`<br>7. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x100591324` | 100 | C++ function | hidden | `SetCurrentRegion(EREGION const&)` | — | 1. `EREGION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x100591388` | 60 | C++ function | hidden | `SetCurrentRegionToEntireDocument(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x1005913c4` | 12 | C++ function | hidden | `ForceCurrentRegionFullMeasureSelect()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x1005913d0` | 16 | C++ function | hidden | `RemoveTempoTapStaffFromCurrentRegion(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x1005913e0` | 40 | C++ function | hidden | `SetCurrentRegionStart(FINMUSICPOINT const&)` | — | 1. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x100591408` | 96 | library | hidden | `std::__1::__list_imp<int, std::__1::allocator<int>>::clear()`<br>also `std::__1::__list_imp<short, std::__1::allocator<short>>::clear()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100591468` | 108 | constructor | hidden | `FinaleClearEnigmaRegionTest::FinaleClearEnigmaRegionTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x1005914d4` | 200 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<int, std::__1::__tree_node<int, void*>*, long>, bool> std::__1::__tree<int, std::__1::less<int>, std::__1::allocator<int>>::__emplace_unique_key_args<int, int>(int const&, int&&)` | `std::__1::pair<std::__1::__tree_iterator<int, std::__1::__tree_node<int, void*>*, long>, bool>` | 1. `int const&`<br>2. `int&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10059159c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x1005915ac` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x1005915bc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x1005915c4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |
| `0x1005915cc` | 628 | static initializer | file-local | `__GLOBAL__sub_I_eregion.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:318` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b13488` | 36 | cold clone | file-local | `FINREGION::ConvertToPageIUMasterIfNeeded() (.cold.1)`<br>part of `0x10058df98` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10058df98; range-inference:318` |
| `0x100b134ac` | 36 | cold clone | file-local | `FINREGION::RegionIntersectsSlotRange(unsigned short, short, short) const (.cold.1)`<br>part of `0x10058f6c8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10058f6c8; range-inference:318` |
| `0x100b134d0` | 36 | cold clone | file-local | `FINREGION::RegionIntersectsSlotRange(unsigned short, short, short) const (.cold.2)`<br>part of `0x10058f6c8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10058f6c8; range-inference:318` |
| `0x100b134f4` | 36 | cold clone | file-local | `FINREGION::SetRegionToEntireDocument(bool) (.cold.1)`<br>part of `0x1005901c4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005901c4; range-inference:318` |
| `0x100b13518` | 36 | cold clone | file-local | `FINREGION::SetRegionToEntireDocument(bool) (.cold.2)`<br>part of `0x1005901c4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1005901c4; range-inference:318` |
| `0x100b1353c` | 36 | cold clone | file-local | `FinaleClearEnigmaRegionTest::run(TestResult&) (.cold.1)`<br>part of `0x100590630` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100590630; range-inference:318` |
| `0x100b13560` | 36 | cold clone | file-local | `FinaleClearEnigmaRegionTest::run(TestResult&) (.cold.2)`<br>part of `0x100590630` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100590630; range-inference:318` |
| `0x100b13584` | 36 | cold clone | file-local | `GetCurrentRegion(FINREGION const&, short) (.cold.1)`<br>part of `0x100590c24` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100590c24; range-inference:318` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028f2530` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleClearEnigmaRegionTest` | used by code in this file only | 1 function (`FinaleClearEnigmaRegionTest::FinaleClearEnigmaRegionTest`) | 1 group, 3 slots; see Classes |
| `0x102b78040` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_eregion.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78050` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_eregion.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78060` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_eregion.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78070` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_eregion.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78080` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_eregion.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78090` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_eregion.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b780a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_eregion.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b780b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_eregion.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b780c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_eregion.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b780d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_eregion.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b780e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_eregion.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b780f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_eregion.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78100` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_eregion.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78110` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_eregion.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78120` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_eregion.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78130` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_eregion.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78140` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_eregion.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78150` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_eregion.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78160` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_eregion.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78170` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_eregion.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b78180` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_eregion.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b78190` | ≤ 30 | `__DATA,__bss` | file-local static | file-local | `CurrentRegion` | used only by code in this file | 16 functions (`GetCurrentRegion`, `GetCurrentRegionPartID`, …): read 2 at +0x0; write 2 at +0x0; write 16 at +0x0; read 8 at +0x2; write 2 at +0x2; write 8 at +0x2; … | zero-filled |
| `0x102b781ae` | ≤ 34 | `__DATA,__bss` | file-local static | file-local | `SaveRegion` | used only by code in this file | 3 functions (`SaveCurrentRegion`, `RestoreCurrentRegion`, …): read 2 at +0x0; write 2 at +0x0; write 16 at +0x0; read 8 at +0x2; write 8 at +0x2; read 2 at +0xa; … | zero-filled |
| `0x102bc2478` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleClearEnigmaRegionInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_eregion.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleClearEnigmaRegionTest`

Vtable `0x1028f2530`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleClearEnigmaRegionTest::run(TestResult&)` | [318](318-eregion.cpp.md) |

</details>
