# MMBOXES.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 403 of 635 · previous: [ahString.cpp](402-ahString.cpp.md) · next: [DYSTFLST.CPP](404-DYSTFLST.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1006c25fc` |
| End (exclusive) | `0x1006d2db8` |
| Bytes | 67,516 |
| Functions | 91 (93 names) |
| Static initializer | `__GLOBAL__sub_I_MMBOXES.CPP` at `0x1006d2af8`, 704 bytes |
| Types | static initializer 1, constructor 6, destructor 8, method 20, namespace function 31, qualified function 6, C++ function 9, C function 4, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 115 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 68, file-local 23 |
| Main owners | `edlg` 31, (unqualified) 14, `ChangeNotesForNotationStylesIterator` 7, `edlg::SETSEL_DATA` 6, `GetPercussionNotesIterator` 6 |
| Cold parts at the end of the code | 24 (920 bytes) |
| Signatures | parameter types for 87, return types for 17; see [record layouts](record-layouts.md) |
| Data placed here | 55 objects: file-local static 27, function-local static 1, global 2, guard variable 1, qualified variable 5, typeinfo 7, typeinfo name 5, vtable 7 |
| Data bytes | 707 exact, plus at most 482 more |
| Exception tables | 32 (3,916 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1006c25fc` | 48 | namespace function | hidden | `edlg::ForcedTransposeDialog(EWND, short&, short&, bool*, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&`<br>3. `short&`<br>4. `bool*`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c262c` | 512 | namespace function | hidden | `edlg::TransposeDialog(EWND, short&, short&, bool*)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&`<br>3. `short&`<br>4. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c282c` | 140 | namespace function | hidden | `edlg::MMRebarOptionsDlg(EWND, unsigned short&, bool&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `unsigned short&`<br>3. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c28b8` | 476 | namespace function | file-local | `edlg::MMRebarOptBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c2a94` | 108 | namespace function | hidden | `edlg::MMLayerModDlg(short*, bool*, bool&)` | — | 1. `short*`<br>2. `bool*`<br>3. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c2b00` | 1,044 | namespace function | file-local | `edlg::MMLayerModBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c2f14` | 160 | namespace function | hidden | `edlg::AddMeasureDialog(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c2fb4` | 380 | namespace function | file-local | `edlg::HowManyTimesBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c3130` | 60 | namespace function | hidden | `edlg::HowManyTimesDlg()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c316c` | 6,088 | constructor | hidden | `edlg::FilterDlgBoxes::FilterDlgBoxes()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c4934` | 40 | destructor | hidden | `edlg::FilterDlgBoxes::~FilterDlgBoxes()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c495c` | 236 | method | hidden | `MMMem::MMScoreItemsDlg(EWND, MM_OP_TYPE)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `MM_OP_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c4a48` | 64 | namespace function | hidden | `edlg::ConvMirrorWarnDlg()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c4a88` | 236 | namespace function | hidden | `edlg::SetSelectDialog(FINREGION&, bool)` | — | 1. `FINREGION&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c4b74` | 356 | qualified function | hidden | `edlg::SETSEL_DATA::FINREGION_to_SETSEL_REGION(FINREGION const&, edlg::SETSEL_REGION&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `edlg::SETSEL_REGION&` (layout: [SETSEL_REGION](record-layouts.md#layout-SETSEL_REGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c4cd8` | 292 | qualified function | hidden | `edlg::SETSEL_DATA::SETSEL_REGION_to_FINREGION(edlg::SETSEL_REGION const&, FINREGION&)` | — | 1. `edlg::SETSEL_REGION const&` (layout: [SETSEL_REGION](record-layouts.md#layout-SETSEL_REGION))<br>2. `FINREGION&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c4dfc` | 168 | qualified function | hidden | `edlg::SETSEL_DATA::EDUToBeat(int, unsigned short, short, short, bool*)` | — | 1. `int`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>5. `bool*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c4ea4` | 84 | qualified function | hidden | `edlg::SETSEL_DATA::CountPointBeats(edlg::SETSEL_POINT const&)` | — | 1. `edlg::SETSEL_POINT const&` (layout: [SETSEL_POINT](record-layouts.md#layout-SETSEL_POINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c4ef8` | 120 | qualified function | hidden | `edlg::SETSEL_DATA::BeatToEDU(short, unsigned short, short, short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c4f70` | 108 | qualified function | hidden | `edlg::SETSEL_DATA::FenceCheck(FINMUSICPOINT&)` | — | 1. `FINMUSICPOINT&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c4fdc` | 172 | method | hidden | `ALTNOTSTUFF::AlternateNotationDialog(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c5088` | 2,244 | namespace function | file-local | `edlg::AlternateNotationBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c594c` | 464 | namespace function | hidden | `edlg::AddArticulation(FINREGION const&, short)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c5b1c` | 644 | method | hidden | `edlg::AddArticData::DoAddArticulations(FINREGION const&) const` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c5da0` | 1,464 | namespace function | file-local | `edlg::AddArticBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c6358` | 984 | method | hidden | `IterateEntries::Iterate()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c6730` | 56 | method | hidden | `AddArticulationIterator::ForEachEntry()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c6768` | 468 | method | hidden | `edlg::AddArticData::DoAddArticulation(TENTRY*, ArticDefBase const&) const` | — | 1. `TENTRY*`<br>2. `ArticDefBase const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c693c` | 52 | destructor | hidden | `AddArticulationIterator::~AddArticulationIterator()`<br>also `edlg::ChangeArticulationIterator::~ChangeArticulationIterator()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c6970` | 128 | namespace function | hidden | `edlg::ChangeArticulation(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c69f0` | 1,660 | namespace function | file-local | `edlg::ChangeArticulationBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c706c` | 452 | method | hidden | `edlg::ChangeArticAssignData::DoChangeArticulations(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c7230` | 528 | method | hidden | `edlg::ChangeArticulationIterator::ForEachEntry()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c7440` | 444 | method | hidden | `edlg::ChangeArticAssignData::CheckDependencies() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c75fc` | 116 | namespace function | hidden | `edlg::ChangeExpressionDlg(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c7670` | 1,776 | namespace function | file-local | `edlg::ChangeExpressionBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c7d60` | 1,608 | method | hidden | `edlg::CHNGEXPR_STUFF::DoChangeExpressionDlg(FINREGION const&) const` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c83a8` | 1,368 | namespace function | hidden | `edlg::ChangeEntrySize(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c8900` | 840 | namespace function | hidden | `edlg::ChangeChords(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c8c48` | 4,004 | namespace function | file-local | `edlg::ChangeChordBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c9bec` | 860 | method | hidden | `ChordAssign::ApplyMaskedValues(ChordAssign const&, ChordAssign const&, bool, short, short, EKeySig const&)` | — | 1. `ChordAssign const&`<br>2. `ChordAssign const&`<br>3. `bool`<br>4. `short`<br>5. `short`<br>6. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c9f48` | 2,024 | namespace function | hidden | `edlg::ChangeNoteDurations(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006ca730` | 1,588 | namespace function | file-local | `edlg::ChangeNoteDurationBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006cad64` | 2,212 | namespace function | hidden | `edlg::ChangeNoteheads(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006cb608` | 1,948 | namespace function | file-local | `edlg::ChangeNoteheadBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006cbda4` | 2,248 | C++ function | hidden | `ChangeTuplets(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006cc66c` | 2,008 | C++ function | hidden | `ChangeTies(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006cce44` | 1,208 | C++ function | hidden | `RemoveSlurAdjustments(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006cd2fc` | 144 | C++ function | hidden | `IsPointInTabStaff(FINMUSICPOINT const&)` | — | 1. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006cd38c` | 576 | C++ function | hidden | `RegionContainsNotationStyle(FINREGION const&, NOTATIONSTYLE_FLAGS const&, NOTATIONSTYLE_FLAGS&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `NOTATIONSTYLE_FLAGS const&`<br>3. `NOTATIONSTYLE_FLAGS&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006cd5cc` | 1,236 | C++ function | hidden | `ChangeLowestFret(FINREGION const&, short, bool)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006cdaa0` | 112 | namespace function | hidden | `edlg::QueryLowestFretDialog(EWND, short&, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006cdb10` | 864 | namespace function | file-local | `edlg::LowestFretBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006cde70` | 472 | namespace function | hidden | `edlg::PasteMultiple(EWND, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006ce048` | 160 | method | hidden | `ChangeNotesForNotationStylesIterator::ForEachInstMeas()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006ce0e8` | 8 | method | hidden | `ChangeNotesForNotationStylesIterator::EndForEachInstMeas()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006ce0f0` | 192 | method | hidden | `ChangeNotesForNotationStylesIterator::EndForEachLayer()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006ce1b0` | 1,496 | method | hidden | `ChangeNotesForNotationStylesIterator::ForEachEntry()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006ce788` | 224 | C++ function | hidden | `ChangeNotesForNotationStyles(FINREGION const&, PERC_COPY_MODE, PERC_COPY_MODE)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `PERC_COPY_MODE`<br>3. `PERC_COPY_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006ce868` | 72 | destructor | hidden | `ChangeNotesForNotationStylesIterator::~ChangeNotesForNotationStylesIterator()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006ce8b0` | 144 | method | hidden | `GetPercussionNotesIterator::ForEachInstMeas()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006ce940` | 8 | method | hidden | `GetPercussionNotesIterator::EndForEachInstMeas()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006ce948` | 328 | method | hidden | `GetPercussionNotesIterator::ForEachEntry()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006cea90` | 220 | C++ function | hidden | `GetPercussionNotes(FINREGION const&, std::__1::set<PercussionTableEntry, std::__1::less<PercussionTableEntry>, std::__1::allocator<PercussionTableEntry>>&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `std::__1::set<PercussionTableEntry, std::__1::less<PercussionTableEntry>, std::__1::allocator<PercussionTableEntry>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006ceb6c` | 72 | destructor | hidden | `GetPercussionNotesIterator::~GetPercussionNotesIterator()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006cebb4` | 8,036 | method | hidden | `FinaleTestChangeArticUtility_Swap_Stack_SlurAvoid_DeleteTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006d0b18` | 4,372 | method | hidden | `FinaleTestChangeArticUtility_PositioningTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006d1c2c` | 52 | destructor | hidden | `AddArticulationIterator::~AddArticulationIterator()`<br>also `edlg::ChangeArticulationIterator::~ChangeArticulationIterator()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006d1c60` | 72 | destructor | hidden | `ChangeNotesForNotationStylesIterator::~ChangeNotesForNotationStylesIterator()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006d1ca8` | 72 | destructor | hidden | `GetPercussionNotesIterator::~GetPercussionNotesIterator()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006d1cf0` | 1,068 | namespace function | file-local | `edlg::UpdateAltNotCheckboxes(edlg::ALTNOTDATA const*, EDLG)` | — | 1. `edlg::ALTNOTDATA const*`<br>2. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006d211c` | 124 | library | file-local | `std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>::map(std::initializer_list<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>, std::__1::less<UDurationPalette::PaletteButtonKey> const&)` | — | 1. `std::initializer_list<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>`<br>2. `std::__1::less<UDurationPalette::PaletteButtonKey> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006d2198` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006d21e0` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006d220c` | 60 | constructor | hidden | `edlg::CHORD_STUFF::CHORD_STUFF()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006d2248` | 84 | destructor | hidden | `edlg::NOTEDUR_STUFF::~NOTEDUR_STUFF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006d229c` | 388 | namespace function | file-local | `edlg::GetCharForSelectedRadioButtonSMuFL(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006d2420` | 408 | namespace function | file-local | `edlg::GetCharForSelectedRadioButton(EDLG, short, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006d25b8` | 260 | C++ function | file-local | `EditTie(TieSpec&, TieSpec const&, TieSpec const&)` | — | 1. `TieSpec&`<br>2. `TieSpec const&`<br>3. `TieSpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006d26bc` | 212 | constructor | hidden | `ChangeNotesForNotationStylesIterator::ChangeNotesForNotationStylesIterator(FINREGION const&, PROGRESSDATA*, PERC_COPY_MODE, PERC_COPY_MODE)` | none (constructor) | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `PROGRESSDATA*`<br>3. `PERC_COPY_MODE`<br>4. `PERC_COPY_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006d2790` | 188 | constructor | hidden | `GetPercussionNotesIterator::GetPercussionNotesIterator(FINREGION const&, PROGRESSDATA*, std::__1::set<PercussionTableEntry, std::__1::less<PercussionTableEntry>, std::__1::allocator<PercussionTableEntry>>&)` | none (constructor) | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `PROGRESSDATA*`<br>3. `std::__1::set<PercussionTableEntry, std::__1::less<PercussionTableEntry>, std::__1::allocator<PercussionTableEntry>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006d284c` | 108 | constructor | hidden | `FinaleTestChangeArticUtility_Swap_Stack_SlurAvoid_DeleteTest::FinaleTestChangeArticUtility_Swap_Stack_SlurAvoid_DeleteTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006d28b8` | 108 | constructor | hidden | `FinaleTestChangeArticUtility_PositioningTest::FinaleTestChangeArticUtility_PositioningTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006d2924` | 212 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, std::__1::vector<short, std::__1::allocator<short>>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::vector<short, std::__1::allocator<short>>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, std::__1::vector<short, std::__1::allocator<short>>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::vector<short, std::__1::allocator<short>>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::vector<short, std::__1::allocator<short>>>>>::__emplace_unique_key_args<short, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>, std::__1::tuple<>>(short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, std::__1::vector<short, std::__1::allocator<short>>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::vector<short, std::__1::allocator<short>>>, void*>*, long>, bool>` | 1. `short const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<short const&>&&`<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006d29f8` | 80 | library | hidden | `std::__1::__tree<std::__1::__value_type<short, std::__1::vector<short, std::__1::allocator<short>>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::vector<short, std::__1::allocator<short>>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::vector<short, std::__1::allocator<short>>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<short, std::__1::vector<short, std::__1::allocator<short>>>, void*>*)` | — | 1. `std::__1::__tree_node<std::__1::__value_type<short, std::__1::vector<short, std::__1::allocator<short>>>, void*>*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006d2a48` | 128 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<PercussionTableEntry, std::__1::__tree_node<PercussionTableEntry, void*>*, long>, bool> std::__1::__tree<PercussionTableEntry, std::__1::less<PercussionTableEntry>, std::__1::allocator<PercussionTableEntry>>::__emplace_unique_key_args<PercussionTableEntry, PercussionTableEntry const&>(PercussionTableEntry const&, PercussionTableEntry const&)` | `std::__1::pair<std::__1::__tree_iterator<PercussionTableEntry, std::__1::__tree_node<PercussionTableEntry, void*>*, long>, bool>` | 1. `PercussionTableEntry const&`<br>2. `PercussionTableEntry const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006d2ac8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006d2ad8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006d2ae8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006d2af0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006d2af8` | 704 | static initializer | file-local | `__GLOBAL__sub_I_MMBOXES.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:403` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1708c` | 92 | cold clone | file-local | `edlg::AddArticulation(FINREGION const&, short) (.cold.1)`<br>part of `0x1006c594c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006c594c; range-inference:403` |
| `0x100b170e8` | 36 | cold clone | file-local | `edlg::AddArticulation(FINREGION const&, short) (.cold.2)`<br>part of `0x1006c594c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006c594c; range-inference:403` |
| `0x100b1710c` | 36 | cold clone | file-local | `edlg::AddArticData::DoAddArticulations(FINREGION const&) const (.cold.1)`<br>part of `0x1006c5b1c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006c5b1c; range-inference:403` |
| `0x100b17130` | 36 | cold clone | file-local | `IterateEntries::Iterate() (.cold.1)`<br>part of `0x1006c6358` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006c6358; range-inference:403` |
| `0x100b17154` | 36 | cold clone | file-local | `IterateEntries::Iterate() (.cold.2)`<br>part of `0x1006c6358` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006c6358; range-inference:403` |
| `0x100b17178` | 36 | cold clone | file-local | `edlg::CHNGEXPR_STUFF::DoChangeExpressionDlg(FINREGION const&) const (.cold.1)`<br>part of `0x1006c7d60` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006c7d60; range-inference:403` |
| `0x100b1719c` | 36 | cold clone | file-local | `edlg::ChangeEntrySize(FINREGION const&) (.cold.1)`<br>part of `0x1006c83a8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006c83a8; range-inference:403` |
| `0x100b171c0` | 36 | cold clone | file-local | `edlg::ChangeChordBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x1006c8c48` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006c8c48; range-inference:403` |
| `0x100b171e4` | 36 | cold clone | file-local | `edlg::ChangeChordBoxProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x1006c8c48` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006c8c48; range-inference:403` |
| `0x100b17208` | 36 | cold clone | file-local | `edlg::ChangeNoteDurations(FINREGION const&) (.cold.1)`<br>part of `0x1006c9f48` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006c9f48; range-inference:403` |
| `0x100b1722c` | 36 | cold clone | file-local | `edlg::ChangeNoteheads(FINREGION const&) (.cold.1)`<br>part of `0x1006cad64` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006cad64; range-inference:403` |
| `0x100b17250` | 36 | cold clone | file-local | `edlg::ChangeNoteheadBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x1006cb608` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006cb608; range-inference:403` |
| `0x100b17274` | 36 | cold clone | file-local | `edlg::ChangeNoteheadBoxProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x1006cb608` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006cb608; range-inference:403` |
| `0x100b17298` | 36 | cold clone | file-local | `edlg::ChangeNoteheadBoxProc(EDLG, unsigned int, long, long, void*) (.cold.3)`<br>part of `0x1006cb608` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006cb608; range-inference:403` |
| `0x100b172bc` | 36 | cold clone | file-local | `edlg::ChangeNoteheadBoxProc(EDLG, unsigned int, long, long, void*) (.cold.4)`<br>part of `0x1006cb608` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006cb608; range-inference:403` |
| `0x100b172e0` | 36 | cold clone | file-local | `ChangeTuplets(FINREGION const&) (.cold.1)`<br>part of `0x1006cbda4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006cbda4; range-inference:403` |
| `0x100b17304` | 36 | cold clone | file-local | `ChangeTies(FINREGION const&) (.cold.1)`<br>part of `0x1006cc66c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006cc66c; range-inference:403` |
| `0x100b17328` | 36 | cold clone | file-local | `RemoveSlurAdjustments(FINREGION const&) (.cold.1)`<br>part of `0x1006cce44` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006cce44; range-inference:403` |
| `0x100b1734c` | 36 | cold clone | file-local | `ChangeLowestFret(FINREGION const&, short, bool) (.cold.1)`<br>part of `0x1006cd5cc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006cd5cc; range-inference:403` |
| `0x100b17370` | 36 | cold clone | file-local | `ChangeLowestFret(FINREGION const&, short, bool) (.cold.2)`<br>part of `0x1006cd5cc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006cd5cc; range-inference:403` |
| `0x100b17394` | 36 | cold clone | file-local | `edlg::GetCharForSelectedRadioButtonSMuFL(EDLG, short) (.cold.1)`<br>part of `0x1006d229c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006d229c; range-inference:403` |
| `0x100b173b8` | 36 | cold clone | file-local | `edlg::GetCharForSelectedRadioButtonSMuFL(EDLG, short) (.cold.2)`<br>part of `0x1006d229c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006d229c; range-inference:403` |
| `0x100b173dc` | 36 | cold clone | file-local | `edlg::GetCharForSelectedRadioButton(EDLG, short, bool) (.cold.1)`<br>part of `0x1006d2420` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006d2420; range-inference:403` |
| `0x100b17400` | 36 | cold clone | file-local | `edlg::GetCharForSelectedRadioButton(EDLG, short, bool) (.cold.2)`<br>part of `0x1006d2420` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006d2420; range-inference:403` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286db50` | ≤ 2 | `__TEXT,__const` | file-local static | file-local | `IDC_MMIT_MARKINGS` | used only by code in this file | 1 function (`edlg::FilterDlgBoxes::FilterDlgBoxes`) |  |
| `0x10286db52` | ≤ 2 | `__TEXT,__const` | file-local static | file-local | `IDC_MMIT_TEXTITEMS` | used only by code in this file | 1 function (`edlg::FilterDlgBoxes::FilterDlgBoxes`) |  |
| `0x10286db54` | ≤ 2 | `__TEXT,__const` | file-local static | file-local | `IDC_MMIT_SPECIAL` | used only by code in this file | 1 function (`edlg::FilterDlgBoxes::FilterDlgBoxes`) |  |
| `0x10286db56` | ≤ 2 | `__TEXT,__const` | file-local static | file-local | `IDC_MMIT_MIDIDATA` | used only by code in this file | 1 function (`edlg::FilterDlgBoxes::FilterDlgBoxes`) |  |
| `0x10286db58` | ≤ 2 | `__TEXT,__const` | file-local static | file-local | `IDC_MMIT_MEASURESTACK` | used only by code in this file | 1 function (`edlg::FilterDlgBoxes::FilterDlgBoxes`) |  |
| `0x10286db5a` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for AddArticulationIterator` | most functions of `AddArticulationIterator` are here |  | `23AddArticulationIterator` |
| `0x10286db74` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for IterateEntries` | lies between data placed in this file (other evidence, “most functions of `IterateEntries` are here”, pointed to range 72) |  | `14IterateEntries` |
| `0x10286db85` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edlg::ChangeArticulationIterator` | most functions of `edlg::ChangeArticulationIterator` are here |  | `N4edlg26ChangeArticulationIteratorE` |
| `0x10286dba9` | 39 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ChangeNotesForNotationStylesIterator` | most functions of `ChangeNotesForNotationStylesIterator` are here |  | `36ChangeNotesForNotationStylesIterator` |
| `0x10286dbd0` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for GetPercussionNotesIterator` | most functions of `GetPercussionNotesIterator` are here |  | `26GetPercussionNotesIterator` |
| `0x1028fa2e8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for AddArticulationIterator` | used by code in this file only | 1 function (`edlg::AddArticData::DoAddArticulations`) | 1 group, 6 slots; see Classes |
| `0x1028fa328` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for IterateEntries` | lies between data placed in this file (other evidence, “most functions of `IterateEntries` are here”, pointed to range 72) |  | no base |
| `0x1028fa338` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for AddArticulationIterator` | most functions of `AddArticulationIterator` are here |  | single base: `IterateEntries` (public) |
| `0x1028fa350` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::ChangeArticulationIterator` | used by code in this file only | 1 function (`edlg::ChangeArticAssignData::DoChangeArticulations`) | 1 group, 6 slots; see Classes |
| `0x1028fa390` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::ChangeArticulationIterator` | most functions of `edlg::ChangeArticulationIterator` are here |  | single base: `IterateEntries` (public) |
| `0x1028fa3a8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ChangeNotesForNotationStylesIterator` | used by code in this file only | 4 functions (`ChangeNotesForNotationStyles`, `ChangeNotesForNotationStylesIterator::~ChangeNotesForNotationStylesIterator`, …) | 1 group, 6 slots; see Classes |
| `0x1028fa3e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ChangeNotesForNotationStylesIterator` | most functions of `ChangeNotesForNotationStylesIterator` are here |  | single base: `IterateEntries` (public) |
| `0x1028fa400` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for GetPercussionNotesIterator` | used by code in this file only | 4 functions (`GetPercussionNotes`, `GetPercussionNotesIterator::~GetPercussionNotesIterator`, …) | 1 group, 6 slots; see Classes |
| `0x1028fa440` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for GetPercussionNotesIterator` | most functions of `GetPercussionNotesIterator` are here |  | single base: `IterateEntries` (public) |
| `0x1028fa458` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestChangeArticUtility_Swap_Stack_SlurAvoid_DeleteTest` | used by code in this file only | 1 function (`FinaleTestChangeArticUtility_Swap_Stack_SlurAvoid_DeleteTest::FinaleTestChangeArticUtility_Swap_Stack_SlurAvoid_DeleteTest`) | 1 group, 3 slots; see Classes |
| `0x1028fa480` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestChangeArticUtility_Swap_Stack_SlurAvoid_DeleteTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestChangeArticUtility_Swap_Stack_SlurAvoid_DeleteTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028fa498` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestChangeArticUtility_PositioningTest` | used by code in this file only | 1 function (`FinaleTestChangeArticUtility_PositioningTest::FinaleTestChangeArticUtility_PositioningTest`) | 1 group, 3 slots; see Classes |
| `0x1028fa4c0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestChangeArticUtility_PositioningTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestChangeArticUtility_PositioningTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028fa4d8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for IterateEntries` | used by code in this file only | 12 functions (`edlg::AddArticData::DoAddArticulations`, `AddArticulationIterator::~AddArticulationIterator`, …) | 1 group, 6 slots; see Classes |
| `0x1029591d8` | ≤ 8 | `__DATA,__data` | qualified variable | file-local | `edlg::IsDiatonic` | used only by code in this file | 2 functions (`edlg::ForcedTransposeDialog`, `edlg::TransposeDialog`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102b7f060` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f070` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f080` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f090` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f0a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f0b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f0c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f0d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f0e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f0f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f100` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f110` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f120` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f130` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f140` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f150` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f160` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f170` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f180` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f190` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMBOXES.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7f1a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMBOXES.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b7f1b0` | ≤ 26 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMBOXES.CPP`) | zero-filled |
| `0x102b7f1ca` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `edlg::TransposeSteps` | used only by code in this file | 2 functions (`edlg::ForcedTransposeDialog`, `edlg::TransposeDialog`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b7f1cc` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `edlg::TransposeKeep` | used only by code in this file | 2 functions (`edlg::ForcedTransposeDialog`, `edlg::TransposeDialog`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b7f1d0` | ≤ 24 | `__DATA,__bss` | qualified variable | file-local | `edlg::filterDlgBoxes` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MMBOXES.CPP`) | zero-filled |
| `0x102b7f1e8` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `edlg::lowestFretToUse` | used only by code in this file | 1 function (`edlg::QueryLowestFretDialog`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b7f1ec` | ≤ 12 | `__DATA,__bss` | function-local static | file-local | `edlg::PasteMultiple(EWND, bool)::dlgData` | static in `edlg::PasteMultiple(EWND, bool)` | 1 function (`edlg::PasteMultiple`): read 1 at +0x0; write 1 at +0x0; read 1 at +0x1; write 1 at +0x1; read 2 at +0x2; write 2 at +0x2; … | zero-filled |
| `0x102b7f1f8` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for edlg::PasteMultiple(EWND, bool)::dlgData` | static in `edlg::PasteMultiple(EWND, bool)` | 1 function (`edlg::PasteMultiple`) | zero-filled |
| `0x102bc3b48` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestChangeArticUtility_Swap_Stack_SlurAvoid_DeleteInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_MMBOXES.CPP`) | zero-filled |
| `0x102bc3b60` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestChangeArticUtility_PositioningInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_MMBOXES.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `AddArticulationIterator`

Vtable `0x1028fa2e8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `IterateEntries` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AddArticulationIterator::~AddArticulationIterator()` | [403](403-MMBOXES.CPP.md) |
| 0 (0) | 1 | function `AddArticulationIterator::~AddArticulationIterator()` | [403](403-MMBOXES.CPP.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 4 | function `AddArticulationIterator::ForEachEntry()` | [403](403-MMBOXES.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edlg::ChangeArticulationIterator`

Vtable `0x1028fa350`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `IterateEntries` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AddArticulationIterator::~AddArticulationIterator()` | [403](403-MMBOXES.CPP.md) |
| 0 (0) | 1 | function `AddArticulationIterator::~AddArticulationIterator()` | [403](403-MMBOXES.CPP.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 4 | function `edlg::ChangeArticulationIterator::ForEachEntry()` | [403](403-MMBOXES.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `ChangeNotesForNotationStylesIterator`

Vtable `0x1028fa3a8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `IterateEntries` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ChangeNotesForNotationStylesIterator::~ChangeNotesForNotationStylesIterator()` | [403](403-MMBOXES.CPP.md) |
| 0 (0) | 1 | function `ChangeNotesForNotationStylesIterator::~ChangeNotesForNotationStylesIterator()` | [403](403-MMBOXES.CPP.md) |
| 0 (0) | 2 | function `ChangeNotesForNotationStylesIterator::ForEachInstMeas()` | [403](403-MMBOXES.CPP.md) |
| 0 (0) | 3 | function `ChangeNotesForNotationStylesIterator::EndForEachInstMeas()` | [403](403-MMBOXES.CPP.md) |
| 0 (0) | 4 | function `ChangeNotesForNotationStylesIterator::ForEachEntry()` | [403](403-MMBOXES.CPP.md) |
| 0 (0) | 5 | function `ChangeNotesForNotationStylesIterator::EndForEachLayer()` | [403](403-MMBOXES.CPP.md) |

</details>
### `GetPercussionNotesIterator`

Vtable `0x1028fa400`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `IterateEntries` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `GetPercussionNotesIterator::~GetPercussionNotesIterator()` | [403](403-MMBOXES.CPP.md) |
| 0 (0) | 1 | function `GetPercussionNotesIterator::~GetPercussionNotesIterator()` | [403](403-MMBOXES.CPP.md) |
| 0 (0) | 2 | function `GetPercussionNotesIterator::ForEachInstMeas()` | [403](403-MMBOXES.CPP.md) |
| 0 (0) | 3 | function `GetPercussionNotesIterator::EndForEachInstMeas()` | [403](403-MMBOXES.CPP.md) |
| 0 (0) | 4 | function `GetPercussionNotesIterator::ForEachEntry()` | [403](403-MMBOXES.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `FinaleTestChangeArticUtility_Swap_Stack_SlurAvoid_DeleteTest`

Vtable `0x1028fa458`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestChangeArticUtility_Swap_Stack_SlurAvoid_DeleteTest::run(TestResult&)` | [403](403-MMBOXES.CPP.md) |

</details>
### `FinaleTestChangeArticUtility_PositioningTest`

Vtable `0x1028fa498`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestChangeArticUtility_PositioningTest::run(TestResult&)` | [403](403-MMBOXES.CPP.md) |

</details>
### `IterateEntries`

Vtable `0x1028fa4d8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 4 | external `___cxa_pure_virtual` |  |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
