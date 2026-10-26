# ScoreCanvas.cpp

[Index](../SOURCE-FILES.md) · range 306 of 635 · previous: [TextsMarkup.cpp](305-TextsMarkup.cpp.md) · next: [PAIRIMT.CPP](307-PAIRIMT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10051e8f4` |
| End (exclusive) | `0x100552e70` |
| Bytes | 214,396 |
| Functions | 356 (392 names) |
| Static initializer | `__GLOBAL__sub_I_ScoreCanvas.cpp` at `0x100552928`, 1,352 bytes |
| Types | static initializer 1, constructor 7, destructor 5, method 249, operator 1, namespace function 2, C++ function 7, C function 9, library 75 |
| Linkage | hidden 331, file-local 25 |
| Main owners | `humanplayback::ScoreCanvas` 218, `StaffSystemSpec` 34, (unqualified) 17, `std::__1` 13, `std::__1::deque<humanplayback::InfoNote, std::__1::allocator<humanplayback::InfoNote>>` 9 |
| Cold parts at the end of the code | 9 (352 bytes) |
| Signatures | parameter types for 347, return types for 25; see [record layouts](record-layouts.md) |
| Data placed here | 29 objects: file-local static 9, qualified variable 14, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 777 exact, plus at most 1,198 more |
| Exception tables | 78 (4,472 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x10051e8f4` | 2,304 | method | hidden | `edraw::StaffSystemInfo::DrawKeySigStack(short, int, int, bool, bool, bool*, bool, bool, bool, MSPEC const&, MSPEC const&, bool)` | — | 1. `short`<br>2. `int`<br>3. `int`<br>4. `bool`<br>5. `bool`<br>6. `bool*`<br>7. `bool`<br>8. `bool`<br>9. `bool`<br>10. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>11. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>12. `bool` |
| `0x10051f1f4` | 128 | namespace function | file-local | `edraw::GetHideKeySigShowAccis(bool, short, short)` | — | 1. `bool`<br>2. `short`<br>3. `short` |
| `0x10051f274` | 372 | C++ function | hidden | `GetKeySig(short, short, bool, short*, MSPEC const*, StaffSpec const*, bool*, bool, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `short*`<br>5. `MSPEC const*` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>6. `StaffSpec const*`<br>7. `bool*`<br>8. `bool`<br>9. `bool` |
| `0x10051f3e8` | 72 | method | hidden | `edraw::StaffSystemInfo::GetDisplayKeySigForMeasure(short, bool*, MSPEC const&, MSPEC const&, bool)` | — | 1. `short`<br>2. `bool*`<br>3. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>4. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>5. `bool` |
| `0x10051f430` | 1,292 | C++ function | file-local | `DoGetKeySig(short, short, bool, short*, MSPEC const*, StaffSpec const&, bool*, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `short*`<br>5. `MSPEC const*` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>6. `StaffSpec const&`<br>7. `bool*`<br>8. `bool` |
| `0x10051f93c` | 136 | C++ function | file-local | `GetKeySigFromMeas(MSPEC const*, short)` | — | 1. `MSPEC const*` (layout: [MSPEC](record-layouts.md#layout-MSPEC))<br>2. `short` |
| `0x10051f9c4` | 484 | C++ function | hidden | `UpdateFloatKeyAndTimeRecords(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` |
| `0x10051fba8` | 80 | C++ function | hidden | `ConcertKeyMessage()` | — | none |
| `0x10051fbf8` | 368 | C++ function | hidden | `GetShowConcertKeyMessage(bool)` | — | 1. `bool` |
| `0x10051fd68` | 212 | namespace function | file-local | `edlg::ConcertKeyMessageBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` |
| `0x10051fe3c` | 12 | C++ function | hidden | `SetShowConcertKeyMessage(bool)` | — | 1. `bool` |
| `0x10051fe48` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x10051fe58` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x10051fe68` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x10051fe70` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — |
| `0x10051fe78` | 56 | method | hidden | `StaffSystemSpec::SetStaffHeight(int)` | — | 1. `int` |
| `0x10051feb0` | 28 | constructor | hidden | `StaffSystemSpec::StaffSystemSpec()` | none (constructor) | none |
| `0x10051fecc` | 56 | method | hidden | `StaffSystemSpec::Reset()` | — | none |
| `0x10051ff04` | 44 | operator | hidden | `StaffSystemSpec::operator=(StaffSystemSpec const&)` | — | 1. `StaffSystemSpec const&` |
| `0x10051ff30` | 16 | method | hidden | `StaffSystemSpec::LoadStaffSystemSpec(short)` | — | 1. `short` |
| `0x10051ff40` | 72 | constructor | hidden | `StaffSystemSpec::StaffSystemSpec(short)` | none (constructor) | 1. `short` |
| `0x10051ff88` | 136 | method | hidden | `StaffSystemSpec::LoadStaffSystemSpec(short, short)` | — | 1. `short`<br>2. `short` |
| `0x100520010` | 72 | method | hidden | `StaffSystemSpec::SaveStaffSystemSpec() const` | — | none<br>qualifier `const` |
| `0x100520058` | 56 | method | hidden | `StaffSystemSpec::SaveStaffSystemSpec(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x100520090` | 60 | method | hidden | `StaffSystemSpec::SaveStaffSystemSpec(short, PartExtractMode) const` | — | 1. `short`<br>2. `PartExtractMode`<br>qualifier `const` |
| `0x1005200cc` | 224 | method | hidden | `StaffSystemSpec::CreateIUListIfNecessary() const` | — | none<br>qualifier `const` |
| `0x1005201ac` | 24 | method | hidden | `StaffSystemSpec::SaveStaffSystemSpec(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` |
| `0x1005201c4` | 72 | method | hidden | `StaffSystemSpec::CreateIUListIfNecessary(PartExtractMode) const` | — | 1. `PartExtractMode`<br>qualifier `const` |
| `0x10052020c` | 8 | method | hidden | `StaffSystemSpec::HasIUList() const` | — | none<br>qualifier `const` |
| `0x100520214` | 112 | method | hidden | `StaffSystemSpec::CreateIUList(unsigned short) const` | — | 1. `unsigned short`<br>qualifier `const` |
| `0x100520284` | 28 | method | hidden | `StaffSystemSpec::Exist(short)` | — | 1. `short` |
| `0x1005202a0` | 144 | method | hidden | `StaffSystemSpec::SystemShowsFullStaffAndGroupNames(short)` | — | 1. `short` |
| `0x100520330` | 100 | method | hidden | `StaffSystemSpec::SystemShowsFullStaffAndGroupNames(short, StaffSystemSpec const&)` | — | 1. `short`<br>2. `StaffSystemSpec const&` |
| `0x100520394` | 172 | method | hidden | `StaffSystemSpec::LoadByMeas(short)` | — | 1. `short` |
| `0x100520440` | 92 | method | hidden | `StaffSystemSpec::Sweep(short&)` | — | 1. `short&` |
| `0x10052049c` | 36 | method | hidden | `StaffSystemSpec::ContainsMeasure(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x1005204c0` | 92 | method | hidden | `StaffSystemSpec::GetStaffPerc(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x10052051c` | 168 | method | hidden | `StaffSystemSpec::InitToDefault(short, short, short, PAGEFORMAT const&)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `PAGEFORMAT const&` (layout: [PAGEFORMAT](record-layouts.md#layout-PAGEFORMAT)) |
| `0x1005205c4` | 324 | method | hidden | `StaffSystemSpec::GetSystemHeight(bool) const` | — | 1. `bool`<br>qualifier `const` |
| `0x100520708` | 240 | method | hidden | `StaffSystemSpec::GetIUList() const` | — | none<br>qualifier `const` |
| `0x1005207f8` | 76 | method | hidden | `StaffSystemSpec::ComputeSystemScaling() const` | — | none<br>qualifier `const` |
| `0x100520844` | 272 | method | hidden | `StaffSystemSpec::SetStaffPerc(short, short)` | — | 1. `short`<br>2. `short` |
| `0x100520954` | 24 | method | hidden | `StaffSystemSpec::GetStaffHeight() const` | — | none<br>qualifier `const` |
| `0x10052096c` | 92 | method | hidden | `StaffSystemSpec::SweepBack(short&)` | — | 1. `short&` |
| `0x1005209c8` | 56 | method | hidden | `StaffSystemSpec::Delete(short)` | — | 1. `short` |
| `0x100520a00` | 20 | method | hidden | `StaffSystemSpec::ExistPart(short, short)` | — | 1. `short`<br>2. `short` |
| `0x100520a14` | 40 | method | hidden | `StaffSystemSpec::GetNewStaffSystemID(short)` | — | 1. `short` |
| `0x100520a3c` | 244 | method | hidden | `StaffSystemSpec::ClearTrailingSystems()` | — | none |
| `0x100520b30` | 376 | method | hidden | `StaffSystemSpec::FixDiscontiguousSystems()` | — | none |
| `0x100520ca8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x100520cb8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x100520cc8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x100520cd0` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — |
| `0x100520cd8` | 284 | constructor | hidden | `fcdlg::SaveConfigFileSectionAs::SaveConfigFileSectionAs(FinUString const&, FinUString const&, int, FinUString const&, int, int, short, ENIGMAFILE const&, EWND)` | none (constructor) | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `int`<br>4. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>5. `int`<br>6. `int`<br>7. `short`<br>8. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>9. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) |
| `0x100520df4` | 12 | constructor | hidden | `fcdlg::SaveConfigFileSectionAs::SaveConfigFileSectionAs(FinUString const&, FinUString const&, int, FinUString const&, int, int, short, ENIGMAFILE const&, EWND)` | none (constructor) | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `int`<br>4. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>5. `int`<br>6. `int`<br>7. `short`<br>8. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>9. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) |
| `0x100520e00` | 8 | method | hidden | `fcdlg::SaveConfigFileSectionAs::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` |
| `0x100520e08` | 272 | method | hidden | `fcdlg::SaveConfigFileSectionAs::OnInitDialog()` | — | none |
| `0x100520f18` | 412 | method | hidden | `fcdlg::SaveConfigFileSectionAs::OnOK()` | — | none |
| `0x1005210b4` | 88 | destructor | hidden | `fcdlg::SaveConfigFileSectionAs::~SaveConfigFileSectionAs()` | none (destructor) | none |
| `0x10052110c` | 92 | destructor | hidden | `fcdlg::SaveConfigFileSectionAs::~SaveConfigFileSectionAs()` | none (destructor) | none |
| `0x100521168` | 808 | constructor | hidden | `humanplayback::ScoreCanvas::ScoreCanvas(humanplayback::AllPreferences&)` | none (constructor) | 1. `humanplayback::AllPreferences&` |
| `0x100521490` | 148 | library | hidden | `std::__1::deque<humanplayback::MeasureSlotStructure, std::__1::allocator<humanplayback::MeasureSlotStructure>>::push_back(humanplayback::MeasureSlotStructure&&)` | — | 1. `humanplayback::MeasureSlotStructure&&` |
| `0x100521524` | 176 | library | hidden | `std::__1::deque<humanplayback::InfoNote, std::__1::allocator<humanplayback::InfoNote>>::push_back(humanplayback::InfoNote const&)`<br>also `std::__1::deque<humanplayback::InfoNote, std::__1::allocator<humanplayback::InfoNote>>::push_back(humanplayback::InfoNote&&)` | — | 1. `humanplayback::InfoNote const&` |
| `0x1005215d4` | 212 | library | hidden | `std::__1::deque<humanplayback::InfoExpression, std::__1::allocator<humanplayback::InfoExpression>>::push_back(humanplayback::InfoExpression const&)`<br>also `std::__1::deque<humanplayback::InfoExpression, std::__1::allocator<humanplayback::InfoExpression>>::push_back(humanplayback::InfoExpression&&)` | — | 1. `humanplayback::InfoExpression const&` |
| `0x1005216a8` | 144 | library | hidden | `std::__1::deque<Accompaniment, std::__1::allocator<Accompaniment>>::push_back(Accompaniment const&)`<br>also `std::__1::deque<Accompaniment, std::__1::allocator<Accompaniment>>::push_back(Accompaniment&&)` | — | 1. `Accompaniment const&` |
| `0x100521738` | 4 | constructor | hidden | `humanplayback::ScoreCanvas::ScoreCanvas(humanplayback::AllPreferences&)` | none (constructor) | 1. `humanplayback::AllPreferences&` |
| `0x10052173c` | 292 | destructor | hidden | `humanplayback::ScoreCanvas::~ScoreCanvas()` | none (destructor) | none |
| `0x100521860` | 4 | destructor | hidden | `humanplayback::ScoreCanvas::~ScoreCanvas()` | none (destructor) | none |
| `0x100521864` | 20 | destructor | hidden | `humanplayback::ScoreCanvas::~ScoreCanvas()` | none (destructor) | none |
| `0x100521878` | 808 | method | hidden | `humanplayback::ScoreCanvas::interpretScore()` | — | none |
| `0x100521ba0` | 456 | method | hidden | `humanplayback::ScoreCanvas::adjustPitchBendTo12SemiTones()` | — | none |
| `0x100521d68` | 812 | method | hidden | `humanplayback::ScoreCanvas::autoCreateSoloExpressions()` | — | none |
| `0x100522094` | 824 | method | hidden | `humanplayback::ScoreCanvas::restoreTGtoolsNotes()` | — | none |
| `0x1005223cc` | 200 | method | hidden | `humanplayback::ScoreCanvas::adjustTempos()` | — | none |
| `0x100522494` | 1,924 | method | hidden | `humanplayback::ScoreCanvas::interpretFermataAndBreath()` | — | none |
| `0x100522c18` | 2,320 | method | hidden | `humanplayback::ScoreCanvas::processAllAccelerandoRallentando()` | — | none |
| `0x100523528` | 1,108 | method | hidden | `humanplayback::ScoreCanvas::interpretFinalBars()` | — | none |
| `0x10052397c` | 1,072 | method | hidden | `humanplayback::ScoreCanvas::interpretHarmonicCadences()` | — | none |
| `0x100523dac` | 132 | method | hidden | `humanplayback::ScoreCanvas::optimizeTempoMap()` | — | none |
| `0x100523e30` | 1,244 | method | hidden | `humanplayback::ScoreCanvas::detectAccompaniments()` | — | none |
| `0x10052430c` | 2,020 | method | hidden | `humanplayback::ScoreCanvas::interpretPedalMarkings()` | — | none |
| `0x100524af0` | 808 | method | hidden | `humanplayback::ScoreCanvas::createAutomaticPedal()` | — | none |
| `0x100524e18` | 29,364 | method | hidden | `humanplayback::ScoreCanvas::interpretOrnamentsAndTremolos()` | — | none |
| `0x10052c0cc` | 5,936 | method | hidden | `humanplayback::ScoreCanvas::interpretGlissandiAndBends()` | — | none |
| `0x10052d7fc` | 996 | method | hidden | `humanplayback::ScoreCanvas::markHarmonics()` | — | none |
| `0x10052dbe0` | 104 | method | hidden | `humanplayback::ScoreCanvas::buildTechniqueMap()` | — | none |
| `0x10052dc48` | 1,236 | method | hidden | `humanplayback::ScoreCanvas::interpretAllHairpins()` | — | none |
| `0x10052e11c` | 640 | method | hidden | `humanplayback::ScoreCanvas::adjustChannelChangeLevels()` | — | none |
| `0x10052e39c` | 720 | method | hidden | `humanplayback::ScoreCanvas::adjustDotted8thAnd16th()` | — | none |
| `0x10052e66c` | 796 | method | hidden | `humanplayback::ScoreCanvas::fineTuneChords()` | — | none |
| `0x10052e988` | 844 | method | hidden | `humanplayback::ScoreCanvas::fineTuneUnisons()` | — | none |
| `0x10052ecd4` | 6,780 | method | hidden | `humanplayback::ScoreCanvas::applyNoteChanges()` | — | none |
| `0x100530750` | 2,832 | method | hidden | `humanplayback::ScoreCanvas::savePerformanceDatas()` | — | none |
| `0x100531260` | 8 | method | hidden | `humanplayback::ScoreCanvas::getNoteArraySize() const` | — | none<br>qualifier `const` |
| `0x100531268` | 156 | method | hidden | `humanplayback::ScoreCanvas::entryIsToProcess(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x100531304` | 164 | method | hidden | `humanplayback::ScoreCanvas::getNoteInfoPtr(int, bool)` | — | 1. `int`<br>2. `bool` |
| `0x1005313a8` | 76 | method | hidden | `humanplayback::ScoreCanvas::getNoteDynamicApproach(int)` | — | 1. `int` |
| `0x1005313f4` | 76 | method | hidden | `humanplayback::ScoreCanvas::getVelocity(int)` | — | 1. `int` |
| `0x100531440` | 64 | method | hidden | `humanplayback::ScoreCanvas::getTempoInfo(int)` | — | 1. `int` |
| `0x100531480` | 2,024 | method | hidden | `humanplayback::ScoreCanvas::getHPcreatedExpression(short, short, short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `bool` |
| `0x100531c68` | 64 | method | hidden | `humanplayback::ScoreCanvas::getInstrumentFromSlot(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x100531ca8` | 96 | method | hidden | `humanplayback::ScoreCanvas::getContinuousInfoAddr(int)` | — | 1. `int` |
| `0x100531d08` | 64 | method | hidden | `humanplayback::ScoreCanvas::getSlotInstrumentProperty(short)` | — | 1. `short` |
| `0x100531d48` | 376 | method | hidden | `humanplayback::ScoreCanvas::applyTechniqueToScore(humanplayback::InfoMIDIData const*, short, short*)` | — | 1. `humanplayback::InfoMIDIData const*`<br>2. `short`<br>3. `short*` |
| `0x100531ec0` | 404 | method | hidden | `humanplayback::ScoreCanvas::getEDUAnticipation(short, int, short)` | — | 1. `short`<br>2. `int`<br>3. `short` |
| `0x100532054` | 176 | method | hidden | `humanplayback::ScoreCanvas::loadFilePrefSetAndMakeCurrent()` | — | none |
| `0x100532104` | 8 | method | hidden | `humanplayback::ScoreCanvas::loadOptions()` | — | none |
| `0x10053210c` | 40 | method | hidden | `humanplayback::ScoreCanvas::setCurrentPrefSet()` | — | none |
| `0x100532134` | 8 | method | hidden | `humanplayback::ScoreCanvas::getGlobalPreferencesFlag()` | — | none |
| `0x10053213c` | 192 | method | hidden | `humanplayback::ScoreCanvas::reinitCanvas()` | — | none |
| `0x1005321fc` | 288 | method | hidden | `humanplayback::ScoreCanvas::reinitCanvas(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` |
| `0x10053231c` | 164 | library | hidden | `std::__1::deque<humanplayback::MeasureSlotStructure, std::__1::allocator<humanplayback::MeasureSlotStructure>>::resize(unsigned long, humanplayback::MeasureSlotStructure const&)` | — | 1. `unsigned long`<br>2. `humanplayback::MeasureSlotStructure const&` |
| `0x1005323c0` | 136 | method | hidden | `humanplayback::ScoreCanvas::resetObjects(humanplayback::ReinitVal)` | — | 1. `humanplayback::ReinitVal` |
| `0x100532448` | 92 | method | hidden | `humanplayback::ScoreCanvas::reinitNoteArray()` | — | none |
| `0x1005324a4` | 156 | method | hidden | `humanplayback::ScoreCanvas::reinitExprArray()` | — | none |
| `0x100532540` | 100 | method | hidden | `humanplayback::ScoreCanvas::reinitAccompArray()` | — | none |
| `0x1005325a4` | 80 | method | hidden | `humanplayback::ScoreCanvas::getMeasSlotInfo(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x1005325f4` | 60 | method | hidden | `humanplayback::ScoreCanvas::getSlotInfoPtr(short)` | — | 1. `short` |
| `0x100532630` | 144 | method | hidden | `humanplayback::ScoreCanvas::getMeasSlotStartNoteID(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x1005326c0` | 176 | method | hidden | `humanplayback::ScoreCanvas::getFirstNote(short, short, short) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>qualifier `const` |
| `0x100532770` | 176 | method | hidden | `humanplayback::ScoreCanvas::getLastNote(short, short, short) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>qualifier `const` |
| `0x100532820` | 252 | method | hidden | `humanplayback::ScoreCanvas::getStartingLayer(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` |
| `0x10053291c` | 256 | method | hidden | `humanplayback::ScoreCanvas::getEndingLayer(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` |
| `0x100532a1c` | 176 | method | hidden | `humanplayback::ScoreCanvas::setMeasSlotInfo(humanplayback::MeasureSlotStructure*)` | — | 1. `humanplayback::MeasureSlotStructure*` |
| `0x100532acc` | 96 | method | hidden | `humanplayback::ScoreCanvas::setLayerInfo(short, short, short, humanplayback::LayerStructure*)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `humanplayback::LayerStructure*` |
| `0x100532b2c` | 136 | method | hidden | `humanplayback::ScoreCanvas::IsMeasSlotVoid(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` |
| `0x100532bb4` | 332 | method | hidden | `humanplayback::ScoreCanvas::getRestBefore(short, short, int) const` | — | 1. `short`<br>2. `short`<br>3. `int`<br>qualifier `const` |
| `0x100532d00` | 108 | method | hidden | `humanplayback::ScoreCanvas::getMeasureEDUlength(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x100532d6c` | 276 | method | hidden | `humanplayback::ScoreCanvas::getFirstRestID(humanplayback::InfoDynamic&, humanplayback::InfoDynamic&) const` | — | 1. `humanplayback::InfoDynamic&`<br>2. `humanplayback::InfoDynamic&`<br>qualifier `const` |
| `0x100532e80` | 152 | method | hidden | `humanplayback::ScoreCanvas::pushStructNoteID(int, short)` | — | 1. `int`<br>2. `short` |
| `0x100532f18` | 116 | method | hidden | `humanplayback::ScoreCanvas::getKeySignature(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` |
| `0x100532f8c` | 108 | method | hidden | `humanplayback::ScoreCanvas::getMeasureRepeatStatus(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x100532ff8` | 128 | method | hidden | `humanplayback::ScoreCanvas::flagMeasure(short, unsigned int)` | — | 1. `short`<br>2. `unsigned int` |
| `0x100533078` | 80 | method | hidden | `humanplayback::ScoreCanvas::flagMeasSlot(short, short, unsigned int)` | — | 1. `short`<br>2. `short`<br>3. `unsigned int` |
| `0x1005330c8` | 108 | method | hidden | `humanplayback::ScoreCanvas::getMeasureFlag(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x100533134` | 316 | method | hidden | `humanplayback::ScoreCanvas::IsThisMeasureBlank(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x100533270` | 96 | method | hidden | `humanplayback::ScoreCanvas::getNextBlankMeasure(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x1005332d0` | 280 | method | hidden | `humanplayback::ScoreCanvas::findFermatedNote(short, short, int)` | — | 1. `short`<br>2. `short`<br>3. `int` |
| `0x1005333e8` | 376 | method | hidden | `humanplayback::ScoreCanvas::activateSlotNotes(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` |
| `0x100533560` | 840 | method | hidden | `humanplayback::ScoreCanvas::getAgogicValue(short, int) const` | — | 1. `short`<br>2. `int`<br>qualifier `const` |
| `0x1005338a8` | 168 | method | hidden | `humanplayback::ScoreCanvas::getSlotFromInstrument(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x100533950` | 568 | method | hidden | `humanplayback::ScoreCanvas::getSlotMeasBaseVolume(short, short, int, unsigned int*)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `unsigned int*` |
| `0x100533b88` | 2,648 | method | hidden | `humanplayback::ScoreCanvas::getTechniqueIDfromUniversalTechniqueAndSlot(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` |
| `0x1005345e0` | 60 | method | hidden | `humanplayback::ScoreCanvas::getSlotBaseVolume(short)` | — | 1. `short` |
| `0x10053461c` | 144 | method | hidden | `humanplayback::ScoreCanvas::getEDUduration(short, int, short, int) const` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `int`<br>qualifier `const` |
| `0x1005346ac` | 104 | method | hidden | `humanplayback::ScoreCanvas::getEDUduration(int, int) const` | — | 1. `int`<br>2. `int`<br>qualifier `const` |
| `0x100534714` | 104 | method | hidden | `humanplayback::ScoreCanvas::addNote(humanplayback::InfoNote const&)` | — | 1. `humanplayback::InfoNote const&` |
| `0x10053477c` | 632 | method | hidden | `humanplayback::ScoreCanvas::insertNotes(int, short)` | — | 1. `int`<br>2. `short` |
| `0x1005349f4` | 1,384 | library | hidden | `std::__1::deque<humanplayback::InfoNote, std::__1::allocator<humanplayback::InfoNote>>::insert(std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote const*, humanplayback::InfoNote const&, humanplayback::InfoNote const* const*, long, 18l>, unsigned long, humanplayback::InfoNote const&)` | — | 1. `std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote const*, humanplayback::InfoNote const&, humanplayback::InfoNote const* const*, long, 18l>`<br>2. `unsigned long`<br>3. `humanplayback::InfoNote const&` |
| `0x100534f5c` | 220 | method | hidden | `humanplayback::ScoreCanvas::pushEntryPos(int, short, short)` | — | 1. `int`<br>2. `short`<br>3. `short` |
| `0x100535038` | 64 | method | hidden | `humanplayback::ScoreCanvas::getNoteFlag(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x100535078` | 68 | method | hidden | `humanplayback::ScoreCanvas::setNoteFlag(int, unsigned int)` | — | 1. `int`<br>2. `unsigned int` |
| `0x1005350bc` | 72 | method | hidden | `humanplayback::ScoreCanvas::flagNoteAuxFlag(int, unsigned int)` | — | 1. `int`<br>2. `unsigned int` |
| `0x100535104` | 152 | method | hidden | `humanplayback::ScoreCanvas::flagChord(int, unsigned int)` | — | 1. `int`<br>2. `unsigned int` |
| `0x10053519c` | 304 | method | hidden | `humanplayback::ScoreCanvas::getFollowingTiedNote(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x1005352cc` | 304 | method | hidden | `humanplayback::ScoreCanvas::getClosestNoteEllapsed(short, short, int) const` | — | 1. `short`<br>2. `short`<br>3. `int`<br>qualifier `const` |
| `0x1005353fc` | 404 | method | hidden | `humanplayback::ScoreCanvas::findClosestNote(short, short, int, bool) const` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `bool`<br>qualifier `const` |
| `0x100535590` | 236 | method | hidden | `humanplayback::ScoreCanvas::findNextSignificantNote(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x10053567c` | 240 | method | hidden | `humanplayback::ScoreCanvas::findPreviousSignificantNote(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x10053576c` | 160 | method | hidden | `humanplayback::ScoreCanvas::updateEntryNum(int, short, int)` | — | 1. `int`<br>2. `short`<br>3. `int` |
| `0x10053580c` | 252 | method | hidden | `humanplayback::ScoreCanvas::isNextNoteARest(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x100535908` | 232 | method | hidden | `humanplayback::ScoreCanvas::isPreviousNoteARest(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x1005359f0` | 136 | method | hidden | `humanplayback::ScoreCanvas::getActualNoteSwingOffset(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x100535a78` | 112 | method | hidden | `humanplayback::ScoreCanvas::isOffBeat(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x100535ae8` | 2,316 | method | hidden | `humanplayback::ScoreCanvas::setAgogicAndAccentValue(int, unsigned short, UniversalInstrumentProperty*, int*)` | — | 1. `int`<br>2. `unsigned short`<br>3. `UniversalInstrumentProperty*`<br>4. `int*` |
| `0x1005363f4` | 680 | method | hidden | `humanplayback::ScoreCanvas::isNoteRepeated(int, bool)` | — | 1. `int`<br>2. `bool` |
| `0x10053669c` | 212 | method | hidden | `humanplayback::ScoreCanvas::appoggiaturaBefore(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x100536770` | 264 | method | hidden | `humanplayback::ScoreCanvas::isJazzAnticipation(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x100536878` | 132 | method | hidden | `humanplayback::ScoreCanvas::get8thTempo(int)` | — | 1. `int` |
| `0x1005368fc` | 128 | method | hidden | `humanplayback::ScoreCanvas::GarritanUsedHere(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x10053697c` | 140 | method | hidden | `humanplayback::ScoreCanvas::hasThisArticulation(int, humanplayback::HPArtic const&) const` | — | 1. `int`<br>2. `humanplayback::HPArtic const&`<br>qualifier `const` |
| `0x100536a08` | 180 | method | hidden | `humanplayback::ScoreCanvas::isNextEntryGraceNote(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x100536abc` | 456 | method | hidden | `humanplayback::ScoreCanvas::guessUpDownAlterations(int, short, unsigned char) const` | — | 1. `int`<br>2. `short`<br>3. `unsigned char`<br>qualifier `const` |
| `0x100536c84` | 484 | method | hidden | `humanplayback::ScoreCanvas::findSamePitchNoteInLayers(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x100536e68` | 224 | method | hidden | `humanplayback::ScoreCanvas::findFirstNoteFromEntry(int, int*, int, short) const` | — | 1. `int`<br>2. `int*`<br>3. `int`<br>4. `short`<br>qualifier `const` |
| `0x100536f48` | 156 | method | hidden | `humanplayback::ScoreCanvas::findNoteFromEntryAndNote(int, short, int*) const` | — | 1. `int`<br>2. `short`<br>3. `int*`<br>qualifier `const` |
| `0x100536fe4` | 316 | method | hidden | `humanplayback::ScoreCanvas::flagSynchonousNotesInNeighbourSlot(int, unsigned int, short)` | — | 1. `int`<br>2. `unsigned int`<br>3. `short` |
| `0x100537120` | 484 | method | hidden | `humanplayback::ScoreCanvas::findRepeatedNoteBefore(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x100537304` | 868 | method | hidden | `humanplayback::ScoreCanvas::flagSlurredNotes(int, int)` | — | 1. `int`<br>2. `int` |
| `0x100537668` | 384 | method | hidden | `humanplayback::ScoreCanvas::isRealAccacciatura(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x1005377e8` | 312 | method | hidden | `humanplayback::ScoreCanvas::isIsolatedGraceNote(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x100537920` | 236 | method | hidden | `humanplayback::ScoreCanvas::graceNoteGroupNum(int, bool) const` | — | 1. `int`<br>2. `bool`<br>qualifier `const` |
| `0x100537a0c` | 164 | method | hidden | `humanplayback::ScoreCanvas::graceNotesBeforeCount(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x100537ab0` | 380 | method | hidden | `humanplayback::ScoreCanvas::previousIsUpperIsolatedGrace(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x100537c2c` | 300 | method | hidden | `humanplayback::ScoreCanvas::chordsAreSimilar(int, int) const` | — | 1. `int`<br>2. `int`<br>qualifier `const` |
| `0x100537d58` | 156 | method | hidden | `humanplayback::ScoreCanvas::atLeastOneStartingTie(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x100537df4` | 536 | method | hidden | `humanplayback::ScoreCanvas::getActualTiedNoteLength(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x10053800c` | 156 | method | hidden | `humanplayback::ScoreCanvas::atLeastOneEndingTie(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x1005380a8` | 264 | method | hidden | `humanplayback::ScoreCanvas::getEnoughRestAfter(int*) const` | — | 1. `int*`<br>qualifier `const` |
| `0x1005381b0` | 188 | method | hidden | `humanplayback::ScoreCanvas::getPreviousMIDInote(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x10053826c` | 404 | method | hidden | `humanplayback::ScoreCanvas::checkNextLayer(int*) const` | — | 1. `int*`<br>qualifier `const` |
| `0x100538400` | 288 | method | hidden | `humanplayback::ScoreCanvas::isOnBeat(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x100538520` | 108 | method | hidden | `humanplayback::ScoreCanvas::isDownBeat(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x10053858c` | 612 | method | hidden | `humanplayback::ScoreCanvas::isStartOfJazzTonguing(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x1005387f0` | 548 | method | hidden | `humanplayback::ScoreCanvas::emphasizeShortSyncop(int)` | — | 1. `int` |
| `0x100538a14` | 1,476 | method | hidden | `humanplayback::ScoreCanvas::adjustChordBalance(int)` | — | 1. `int` |
| `0x100538fd8` | 3,936 | method | hidden | `humanplayback::ScoreCanvas::slightlyRollChord(int)` | — | 1. `int` |
| `0x100539f38` | 1,060 | method | hidden | `humanplayback::ScoreCanvas::findAcceptablePianoPedalRange(short, short, int*, int*)` | — | 1. `short`<br>2. `short`<br>3. `int*`<br>4. `int*` |
| `0x10053a35c` | 2,132 | method | hidden | `humanplayback::ScoreCanvas::trackAccidentalsBackwards(int*, short*)` | — | 1. `int*`<br>2. `short*` |
| `0x10053abb0` | 136 | method | hidden | `humanplayback::ScoreCanvas::checkArticulation(int, humanplayback::HPArtic const&)` | — | 1. `int`<br>2. `humanplayback::HPArtic const&` |
| `0x10053ac38` | 1,180 | method | hidden | `humanplayback::ScoreCanvas::copyArticulations(int, int)` | — | 1. `int`<br>2. `int` |
| `0x10053b0d4` | 2,300 | method | hidden | `humanplayback::ScoreCanvas::getNoteTechniqueContext(int, humanplayback::TechniqueContext*, short)` | — | 1. `int`<br>2. `humanplayback::TechniqueContext*`<br>3. `short` |
| `0x10053b9d0` | 196 | method | hidden | `humanplayback::ScoreCanvas::hasCircleHarmonic(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x10053ba94` | 304 | method | hidden | `humanplayback::ScoreCanvas::getMuteStatusForThisNote(int, bool) const` | — | 1. `int`<br>2. `bool`<br>qualifier `const` |
| `0x10053bbc4` | 172 | method | hidden | `humanplayback::ScoreCanvas::getNoteActualCentiSecondWithTempo(int, short)` | — | 1. `int`<br>2. `short` |
| `0x10053bc70` | 580 | method | hidden | `humanplayback::ScoreCanvas::getPizzColLegnoStatusForThisNote(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x10053beb4` | 492 | method | hidden | `humanplayback::ScoreCanvas::getFlautSulTastoPontStatusForThisNote(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x10053c0a0` | 480 | method | hidden | `humanplayback::ScoreCanvas::getCustomTechniqueStatusForThisNote(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x10053c280` | 1,032 | method | hidden | `humanplayback::ScoreCanvas::addExpression(humanplayback::InfoExpression*)` | — | 1. `humanplayback::InfoExpression*` |
| `0x10053c688` | 1,764 | library | hidden | `std::__1::deque<humanplayback::InfoExpression, std::__1::allocator<humanplayback::InfoExpression>>::insert(std::__1::__deque_iterator<humanplayback::InfoExpression, humanplayback::InfoExpression const*, humanplayback::InfoExpression const&, humanplayback::InfoExpression const* const*, long, 46l>, humanplayback::InfoExpression const&)` | — | 1. `std::__1::__deque_iterator<humanplayback::InfoExpression, humanplayback::InfoExpression const*, humanplayback::InfoExpression const&, humanplayback::InfoExpression const* const*, long, 46l>`<br>2. `humanplayback::InfoExpression const&` |
| `0x10053cd6c` | 124 | method | hidden | `humanplayback::ScoreCanvas::findExpressionFromAssignment(unsigned short)` | — | 1. `unsigned short` |
| `0x10053cde8` | 332 | method | hidden | `humanplayback::ScoreCanvas::getTechniqueExpressionBeforeNote(int)` | — | 1. `int` |
| `0x10053cf34` | 1,044 | method | hidden | `humanplayback::ScoreCanvas::markPizzEntriesToBeRolled()` | — | none |
| `0x10053d348` | 1,336 | method | hidden | `humanplayback::ScoreCanvas::assignTrillNotes(humanplayback::InfoExpression*)` | — | 1. `humanplayback::InfoExpression*` |
| `0x10053d880` | 372 | method | hidden | `humanplayback::ScoreCanvas::setAuxFlagBelowExpression(humanplayback::InfoExpression&, unsigned int, unsigned int)` | — | 1. `humanplayback::InfoExpression&`<br>2. `unsigned int`<br>3. `unsigned int` |
| `0x10053d9f4` | 180 | method | hidden | `humanplayback::ScoreCanvas::pushExprNoteID(int, short)` | — | 1. `int`<br>2. `short` |
| `0x10053daa8` | 192 | method | hidden | `humanplayback::ScoreCanvas::sameChannelChangeFoundBefore(short, short, short, short) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>qualifier `const` |
| `0x10053db68` | 384 | method | hidden | `humanplayback::ScoreCanvas::sameKeySwitchFoundBefore(short, short, short, short, int, int) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `int`<br>6. `int`<br>qualifier `const` |
| `0x10053dce8` | 400 | method | hidden | `humanplayback::ScoreCanvas::sameMajorTechniqueBefore(humanplayback::InfoExpression&)` | — | 1. `humanplayback::InfoExpression&` |
| `0x10053de78` | 1,260 | method | hidden | `humanplayback::ScoreCanvas::getSlotAvailableTechniques(short)` | — | 1. `short` |
| `0x10053e364` | 984 | method | hidden | `humanplayback::ScoreCanvas::createJazzTonguing()` | — | none |
| `0x10053e73c` | 388 | method | hidden | `humanplayback::ScoreCanvas::setUpTechniqueMapFromTextMarkings()` | — | none |
| `0x10053e8c0` | 2,508 | method | hidden | `humanplayback::ScoreCanvas::setUpTechniqueMapFromNotes()` | — | none |
| `0x10053f28c` | 312 | method | hidden | `humanplayback::ScoreCanvas::DynApproachForSustainPercOrganSlot(humanplayback::InfoExpression&, humanplayback::TechniqueDefinition*, UniversalInstrumentProperty*, humanplayback::TechniqueContext const&, short)` | — | 1. `humanplayback::InfoExpression&`<br>2. `humanplayback::TechniqueDefinition*` (layout: [TechniqueDefinition](record-layouts.md#layout-TechniqueDefinition))<br>3. `UniversalInstrumentProperty*`<br>4. `humanplayback::TechniqueContext const&`<br>5. `short` |
| `0x10053f3c4` | 116 | method | hidden | `humanplayback::ScoreCanvas::pushNextGlissandoNoteID(int, short)` | — | 1. `int`<br>2. `short` |
| `0x10053f438` | 640 | method | hidden | `humanplayback::ScoreCanvas::markDynamicApproach()` | — | none |
| `0x10053f6b8` | 672 | method | hidden | `humanplayback::ScoreCanvas::getDynamicApproach(short, short, short, short*)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short*` |
| `0x10053f958` | 188 | method | hidden | `humanplayback::ScoreCanvas::getClosestContinuousValue(short, short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short` |
| `0x10053fa14` | 684 | method | hidden | `humanplayback::ScoreCanvas::addContinuous(humanplayback::InfoMIDIData*, int)` | — | 1. `humanplayback::InfoMIDIData*`<br>2. `int` |
| `0x10053fcc0` | 548 | method | hidden | `humanplayback::ScoreCanvas::setupMIDIactionsFromTechniqueMap()` | — | none |
| `0x10053fee4` | 484 | method | hidden | `humanplayback::ScoreCanvas::addDynamic(short, short, int, short, unsigned int, short)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `short`<br>5. `unsigned int`<br>6. `short` |
| `0x1005400c8` | 120 | method | hidden | `humanplayback::ScoreCanvas::getLibraryItem(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x100540140` | 8 | method | hidden | `humanplayback::ScoreCanvas::addLibraryItem(humanplayback::InfoExpression const&)` | — | 1. `humanplayback::InfoExpression const&` |
| `0x100540148` | 124 | method | hidden | `humanplayback::ScoreCanvas::isThisItemKnown(short, unsigned short) const` | — | 1. `short`<br>2. `unsigned short`<br>qualifier `const` |
| `0x1005401c4` | 148 | method | hidden | `humanplayback::ScoreCanvas::getExpressionFromTypeAndValue(short, short, short) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>qualifier `const` |
| `0x100540258` | 120 | library | hidden | `std::__1::deque<int, std::__1::allocator<int>>::push_back(int&&)` | — | 1. `int&&` |
| `0x1005402d0` | 196 | method | hidden | `humanplayback::ScoreCanvas::getMeasTempoID(int)` | — | 1. `int` |
| `0x100540394` | 420 | method | hidden | `humanplayback::ScoreCanvas::addTempo(humanplayback::InfoMIDIData*)` | — | 1. `humanplayback::InfoMIDIData*` |
| `0x100540538` | 124 | library | file-local | `std::__1::__deque_iterator<humanplayback::InfoMIDIData, humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData&, humanplayback::InfoMIDIData**, long, 64l>::operator+(long) const` | — | 1. `long`<br>qualifier `const` |
| `0x1005405b4` | 1,372 | library | hidden | `std::__1::deque<humanplayback::InfoMIDIData, std::__1::allocator<humanplayback::InfoMIDIData>>::insert(std::__1::__deque_iterator<humanplayback::InfoMIDIData, humanplayback::InfoMIDIData const*, humanplayback::InfoMIDIData const&, humanplayback::InfoMIDIData const* const*, long, 64l>, humanplayback::InfoMIDIData const&)` | — | 1. `std::__1::__deque_iterator<humanplayback::InfoMIDIData, humanplayback::InfoMIDIData const*, humanplayback::InfoMIDIData const&, humanplayback::InfoMIDIData const* const*, long, 64l>`<br>2. `humanplayback::InfoMIDIData const&` |
| `0x100540b10` | 168 | method | hidden | `humanplayback::ScoreCanvas::add8thTempo(short, int, short, unsigned short, short)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `unsigned short`<br>5. `short` |
| `0x100540bb8` | 896 | method | hidden | `humanplayback::ScoreCanvas::doTempoVariation(humanplayback::InfoMIDIData&)` | — | 1. `humanplayback::InfoMIDIData&` |
| `0x100540f38` | 208 | method | hidden | `humanplayback::ScoreCanvas::isTempoVariationFree(humanplayback::InfoMIDIData&)` | — | 1. `humanplayback::InfoMIDIData&` |
| `0x100541008` | 1,496 | method | hidden | `humanplayback::ScoreCanvas::doFermata(short, int, short, int, int, unsigned short)` | — | 1. `short`<br>2. `int`<br>3. `short`<br>4. `int`<br>5. `int`<br>6. `unsigned short` |
| `0x1005415e0` | 64 | method | hidden | `humanplayback::ScoreCanvas::get8thTempo(short, int, bool)` | — | 1. `short`<br>2. `int`<br>3. `bool` |
| `0x100541620` | 608 | method | hidden | `humanplayback::ScoreCanvas::adjustNoteLength(int, unsigned short)` | — | 1. `int`<br>2. `unsigned short` |
| `0x100541880` | 196 | method | hidden | `humanplayback::ScoreCanvas::getTempoInfo(short, int, bool)` | — | 1. `short`<br>2. `int`<br>3. `bool` |
| `0x100541944` | 580 | method | hidden | `humanplayback::ScoreCanvas::doFinalBar(short, short, int, int, short)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `short` |
| `0x100541b88` | 316 | method | hidden | `humanplayback::ScoreCanvas::retrieveBarlineType(short, short)` | — | 1. `short`<br>2. `short` |
| `0x100541cc4` | 292 | method | hidden | `humanplayback::ScoreCanvas::getVelocity(short, short, int, int*)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `int*` |
| `0x100541de8` | 124 | library | file-local | `std::__1::__deque_iterator<int, int*, int&, int**, long, 1024l>::operator+(long) const` | — | 1. `long`<br>qualifier `const` |
| `0x100541e64` | 1,048 | library | hidden | `std::__1::deque<int, std::__1::allocator<int>>::insert(std::__1::__deque_iterator<int, int const*, int const&, int const* const*, long, 1024l>, int&&)` | — | 1. `std::__1::__deque_iterator<int, int const*, int const&, int const* const*, long, 1024l>`<br>2. `int&&` |
| `0x10054227c` | 168 | library | hidden | `std::__1::deque<humanplayback::InfoMIDIData, std::__1::allocator<humanplayback::InfoMIDIData>>::push_back(humanplayback::InfoMIDIData const&)` | — | 1. `humanplayback::InfoMIDIData const&` |
| `0x100542324` | 1,152 | method | hidden | `humanplayback::ScoreCanvas::doContinuousVariation(humanplayback::InfoMIDIData*)` | — | 1. `humanplayback::InfoMIDIData*` |
| `0x1005427a4` | 2,496 | method | hidden | `humanplayback::ScoreCanvas::doFallDoitBend(int, unsigned int, short)` | — | 1. `int`<br>2. `unsigned int`<br>3. `short` |
| `0x100543164` | 84 | method | hidden | `humanplayback::ScoreCanvas::normalizeHairpin(humanplayback::InfoDynamic&)` | — | 1. `humanplayback::InfoDynamic&` |
| `0x1005431b8` | 416 | method | hidden | `humanplayback::ScoreCanvas::addHairpin(humanplayback::InfoDynamic&)` | — | 1. `humanplayback::InfoDynamic&` |
| `0x100543358` | 2,396 | method | hidden | `humanplayback::ScoreCanvas::doContinuousGlissando(int, int, int, short)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `short` |
| `0x100543cb4` | 1,952 | method | hidden | `humanplayback::ScoreCanvas::doPitchBendTremolo(int, short)` | — | 1. `int`<br>2. `short` |
| `0x100544454` | 292 | method | hidden | `humanplayback::ScoreCanvas::getContinuousDynamicEquivalence(short, short, short, humanplayback::InfoDynamic*)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `humanplayback::InfoDynamic*` |
| `0x100544578` | 2,920 | method | hidden | `humanplayback::ScoreCanvas::getNextPassageInfo(humanplayback::InfoDynamic&)` | — | 1. `humanplayback::InfoDynamic&` |
| `0x1005450e0` | 784 | method | hidden | `humanplayback::ScoreCanvas::processVelocityHairpin(humanplayback::InfoDynamic&)` | — | 1. `humanplayback::InfoDynamic&` |
| `0x1005453f0` | 424 | method | hidden | `humanplayback::ScoreCanvas::processPassageVelocityHairpins(humanplayback::InfoDynamic&)` | — | 1. `humanplayback::InfoDynamic&` |
| `0x100545598` | 5,840 | method | hidden | `humanplayback::ScoreCanvas::understandPassageHairpins(humanplayback::InfoDynamic&)` | — | 1. `humanplayback::InfoDynamic&` |
| `0x100546c68` | 412 | method | hidden | `humanplayback::ScoreCanvas::processContinuousHairpin(humanplayback::InfoDynamic&)` | — | 1. `humanplayback::InfoDynamic&` |
| `0x100546e04` | 964 | method | hidden | `humanplayback::ScoreCanvas::adjustPassageVelocitiesForVolume(humanplayback::InfoDynamic&, short, int)` | — | 1. `humanplayback::InfoDynamic&`<br>2. `short`<br>3. `int` |
| `0x1005471c8` | 924 | method | hidden | `humanplayback::ScoreCanvas::adjustPassageVelocitiesForGarritan(humanplayback::InfoDynamic&, int)` | — | 1. `humanplayback::InfoDynamic&`<br>2. `int` |
| `0x100547564` | 1,040 | method | hidden | `humanplayback::ScoreCanvas::getHairpinDynamicEmphasis(short, short, unsigned int, unsigned short, int)` | — | 1. `short`<br>2. `short`<br>3. `unsigned int`<br>4. `unsigned short`<br>5. `int` |
| `0x100547974` | 1,940 | method | hidden | `humanplayback::ScoreCanvas::createAutomaticExpression(humanplayback::InfoDynamic&)` | — | 1. `humanplayback::InfoDynamic&` |
| `0x100548108` | 1,720 | method | hidden | `humanplayback::ScoreCanvas::createAutomaticVibrato(humanplayback::InfoDynamic&)` | — | 1. `humanplayback::InfoDynamic&` |
| `0x1005487c0` | 80 | method | hidden | `humanplayback::ScoreCanvas::normalizeMIDIdata(humanplayback::InfoMIDIData&)` | — | 1. `humanplayback::InfoMIDIData&` |
| `0x100548810` | 3,088 | method | hidden | `humanplayback::ScoreCanvas::getHairpinContext(int, humanplayback::InfoDynamic&, unsigned short&)` | — | 1. `int`<br>2. `humanplayback::InfoDynamic&`<br>3. `unsigned short&` |
| `0x100549420` | 156 | method | hidden | `humanplayback::ScoreCanvas::getHairpinBefore(int)` | — | 1. `int` |
| `0x1005494bc` | 2,852 | method | hidden | `humanplayback::ScoreCanvas::processPassageContDynamicHairpins(humanplayback::InfoDynamic&)` | — | 1. `humanplayback::InfoDynamic&` |
| `0x100549fe0` | 392 | method | hidden | `humanplayback::ScoreCanvas::adjustPassageGlobalVolume(humanplayback::InfoDynamic&, short)` | — | 1. `humanplayback::InfoDynamic&`<br>2. `short` |
| `0x10054a168` | 672 | method | hidden | `humanplayback::ScoreCanvas::processHairpinsOnSlot(short)` | — | 1. `short` |
| `0x10054a408` | 576 | method | hidden | `humanplayback::ScoreCanvas::addHairpin(short, short, int, short, int, unsigned int)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `short`<br>5. `int`<br>6. `unsigned int` |
| `0x10054a648` | 404 | method | hidden | `humanplayback::ScoreCanvas::isThisNoteHeadDiamond(humanplayback::InfoNote*)` | — | 1. `humanplayback::InfoNote*` |
| `0x10054a7dc` | 568 | method | hidden | `humanplayback::ScoreCanvas::muteNote(humanplayback::InfoNote const*, short)` | — | 1. `humanplayback::InfoNote const*`<br>2. `short` |
| `0x10054aa14` | 488 | method | hidden | `humanplayback::ScoreCanvas::modifyCadenceTempo(short, short)` | — | 1. `short`<br>2. `short` |
| `0x10054abfc` | 1,700 | library | hidden | `std::__1::deque<humanplayback::InfoDynamic, std::__1::allocator<humanplayback::InfoDynamic>>::insert(std::__1::__deque_iterator<humanplayback::InfoDynamic, humanplayback::InfoDynamic const*, humanplayback::InfoDynamic const&, humanplayback::InfoDynamic const* const*, long, 51l>, humanplayback::InfoDynamic const&)` | — | 1. `std::__1::__deque_iterator<humanplayback::InfoDynamic, humanplayback::InfoDynamic const*, humanplayback::InfoDynamic const&, humanplayback::InfoDynamic const* const*, long, 51l>`<br>2. `humanplayback::InfoDynamic const&` |
| `0x10054b2a0` | 276 | method | hidden | `humanplayback::ScoreCanvas::createKeySwitch(short, short, int, short, int, int, bool)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `short`<br>5. `int`<br>6. `int`<br>7. `bool` |
| `0x10054b3b4` | 136 | method | hidden | `humanplayback::ScoreCanvas::createPatchChange(short, short, int, short, short)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `short`<br>5. `short` |
| `0x10054b43c` | 288 | method | hidden | `humanplayback::ScoreCanvas::createChannelChange(short, short, int, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `int`<br>4. `short`<br>5. `bool` |
| `0x10054b55c` | 620 | method | hidden | `humanplayback::ScoreCanvas::applyActionToScore(short, short, short, short, short, int, short*, int, int, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `int`<br>7. `short*`<br>8. `int`<br>9. `int`<br>10. `bool` |
| `0x10054b7c8` | 272 | method | hidden | `humanplayback::ScoreCanvas::likelyIsAnAccompaniment(AccompanimentDetection*)` | — | 1. `AccompanimentDetection*` |
| `0x10054b8d8` | 288 | method | hidden | `humanplayback::ScoreCanvas::getBlackKeysNumInBetween(short, short)` | — | 1. `short`<br>2. `short` |
| `0x10054b9f8` | 708 | method | hidden | `humanplayback::ScoreCanvas::computeBlackKeyGlissNote(int, short, short*, short*)` | — | 1. `int`<br>2. `short`<br>3. `short*`<br>4. `short*` |
| `0x10054bcbc` | 484 | method | hidden | `humanplayback::ScoreCanvas::computeChromaticGlissNote(int, short, short*, short*)` | — | 1. `int`<br>2. `short`<br>3. `short*`<br>4. `short*` |
| `0x10054bea0` | 204 | method | hidden | `humanplayback::ScoreCanvas::getAbsoluteAccidental(short, short)` | — | 1. `short`<br>2. `short` |
| `0x10054bf6c` | 232 | method | hidden | `humanplayback::ScoreCanvas::calculateRealTrillSpeed(humanplayback::InfoNote const*, UniversalInstrumentProperty*)` | — | 1. `humanplayback::InfoNote const*`<br>2. `UniversalInstrumentProperty*` |
| `0x10054c054` | 268 | method | hidden | `humanplayback::ScoreCanvas::flagNote(humanplayback::InfoNote*, unsigned int, bool)` | — | 1. `humanplayback::InfoNote*`<br>2. `unsigned int`<br>3. `bool` |
| `0x10054c160` | 72 | library | hidden | `std::__1::__deque_base<humanplayback::InfoDynamic, std::__1::allocator<humanplayback::InfoDynamic>>::~__deque_base()` | — | none |
| `0x10054c1a8` | 296 | library | hidden | `std::__1::__deque_base<humanplayback::InfoDynamic, std::__1::allocator<humanplayback::InfoDynamic>>::clear()` | — | none |
| `0x10054c2d0` | 72 | library | hidden | `std::__1::__deque_base<humanplayback::InfoMIDIData, std::__1::allocator<humanplayback::InfoMIDIData>>::~__deque_base()` | — | none |
| `0x10054c318` | 272 | library | hidden | `std::__1::__deque_base<humanplayback::InfoMIDIData, std::__1::allocator<humanplayback::InfoMIDIData>>::clear()` | — | none |
| `0x10054c428` | 72 | library | hidden | `std::__1::__deque_base<Accompaniment, std::__1::allocator<Accompaniment>>::~__deque_base()` | — | none |
| `0x10054c470` | 224 | library | hidden | `std::__1::__deque_base<Accompaniment, std::__1::allocator<Accompaniment>>::clear()` | — | none |
| `0x10054c550` | 72 | library | hidden | `std::__1::__deque_base<VirtInstPluginFileInfo, std::__1::allocator<VirtInstPluginFileInfo>>::~__deque_base()`<br>also `std::__1::__deque_base<humanplayback::InfoExpression, std::__1::allocator<humanplayback::InfoExpression>>::~__deque_base()` | — | none |
| `0x10054c598` | 304 | library | hidden | `std::__1::__deque_base<VirtInstPluginFileInfo, std::__1::allocator<VirtInstPluginFileInfo>>::clear()`<br>also `std::__1::__deque_base<humanplayback::InfoExpression, std::__1::allocator<humanplayback::InfoExpression>>::clear()` | — | none |
| `0x10054c6c8` | 72 | library | hidden | `std::__1::__deque_base<humanplayback::InfoNote, std::__1::allocator<humanplayback::InfoNote>>::~__deque_base()` | — | none |
| `0x10054c710` | 296 | library | hidden | `std::__1::__deque_base<humanplayback::InfoNote, std::__1::allocator<humanplayback::InfoNote>>::clear()` | — | none |
| `0x10054c838` | 72 | library | hidden | `std::__1::__deque_base<humanplayback::MeasureSlotStructure, std::__1::allocator<humanplayback::MeasureSlotStructure>>::~__deque_base()` | — | none |
| `0x10054c880` | 280 | library | hidden | `std::__1::__deque_base<humanplayback::MeasureSlotStructure, std::__1::allocator<humanplayback::MeasureSlotStructure>>::clear()` | — | none |
| `0x10054c998` | 200 | constructor | hidden | `humanplayback::MeasureSlotStructure::MeasureSlotStructure(humanplayback::MeasureSlotStructure const&)` | none (constructor) | 1. `humanplayback::MeasureSlotStructure const&` |
| `0x10054ca60` | 808 | library | hidden | `std::__1::deque<humanplayback::MeasureSlotStructure, std::__1::allocator<humanplayback::MeasureSlotStructure>>::__add_back_capacity()` | — | none |
| `0x10054cd88` | 292 | library | hidden | `std::__1::__split_buffer<Accompaniment*, std::__1::allocator<Accompaniment*>&>::push_back(Accompaniment*&&)`<br>also `std::__1::__split_buffer<Accompaniment*, std::__1::allocator<Accompaniment*>>::push_back(Accompaniment*&&)`<br>also `std::__1::__split_buffer<humanplayback::InfoDynamic*, std::__1::allocator<humanplayback::InfoDynamic*>&>::push_back(humanplayback::InfoDynamic*&&)`<br>also `std::__1::__split_buffer<humanplayback::InfoDynamic*, std::__1::allocator<humanplayback::InfoDynamic*>>::push_back(humanplayback::InfoDynamic*&&)`<br>also `std::__1::__split_buffer<humanplayback::InfoExpression*, std::__1::allocator<humanplayback::InfoExpression*>&>::push_back(humanplayback::InfoExpression*&&)`<br>also `std::__1::__split_buffer<humanplayback::InfoExpression*, std::__1::allocator<humanplayback::InfoExpression*>>::push_back(humanplayback::InfoExpression*&&)`<br>also `std::__1::__split_buffer<humanplayback::InfoMIDIData*, std::__1::allocator<humanplayback::InfoMIDIData*>&>::push_back(humanplayback::InfoMIDIData*&&)`<br>also `std::__1::__split_buffer<humanplayback::InfoMIDIData*, std::__1::allocator<humanplayback::InfoMIDIData*>>::push_back(humanplayback::InfoMIDIData*&&)`<br>also `std::__1::__split_buffer<humanplayback::InfoNote*, std::__1::allocator<humanplayback::InfoNote*>&>::push_back(humanplayback::InfoNote*&&)`<br>also `std::__1::__split_buffer<humanplayback::InfoNote*, std::__1::allocator<humanplayback::InfoNote*>>::push_back(humanplayback::InfoNote*&&)`<br>also `std::__1::__split_buffer<humanplayback::MeasureSlotStructure*, std::__1::allocator<humanplayback::MeasureSlotStructure*>&>::push_back(humanplayback::MeasureSlotStructure*&&)`<br>also `std::__1::__split_buffer<humanplayback::MeasureSlotStructure*, std::__1::allocator<humanplayback::MeasureSlotStructure*>>::push_back(humanplayback::MeasureSlotStructure*&&)`<br>also `std::__1::__split_buffer<int*, std::__1::allocator<int*>&>::push_back(int*&&)`<br>also `std::__1::__split_buffer<int*, std::__1::allocator<int*>>::push_back(int*&&)` | — | 1. `Accompaniment*&&` |
| `0x10054ceac` | 296 | library | hidden | `std::__1::__split_buffer<Accompaniment*, std::__1::allocator<Accompaniment*>&>::push_front(Accompaniment* const&)`<br>also `std::__1::__split_buffer<Accompaniment*, std::__1::allocator<Accompaniment*>>::push_front(Accompaniment*&&)`<br>also `std::__1::__split_buffer<humanplayback::InfoDynamic*, std::__1::allocator<humanplayback::InfoDynamic*>&>::push_front(humanplayback::InfoDynamic* const&)`<br>also `std::__1::__split_buffer<humanplayback::InfoDynamic*, std::__1::allocator<humanplayback::InfoDynamic*>>::push_front(humanplayback::InfoDynamic* const&)`<br>also `std::__1::__split_buffer<humanplayback::InfoDynamic*, std::__1::allocator<humanplayback::InfoDynamic*>>::push_front(humanplayback::InfoDynamic*&&)`<br>also `std::__1::__split_buffer<humanplayback::InfoExpression*, std::__1::allocator<humanplayback::InfoExpression*>&>::push_front(humanplayback::InfoExpression* const&)`<br>also `std::__1::__split_buffer<humanplayback::InfoExpression*, std::__1::allocator<humanplayback::InfoExpression*>>::push_front(humanplayback::InfoExpression* const&)`<br>also `std::__1::__split_buffer<humanplayback::InfoExpression*, std::__1::allocator<humanplayback::InfoExpression*>>::push_front(humanplayback::InfoExpression*&&)`<br>also `std::__1::__split_buffer<humanplayback::InfoMIDIData*, std::__1::allocator<humanplayback::InfoMIDIData*>&>::push_front(humanplayback::InfoMIDIData* const&)`<br>also `std::__1::__split_buffer<humanplayback::InfoMIDIData*, std::__1::allocator<humanplayback::InfoMIDIData*>>::push_front(humanplayback::InfoMIDIData* const&)`<br>also `std::__1::__split_buffer<humanplayback::InfoMIDIData*, std::__1::allocator<humanplayback::InfoMIDIData*>>::push_front(humanplayback::InfoMIDIData*&&)`<br>also `std::__1::__split_buffer<humanplayback::InfoNote*, std::__1::allocator<humanplayback::InfoNote*>&>::push_front(humanplayback::InfoNote* const&)`<br>also `std::__1::__split_buffer<humanplayback::InfoNote*, std::__1::allocator<humanplayback::InfoNote*>>::push_front(humanplayback::InfoNote* const&)`<br>also `std::__1::__split_buffer<humanplayback::InfoNote*, std::__1::allocator<humanplayback::InfoNote*>>::push_front(humanplayback::InfoNote*&&)`<br>also `std::__1::__split_buffer<humanplayback::MeasureSlotStructure*, std::__1::allocator<humanplayback::MeasureSlotStructure*>&>::push_front(humanplayback::MeasureSlotStructure* const&)`<br>also `std::__1::__split_buffer<humanplayback::MeasureSlotStructure*, std::__1::allocator<humanplayback::MeasureSlotStructure*>>::push_front(humanplayback::MeasureSlotStructure*&&)`<br>also `std::__1::__split_buffer<int*, std::__1::allocator<int*>&>::push_front(int* const&)`<br>also `std::__1::__split_buffer<int*, std::__1::allocator<int*>>::push_front(int* const&)`<br>also `std::__1::__split_buffer<int*, std::__1::allocator<int*>>::push_front(int*&&)` | — | 1. `Accompaniment* const&` |
| `0x10054cfd4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` |
| `0x10054d01c` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` |
| `0x10054d048` | 808 | library | hidden | `std::__1::deque<humanplayback::InfoNote, std::__1::allocator<humanplayback::InfoNote>>::__add_back_capacity()` | — | none |
| `0x10054d370` | 808 | library | hidden | `std::__1::deque<humanplayback::InfoExpression, std::__1::allocator<humanplayback::InfoExpression>>::__add_back_capacity()` | — | none |
| `0x10054d698` | 808 | library | hidden | `std::__1::deque<Accompaniment, std::__1::allocator<Accompaniment>>::__add_back_capacity()` | — | none |
| `0x10054d9c0` | 384 | library | hidden | `std::__1::deque<humanplayback::MeasureSlotStructure, std::__1::allocator<humanplayback::MeasureSlotStructure>>::__append(unsigned long, humanplayback::MeasureSlotStructure const&)` | — | 1. `unsigned long`<br>2. `humanplayback::MeasureSlotStructure const&` |
| `0x10054db40` | 512 | library | hidden | `std::__1::deque<humanplayback::MeasureSlotStructure, std::__1::allocator<humanplayback::MeasureSlotStructure>>::__erase_to_end(std::__1::__deque_iterator<humanplayback::MeasureSlotStructure, humanplayback::MeasureSlotStructure const*, humanplayback::MeasureSlotStructure const&, humanplayback::MeasureSlotStructure const* const*, long, 16l>)` | — | 1. `std::__1::__deque_iterator<humanplayback::MeasureSlotStructure, humanplayback::MeasureSlotStructure const*, humanplayback::MeasureSlotStructure const&, humanplayback::MeasureSlotStructure const* const*, long, 16l>` |
| `0x10054dd40` | 156 | library | file-local | `std::__1::__deque_iterator<humanplayback::MeasureSlotStructure, humanplayback::MeasureSlotStructure*, humanplayback::MeasureSlotStructure&, humanplayback::MeasureSlotStructure**, long, 16l>::operator+(long) const` | — | 1. `long`<br>qualifier `const` |
| `0x10054dddc` | 1,432 | library | hidden | `std::__1::deque<humanplayback::MeasureSlotStructure, std::__1::allocator<humanplayback::MeasureSlotStructure>>::__add_back_capacity(unsigned long)` | — | 1. `unsigned long` |
| `0x10054e374` | 196 | library | file-local | `std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>::operator+=(long)` | — | 1. `long` |
| `0x10054e438` | 1,368 | library | hidden | `std::__1::deque<humanplayback::InfoNote, std::__1::allocator<humanplayback::InfoNote>>::__add_front_capacity(unsigned long)` | — | 1. `unsigned long` |
| `0x10054e990` | 504 | library | hidden | `std::__1::deque<humanplayback::InfoNote, std::__1::allocator<humanplayback::InfoNote>>::__move_construct_backward_and_check(std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>, std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>, std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>, humanplayback::InfoNote const*&)` | — | 1. `std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>`<br>2. `std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>`<br>3. `std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>`<br>4. `humanplayback::InfoNote const*&` |
| `0x10054eb88` | 392 | library | hidden | `std::__1::deque<humanplayback::InfoNote, std::__1::allocator<humanplayback::InfoNote>>::__move_and_check(std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>, std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>, std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>, humanplayback::InfoNote const*&)` | — | 1. `std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>`<br>2. `std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>`<br>3. `std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>`<br>4. `humanplayback::InfoNote const*&` |
| `0x10054ed10` | 1,476 | library | hidden | `std::__1::deque<humanplayback::InfoNote, std::__1::allocator<humanplayback::InfoNote>>::__add_back_capacity(unsigned long)` | — | 1. `unsigned long` |
| `0x10054f2d4` | 440 | library | hidden | `std::__1::deque<humanplayback::InfoNote, std::__1::allocator<humanplayback::InfoNote>>::__move_construct_and_check(std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>, std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>, std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>, humanplayback::InfoNote const*&)` | — | 1. `std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>`<br>2. `std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>`<br>3. `std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>`<br>4. `humanplayback::InfoNote const*&` |
| `0x10054f48c` | 456 | library | hidden | `std::__1::deque<humanplayback::InfoNote, std::__1::allocator<humanplayback::InfoNote>>::__move_backward_and_check(std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>, std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>, std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>, humanplayback::InfoNote const*&)` | — | 1. `std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>`<br>2. `std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>`<br>3. `std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>`<br>4. `humanplayback::InfoNote const*&` |
| `0x10054f654` | 196 | library | file-local | `std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote const*, humanplayback::InfoNote const&, humanplayback::InfoNote const* const*, long, 18l>::operator+=(long)` | — | 1. `long` |
| `0x10054f718` | 268 | library | hidden | `std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l> std::__1::move<humanplayback::InfoNote*, humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>(humanplayback::InfoNote*, humanplayback::InfoNote*, std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>, std::__1::enable_if<__is_cpp17_random_access_iterator<humanplayback::InfoNote*>::value, void>::type*)` | `std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>` | 1. `humanplayback::InfoNote*`<br>2. `humanplayback::InfoNote*`<br>3. `std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>`<br>4. `std::__1::enable_if<__is_cpp17_random_access_iterator<humanplayback::InfoNote*>::value, void>::type*` |
| `0x10054f824` | 440 | library | hidden | `std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l> std::__1::move_backward<humanplayback::InfoNote*, humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>(humanplayback::InfoNote*, humanplayback::InfoNote*, std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>, std::__1::enable_if<__is_cpp17_random_access_iterator<humanplayback::InfoNote*>::value, void>::type*)` | `std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>` | 1. `humanplayback::InfoNote*`<br>2. `humanplayback::InfoNote*`<br>3. `std::__1::__deque_iterator<humanplayback::InfoNote, humanplayback::InfoNote*, humanplayback::InfoNote&, humanplayback::InfoNote**, long, 18l>`<br>4. `std::__1::enable_if<__is_cpp17_random_access_iterator<humanplayback::InfoNote*>::value, void>::type*` |
| `0x10054f9dc` | 216 | library | file-local | `std::__1::__deque_iterator<humanplayback::InfoExpression, humanplayback::InfoExpression*, humanplayback::InfoExpression&, humanplayback::InfoExpression**, long, 46l>::operator+=(long)` | — | 1. `long` |
| `0x10054fab4` | 824 | library | hidden | `std::__1::deque<humanplayback::InfoExpression, std::__1::allocator<humanplayback::InfoExpression>>::__add_front_capacity()` | — | none |
| `0x10054fdec` | 392 | library | hidden | `std::__1::deque<humanplayback::InfoExpression, std::__1::allocator<humanplayback::InfoExpression>>::__move_and_check(std::__1::__deque_iterator<humanplayback::InfoExpression, humanplayback::InfoExpression*, humanplayback::InfoExpression&, humanplayback::InfoExpression**, long, 46l>, std::__1::__deque_iterator<humanplayback::InfoExpression, humanplayback::InfoExpression*, humanplayback::InfoExpression&, humanplayback::InfoExpression**, long, 46l>, std::__1::__deque_iterator<humanplayback::InfoExpression, humanplayback::InfoExpression*, humanplayback::InfoExpression&, humanplayback::InfoExpression**, long, 46l>, humanplayback::InfoExpression const*&)` | — | 1. `std::__1::__deque_iterator<humanplayback::InfoExpression, humanplayback::InfoExpression*, humanplayback::InfoExpression&, humanplayback::InfoExpression**, long, 46l>`<br>2. `std::__1::__deque_iterator<humanplayback::InfoExpression, humanplayback::InfoExpression*, humanplayback::InfoExpression&, humanplayback::InfoExpression**, long, 46l>`<br>3. `std::__1::__deque_iterator<humanplayback::InfoExpression, humanplayback::InfoExpression*, humanplayback::InfoExpression&, humanplayback::InfoExpression**, long, 46l>`<br>4. `humanplayback::InfoExpression const*&` |
| `0x10054ff74` | 456 | library | hidden | `std::__1::deque<humanplayback::InfoExpression, std::__1::allocator<humanplayback::InfoExpression>>::__move_backward_and_check(std::__1::__deque_iterator<humanplayback::InfoExpression, humanplayback::InfoExpression*, humanplayback::InfoExpression&, humanplayback::InfoExpression**, long, 46l>, std::__1::__deque_iterator<humanplayback::InfoExpression, humanplayback::InfoExpression*, humanplayback::InfoExpression&, humanplayback::InfoExpression**, long, 46l>, std::__1::__deque_iterator<humanplayback::InfoExpression, humanplayback::InfoExpression*, humanplayback::InfoExpression&, humanplayback::InfoExpression**, long, 46l>, humanplayback::InfoExpression const*&)` | — | 1. `std::__1::__deque_iterator<humanplayback::InfoExpression, humanplayback::InfoExpression*, humanplayback::InfoExpression&, humanplayback::InfoExpression**, long, 46l>`<br>2. `std::__1::__deque_iterator<humanplayback::InfoExpression, humanplayback::InfoExpression*, humanplayback::InfoExpression&, humanplayback::InfoExpression**, long, 46l>`<br>3. `std::__1::__deque_iterator<humanplayback::InfoExpression, humanplayback::InfoExpression*, humanplayback::InfoExpression&, humanplayback::InfoExpression**, long, 46l>`<br>4. `humanplayback::InfoExpression const*&` |
| `0x10055013c` | 220 | library | hidden | `std::__1::__deque_iterator<humanplayback::InfoExpression, humanplayback::InfoExpression*, humanplayback::InfoExpression&, humanplayback::InfoExpression**, long, 46l> std::__1::move<humanplayback::InfoExpression*, humanplayback::InfoExpression, humanplayback::InfoExpression*, humanplayback::InfoExpression&, humanplayback::InfoExpression**, long, 46l>(humanplayback::InfoExpression*, humanplayback::InfoExpression*, std::__1::__deque_iterator<humanplayback::InfoExpression, humanplayback::InfoExpression*, humanplayback::InfoExpression&, humanplayback::InfoExpression**, long, 46l>, std::__1::enable_if<__is_cpp17_random_access_iterator<humanplayback::InfoExpression*>::value, void>::type*)` | `std::__1::__deque_iterator<humanplayback::InfoExpression, humanplayback::InfoExpression*, humanplayback::InfoExpression&, humanplayback::InfoExpression**, long, 46l>` | 1. `humanplayback::InfoExpression*`<br>2. `humanplayback::InfoExpression*`<br>3. `std::__1::__deque_iterator<humanplayback::InfoExpression, humanplayback::InfoExpression*, humanplayback::InfoExpression&, humanplayback::InfoExpression**, long, 46l>`<br>4. `std::__1::enable_if<__is_cpp17_random_access_iterator<humanplayback::InfoExpression*>::value, void>::type*` |
| `0x100550218` | 216 | library | file-local | `std::__1::__deque_iterator<humanplayback::InfoExpression, humanplayback::InfoExpression const*, humanplayback::InfoExpression const&, humanplayback::InfoExpression const* const*, long, 46l>::operator+=(long)` | — | 1. `long` |
| `0x1005502f0` | 376 | library | hidden | `std::__1::__deque_iterator<humanplayback::InfoExpression, humanplayback::InfoExpression*, humanplayback::InfoExpression&, humanplayback::InfoExpression**, long, 46l> std::__1::move_backward<humanplayback::InfoExpression*, humanplayback::InfoExpression, humanplayback::InfoExpression*, humanplayback::InfoExpression&, humanplayback::InfoExpression**, long, 46l>(humanplayback::InfoExpression*, humanplayback::InfoExpression*, std::__1::__deque_iterator<humanplayback::InfoExpression, humanplayback::InfoExpression*, humanplayback::InfoExpression&, humanplayback::InfoExpression**, long, 46l>, std::__1::enable_if<__is_cpp17_random_access_iterator<humanplayback::InfoExpression*>::value, void>::type*)` | `std::__1::__deque_iterator<humanplayback::InfoExpression, humanplayback::InfoExpression*, humanplayback::InfoExpression&, humanplayback::InfoExpression**, long, 46l>` | 1. `humanplayback::InfoExpression*`<br>2. `humanplayback::InfoExpression*`<br>3. `std::__1::__deque_iterator<humanplayback::InfoExpression, humanplayback::InfoExpression*, humanplayback::InfoExpression&, humanplayback::InfoExpression**, long, 46l>`<br>4. `std::__1::enable_if<__is_cpp17_random_access_iterator<humanplayback::InfoExpression*>::value, void>::type*` |
| `0x100550468` | 808 | library | hidden | `std::__1::deque<int, std::__1::allocator<int>>::__add_back_capacity()` | — | none |
| `0x100550790` | 816 | library | hidden | `std::__1::deque<humanplayback::InfoMIDIData, std::__1::allocator<humanplayback::InfoMIDIData>>::__add_front_capacity()` | — | none |
| `0x100550ac0` | 436 | library | hidden | `std::__1::deque<humanplayback::InfoMIDIData, std::__1::allocator<humanplayback::InfoMIDIData>>::__move_and_check(std::__1::__deque_iterator<humanplayback::InfoMIDIData, humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData&, humanplayback::InfoMIDIData**, long, 64l>, std::__1::__deque_iterator<humanplayback::InfoMIDIData, humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData&, humanplayback::InfoMIDIData**, long, 64l>, std::__1::__deque_iterator<humanplayback::InfoMIDIData, humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData&, humanplayback::InfoMIDIData**, long, 64l>, humanplayback::InfoMIDIData const*&)` | — | 1. `std::__1::__deque_iterator<humanplayback::InfoMIDIData, humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData&, humanplayback::InfoMIDIData**, long, 64l>`<br>2. `std::__1::__deque_iterator<humanplayback::InfoMIDIData, humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData&, humanplayback::InfoMIDIData**, long, 64l>`<br>3. `std::__1::__deque_iterator<humanplayback::InfoMIDIData, humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData&, humanplayback::InfoMIDIData**, long, 64l>`<br>4. `humanplayback::InfoMIDIData const*&` |
| `0x100550c74` | 808 | library | hidden | `std::__1::deque<humanplayback::InfoMIDIData, std::__1::allocator<humanplayback::InfoMIDIData>>::__add_back_capacity()` | — | none |
| `0x100550f9c` | 476 | library | hidden | `std::__1::deque<humanplayback::InfoMIDIData, std::__1::allocator<humanplayback::InfoMIDIData>>::__move_backward_and_check(std::__1::__deque_iterator<humanplayback::InfoMIDIData, humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData&, humanplayback::InfoMIDIData**, long, 64l>, std::__1::__deque_iterator<humanplayback::InfoMIDIData, humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData&, humanplayback::InfoMIDIData**, long, 64l>, std::__1::__deque_iterator<humanplayback::InfoMIDIData, humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData&, humanplayback::InfoMIDIData**, long, 64l>, humanplayback::InfoMIDIData const*&)` | — | 1. `std::__1::__deque_iterator<humanplayback::InfoMIDIData, humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData&, humanplayback::InfoMIDIData**, long, 64l>`<br>2. `std::__1::__deque_iterator<humanplayback::InfoMIDIData, humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData&, humanplayback::InfoMIDIData**, long, 64l>`<br>3. `std::__1::__deque_iterator<humanplayback::InfoMIDIData, humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData&, humanplayback::InfoMIDIData**, long, 64l>`<br>4. `humanplayback::InfoMIDIData const*&` |
| `0x100551178` | 228 | library | hidden | `std::__1::__deque_iterator<humanplayback::InfoMIDIData, humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData&, humanplayback::InfoMIDIData**, long, 64l> std::__1::move<humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData, humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData&, humanplayback::InfoMIDIData**, long, 64l>(humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData*, std::__1::__deque_iterator<humanplayback::InfoMIDIData, humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData&, humanplayback::InfoMIDIData**, long, 64l>, std::__1::enable_if<__is_cpp17_random_access_iterator<humanplayback::InfoMIDIData*>::value, void>::type*)` | `std::__1::__deque_iterator<humanplayback::InfoMIDIData, humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData&, humanplayback::InfoMIDIData**, long, 64l>` | 1. `humanplayback::InfoMIDIData*`<br>2. `humanplayback::InfoMIDIData*`<br>3. `std::__1::__deque_iterator<humanplayback::InfoMIDIData, humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData&, humanplayback::InfoMIDIData**, long, 64l>`<br>4. `std::__1::enable_if<__is_cpp17_random_access_iterator<humanplayback::InfoMIDIData*>::value, void>::type*` |
| `0x10055125c` | 332 | library | hidden | `std::__1::__deque_iterator<humanplayback::InfoMIDIData, humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData&, humanplayback::InfoMIDIData**, long, 64l> std::__1::move_backward<humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData, humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData&, humanplayback::InfoMIDIData**, long, 64l>(humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData*, std::__1::__deque_iterator<humanplayback::InfoMIDIData, humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData&, humanplayback::InfoMIDIData**, long, 64l>, std::__1::enable_if<__is_cpp17_random_access_iterator<humanplayback::InfoMIDIData*>::value, void>::type*)` | `std::__1::__deque_iterator<humanplayback::InfoMIDIData, humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData&, humanplayback::InfoMIDIData**, long, 64l>` | 1. `humanplayback::InfoMIDIData*`<br>2. `humanplayback::InfoMIDIData*`<br>3. `std::__1::__deque_iterator<humanplayback::InfoMIDIData, humanplayback::InfoMIDIData*, humanplayback::InfoMIDIData&, humanplayback::InfoMIDIData**, long, 64l>`<br>4. `std::__1::enable_if<__is_cpp17_random_access_iterator<humanplayback::InfoMIDIData*>::value, void>::type*` |
| `0x1005513a8` | 816 | library | hidden | `std::__1::deque<int, std::__1::allocator<int>>::__add_front_capacity()` | — | none |
| `0x1005516d8` | 280 | library | hidden | `std::__1::__deque_iterator<int, int*, int&, int**, long, 1024l> std::__1::move<int, int*, int&, int**, long, 1024l, int, int*, int&, int**, long, 1024l>(std::__1::__deque_iterator<int, int*, int&, int**, long, 1024l>, std::__1::__deque_iterator<int, int*, int&, int**, long, 1024l>, std::__1::__deque_iterator<int, int*, int&, int**, long, 1024l>)` | `std::__1::__deque_iterator<int, int*, int&, int**, long, 1024l>` | 1. `std::__1::__deque_iterator<int, int*, int&, int**, long, 1024l>`<br>2. `std::__1::__deque_iterator<int, int*, int&, int**, long, 1024l>`<br>3. `std::__1::__deque_iterator<int, int*, int&, int**, long, 1024l>` |
| `0x1005517f0` | 308 | library | hidden | `std::__1::__deque_iterator<int, int*, int&, int**, long, 1024l> std::__1::move_backward<int, int*, int&, int**, long, 1024l, int, int*, int&, int**, long, 1024l>(std::__1::__deque_iterator<int, int*, int&, int**, long, 1024l>, std::__1::__deque_iterator<int, int*, int&, int**, long, 1024l>, std::__1::__deque_iterator<int, int*, int&, int**, long, 1024l>)` | `std::__1::__deque_iterator<int, int*, int&, int**, long, 1024l>` | 1. `std::__1::__deque_iterator<int, int*, int&, int**, long, 1024l>`<br>2. `std::__1::__deque_iterator<int, int*, int&, int**, long, 1024l>`<br>3. `std::__1::__deque_iterator<int, int*, int&, int**, long, 1024l>` |
| `0x100551924` | 252 | library | hidden | `std::__1::__deque_iterator<int, int*, int&, int**, long, 1024l> std::__1::move<int*, int, int*, int&, int**, long, 1024l>(int*, int*, std::__1::__deque_iterator<int, int*, int&, int**, long, 1024l>, std::__1::enable_if<__is_cpp17_random_access_iterator<int*>::value, void>::type*)` | `std::__1::__deque_iterator<int, int*, int&, int**, long, 1024l>` | 1. `int*`<br>2. `int*`<br>3. `std::__1::__deque_iterator<int, int*, int&, int**, long, 1024l>`<br>4. `std::__1::enable_if<__is_cpp17_random_access_iterator<int*>::value, void>::type*` |
| `0x100551a20` | 364 | library | hidden | `std::__1::__deque_iterator<int, int*, int&, int**, long, 1024l> std::__1::move_backward<int*, int, int*, int&, int**, long, 1024l>(int*, int*, std::__1::__deque_iterator<int, int*, int&, int**, long, 1024l>, std::__1::enable_if<__is_cpp17_random_access_iterator<int*>::value, void>::type*)` | `std::__1::__deque_iterator<int, int*, int&, int**, long, 1024l>` | 1. `int*`<br>2. `int*`<br>3. `std::__1::__deque_iterator<int, int*, int&, int**, long, 1024l>`<br>4. `std::__1::enable_if<__is_cpp17_random_access_iterator<int*>::value, void>::type*` |
| `0x100551b8c` | 824 | library | hidden | `std::__1::deque<humanplayback::InfoDynamic, std::__1::allocator<humanplayback::InfoDynamic>>::__add_front_capacity()` | — | none |
| `0x100551ec4` | 372 | library | hidden | `std::__1::deque<humanplayback::InfoDynamic, std::__1::allocator<humanplayback::InfoDynamic>>::__move_and_check(std::__1::__deque_iterator<humanplayback::InfoDynamic, humanplayback::InfoDynamic*, humanplayback::InfoDynamic&, humanplayback::InfoDynamic**, long, 51l>, std::__1::__deque_iterator<humanplayback::InfoDynamic, humanplayback::InfoDynamic*, humanplayback::InfoDynamic&, humanplayback::InfoDynamic**, long, 51l>, std::__1::__deque_iterator<humanplayback::InfoDynamic, humanplayback::InfoDynamic*, humanplayback::InfoDynamic&, humanplayback::InfoDynamic**, long, 51l>, humanplayback::InfoDynamic const*&)` | — | 1. `std::__1::__deque_iterator<humanplayback::InfoDynamic, humanplayback::InfoDynamic*, humanplayback::InfoDynamic&, humanplayback::InfoDynamic**, long, 51l>`<br>2. `std::__1::__deque_iterator<humanplayback::InfoDynamic, humanplayback::InfoDynamic*, humanplayback::InfoDynamic&, humanplayback::InfoDynamic**, long, 51l>`<br>3. `std::__1::__deque_iterator<humanplayback::InfoDynamic, humanplayback::InfoDynamic*, humanplayback::InfoDynamic&, humanplayback::InfoDynamic**, long, 51l>`<br>4. `humanplayback::InfoDynamic const*&` |
| `0x100552038` | 808 | library | hidden | `std::__1::deque<humanplayback::InfoDynamic, std::__1::allocator<humanplayback::InfoDynamic>>::__add_back_capacity()` | — | none |
| `0x100552360` | 424 | library | hidden | `std::__1::deque<humanplayback::InfoDynamic, std::__1::allocator<humanplayback::InfoDynamic>>::__move_backward_and_check(std::__1::__deque_iterator<humanplayback::InfoDynamic, humanplayback::InfoDynamic*, humanplayback::InfoDynamic&, humanplayback::InfoDynamic**, long, 51l>, std::__1::__deque_iterator<humanplayback::InfoDynamic, humanplayback::InfoDynamic*, humanplayback::InfoDynamic&, humanplayback::InfoDynamic**, long, 51l>, std::__1::__deque_iterator<humanplayback::InfoDynamic, humanplayback::InfoDynamic*, humanplayback::InfoDynamic&, humanplayback::InfoDynamic**, long, 51l>, humanplayback::InfoDynamic const*&)` | — | 1. `std::__1::__deque_iterator<humanplayback::InfoDynamic, humanplayback::InfoDynamic*, humanplayback::InfoDynamic&, humanplayback::InfoDynamic**, long, 51l>`<br>2. `std::__1::__deque_iterator<humanplayback::InfoDynamic, humanplayback::InfoDynamic*, humanplayback::InfoDynamic&, humanplayback::InfoDynamic**, long, 51l>`<br>3. `std::__1::__deque_iterator<humanplayback::InfoDynamic, humanplayback::InfoDynamic*, humanplayback::InfoDynamic&, humanplayback::InfoDynamic**, long, 51l>`<br>4. `humanplayback::InfoDynamic const*&` |
| `0x100552508` | 204 | library | file-local | `std::__1::__deque_iterator<humanplayback::InfoDynamic, humanplayback::InfoDynamic*, humanplayback::InfoDynamic&, humanplayback::InfoDynamic**, long, 51l>::operator+=(long)` | — | 1. `long` |
| `0x1005525d4` | 216 | library | hidden | `std::__1::__deque_iterator<humanplayback::InfoDynamic, humanplayback::InfoDynamic*, humanplayback::InfoDynamic&, humanplayback::InfoDynamic**, long, 51l> std::__1::move<humanplayback::InfoDynamic*, humanplayback::InfoDynamic, humanplayback::InfoDynamic*, humanplayback::InfoDynamic&, humanplayback::InfoDynamic**, long, 51l>(humanplayback::InfoDynamic*, humanplayback::InfoDynamic*, std::__1::__deque_iterator<humanplayback::InfoDynamic, humanplayback::InfoDynamic*, humanplayback::InfoDynamic&, humanplayback::InfoDynamic**, long, 51l>, std::__1::enable_if<__is_cpp17_random_access_iterator<humanplayback::InfoDynamic*>::value, void>::type*)` | `std::__1::__deque_iterator<humanplayback::InfoDynamic, humanplayback::InfoDynamic*, humanplayback::InfoDynamic&, humanplayback::InfoDynamic**, long, 51l>` | 1. `humanplayback::InfoDynamic*`<br>2. `humanplayback::InfoDynamic*`<br>3. `std::__1::__deque_iterator<humanplayback::InfoDynamic, humanplayback::InfoDynamic*, humanplayback::InfoDynamic&, humanplayback::InfoDynamic**, long, 51l>`<br>4. `std::__1::enable_if<__is_cpp17_random_access_iterator<humanplayback::InfoDynamic*>::value, void>::type*` |
| `0x1005526ac` | 204 | library | file-local | `std::__1::__deque_iterator<humanplayback::InfoDynamic, humanplayback::InfoDynamic const*, humanplayback::InfoDynamic const&, humanplayback::InfoDynamic const* const*, long, 51l>::operator+=(long)` | — | 1. `long` |
| `0x100552778` | 376 | library | hidden | `std::__1::__deque_iterator<humanplayback::InfoDynamic, humanplayback::InfoDynamic*, humanplayback::InfoDynamic&, humanplayback::InfoDynamic**, long, 51l> std::__1::move_backward<humanplayback::InfoDynamic*, humanplayback::InfoDynamic, humanplayback::InfoDynamic*, humanplayback::InfoDynamic&, humanplayback::InfoDynamic**, long, 51l>(humanplayback::InfoDynamic*, humanplayback::InfoDynamic*, std::__1::__deque_iterator<humanplayback::InfoDynamic, humanplayback::InfoDynamic*, humanplayback::InfoDynamic&, humanplayback::InfoDynamic**, long, 51l>, std::__1::enable_if<__is_cpp17_random_access_iterator<humanplayback::InfoDynamic*>::value, void>::type*)` | `std::__1::__deque_iterator<humanplayback::InfoDynamic, humanplayback::InfoDynamic*, humanplayback::InfoDynamic&, humanplayback::InfoDynamic**, long, 51l>` | 1. `humanplayback::InfoDynamic*`<br>2. `humanplayback::InfoDynamic*`<br>3. `std::__1::__deque_iterator<humanplayback::InfoDynamic, humanplayback::InfoDynamic*, humanplayback::InfoDynamic&, humanplayback::InfoDynamic**, long, 51l>`<br>4. `std::__1::enable_if<__is_cpp17_random_access_iterator<humanplayback::InfoDynamic*>::value, void>::type*` |
| `0x1005528f0` | 56 | C function | file-local | `___cxx_global_array_dtor` | — | — |
| `0x100552928` | 1,352 | static initializer | file-local | `__GLOBAL__sub_I_ScoreCanvas.cpp` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b12b58` | 36 | cold clone | file-local | `edraw::StaffSystemInfo::DrawKeySigStack(short, int, int, bool, bool, bool*, bool, bool, bool, MSPEC const&, MSPEC const&, bool) (.cold.1)`<br>part of `0x10051e8f4` |
| `0x100b12b7c` | 36 | cold clone | file-local | `DoGetKeySig(short, short, bool, short*, MSPEC const*, StaffSpec const&, bool*, bool) (.cold.1)`<br>part of `0x10051f430` |
| `0x100b12ba0` | 36 | cold clone | file-local | `DoGetKeySig(short, short, bool, short*, MSPEC const*, StaffSpec const&, bool*, bool) (.cold.2)`<br>part of `0x10051f430` |
| `0x100b12bc4` | 36 | cold clone | file-local | `GetShowConcertKeyMessage(bool) (.cold.1)`<br>part of `0x10051fbf8` |
| `0x100b12be8` | 36 | cold clone | file-local | `StaffSystemSpec::CreateIUListIfNecessary() const (.cold.1)`<br>part of `0x1005200cc` |
| `0x100b12c0c` | 36 | cold clone | file-local | `StaffSystemSpec::CreateIUListIfNecessary() const (.cold.2)`<br>part of `0x1005200cc` |
| `0x100b12c30` | 36 | cold clone | file-local | `StaffSystemSpec::GetIUList() const (.cold.1)`<br>part of `0x100520708` |
| `0x100b12c54` | 36 | cold clone | file-local | `StaffSystemSpec::GetIUList() const (.cold.2)`<br>part of `0x100520708` |
| `0x100b12c78` | 64 | cold clone | file-local | `humanplayback::ScoreCanvas::isThisNoteHeadDiamond(humanplayback::InfoNote*) (.cold.1)`<br>part of `0x10054a648` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102868d70` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::SaveConfigFileSectionAs` | most functions of `fcdlg::SaveConfigFileSectionAs` are here |  | `N5fcdlg23SaveConfigFileSectionAsE` |
| `0x102868f42` | ≤ 120 | `__TEXT,__const` | file-local static | file-local | `AgogicBeats` | used only by code in this file | 1 function (`humanplayback::ScoreCanvas::getAgogicValue`) |  |
| `0x102868fba` | ≤ 10 | `__TEXT,__const` | file-local static | file-local | `kDeviceName_SoftSynth` | used only by code in this file | 1 function (`humanplayback::ScoreCanvas::getTechniqueIDfromUniversalTechniqueAndSlot`) |  |
| `0x102868fc4` | ≤ 12 | `__TEXT,__const` | file-local static | file-local | `kDeviceName_External` | used only by code in this file | 1 function (`humanplayback::ScoreCanvas::getTechniqueIDfromUniversalTechniqueAndSlot`) |  |
| `0x102868fd0` | ≤ 248 | `__TEXT,__const` | file-local static | file-local | `Fract_Power_PPvalue` | used only by code in this file | 1 function (`humanplayback::ScoreCanvas::getContinuousDynamicEquivalence`) |  |
| `0x1028690c8` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for humanplayback::ScoreCanvas` | most functions of `humanplayback::ScoreCanvas` are here |  | `N13humanplayback11ScoreCanvasE` |
| `0x1028ef800` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::SaveConfigFileSectionAs` | virtual functions of `fcdlg::SaveConfigFileSectionAs` are in this file | 4 functions (`fcdlg::SaveConfigFileSectionAs::SaveConfigFileSectionAs`, `fcdlg::SaveConfigFileSectionAs::~SaveConfigFileSectionAs`, …) | 1 group, 75 slots; see Classes |
| `0x1028efa68` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::SaveConfigFileSectionAs` | most functions of `fcdlg::SaveConfigFileSectionAs` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1028efa80` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for humanplayback::ScoreCanvas` | used by code in this file only | 2 functions (`humanplayback::ScoreCanvas::ScoreCanvas`, `humanplayback::ScoreCanvas::~ScoreCanvas`) | 1 group, 2 slots; see Classes |
| `0x1028efaa0` | 40 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for humanplayback::ScoreCanvas` | most functions of `humanplayback::ScoreCanvas` are here |  | multiple or virtual bases (1): `humanplayback::ProgressListenerUser` (public, offset 8) |
| `0x102958538` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `ShowConcertKeyMessage` | used only by code in this file | 3 functions (`GetShowConcertKeyMessage`, `edlg::ConcertKeyMessageBoxProc`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x10295853c` | ≤ 4 | `__DATA,__data` | qualified variable | hidden | `humanplayback::ScoreCanvas::vOnePitchBendSemiTone` | most functions of `humanplayback::ScoreCanvas` are here | 4 functions (`humanplayback::ScoreCanvas::doFallDoitBend`, `humanplayback::ScoreCanvas::doContinuousGlissando`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102958540` | ≤ 4 | `__DATA,__data` | qualified variable | hidden | `humanplayback::ScoreCanvas::vRoughlyOnePitchBendOctave` | most functions of `humanplayback::ScoreCanvas` are here | 2 functions (`humanplayback::ScoreCanvas::doFallDoitBend`, `humanplayback::DataFetcher::AdjustOptionsAndPreferences`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102958544` | ≤ 4 | `__DATA,__data` | qualified variable | hidden | `humanplayback::ScoreCanvas::vRoughlyOnePitchBendFifth` | most functions of `humanplayback::ScoreCanvas` are here | 2 functions (`humanplayback::ScoreCanvas::doFallDoitBend`, `humanplayback::DataFetcher::AdjustOptionsAndPreferences`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102958548` | ≤ 4 | `__DATA,__data` | qualified variable | hidden | `humanplayback::ScoreCanvas::vRoughlyOnePitchBendFourth` | most functions of `humanplayback::ScoreCanvas` are here | 2 functions (`humanplayback::ScoreCanvas::doFallDoitBend`, `humanplayback::DataFetcher::AdjustOptionsAndPreferences`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x10295854c` | ≤ 4 | `__DATA,__data` | qualified variable | hidden | `humanplayback::ScoreCanvas::vRoughlyOnePitchBendQuarterTone` | most functions of `humanplayback::ScoreCanvas` are here | 2 functions (`humanplayback::ScoreCanvas::doFallDoitBend`, `humanplayback::DataFetcher::AdjustOptionsAndPreferences`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102958550` | ≤ 4 | `__DATA,__data` | qualified variable | hidden | `humanplayback::ScoreCanvas::vRoughlyOnePitchBendWholeTone` | most functions of `humanplayback::ScoreCanvas` are here | 2 functions (`humanplayback::ScoreCanvas::doFallDoitBend`, `humanplayback::DataFetcher::AdjustOptionsAndPreferences`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102958554` | ≤ 2 | `__DATA,__data` | qualified variable | hidden | `humanplayback::ScoreCanvas::vFastUnmeasuredTrillSpeed` | most functions of `humanplayback::ScoreCanvas` are here | 4 functions (`humanplayback::ScoreCanvas::interpretOrnamentsAndTremolos`, `humanplayback::ScoreCanvas::doPitchBendTremolo`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102958556` | ≤ 2 | `__DATA,__data` | qualified variable | hidden | `humanplayback::ScoreCanvas::vFastUnmeasuredTremoloSpeed` | most functions of `humanplayback::ScoreCanvas` are here | 3 functions (`humanplayback::ScoreCanvas::interpretOrnamentsAndTremolos`, `humanplayback::ScoreCanvas::calculateRealTrillSpeed`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102958558` | ≤ 2 | `__DATA,__data` | qualified variable | hidden | `humanplayback::ScoreCanvas::vSlowUnmeasuredTrillSpeed` | most functions of `humanplayback::ScoreCanvas` are here | 2 functions (`humanplayback::ScoreCanvas::interpretOrnamentsAndTremolos`, `humanplayback::DataFetcher::AdjustOptionsAndPreferences`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x10295855a` | ≤ 2 | `__DATA,__data` | qualified variable | hidden | `humanplayback::ScoreCanvas::vLongFermataDeciSeconds` | most functions of `humanplayback::ScoreCanvas` are here | 2 functions (`humanplayback::ScoreCanvas::doTempoVariation`, `humanplayback::DataFetcher::AdjustOptionsAndPreferences`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x10295855c` | ≤ 2 | `__DATA,__data` | qualified variable | hidden | `humanplayback::ScoreCanvas::vShortFermataDeciSeconds` | used by code in this file only | 1 function (`humanplayback::ScoreCanvas::doTempoVariation`): read 2 at +0x0 |  |
| `0x10295855e` | ≤ 2 | `__DATA,__data` | qualified variable | hidden | `humanplayback::ScoreCanvas::vPercussionDynamicAttenuation` | used by code in this file only | 1 function (`humanplayback::ScoreCanvas::getSlotMeasBaseVolume`): read 2 at +0x0 |  |
| `0x102958560` | ≤ 2 | `__DATA,__data` | qualified variable | hidden | `humanplayback::ScoreCanvas::vAutoExpressionDynamicPeak` | most functions of `humanplayback::ScoreCanvas` are here | 3 functions (`humanplayback::ScoreCanvas::understandPassageHairpins`, `humanplayback::ScoreCanvas::getHairpinDynamicEmphasis`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102958562` | ≤ 6 | `__DATA,__data` | qualified variable | hidden | `humanplayback::ScoreCanvas::vHairpinPairDynamicPeak` | most functions of `humanplayback::ScoreCanvas` are here | 2 functions (`humanplayback::ScoreCanvas::getHairpinDynamicEmphasis`, `humanplayback::DataFetcher::AdjustOptionsAndPreferences`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102b76d40` | ≤ 688 | `__DATA,__bss` | file-local static | file-local | `_presets` | used only by code in this file | 2 functions (`___cxx_global_array_dtor`, `__GLOBAL__sub_I_ScoreCanvas.cpp`) | zero-filled |
| `0x102b76ff0` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `NULLDynString` | lies between data placed in this file | 2 functions (`__GLOBAL__sub_I_ScoreCanvas.cpp`, `edlg::SelectDialog::SHSELFrameProc`): read 16 at +0x10 | zero-filled |
| `0x102b77010` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreCanvas.cpp`) | zero-filled |
| `0x102b77028` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ScoreCanvas.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::SaveConfigFileSectionAs`

Vtable `0x1028ef800`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::SaveConfigFileSectionAs::~SaveConfigFileSectionAs()` | [306](306-ScoreCanvas.cpp.md) |
| 0 (0) | 1 | function `fcdlg::SaveConfigFileSectionAs::~SaveConfigFileSectionAs()` | [306](306-ScoreCanvas.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::SaveConfigFileSectionAs::OnOK()` | [306](306-ScoreCanvas.cpp.md) |
| 0 (0) | 7 | function `fcdlg::SaveConfigFileSectionAs::OnInitDialog()` | [306](306-ScoreCanvas.cpp.md) |
| 0 (0) | 8 | function `fcdlg::SaveConfigFileSectionAs::OnWM_COMMAND(int, int, long, long)` | [306](306-ScoreCanvas.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
### `humanplayback::ScoreCanvas`

Vtable `0x1028efa80`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: multiple or virtual bases (1): `humanplayback::ProgressListenerUser` (public, offset 8).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `humanplayback::ScoreCanvas::~ScoreCanvas()` | [306](306-ScoreCanvas.cpp.md) |
| 0 (0) | 1 | function `humanplayback::ScoreCanvas::~ScoreCanvas()` | [306](306-ScoreCanvas.cpp.md) |

</details>
