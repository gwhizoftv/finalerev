# MASSEDIT.CPP

[Index](../SOURCE-FILES.md) · range 489 of 635 · previous: [EntrySizeMarkup.cpp](488-EntrySizeMarkup.cpp.md) · next: [EdbNote.CPP](490-EdbNote.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10080a150` |
| End (exclusive) | `0x1008128a4` |
| Bytes | 34,644 |
| Functions | 111 (127 names) |
| Static initializer | `__GLOBAL__sub_I_MASSEDIT.CPP` at `0x100812620`, 644 bytes |
| Types | static initializer 1, constructor 7, destructor 12, method 42, C++ function 27, C function 4, template instantiation 6, library 12 |
| Linkage | hidden 97, file-local 14 |
| Main owners | (unqualified) 32, `EMASKTAGS` 7, `SmartShapeEntryTransferLog` 5, `CopyNoteAccidentalAlterations` 5, `CopyNoteCrossStaff` 5 |
| Cold parts at the end of the code | 4 (144 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10080a150` | 64 | destructor | hidden | `SmartShapeEntryTransferLog::~SmartShapeEntryTransferLog()` |
| `0x10080a190` | 2,000 | C++ function | hidden | `CopyTGFDetails(short, short, TENTRY const*, short, int, int, short, short, LTGRAF&, int, EMASKTAGS const*, bool, bool, bool, std::__1::map<EntnumNoteIDPair, EntnumNoteIDPair, std::__1::less<EntnumNoteIDPair>, std::__1::allocator<std::__1::pair<EntnumNoteIDPair const, EntnumNoteIDPair>>>*)` |
| `0x10080a960` | 612 | method | hidden | `SmartShapeEntryTransferLog::LogSSEntryTransfer(short, short, TENTRY const&, TENTRY&, LTGRAF&, short, short, bool)` |
| `0x10080abc4` | 496 | method | hidden | `CopyNoteDetails::Copy()` |
| `0x10080adb4` | 28 | destructor | hidden | `CopyNoteAccidentalAlterations::~CopyNoteAccidentalAlterations()`<br>also `CopyNoteAlterations::~CopyNoteAlterations()`<br>also `CopyNoteCrossStaff::~CopyNoteCrossStaff()`<br>also `CopyNoteDotOffset::~CopyNoteDotOffset()`<br>also `CopyNotePerfData::~CopyNotePerfData()`<br>also `CopyNoteTabAlterations::~CopyNoteTabAlterations()`<br>also `CopyNoteTieAlterations::~CopyNoteTieAlterations()`<br>also `CopyPercussionNoteCode::~CopyPercussionNoteCode()` |
| `0x10080add0` | 136 | method | hidden | `NoteAlterMgr::CopyTGFDetails(short, short, TENTRY const*, short, short, short, LTGRAF&, bool, TENTRY const*, TENTRY*, bool)` |
| `0x10080ae58` | 112 | method | hidden | `PercussionNoteCodeMgr::CopyTGFDetails(short, short, TENTRY const*, short, short, short, LTGRAF&, bool, TENTRY const*, TENTRY*, bool)` |
| `0x10080aec8` | 20 | C++ function | hidden | `BeginSSEntryTransfer()` |
| `0x10080aedc` | 44 | C++ function | hidden | `EndSSEntryTransfer()` |
| `0x10080af08` | 216 | method | hidden | `SmartShapeEntryTransferLog::ProcessSSEntryLog()` |
| `0x10080afe0` | 476 | method | hidden | `SmartShapeEntryTransferLog::CopyEntryShapes(unsigned short, TENTRY const&, TENTRY&, short, short, LTGRAF&, bool&)` |
| `0x10080b1bc` | 396 | method | hidden | `SmartShapeEntryTransferLog::DoLeadingEntryShapes(unsigned short, TENTRY const&, SS_ENTRY_ENDPT const&, SS_ENTRY_ENDPT const&, TENTRY&, short, short)` |
| `0x10080b348` | 144 | C++ function | file-local | `FindOldNoteInfo(TENTRY const&, short, int)` |
| `0x10080b3d8` | 512 | method | hidden | `SmartShapeEntryLogElement::CopyEntrySmartShape() const` |
| `0x10080b5d8` | 408 | template instantiation | hidden | `FinVector<SmartShapeEntryLogElement>::AddItem(SmartShapeEntryLogElement const&)` |
| `0x10080b770` | 1,240 | C++ function | hidden | `del_eEdetail(FINREGION const&, EMASKTAGS const*, bool)` |
| `0x10080bc48` | 3,160 | C++ function | hidden | `edit_eEnts(FINREGION const&, ENTACTION const&, short)` |
| `0x10080c8a0` | 56 | destructor | hidden | `PercussionTransposeResults::~PercussionTransposeResults()` |
| `0x10080c8d8` | 1,036 | C++ function | hidden | `DeleteInstMeasDetails(FINREGION const&, bool, bool)` |
| `0x10080cce4` | 496 | C++ function | hidden | `DeleteMeasExprRegion(FINREGION const&, MMMem const*)` |
| `0x10080ced4` | 1,872 | C++ function | hidden | `DeleteGFHOLD(FINREGION const&, bool, bool, bool)` |
| `0x10080d624` | 1,604 | C++ function | hidden | `MoveInstMeasDetails(short, short)` |
| `0x10080dc68` | 2,996 | C++ function | hidden | `CopySelectedInstMeasDetails(FINREGION const&, FINMUSICPOINT const&, MMMem const&)` |
| `0x10080e81c` | 1,072 | C++ function | hidden | `DeleteSelectedInstMeasDetails(FINREGION const&, MMMem const&)` |
| `0x10080ec4c` | 116 | C++ function | file-local | `DeleteFIPSmartShapes(short, short, FINREGION const*)` |
| `0x10080ecc0` | 476 | C++ function | hidden | `CopyMeasureBasedOthers(short, short)` |
| `0x10080ee9c` | 652 | C++ function | hidden | `DeleteMeasureBasedOthers(short, bool, bool)` |
| `0x10080f128` | 1,916 | C++ function | hidden | `CopyPartialOthers(FINREGION const&, FINMUSICPOINT const&, MMASKTAGS const*)` |
| `0x10080f8a4` | 380 | C++ function | hidden | `DoCheckEntryTies(FINREGION const&)` |
| `0x10080fa20` | 468 | C++ function | hidden | `DeletePartialOthers(MMASKTAGS const*, short)` |
| `0x10080fbf4` | 1,824 | C++ function | hidden | `swap_LAYERS(FINREGION const&, short const*, bool const*, bool, bool)` |
| `0x100810314` | 1,368 | C++ function | hidden | `check_ties(FINREGION const&, PROGRESSDATA*)` |
| `0x10081086c` | 16 | method | hidden | `CROSSSTAFF::LoadCrossStaff(int, short)` |
| `0x10081087c` | 516 | C++ function | hidden | `SpecialKeyChange(KeyChangeMode, short, KeySignature const&, KeySignature const&, bool, short)` |
| `0x100810a80` | 1,180 | C++ function | file-local | `TransposeEntriesAndChords(short, short, KeyChangeMode, short, short)` |
| `0x100810f1c` | 116 | method | hidden | `ENOTE::ConvertTCDToHarmonicLevel(EKeySig const&, FETCH_TCD_PARAMS const&)` |
| `0x100810f90` | 116 | method | hidden | `ENOTE::ConvertHarmonicLevelToTCD(EKeySig const&, FETCH_TCD_PARAMS const&)` |
| `0x100811004` | 104 | C++ function | hidden | `ExistEntryDetails(EETAGS_INDEX, int)` |
| `0x10081106c` | 80 | method | hidden | `MMMem::FilterByTag(short) const` |
| `0x1008110bc` | 16 | constructor | hidden | `EMASKTAGS::EMASKTAGS()` |
| `0x1008110cc` | 24 | constructor | hidden | `EMASKTAGS::EMASKTAGS(unsigned int, unsigned short)` |
| `0x1008110e4` | 24 | constructor | hidden | `EMASKTAGS::EMASKTAGS(unsigned int, unsigned short, short)` |
| `0x1008110fc` | 28 | constructor | hidden | `EMASKTAGS::EMASKTAGS(unsigned int, unsigned short, short, short)` |
| `0x100811118` | 36 | constructor | hidden | `EMASKTAGS::EMASKTAGS(unsigned int, unsigned short, short, short, short, short)` |
| `0x10081113c` | 40 | constructor | hidden | `EMASKTAGS::EMASKTAGS(unsigned int, unsigned short, short, short, short, short, short)` |
| `0x100811164` | 68 | constructor | hidden | `EMASKTAGS::EMASKTAGS(unsigned int, unsigned short, short, short, short, short, short, short, short, short, short)` |
| `0x1008111a8` | 64 | destructor | hidden | `FinVector<SmartShapeEntryLogElement>::~FinVector()` |
| `0x1008111e8` | 64 | destructor | hidden | `FinVector<SmartShapeEntryLogElement>::~FinVector()` |
| `0x100811228` | 12 | template instantiation | hidden | `FinVector<SmartShapeEntryLogElement>::SetSize(int)` |
| `0x100811234` | 68 | library | hidden | `std::__1::vector<SmartShapeEntryLogElement, std::__1::allocator<SmartShapeEntryLogElement>>::resize(unsigned long)` |
| `0x100811278` | 500 | library | hidden | `std::__1::vector<SmartShapeEntryLogElement, std::__1::allocator<SmartShapeEntryLogElement>>::__append(unsigned long)` |
| `0x10081146c` | 124 | library | hidden | `std::__1::__split_buffer<SmartShapeEntryLogElement, std::__1::allocator<SmartShapeEntryLogElement>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<SmartShapeEntryLogElement>&)` |
| `0x1008114e8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100811530` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10081155c` | 28 | method | hidden | `CopyNoteDetails::DeleteDest() const` |
| `0x100811578` | 48 | method | hidden | `CopyNotePerfData::LoadSource(int, short)` |
| `0x1008115a8` | 12 | method | hidden | `CopyNotePerfData::CreateDest(int, short)` |
| `0x1008115b4` | 24 | method | hidden | `CopyNotePerfData::SaveDest(int, short)` |
| `0x1008115cc` | 20 | method | hidden | `CopyNotePerfData::MarkDestEntry()` |
| `0x1008115e0` | 104 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<EntnumNoteIDPair, EntnumNoteIDPair>, std::__1::__tree_node<std::__1::__value_type<EntnumNoteIDPair, EntnumNoteIDPair>, void*>*, long> std::__1::__tree<std::__1::__value_type<EntnumNoteIDPair, EntnumNoteIDPair>, std::__1::__map_value_compare<EntnumNoteIDPair, std::__1::__value_type<EntnumNoteIDPair, EntnumNoteIDPair>, std::__1::less<EntnumNoteIDPair>, true>, std::__1::allocator<std::__1::__value_type<EntnumNoteIDPair, EntnumNoteIDPair>>>::find<EntnumNoteIDPair>(EntnumNoteIDPair const&)` |
| `0x100811648` | 164 | method | hidden | `CopyNoteAlterations::LoadSource(int, short)` |
| `0x1008116ec` | 12 | method | hidden | `CopyNoteAlterations::CreateDest(int, short)` |
| `0x1008116f8` | 24 | method | hidden | `CopyNoteAlterations::SaveDest(int, short)` |
| `0x100811710` | 20 | method | hidden | `CopyNoteAccidentalAlterations::MarkDestEntry()`<br>also `CopyNoteAlterations::MarkDestEntry()`<br>also `CopyNoteTabAlterations::MarkDestEntry()`<br>also `CopyPercussionNoteCode::MarkDestEntry()` |
| `0x100811724` | 48 | method | hidden | `CopyNoteAccidentalAlterations::LoadSource(int, short)` |
| `0x100811754` | 8 | method | hidden | `CopyNoteAccidentalAlterations::CreateDest(int, short)` |
| `0x10081175c` | 20 | method | hidden | `CopyNoteAccidentalAlterations::SaveDest(int, short)` |
| `0x100811770` | 48 | method | hidden | `CopyNoteTabAlterations::LoadSource(int, short)` |
| `0x1008117a0` | 8 | method | hidden | `CopyNoteTabAlterations::CreateDest(int, short)` |
| `0x1008117a8` | 20 | method | hidden | `CopyNoteTabAlterations::SaveDest(int, short)` |
| `0x1008117bc` | 56 | method | hidden | `CopyNoteCrossStaff::LoadSource(int, short)` |
| `0x1008117f4` | 20 | method | hidden | `CopyNoteCrossStaff::CreateDest(int, short)` |
| `0x100811808` | 32 | method | hidden | `CopyNoteCrossStaff::SaveDest(int, short)` |
| `0x100811828` | 20 | method | hidden | `CopyNoteCrossStaff::MarkDestEntry()` |
| `0x10081183c` | 44 | method | hidden | `CopyNoteCrossStaff::MarkDestNote(ENOTE&, bool) const` |
| `0x100811868` | 44 | method | hidden | `CopyNoteTieAlterations::LoadSource(int, short)` |
| `0x100811894` | 24 | method | hidden | `CopyNoteTieAlterations::CreateDest(int, short)` |
| `0x1008118ac` | 8 | method | hidden | `CopyNoteTieAlterations::SaveDest(int, short)` |
| `0x1008118b4` | 20 | method | hidden | `CopyNoteDotOffset::MarkDestEntry()`<br>also `CopyNoteTieAlterations::MarkDestEntry()` |
| `0x1008118c8` | 48 | method | hidden | `CopyNoteDotOffset::LoadSource(int, short)` |
| `0x1008118f8` | 12 | method | hidden | `CopyNoteDotOffset::CreateDest(int, short)` |
| `0x100811904` | 28 | method | hidden | `CopyNoteDotOffset::SaveDest(int, short)` |
| `0x100811920` | 48 | method | hidden | `CopyPercussionNoteCode::LoadSource(int, short)` |
| `0x100811950` | 8 | method | hidden | `CopyPercussionNoteCode::CreateDest(int, short)` |
| `0x100811958` | 20 | method | hidden | `CopyPercussionNoteCode::SaveDest(int, short)` |
| `0x10081196c` | 56 | destructor | hidden | `PercussionTransposeResults::~PercussionTransposeResults()` |
| `0x1008119a4` | 120 | library | hidden | `std::__1::__split_buffer<SmartShapeMeasMark, std::__1::allocator<SmartShapeMeasMark>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<SmartShapeMeasMark>&)` |
| `0x100811a1c` | 392 | C++ function | file-local | `ScanSmartShapes(short, short, FINREGION const*, short)` |
| `0x100811ba4` | 268 | template instantiation | hidden | `FinVector<MeasMarkListItem>::AddItem(MeasMarkListItem const&)` |
| `0x100811cb0` | 64 | destructor | hidden | `FinVector<MeasMarkListItem>::~FinVector()` |
| `0x100811cf0` | 64 | destructor | hidden | `FinVector<MeasMarkListItem>::~FinVector()` |
| `0x100811d30` | 12 | template instantiation | hidden | `FinVector<MeasMarkListItem>::SetSize(int)` |
| `0x100811d3c` | 44 | library | hidden | `std::__1::vector<MeasMarkListItem, std::__1::allocator<MeasMarkListItem>>::resize(unsigned long)` |
| `0x100811d68` | 332 | library | hidden | `std::__1::vector<MeasMarkListItem, std::__1::allocator<MeasMarkListItem>>::__append(unsigned long)` |
| `0x100811eb4` | 324 | C++ function | file-local | `BuildSmartShapeList(short, FinVector<MassEditSmartShapeInfo>&, FinVector<short> const&)` |
| `0x100811ff8` | 64 | destructor | hidden | `FinVector<MassEditSmartShapeInfo>::~FinVector()` |
| `0x100812038` | 64 | destructor | hidden | `FinVector<MassEditSmartShapeInfo>::~FinVector()` |
| `0x100812078` | 12 | template instantiation | hidden | `FinVector<MassEditInstMeasExprInfo>::SetSize(int)`<br>also `FinVector<MassEditSmartShapeInfo>::SetSize(int)` |
| `0x100812084` | 60 | library | hidden | `std::__1::vector<MassEditInstMeasExprInfo, std::__1::allocator<MassEditInstMeasExprInfo>>::resize(unsigned long)`<br>also `std::__1::vector<MassEditSmartShapeInfo, std::__1::allocator<MassEditSmartShapeInfo>>::resize(unsigned long)` |
| `0x1008120c0` | 420 | library | hidden | `std::__1::vector<MassEditInstMeasExprInfo, std::__1::allocator<MassEditInstMeasExprInfo>>::__append(unsigned long)`<br>also `std::__1::vector<MassEditSmartShapeInfo, std::__1::allocator<MassEditSmartShapeInfo>>::__append(unsigned long)` |
| `0x100812264` | 120 | library | hidden | `std::__1::__split_buffer<MassEditInstMeasExprInfo, std::__1::allocator<MassEditInstMeasExprInfo>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<MassEditInstMeasExprInfo>&)`<br>also `std::__1::__split_buffer<MassEditSmartShapeInfo, std::__1::allocator<MassEditSmartShapeInfo>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<MassEditSmartShapeInfo>&)` |
| `0x1008122dc` | 328 | template instantiation | hidden | `FinVector<MassEditInstMeasExprInfo>::AddItem(MassEditInstMeasExprInfo const&)`<br>also `FinVector<MassEditSmartShapeInfo>::AddItem(MassEditSmartShapeInfo const&)` |
| `0x100812424` | 72 | C++ function | file-local | `DeleteSmartShapeInci(short, short)` |
| `0x10081246c` | 260 | C++ function | file-local | `BuildInstMeasExprList(short, FinVector<MassEditInstMeasExprInfo>&, FinVector<short> const&)` |
| `0x100812570` | 64 | destructor | hidden | `FinVector<MassEditInstMeasExprInfo>::~FinVector()` |
| `0x1008125b0` | 64 | destructor | hidden | `FinVector<MassEditInstMeasExprInfo>::~FinVector()` |
| `0x1008125f0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x100812600` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x100812610` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100812618` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x100812620` | 644 | static initializer | file-local | `__GLOBAL__sub_I_MASSEDIT.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b19cf4` | 36 | cold clone | file-local | `edit_eEnts(FINREGION const&, ENTACTION const&, short) (.cold.1)`<br>part of `0x10080bc48` |
| `0x100b19d18` | 36 | cold clone | file-local | `edit_eEnts(FINREGION const&, ENTACTION const&, short) (.cold.2)`<br>part of `0x10080bc48` |
| `0x100b19d3c` | 36 | cold clone | file-local | `DeleteGFHOLD(FINREGION const&, bool, bool, bool) (.cold.1)`<br>part of `0x10080ced4` |
| `0x100b19d60` | 36 | cold clone | file-local | `DeleteGFHOLD(FINREGION const&, bool, bool, bool) (.cold.2)`<br>part of `0x10080ced4` |
