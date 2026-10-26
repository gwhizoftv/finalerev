# MASSEDIT.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 489 of 635 · previous: [EntrySizeMarkup.cpp](488-EntrySizeMarkup.cpp.md) · next: [EdbNote.CPP](490-EdbNote.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10080a150` |
| End (exclusive) | `0x1008128a4` |
| Bytes | 34,644 |
| Functions | 111 (127 names) |
| Static initializer | `__GLOBAL__sub_I_MASSEDIT.CPP` at `0x100812620`, 644 bytes |
| Types | static initializer 1, constructor 7, destructor 12, method 42, C++ function 27, C function 4, template instantiation 6, library 12 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 115 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 97, file-local 14 |
| Main owners | (unqualified) 32, `EMASKTAGS` 7, `SmartShapeEntryTransferLog` 5, `CopyNoteAccidentalAlterations` 5, `CopyNoteCrossStaff` 5 |
| Cold parts at the end of the code | 4 (144 bytes) |
| Signatures | parameter types for 107, return types for 21; see [record layouts](record-layouts.md) |
| Data placed here | 69 objects: file-local static 24, typeinfo 15, typeinfo name 15, vtable 15 |
| Data bytes | 1,650 exact, plus at most 408 more |
| Exception tables | 13 (1,160 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10080a150` | 64 | destructor | hidden | `SmartShapeEntryTransferLog::~SmartShapeEntryTransferLog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080a190` | 2,000 | C++ function | hidden | `CopyTGFDetails(short, short, TENTRY const*, short, int, int, short, short, LTGRAF&, int, EMASKTAGS const*, bool, bool, bool, std::__1::map<EntnumNoteIDPair, EntnumNoteIDPair, std::__1::less<EntnumNoteIDPair>, std::__1::allocator<std::__1::pair<EntnumNoteIDPair const, EntnumNoteIDPair>>>*)` | — | 1. `short`<br>2. `short`<br>3. `TENTRY const*`<br>4. `short`<br>5. `int`<br>6. `int`<br>7. `short`<br>8. `short`<br>9. `LTGRAF&`<br>10. `int`<br>11. `EMASKTAGS const*` (layout: [EMASKTAGS](record-layouts.md#layout-EMASKTAGS))<br>12. `bool`<br>13. `bool`<br>14. `bool`<br>15. `std::__1::map<EntnumNoteIDPair, EntnumNoteIDPair, std::__1::less<EntnumNoteIDPair>, std::__1::allocator<std::__1::pair<EntnumNoteIDPair const, EntnumNoteIDPair>>>*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080a960` | 612 | method | hidden | `SmartShapeEntryTransferLog::LogSSEntryTransfer(short, short, TENTRY const&, TENTRY&, LTGRAF&, short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `TENTRY const&`<br>4. `TENTRY&`<br>5. `LTGRAF&`<br>6. `short`<br>7. `short`<br>8. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080abc4` | 496 | method | hidden | `CopyNoteDetails::Copy()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080adb4` | 28 | destructor | hidden | `CopyNoteAccidentalAlterations::~CopyNoteAccidentalAlterations()`<br>also `CopyNoteAlterations::~CopyNoteAlterations()`<br>also `CopyNoteCrossStaff::~CopyNoteCrossStaff()`<br>also `CopyNoteDotOffset::~CopyNoteDotOffset()`<br>also `CopyNotePerfData::~CopyNotePerfData()`<br>also `CopyNoteTabAlterations::~CopyNoteTabAlterations()`<br>also `CopyNoteTieAlterations::~CopyNoteTieAlterations()`<br>also `CopyPercussionNoteCode::~CopyPercussionNoteCode()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080add0` | 136 | method | hidden | `NoteAlterMgr::CopyTGFDetails(short, short, TENTRY const*, short, short, short, LTGRAF&, bool, TENTRY const*, TENTRY*, bool)` | — | 1. `short`<br>2. `short`<br>3. `TENTRY const*`<br>4. `short`<br>5. `short`<br>6. `short`<br>7. `LTGRAF&`<br>8. `bool`<br>9. `TENTRY const*`<br>10. `TENTRY*`<br>11. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080ae58` | 112 | method | hidden | `PercussionNoteCodeMgr::CopyTGFDetails(short, short, TENTRY const*, short, short, short, LTGRAF&, bool, TENTRY const*, TENTRY*, bool)` | — | 1. `short`<br>2. `short`<br>3. `TENTRY const*`<br>4. `short`<br>5. `short`<br>6. `short`<br>7. `LTGRAF&`<br>8. `bool`<br>9. `TENTRY const*`<br>10. `TENTRY*`<br>11. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080aec8` | 20 | C++ function | hidden | `BeginSSEntryTransfer()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080aedc` | 44 | C++ function | hidden | `EndSSEntryTransfer()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080af08` | 216 | method | hidden | `SmartShapeEntryTransferLog::ProcessSSEntryLog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080afe0` | 476 | method | hidden | `SmartShapeEntryTransferLog::CopyEntryShapes(unsigned short, TENTRY const&, TENTRY&, short, short, LTGRAF&, bool&)` | — | 1. `unsigned short`<br>2. `TENTRY const&`<br>3. `TENTRY&`<br>4. `short`<br>5. `short`<br>6. `LTGRAF&`<br>7. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080b1bc` | 396 | method | hidden | `SmartShapeEntryTransferLog::DoLeadingEntryShapes(unsigned short, TENTRY const&, SS_ENTRY_ENDPT const&, SS_ENTRY_ENDPT const&, TENTRY&, short, short)` | — | 1. `unsigned short`<br>2. `TENTRY const&`<br>3. `SS_ENTRY_ENDPT const&`<br>4. `SS_ENTRY_ENDPT const&`<br>5. `TENTRY&`<br>6. `short`<br>7. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080b348` | 144 | C++ function | file-local | `FindOldNoteInfo(TENTRY const&, short, int)` | — | 1. `TENTRY const&`<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080b3d8` | 512 | method | hidden | `SmartShapeEntryLogElement::CopyEntrySmartShape() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080b5d8` | 408 | template instantiation | hidden | `FinVector<SmartShapeEntryLogElement>::AddItem(SmartShapeEntryLogElement const&)` | — | 1. `SmartShapeEntryLogElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080b770` | 1,240 | C++ function | hidden | `del_eEdetail(FINREGION const&, EMASKTAGS const*, bool)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `EMASKTAGS const*` (layout: [EMASKTAGS](record-layouts.md#layout-EMASKTAGS))<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080bc48` | 3,160 | C++ function | hidden | `edit_eEnts(FINREGION const&, ENTACTION const&, short)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `ENTACTION const&` (layout: [ENTACTION](record-layouts.md#layout-ENTACTION))<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080c8a0` | 56 | destructor | hidden | `PercussionTransposeResults::~PercussionTransposeResults()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080c8d8` | 1,036 | C++ function | hidden | `DeleteInstMeasDetails(FINREGION const&, bool, bool)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080cce4` | 496 | C++ function | hidden | `DeleteMeasExprRegion(FINREGION const&, MMMem const*)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `MMMem const*` (layout: [MMMem](record-layouts.md#layout-MMMem)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080ced4` | 1,872 | C++ function | hidden | `DeleteGFHOLD(FINREGION const&, bool, bool, bool)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `bool`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080d624` | 1,604 | C++ function | hidden | `MoveInstMeasDetails(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080dc68` | 2,996 | C++ function | hidden | `CopySelectedInstMeasDetails(FINREGION const&, FINMUSICPOINT const&, MMMem const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>3. `MMMem const&` (layout: [MMMem](record-layouts.md#layout-MMMem)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080e81c` | 1,072 | C++ function | hidden | `DeleteSelectedInstMeasDetails(FINREGION const&, MMMem const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `MMMem const&` (layout: [MMMem](record-layouts.md#layout-MMMem)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080ec4c` | 116 | C++ function | file-local | `DeleteFIPSmartShapes(short, short, FINREGION const*)` | — | 1. `short`<br>2. `short`<br>3. `FINREGION const*` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080ecc0` | 476 | C++ function | hidden | `CopyMeasureBasedOthers(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080ee9c` | 652 | C++ function | hidden | `DeleteMeasureBasedOthers(short, bool, bool)` | — | 1. `short`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080f128` | 1,916 | C++ function | hidden | `CopyPartialOthers(FINREGION const&, FINMUSICPOINT const&, MMASKTAGS const*)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>3. `MMASKTAGS const*` (layout: [MMASKTAGS](record-layouts.md#layout-MMASKTAGS)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080f8a4` | 380 | C++ function | hidden | `DoCheckEntryTies(FINREGION const&)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080fa20` | 468 | C++ function | hidden | `DeletePartialOthers(MMASKTAGS const*, short)` | — | 1. `MMASKTAGS const*` (layout: [MMASKTAGS](record-layouts.md#layout-MMASKTAGS))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10080fbf4` | 1,824 | C++ function | hidden | `swap_LAYERS(FINREGION const&, short const*, bool const*, bool, bool)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `short const*`<br>3. `bool const*`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100810314` | 1,368 | C++ function | hidden | `check_ties(FINREGION const&, PROGRESSDATA*)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `PROGRESSDATA*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10081086c` | 16 | method | hidden | `CROSSSTAFF::LoadCrossStaff(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10081087c` | 516 | C++ function | hidden | `SpecialKeyChange(KeyChangeMode, short, KeySignature const&, KeySignature const&, bool, short)` | — | 1. `KeyChangeMode`<br>2. `short`<br>3. `KeySignature const&` (layout: [KeySignature](record-layouts.md#layout-KeySignature))<br>4. `KeySignature const&` (layout: [KeySignature](record-layouts.md#layout-KeySignature))<br>5. `bool`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100810a80` | 1,180 | C++ function | file-local | `TransposeEntriesAndChords(short, short, KeyChangeMode, short, short)` | — | 1. `short`<br>2. `short`<br>3. `KeyChangeMode`<br>4. `short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100810f1c` | 116 | method | hidden | `ENOTE::ConvertTCDToHarmonicLevel(EKeySig const&, FETCH_TCD_PARAMS const&)` | — | 1. `EKeySig const&`<br>2. `FETCH_TCD_PARAMS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100810f90` | 116 | method | hidden | `ENOTE::ConvertHarmonicLevelToTCD(EKeySig const&, FETCH_TCD_PARAMS const&)` | — | 1. `EKeySig const&`<br>2. `FETCH_TCD_PARAMS const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811004` | 104 | C++ function | hidden | `ExistEntryDetails(EETAGS_INDEX, int)` | — | 1. `EETAGS_INDEX`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10081106c` | 80 | method | hidden | `MMMem::FilterByTag(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008110bc` | 16 | constructor | hidden | `EMASKTAGS::EMASKTAGS()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008110cc` | 24 | constructor | hidden | `EMASKTAGS::EMASKTAGS(unsigned int, unsigned short)` | none (constructor) | 1. `unsigned int`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008110e4` | 24 | constructor | hidden | `EMASKTAGS::EMASKTAGS(unsigned int, unsigned short, short)` | none (constructor) | 1. `unsigned int`<br>2. `unsigned short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008110fc` | 28 | constructor | hidden | `EMASKTAGS::EMASKTAGS(unsigned int, unsigned short, short, short)` | none (constructor) | 1. `unsigned int`<br>2. `unsigned short`<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811118` | 36 | constructor | hidden | `EMASKTAGS::EMASKTAGS(unsigned int, unsigned short, short, short, short, short)` | none (constructor) | 1. `unsigned int`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10081113c` | 40 | constructor | hidden | `EMASKTAGS::EMASKTAGS(unsigned int, unsigned short, short, short, short, short, short)` | none (constructor) | 1. `unsigned int`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `short`<br>7. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811164` | 68 | constructor | hidden | `EMASKTAGS::EMASKTAGS(unsigned int, unsigned short, short, short, short, short, short, short, short, short, short)` | none (constructor) | 1. `unsigned int`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `short`<br>7. `short`<br>8. `short`<br>9. `short`<br>10. `short`<br>11. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008111a8` | 64 | destructor | hidden | `FinVector<SmartShapeEntryLogElement>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008111e8` | 64 | destructor | hidden | `FinVector<SmartShapeEntryLogElement>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811228` | 12 | template instantiation | hidden | `FinVector<SmartShapeEntryLogElement>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811234` | 68 | library | hidden | `std::__1::vector<SmartShapeEntryLogElement, std::__1::allocator<SmartShapeEntryLogElement>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100811278` | 500 | library | hidden | `std::__1::vector<SmartShapeEntryLogElement, std::__1::allocator<SmartShapeEntryLogElement>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10081146c` | 124 | library | hidden | `std::__1::__split_buffer<SmartShapeEntryLogElement, std::__1::allocator<SmartShapeEntryLogElement>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<SmartShapeEntryLogElement>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<SmartShapeEntryLogElement>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008114e8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100811530` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10081155c` | 28 | method | hidden | `CopyNoteDetails::DeleteDest() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811578` | 48 | method | hidden | `CopyNotePerfData::LoadSource(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008115a8` | 12 | method | hidden | `CopyNotePerfData::CreateDest(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008115b4` | 24 | method | hidden | `CopyNotePerfData::SaveDest(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008115cc` | 20 | method | hidden | `CopyNotePerfData::MarkDestEntry()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008115e0` | 104 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<EntnumNoteIDPair, EntnumNoteIDPair>, std::__1::__tree_node<std::__1::__value_type<EntnumNoteIDPair, EntnumNoteIDPair>, void*>*, long> std::__1::__tree<std::__1::__value_type<EntnumNoteIDPair, EntnumNoteIDPair>, std::__1::__map_value_compare<EntnumNoteIDPair, std::__1::__value_type<EntnumNoteIDPair, EntnumNoteIDPair>, std::__1::less<EntnumNoteIDPair>, true>, std::__1::allocator<std::__1::__value_type<EntnumNoteIDPair, EntnumNoteIDPair>>>::find<EntnumNoteIDPair>(EntnumNoteIDPair const&)` | `std::__1::__tree_iterator<std::__1::__value_type<EntnumNoteIDPair, EntnumNoteIDPair>, std::__1::__tree_node<std::__1::__value_type<EntnumNoteIDPair, EntnumNoteIDPair>, void*>*, long>` | 1. `EntnumNoteIDPair const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100811648` | 164 | method | hidden | `CopyNoteAlterations::LoadSource(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008116ec` | 12 | method | hidden | `CopyNoteAlterations::CreateDest(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008116f8` | 24 | method | hidden | `CopyNoteAlterations::SaveDest(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811710` | 20 | method | hidden | `CopyNoteAccidentalAlterations::MarkDestEntry()`<br>also `CopyNoteAlterations::MarkDestEntry()`<br>also `CopyNoteTabAlterations::MarkDestEntry()`<br>also `CopyPercussionNoteCode::MarkDestEntry()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811724` | 48 | method | hidden | `CopyNoteAccidentalAlterations::LoadSource(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811754` | 8 | method | hidden | `CopyNoteAccidentalAlterations::CreateDest(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10081175c` | 20 | method | hidden | `CopyNoteAccidentalAlterations::SaveDest(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811770` | 48 | method | hidden | `CopyNoteTabAlterations::LoadSource(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008117a0` | 8 | method | hidden | `CopyNoteTabAlterations::CreateDest(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008117a8` | 20 | method | hidden | `CopyNoteTabAlterations::SaveDest(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008117bc` | 56 | method | hidden | `CopyNoteCrossStaff::LoadSource(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008117f4` | 20 | method | hidden | `CopyNoteCrossStaff::CreateDest(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811808` | 32 | method | hidden | `CopyNoteCrossStaff::SaveDest(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811828` | 20 | method | hidden | `CopyNoteCrossStaff::MarkDestEntry()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10081183c` | 44 | method | hidden | `CopyNoteCrossStaff::MarkDestNote(ENOTE&, bool) const` | — | 1. `ENOTE&`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811868` | 44 | method | hidden | `CopyNoteTieAlterations::LoadSource(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811894` | 24 | method | hidden | `CopyNoteTieAlterations::CreateDest(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008118ac` | 8 | method | hidden | `CopyNoteTieAlterations::SaveDest(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008118b4` | 20 | method | hidden | `CopyNoteDotOffset::MarkDestEntry()`<br>also `CopyNoteTieAlterations::MarkDestEntry()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008118c8` | 48 | method | hidden | `CopyNoteDotOffset::LoadSource(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008118f8` | 12 | method | hidden | `CopyNoteDotOffset::CreateDest(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811904` | 28 | method | hidden | `CopyNoteDotOffset::SaveDest(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811920` | 48 | method | hidden | `CopyPercussionNoteCode::LoadSource(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811950` | 8 | method | hidden | `CopyPercussionNoteCode::CreateDest(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811958` | 20 | method | hidden | `CopyPercussionNoteCode::SaveDest(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10081196c` | 56 | destructor | hidden | `PercussionTransposeResults::~PercussionTransposeResults()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008119a4` | 120 | library | hidden | `std::__1::__split_buffer<SmartShapeMeasMark, std::__1::allocator<SmartShapeMeasMark>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<SmartShapeMeasMark>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<SmartShapeMeasMark>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100811a1c` | 392 | C++ function | file-local | `ScanSmartShapes(short, short, FINREGION const*, short)` | — | 1. `short`<br>2. `short`<br>3. `FINREGION const*` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811ba4` | 268 | template instantiation | hidden | `FinVector<MeasMarkListItem>::AddItem(MeasMarkListItem const&)` | — | 1. `MeasMarkListItem const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811cb0` | 64 | destructor | hidden | `FinVector<MeasMarkListItem>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811cf0` | 64 | destructor | hidden | `FinVector<MeasMarkListItem>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811d30` | 12 | template instantiation | hidden | `FinVector<MeasMarkListItem>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811d3c` | 44 | library | hidden | `std::__1::vector<MeasMarkListItem, std::__1::allocator<MeasMarkListItem>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100811d68` | 332 | library | hidden | `std::__1::vector<MeasMarkListItem, std::__1::allocator<MeasMarkListItem>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100811eb4` | 324 | C++ function | file-local | `BuildSmartShapeList(short, FinVector<MassEditSmartShapeInfo>&, FinVector<short> const&)` | — | 1. `short`<br>2. `FinVector<MassEditSmartShapeInfo>&`<br>3. `FinVector<short> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811ff8` | 64 | destructor | hidden | `FinVector<MassEditSmartShapeInfo>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100812038` | 64 | destructor | hidden | `FinVector<MassEditSmartShapeInfo>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100812078` | 12 | template instantiation | hidden | `FinVector<MassEditInstMeasExprInfo>::SetSize(int)`<br>also `FinVector<MassEditSmartShapeInfo>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100812084` | 60 | library | hidden | `std::__1::vector<MassEditInstMeasExprInfo, std::__1::allocator<MassEditInstMeasExprInfo>>::resize(unsigned long)`<br>also `std::__1::vector<MassEditSmartShapeInfo, std::__1::allocator<MassEditSmartShapeInfo>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008120c0` | 420 | library | hidden | `std::__1::vector<MassEditInstMeasExprInfo, std::__1::allocator<MassEditInstMeasExprInfo>>::__append(unsigned long)`<br>also `std::__1::vector<MassEditSmartShapeInfo, std::__1::allocator<MassEditSmartShapeInfo>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100812264` | 120 | library | hidden | `std::__1::__split_buffer<MassEditInstMeasExprInfo, std::__1::allocator<MassEditInstMeasExprInfo>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<MassEditInstMeasExprInfo>&)`<br>also `std::__1::__split_buffer<MassEditSmartShapeInfo, std::__1::allocator<MassEditSmartShapeInfo>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<MassEditSmartShapeInfo>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<MassEditInstMeasExprInfo>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008122dc` | 328 | template instantiation | hidden | `FinVector<MassEditInstMeasExprInfo>::AddItem(MassEditInstMeasExprInfo const&)`<br>also `FinVector<MassEditSmartShapeInfo>::AddItem(MassEditSmartShapeInfo const&)` | — | 1. `MassEditInstMeasExprInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100812424` | 72 | C++ function | file-local | `DeleteSmartShapeInci(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10081246c` | 260 | C++ function | file-local | `BuildInstMeasExprList(short, FinVector<MassEditInstMeasExprInfo>&, FinVector<short> const&)` | — | 1. `short`<br>2. `FinVector<MassEditInstMeasExprInfo>&`<br>3. `FinVector<short> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100812570` | 64 | destructor | hidden | `FinVector<MassEditInstMeasExprInfo>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008125b0` | 64 | destructor | hidden | `FinVector<MassEditInstMeasExprInfo>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008125f0` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100812600` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100812610` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100812618` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100812620` | 644 | static initializer | file-local | `__GLOBAL__sub_I_MASSEDIT.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:489` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b19cf4` | 36 | cold clone | file-local | `edit_eEnts(FINREGION const&, ENTACTION const&, short) (.cold.1)`<br>part of `0x10080bc48` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10080bc48; range-inference:489` |
| `0x100b19d18` | 36 | cold clone | file-local | `edit_eEnts(FINREGION const&, ENTACTION const&, short) (.cold.2)`<br>part of `0x10080bc48` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10080bc48; range-inference:489` |
| `0x100b19d3c` | 36 | cold clone | file-local | `DeleteGFHOLD(FINREGION const&, bool, bool, bool) (.cold.1)`<br>part of `0x10080ced4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10080ced4; range-inference:489` |
| `0x100b19d60` | 36 | cold clone | file-local | `DeleteGFHOLD(FINREGION const&, bool, bool, bool) (.cold.2)`<br>part of `0x10080ced4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10080ced4; range-inference:489` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028715a6` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<SmartShapeEntryLogElement>` | most functions of `FinVector<SmartShapeEntryLogElement>` are here |  | `9FinVectorI25SmartShapeEntryLogElementE` |
| `0x1028715ce` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CopyNotePerfData` | most functions of `CopyNotePerfData` are here |  | `16CopyNotePerfData` |
| `0x1028715e1` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CopyNoteDetails` | most functions of `CopyNoteDetails` are here |  | `15CopyNoteDetails` |
| `0x1028715f3` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for EntnumNoteIDPair` | lies between data placed in this file (other evidence, “most functions of `EntnumNoteIDPair` are here”, pointed to range 72) |  | `16EntnumNoteIDPair` |
| `0x102871606` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CopyNoteAlterations` | most functions of `CopyNoteAlterations` are here |  | `19CopyNoteAlterations` |
| `0x10287161c` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CopyNoteAccidentalAlterations` | most functions of `CopyNoteAccidentalAlterations` are here |  | `29CopyNoteAccidentalAlterations` |
| `0x10287163c` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CopyNoteTabAlterations` | most functions of `CopyNoteTabAlterations` are here |  | `22CopyNoteTabAlterations` |
| `0x102871656` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CopyNoteCrossStaff` | most functions of `CopyNoteCrossStaff` are here |  | `18CopyNoteCrossStaff` |
| `0x10287166b` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CopyNoteTieAlterations` | most functions of `CopyNoteTieAlterations` are here |  | `22CopyNoteTieAlterations` |
| `0x102871684` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CopyNoteDotOffset` | most functions of `CopyNoteDotOffset` are here |  | `17CopyNoteDotOffset` |
| `0x102871698` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CopyPercussionNoteCode` | most functions of `CopyPercussionNoteCode` are here |  | `22CopyPercussionNoteCode` |
| `0x1028716b1` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PercussionTransposeResults` | most functions of `PercussionTransposeResults` are here |  | `26PercussionTransposeResults` |
| `0x1028716ce` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<MeasMarkListItem>` | most functions of `FinVector<MeasMarkListItem>` are here |  | `9FinVectorI16MeasMarkListItemE` |
| `0x1028716ed` | 37 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<MassEditSmartShapeInfo>` | most functions of `FinVector<MassEditSmartShapeInfo>` are here |  | `9FinVectorI22MassEditSmartShapeInfoE` |
| `0x102871712` | 39 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<MassEditInstMeasExprInfo>` | most functions of `FinVector<MassEditInstMeasExprInfo>` are here |  | `9FinVectorI24MassEditInstMeasExprInfoE` |
| `0x102901d70` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<SmartShapeEntryLogElement>` | used by code in this file only | 4 functions (`SmartShapeEntryTransferLog::~SmartShapeEntryTransferLog`, `FinVector<SmartShapeEntryLogElement>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x102901d98` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<SmartShapeEntryLogElement>` | most functions of `FinVector<SmartShapeEntryLogElement>` are here |  | no base |
| `0x102901da8` | 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CopyNotePerfData` | used by code in this file only | 1 function (`CopyTGFDetails`) | 1 group, 8 slots; see Classes |
| `0x102901df8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CopyNoteDetails` | most functions of `CopyNoteDetails` are here |  | no base |
| `0x102901e08` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CopyNotePerfData` | most functions of `CopyNotePerfData` are here |  | single base: `CopyNoteDetails` (public) |
| `0x102901e20` | 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CopyNoteDetails` | used by code in this file only | 1 function (`CopyNoteAccidentalAlterations::~CopyNoteAccidentalAlterations`) | 1 group, 8 slots; see Classes |
| `0x102901e70` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for EntnumNoteIDPair` | lies between data placed in this file (other evidence, “most functions of `EntnumNoteIDPair` are here”, pointed to range 72) | 3 functions (`LTGRAF::remasktgf`, `std::__1::__tree<std::__1::__value_type<EntnumNoteIDPair, EntnumNoteIDPair>, std::__1::__map_value_compare<EntnumNoteIDPair, std::__1::__value_type<EntnumNoteIDPair, EntnumNoteIDPair>, std::__1::less<EntnumNoteIDPair>, true>, std::__1::allocator<std::__1::__value_type<EntnumNoteIDPair, EntnumNoteIDPair>>>::__emplace_unique_key_args<EntnumNoteIDPair, std::__1::pair<EntnumNoteIDPair, EntnumNoteIDPair>>`, …) | 1 group, 2 slots; see Classes |
| `0x102901e90` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for EntnumNoteIDPair` | lies between data placed in this file (other evidence, “most functions of `EntnumNoteIDPair` are here”, pointed to range 72) |  | no base |
| `0x102901ea0` | 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CopyNoteAlterations` | used by code in this file only | 2 functions (`CopyTGFDetails`, `NoteAlterMgr::CopyTGFDetails`) | 1 group, 8 slots; see Classes |
| `0x102901ef0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CopyNoteAlterations` | most functions of `CopyNoteAlterations` are here |  | single base: `CopyNoteDetails` (public) |
| `0x102901f08` | 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CopyNoteAccidentalAlterations` | used by code in this file only | 1 function (`CopyTGFDetails`) | 1 group, 8 slots; see Classes |
| `0x102901f58` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CopyNoteAccidentalAlterations` | most functions of `CopyNoteAccidentalAlterations` are here |  | single base: `CopyNoteDetails` (public) |
| `0x102901f70` | 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CopyNoteTabAlterations` | used by code in this file only | 1 function (`CopyTGFDetails`) | 1 group, 8 slots; see Classes |
| `0x102901fc0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CopyNoteTabAlterations` | most functions of `CopyNoteTabAlterations` are here |  | single base: `CopyNoteDetails` (public) |
| `0x102901fd8` | 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CopyNoteCrossStaff` | used by code in this file only | 1 function (`CopyTGFDetails`) | 1 group, 8 slots; see Classes |
| `0x102902028` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CopyNoteCrossStaff` | most functions of `CopyNoteCrossStaff` are here |  | single base: `CopyNoteDetails` (public) |
| `0x102902040` | 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CopyNoteTieAlterations` | used by code in this file only | 1 function (`CopyTGFDetails`) | 1 group, 8 slots; see Classes |
| `0x102902090` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CopyNoteTieAlterations` | most functions of `CopyNoteTieAlterations` are here |  | single base: `CopyNoteDetails` (public) |
| `0x1029020a8` | 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CopyNoteDotOffset` | used by code in this file only | 1 function (`CopyTGFDetails`) | 1 group, 8 slots; see Classes |
| `0x1029020f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CopyNoteDotOffset` | most functions of `CopyNoteDotOffset` are here |  | single base: `CopyNoteDetails` (public) |
| `0x102902110` | 80 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CopyPercussionNoteCode` | used by code in this file only | 1 function (`PercussionNoteCodeMgr::CopyTGFDetails`) | 1 group, 8 slots; see Classes |
| `0x102902160` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CopyPercussionNoteCode` | most functions of `CopyPercussionNoteCode` are here |  | single base: `CopyNoteDetails` (public) |
| `0x102902178` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PercussionTransposeResults` | used by code in this file only | 3 functions (`edit_eEnts`, `PercussionTransposeResults::~PercussionTransposeResults`, …) | 1 group, 2 slots; see Classes |
| `0x102902198` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PercussionTransposeResults` | most functions of `PercussionTransposeResults` are here |  | no base |
| `0x1029021a8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<MeasMarkListItem>` | used by code in this file only | 3 functions (`MoveInstMeasDetails`, `FinVector<MeasMarkListItem>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1029021d0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<MeasMarkListItem>` | most functions of `FinVector<MeasMarkListItem>` are here |  | no base |
| `0x1029021e0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<MassEditSmartShapeInfo>` | used by code in this file only | 3 functions (`CopySelectedInstMeasDetails`, `FinVector<MassEditSmartShapeInfo>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x102902208` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<MassEditSmartShapeInfo>` | most functions of `FinVector<MassEditSmartShapeInfo>` are here |  | no base |
| `0x102902218` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<MassEditInstMeasExprInfo>` | used by code in this file only | 3 functions (`CopySelectedInstMeasDetails`, `FinVector<MassEditInstMeasExprInfo>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x102902240` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<MassEditInstMeasExprInfo>` | most functions of `FinVector<MassEditInstMeasExprInfo>` are here |  | no base |
| `0x102b91a48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MASSEDIT.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b91a58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MASSEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91a68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MASSEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91a78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MASSEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91a88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MASSEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91a98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MASSEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91aa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MASSEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91ab8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MASSEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91ac8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MASSEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91ad8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MASSEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91ae8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MASSEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91af8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MASSEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91b08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MASSEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91b18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MASSEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91b28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MASSEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91b38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MASSEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91b48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MASSEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91b58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MASSEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91b68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MASSEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91b78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MASSEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91b88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MASSEDIT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b91b98` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MASSEDIT.CPP`) | zero-filled |
| `0x102b91bb0` | ≤ 40 | `__DATA,__bss` | file-local static | file-local | `s_smartShapeEntryLog` | used only by code in this file | 4 functions (`CopyTGFDetails`, `BeginSSEntryTransfer`, …): read 2 at +0x0; write 2 at +0x0; write 16 at +0x8; write 16 at +0x18 | zero-filled |
| `0x102b91bd8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `pTheEntnumNoteIDPairMap` | used only by code in this file | 2 functions (`CopyTGFDetails`, `CopyNoteDetails::Copy`): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<SmartShapeEntryLogElement>`

Vtable `0x102901d70`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<SmartShapeEntryLogElement>::~FinVector()` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 1 | function `FinVector<SmartShapeEntryLogElement>::~FinVector()` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 2 | function `FinVector<SmartShapeEntryLogElement>::SetSize(int)` | [489](489-MASSEDIT.CPP.md) |

</details>
### `CopyNotePerfData`

Vtable `0x102901da8`, 80 bytes, 1 group(s), 8 slot(s). Typeinfo: single base: `CopyNoteDetails` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CopyNoteAccidentalAlterations::~CopyNoteAccidentalAlterations()` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `CopyNoteDetails::DeleteDest() const` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 3 | function `CopyNotePerfData::LoadSource(int, short)` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 4 | function `CopyNotePerfData::CreateDest(int, short)` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 5 | function `CopyNotePerfData::SaveDest(int, short)` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 6 | function `CopyNotePerfData::MarkDestEntry()` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 7 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |

</details>
### `CopyNoteDetails`

Vtable `0x102901e20`, 80 bytes, 1 group(s), 8 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 2 | function `CopyNoteDetails::DeleteDest() const` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 3 | external `___cxa_pure_virtual` |  |
| 0 (0) | 4 | external `___cxa_pure_virtual` |  |
| 0 (0) | 5 | external `___cxa_pure_virtual` |  |
| 0 (0) | 6 | external `___cxa_pure_virtual` |  |
| 0 (0) | 7 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |

</details>
### `EntnumNoteIDPair`

Vtable `0x102901e70`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `CopyNoteAlterations`

Vtable `0x102901ea0`, 80 bytes, 1 group(s), 8 slot(s). Typeinfo: single base: `CopyNoteDetails` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CopyNoteAccidentalAlterations::~CopyNoteAccidentalAlterations()` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `CopyNoteDetails::DeleteDest() const` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 3 | function `CopyNoteAlterations::LoadSource(int, short)` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 4 | function `CopyNoteAlterations::CreateDest(int, short)` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 5 | function `CopyNoteAlterations::SaveDest(int, short)` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 6 | function `CopyNoteAccidentalAlterations::MarkDestEntry()` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 7 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |

</details>
### `CopyNoteAccidentalAlterations`

Vtable `0x102901f08`, 80 bytes, 1 group(s), 8 slot(s). Typeinfo: single base: `CopyNoteDetails` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CopyNoteAccidentalAlterations::~CopyNoteAccidentalAlterations()` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `CopyNoteDetails::DeleteDest() const` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 3 | function `CopyNoteAccidentalAlterations::LoadSource(int, short)` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 4 | function `CopyNoteAccidentalAlterations::CreateDest(int, short)` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 5 | function `CopyNoteAccidentalAlterations::SaveDest(int, short)` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 6 | function `CopyNoteAccidentalAlterations::MarkDestEntry()` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 7 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |

</details>
### `CopyNoteTabAlterations`

Vtable `0x102901f70`, 80 bytes, 1 group(s), 8 slot(s). Typeinfo: single base: `CopyNoteDetails` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CopyNoteAccidentalAlterations::~CopyNoteAccidentalAlterations()` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `CopyNoteDetails::DeleteDest() const` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 3 | function `CopyNoteTabAlterations::LoadSource(int, short)` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 4 | function `CopyNoteTabAlterations::CreateDest(int, short)` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 5 | function `CopyNoteTabAlterations::SaveDest(int, short)` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 6 | function `CopyNoteAccidentalAlterations::MarkDestEntry()` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 7 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |

</details>
### `CopyNoteCrossStaff`

Vtable `0x102901fd8`, 80 bytes, 1 group(s), 8 slot(s). Typeinfo: single base: `CopyNoteDetails` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CopyNoteAccidentalAlterations::~CopyNoteAccidentalAlterations()` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `CopyNoteDetails::DeleteDest() const` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 3 | function `CopyNoteCrossStaff::LoadSource(int, short)` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 4 | function `CopyNoteCrossStaff::CreateDest(int, short)` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 5 | function `CopyNoteCrossStaff::SaveDest(int, short)` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 6 | function `CopyNoteCrossStaff::MarkDestEntry()` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 7 | function `CopyNoteCrossStaff::MarkDestNote(ENOTE&, bool) const` | [489](489-MASSEDIT.CPP.md) |

</details>
### `CopyNoteTieAlterations`

Vtable `0x102902040`, 80 bytes, 1 group(s), 8 slot(s). Typeinfo: single base: `CopyNoteDetails` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CopyNoteAccidentalAlterations::~CopyNoteAccidentalAlterations()` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `CopyNoteDetails::DeleteDest() const` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 3 | function `CopyNoteTieAlterations::LoadSource(int, short)` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 4 | function `CopyNoteTieAlterations::CreateDest(int, short)` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 5 | function `CopyNoteTieAlterations::SaveDest(int, short)` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 6 | function `CopyNoteDotOffset::MarkDestEntry()` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 7 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |

</details>
### `CopyNoteDotOffset`

Vtable `0x1029020a8`, 80 bytes, 1 group(s), 8 slot(s). Typeinfo: single base: `CopyNoteDetails` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CopyNoteAccidentalAlterations::~CopyNoteAccidentalAlterations()` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `CopyNoteDetails::DeleteDest() const` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 3 | function `CopyNoteDotOffset::LoadSource(int, short)` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 4 | function `CopyNoteDotOffset::CreateDest(int, short)` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 5 | function `CopyNoteDotOffset::SaveDest(int, short)` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 6 | function `CopyNoteDotOffset::MarkDestEntry()` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 7 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |

</details>
### `CopyPercussionNoteCode`

Vtable `0x102902110`, 80 bytes, 1 group(s), 8 slot(s). Typeinfo: single base: `CopyNoteDetails` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CopyNoteAccidentalAlterations::~CopyNoteAccidentalAlterations()` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `CopyNoteDetails::DeleteDest() const` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 3 | function `CopyPercussionNoteCode::LoadSource(int, short)` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 4 | function `CopyPercussionNoteCode::CreateDest(int, short)` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 5 | function `CopyPercussionNoteCode::SaveDest(int, short)` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 6 | function `CopyNoteAccidentalAlterations::MarkDestEntry()` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 7 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |

</details>
### `PercussionTransposeResults`

Vtable `0x102902178`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `PercussionTransposeResults::~PercussionTransposeResults()` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 1 | function `PercussionTransposeResults::~PercussionTransposeResults()` | [489](489-MASSEDIT.CPP.md) |

</details>
### `FinVector<MeasMarkListItem>`

Vtable `0x1029021a8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<MeasMarkListItem>::~FinVector()` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 1 | function `FinVector<MeasMarkListItem>::~FinVector()` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 2 | function `FinVector<MeasMarkListItem>::SetSize(int)` | [489](489-MASSEDIT.CPP.md) |

</details>
### `FinVector<MassEditSmartShapeInfo>`

Vtable `0x1029021e0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<MassEditSmartShapeInfo>::~FinVector()` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 1 | function `FinVector<MassEditSmartShapeInfo>::~FinVector()` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 2 | function `FinVector<MassEditInstMeasExprInfo>::SetSize(int)` | [489](489-MASSEDIT.CPP.md) |

</details>
### `FinVector<MassEditInstMeasExprInfo>`

Vtable `0x102902218`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<MassEditInstMeasExprInfo>::~FinVector()` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 1 | function `FinVector<MassEditInstMeasExprInfo>::~FinVector()` | [489](489-MASSEDIT.CPP.md) |
| 0 (0) | 2 | function `FinVector<MassEditInstMeasExprInfo>::SetSize(int)` | [489](489-MASSEDIT.CPP.md) |

</details>
