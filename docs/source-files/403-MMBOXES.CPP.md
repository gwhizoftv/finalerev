# MMBOXES.CPP

[Index](../SOURCE-FILES.md) · range 403 of 635 · previous: [ahString.cpp](402-ahString.cpp.md) · next: [DYSTFLST.CPP](404-DYSTFLST.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1006c25fc` |
| End (exclusive) | `0x1006d2db8` |
| Bytes | 67,516 |
| Functions | 91 (93 names) |
| Static initializer | `__GLOBAL__sub_I_MMBOXES.CPP` at `0x1006d2af8`, 704 bytes |
| Types | static initializer 1, constructor 6, destructor 8, method 20, namespace function 31, qualified function 6, C++ function 9, C function 4, library 6 |
| Linkage | hidden 68, file-local 23 |
| Main owners | `edlg` 31, (unqualified) 14, `ChangeNotesForNotationStylesIterator` 7, `edlg::SETSEL_DATA` 6, `GetPercussionNotesIterator` 6 |
| Cold parts at the end of the code | 24 (920 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1006c25fc` | 48 | namespace function | hidden | `edlg::ForcedTransposeDialog(EWND, short&, short&, bool*, bool)` |
| `0x1006c262c` | 512 | namespace function | hidden | `edlg::TransposeDialog(EWND, short&, short&, bool*)` |
| `0x1006c282c` | 140 | namespace function | hidden | `edlg::MMRebarOptionsDlg(EWND, unsigned short&, bool&)` |
| `0x1006c28b8` | 476 | namespace function | file-local | `edlg::MMRebarOptBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1006c2a94` | 108 | namespace function | hidden | `edlg::MMLayerModDlg(short*, bool*, bool&)` |
| `0x1006c2b00` | 1,044 | namespace function | file-local | `edlg::MMLayerModBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1006c2f14` | 160 | namespace function | hidden | `edlg::AddMeasureDialog(EWND)` |
| `0x1006c2fb4` | 380 | namespace function | file-local | `edlg::HowManyTimesBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1006c3130` | 60 | namespace function | hidden | `edlg::HowManyTimesDlg()` |
| `0x1006c316c` | 6,088 | constructor | hidden | `edlg::FilterDlgBoxes::FilterDlgBoxes()` |
| `0x1006c4934` | 40 | destructor | hidden | `edlg::FilterDlgBoxes::~FilterDlgBoxes()` |
| `0x1006c495c` | 236 | method | hidden | `MMMem::MMScoreItemsDlg(EWND, MM_OP_TYPE)` |
| `0x1006c4a48` | 64 | namespace function | hidden | `edlg::ConvMirrorWarnDlg()` |
| `0x1006c4a88` | 236 | namespace function | hidden | `edlg::SetSelectDialog(FINREGION&, bool)` |
| `0x1006c4b74` | 356 | qualified function | hidden | `edlg::SETSEL_DATA::FINREGION_to_SETSEL_REGION(FINREGION const&, edlg::SETSEL_REGION&)` |
| `0x1006c4cd8` | 292 | qualified function | hidden | `edlg::SETSEL_DATA::SETSEL_REGION_to_FINREGION(edlg::SETSEL_REGION const&, FINREGION&)` |
| `0x1006c4dfc` | 168 | qualified function | hidden | `edlg::SETSEL_DATA::EDUToBeat(int, unsigned short, short, short, bool*)` |
| `0x1006c4ea4` | 84 | qualified function | hidden | `edlg::SETSEL_DATA::CountPointBeats(edlg::SETSEL_POINT const&)` |
| `0x1006c4ef8` | 120 | qualified function | hidden | `edlg::SETSEL_DATA::BeatToEDU(short, unsigned short, short, short)` |
| `0x1006c4f70` | 108 | qualified function | hidden | `edlg::SETSEL_DATA::FenceCheck(FINMUSICPOINT&)` |
| `0x1006c4fdc` | 172 | method | hidden | `ALTNOTSTUFF::AlternateNotationDialog(EWND)` |
| `0x1006c5088` | 2,244 | namespace function | file-local | `edlg::AlternateNotationBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1006c594c` | 464 | namespace function | hidden | `edlg::AddArticulation(FINREGION const&, short)` |
| `0x1006c5b1c` | 644 | method | hidden | `edlg::AddArticData::DoAddArticulations(FINREGION const&) const` |
| `0x1006c5da0` | 1,464 | namespace function | file-local | `edlg::AddArticBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1006c6358` | 984 | method | hidden | `IterateEntries::Iterate()` |
| `0x1006c6730` | 56 | method | hidden | `AddArticulationIterator::ForEachEntry()` |
| `0x1006c6768` | 468 | method | hidden | `edlg::AddArticData::DoAddArticulation(TENTRY*, ArticDefBase const&) const` |
| `0x1006c693c` | 52 | destructor | hidden | `AddArticulationIterator::~AddArticulationIterator()`<br>also `edlg::ChangeArticulationIterator::~ChangeArticulationIterator()` |
| `0x1006c6970` | 128 | namespace function | hidden | `edlg::ChangeArticulation(FINREGION const&)` |
| `0x1006c69f0` | 1,660 | namespace function | file-local | `edlg::ChangeArticulationBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1006c706c` | 452 | method | hidden | `edlg::ChangeArticAssignData::DoChangeArticulations(FINREGION const&)` |
| `0x1006c7230` | 528 | method | hidden | `edlg::ChangeArticulationIterator::ForEachEntry()` |
| `0x1006c7440` | 444 | method | hidden | `edlg::ChangeArticAssignData::CheckDependencies() const` |
| `0x1006c75fc` | 116 | namespace function | hidden | `edlg::ChangeExpressionDlg(FINREGION const&)` |
| `0x1006c7670` | 1,776 | namespace function | file-local | `edlg::ChangeExpressionBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1006c7d60` | 1,608 | method | hidden | `edlg::CHNGEXPR_STUFF::DoChangeExpressionDlg(FINREGION const&) const` |
| `0x1006c83a8` | 1,368 | namespace function | hidden | `edlg::ChangeEntrySize(FINREGION const&)` |
| `0x1006c8900` | 840 | namespace function | hidden | `edlg::ChangeChords(FINREGION const&)` |
| `0x1006c8c48` | 4,004 | namespace function | file-local | `edlg::ChangeChordBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1006c9bec` | 860 | method | hidden | `ChordAssign::ApplyMaskedValues(ChordAssign const&, ChordAssign const&, bool, short, short, EKeySig const&)` |
| `0x1006c9f48` | 2,024 | namespace function | hidden | `edlg::ChangeNoteDurations(FINREGION const&)` |
| `0x1006ca730` | 1,588 | namespace function | file-local | `edlg::ChangeNoteDurationBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1006cad64` | 2,212 | namespace function | hidden | `edlg::ChangeNoteheads(FINREGION const&)` |
| `0x1006cb608` | 1,948 | namespace function | file-local | `edlg::ChangeNoteheadBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1006cbda4` | 2,248 | C++ function | hidden | `ChangeTuplets(FINREGION const&)` |
| `0x1006cc66c` | 2,008 | C++ function | hidden | `ChangeTies(FINREGION const&)` |
| `0x1006cce44` | 1,208 | C++ function | hidden | `RemoveSlurAdjustments(FINREGION const&)` |
| `0x1006cd2fc` | 144 | C++ function | hidden | `IsPointInTabStaff(FINMUSICPOINT const&)` |
| `0x1006cd38c` | 576 | C++ function | hidden | `RegionContainsNotationStyle(FINREGION const&, NOTATIONSTYLE_FLAGS const&, NOTATIONSTYLE_FLAGS&)` |
| `0x1006cd5cc` | 1,236 | C++ function | hidden | `ChangeLowestFret(FINREGION const&, short, bool)` |
| `0x1006cdaa0` | 112 | namespace function | hidden | `edlg::QueryLowestFretDialog(EWND, short&, bool)` |
| `0x1006cdb10` | 864 | namespace function | file-local | `edlg::LowestFretBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1006cde70` | 472 | namespace function | hidden | `edlg::PasteMultiple(EWND, bool)` |
| `0x1006ce048` | 160 | method | hidden | `ChangeNotesForNotationStylesIterator::ForEachInstMeas()` |
| `0x1006ce0e8` | 8 | method | hidden | `ChangeNotesForNotationStylesIterator::EndForEachInstMeas()` |
| `0x1006ce0f0` | 192 | method | hidden | `ChangeNotesForNotationStylesIterator::EndForEachLayer()` |
| `0x1006ce1b0` | 1,496 | method | hidden | `ChangeNotesForNotationStylesIterator::ForEachEntry()` |
| `0x1006ce788` | 224 | C++ function | hidden | `ChangeNotesForNotationStyles(FINREGION const&, PERC_COPY_MODE, PERC_COPY_MODE)` |
| `0x1006ce868` | 72 | destructor | hidden | `ChangeNotesForNotationStylesIterator::~ChangeNotesForNotationStylesIterator()` |
| `0x1006ce8b0` | 144 | method | hidden | `GetPercussionNotesIterator::ForEachInstMeas()` |
| `0x1006ce940` | 8 | method | hidden | `GetPercussionNotesIterator::EndForEachInstMeas()` |
| `0x1006ce948` | 328 | method | hidden | `GetPercussionNotesIterator::ForEachEntry()` |
| `0x1006cea90` | 220 | C++ function | hidden | `GetPercussionNotes(FINREGION const&, std::__1::set<PercussionTableEntry, std::__1::less<PercussionTableEntry>, std::__1::allocator<PercussionTableEntry>>&)` |
| `0x1006ceb6c` | 72 | destructor | hidden | `GetPercussionNotesIterator::~GetPercussionNotesIterator()` |
| `0x1006cebb4` | 8,036 | method | hidden | `FinaleTestChangeArticUtility_Swap_Stack_SlurAvoid_DeleteTest::run(TestResult&)` |
| `0x1006d0b18` | 4,372 | method | hidden | `FinaleTestChangeArticUtility_PositioningTest::run(TestResult&)` |
| `0x1006d1c2c` | 52 | destructor | hidden | `AddArticulationIterator::~AddArticulationIterator()`<br>also `edlg::ChangeArticulationIterator::~ChangeArticulationIterator()` |
| `0x1006d1c60` | 72 | destructor | hidden | `ChangeNotesForNotationStylesIterator::~ChangeNotesForNotationStylesIterator()` |
| `0x1006d1ca8` | 72 | destructor | hidden | `GetPercussionNotesIterator::~GetPercussionNotesIterator()` |
| `0x1006d1cf0` | 1,068 | namespace function | file-local | `edlg::UpdateAltNotCheckboxes(edlg::ALTNOTDATA const*, EDLG)` |
| `0x1006d211c` | 124 | library | file-local | `std::__1::map<UDurationPalette::PaletteButtonKey, short, std::__1::less<UDurationPalette::PaletteButtonKey>, std::__1::allocator<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>>::map(std::initializer_list<std::__1::pair<UDurationPalette::PaletteButtonKey const, short>>, std::__1::less<UDurationPalette::PaletteButtonKey> const&)` |
| `0x1006d2198` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1006d21e0` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1006d220c` | 60 | constructor | hidden | `edlg::CHORD_STUFF::CHORD_STUFF()` |
| `0x1006d2248` | 84 | destructor | hidden | `edlg::NOTEDUR_STUFF::~NOTEDUR_STUFF()` |
| `0x1006d229c` | 388 | namespace function | file-local | `edlg::GetCharForSelectedRadioButtonSMuFL(EDLG, short)` |
| `0x1006d2420` | 408 | namespace function | file-local | `edlg::GetCharForSelectedRadioButton(EDLG, short, bool)` |
| `0x1006d25b8` | 260 | C++ function | file-local | `EditTie(TieSpec&, TieSpec const&, TieSpec const&)` |
| `0x1006d26bc` | 212 | constructor | hidden | `ChangeNotesForNotationStylesIterator::ChangeNotesForNotationStylesIterator(FINREGION const&, PROGRESSDATA*, PERC_COPY_MODE, PERC_COPY_MODE)` |
| `0x1006d2790` | 188 | constructor | hidden | `GetPercussionNotesIterator::GetPercussionNotesIterator(FINREGION const&, PROGRESSDATA*, std::__1::set<PercussionTableEntry, std::__1::less<PercussionTableEntry>, std::__1::allocator<PercussionTableEntry>>&)` |
| `0x1006d284c` | 108 | constructor | hidden | `FinaleTestChangeArticUtility_Swap_Stack_SlurAvoid_DeleteTest::FinaleTestChangeArticUtility_Swap_Stack_SlurAvoid_DeleteTest()` |
| `0x1006d28b8` | 108 | constructor | hidden | `FinaleTestChangeArticUtility_PositioningTest::FinaleTestChangeArticUtility_PositioningTest()` |
| `0x1006d2924` | 212 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, std::__1::vector<short, std::__1::allocator<short>>>, std::__1::__tree_node<std::__1::__value_type<short, std::__1::vector<short, std::__1::allocator<short>>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, std::__1::vector<short, std::__1::allocator<short>>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::vector<short, std::__1::allocator<short>>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::vector<short, std::__1::allocator<short>>>>>::__emplace_unique_key_args<short, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>, std::__1::tuple<>>(short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>&&, std::__1::tuple<>&&)` |
| `0x1006d29f8` | 80 | library | hidden | `std::__1::__tree<std::__1::__value_type<short, std::__1::vector<short, std::__1::allocator<short>>>, std::__1::__map_value_compare<short, std::__1::__value_type<short, std::__1::vector<short, std::__1::allocator<short>>>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, std::__1::vector<short, std::__1::allocator<short>>>>>::destroy(std::__1::__tree_node<std::__1::__value_type<short, std::__1::vector<short, std::__1::allocator<short>>>, void*>*)` |
| `0x1006d2a48` | 128 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<PercussionTableEntry, std::__1::__tree_node<PercussionTableEntry, void*>*, long>, bool> std::__1::__tree<PercussionTableEntry, std::__1::less<PercussionTableEntry>, std::__1::allocator<PercussionTableEntry>>::__emplace_unique_key_args<PercussionTableEntry, PercussionTableEntry const&>(PercussionTableEntry const&, PercussionTableEntry const&)` |
| `0x1006d2ac8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1006d2ad8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1006d2ae8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1006d2af0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1006d2af8` | 704 | static initializer | file-local | `__GLOBAL__sub_I_MMBOXES.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1708c` | 92 | cold clone | file-local | `edlg::AddArticulation(FINREGION const&, short) (.cold.1)`<br>part of `0x1006c594c` |
| `0x100b170e8` | 36 | cold clone | file-local | `edlg::AddArticulation(FINREGION const&, short) (.cold.2)`<br>part of `0x1006c594c` |
| `0x100b1710c` | 36 | cold clone | file-local | `edlg::AddArticData::DoAddArticulations(FINREGION const&) const (.cold.1)`<br>part of `0x1006c5b1c` |
| `0x100b17130` | 36 | cold clone | file-local | `IterateEntries::Iterate() (.cold.1)`<br>part of `0x1006c6358` |
| `0x100b17154` | 36 | cold clone | file-local | `IterateEntries::Iterate() (.cold.2)`<br>part of `0x1006c6358` |
| `0x100b17178` | 36 | cold clone | file-local | `edlg::CHNGEXPR_STUFF::DoChangeExpressionDlg(FINREGION const&) const (.cold.1)`<br>part of `0x1006c7d60` |
| `0x100b1719c` | 36 | cold clone | file-local | `edlg::ChangeEntrySize(FINREGION const&) (.cold.1)`<br>part of `0x1006c83a8` |
| `0x100b171c0` | 36 | cold clone | file-local | `edlg::ChangeChordBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x1006c8c48` |
| `0x100b171e4` | 36 | cold clone | file-local | `edlg::ChangeChordBoxProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x1006c8c48` |
| `0x100b17208` | 36 | cold clone | file-local | `edlg::ChangeNoteDurations(FINREGION const&) (.cold.1)`<br>part of `0x1006c9f48` |
| `0x100b1722c` | 36 | cold clone | file-local | `edlg::ChangeNoteheads(FINREGION const&) (.cold.1)`<br>part of `0x1006cad64` |
| `0x100b17250` | 36 | cold clone | file-local | `edlg::ChangeNoteheadBoxProc(EDLG, unsigned int, long, long, void*) (.cold.1)`<br>part of `0x1006cb608` |
| `0x100b17274` | 36 | cold clone | file-local | `edlg::ChangeNoteheadBoxProc(EDLG, unsigned int, long, long, void*) (.cold.2)`<br>part of `0x1006cb608` |
| `0x100b17298` | 36 | cold clone | file-local | `edlg::ChangeNoteheadBoxProc(EDLG, unsigned int, long, long, void*) (.cold.3)`<br>part of `0x1006cb608` |
| `0x100b172bc` | 36 | cold clone | file-local | `edlg::ChangeNoteheadBoxProc(EDLG, unsigned int, long, long, void*) (.cold.4)`<br>part of `0x1006cb608` |
| `0x100b172e0` | 36 | cold clone | file-local | `ChangeTuplets(FINREGION const&) (.cold.1)`<br>part of `0x1006cbda4` |
| `0x100b17304` | 36 | cold clone | file-local | `ChangeTies(FINREGION const&) (.cold.1)`<br>part of `0x1006cc66c` |
| `0x100b17328` | 36 | cold clone | file-local | `RemoveSlurAdjustments(FINREGION const&) (.cold.1)`<br>part of `0x1006cce44` |
| `0x100b1734c` | 36 | cold clone | file-local | `ChangeLowestFret(FINREGION const&, short, bool) (.cold.1)`<br>part of `0x1006cd5cc` |
| `0x100b17370` | 36 | cold clone | file-local | `ChangeLowestFret(FINREGION const&, short, bool) (.cold.2)`<br>part of `0x1006cd5cc` |
| `0x100b17394` | 36 | cold clone | file-local | `edlg::GetCharForSelectedRadioButtonSMuFL(EDLG, short) (.cold.1)`<br>part of `0x1006d229c` |
| `0x100b173b8` | 36 | cold clone | file-local | `edlg::GetCharForSelectedRadioButtonSMuFL(EDLG, short) (.cold.2)`<br>part of `0x1006d229c` |
| `0x100b173dc` | 36 | cold clone | file-local | `edlg::GetCharForSelectedRadioButton(EDLG, short, bool) (.cold.1)`<br>part of `0x1006d2420` |
| `0x100b17400` | 36 | cold clone | file-local | `edlg::GetCharForSelectedRadioButton(EDLG, short, bool) (.cold.2)`<br>part of `0x1006d2420` |
