# `humanplayback::ScoreCanvas`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 213, destructor 3, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028efa80`, 2 slots in its first group | decoded vtable |
| Base classes | `humanplayback::ProgressListenerUser` (public, offset 8) | typeinfo |
| Functions | 215 in 1 file range | [306](../../source-files/306-ScoreCanvas.cpp.md) (215) |
| Declared in the header | 215 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 14 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `humanplayback::ScoreCanvas::~ScoreCanvas()` | [306](../../source-files/306-ScoreCanvas.cpp.md) |
| 1 | function `humanplayback::ScoreCanvas::~ScoreCanvas()` | [306](../../source-files/306-ScoreCanvas.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100521168` | `humanplayback::ScoreCanvas::ScoreCanvas(humanplayback::AllPreferences&)` | constructor | none | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10052173c` | `humanplayback::ScoreCanvas::~ScoreCanvas()` | destructor | none | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100521878` | `humanplayback::ScoreCanvas::interpretScore()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100521ba0` | `humanplayback::ScoreCanvas::adjustPitchBendTo12SemiTones()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100521d68` | `humanplayback::ScoreCanvas::autoCreateSoloExpressions()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100522094` | `humanplayback::ScoreCanvas::restoreTGtoolsNotes()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005223cc` | `humanplayback::ScoreCanvas::adjustTempos()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100522494` | `humanplayback::ScoreCanvas::interpretFermataAndBreath()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100522c18` | `humanplayback::ScoreCanvas::processAllAccelerandoRallentando()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100523528` | `humanplayback::ScoreCanvas::interpretFinalBars()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10052397c` | `humanplayback::ScoreCanvas::interpretHarmonicCadences()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100523dac` | `humanplayback::ScoreCanvas::optimizeTempoMap()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100523e30` | `humanplayback::ScoreCanvas::detectAccompaniments()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10052430c` | `humanplayback::ScoreCanvas::interpretPedalMarkings()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100524af0` | `humanplayback::ScoreCanvas::createAutomaticPedal()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100524e18` | `humanplayback::ScoreCanvas::interpretOrnamentsAndTremolos()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10052c0cc` | `humanplayback::ScoreCanvas::interpretGlissandiAndBends()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10052d7fc` | `humanplayback::ScoreCanvas::markHarmonics()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10052dbe0` | `humanplayback::ScoreCanvas::buildTechniqueMap()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10052dc48` | `humanplayback::ScoreCanvas::interpretAllHairpins()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10052e11c` | `humanplayback::ScoreCanvas::adjustChannelChangeLevels()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10052e39c` | `humanplayback::ScoreCanvas::adjustDotted8thAnd16th()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10052e66c` | `humanplayback::ScoreCanvas::fineTuneChords()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10052e988` | `humanplayback::ScoreCanvas::fineTuneUnisons()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10052ecd4` | `humanplayback::ScoreCanvas::applyNoteChanges()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100530750` | `humanplayback::ScoreCanvas::savePerformanceDatas()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100531260` | `humanplayback::ScoreCanvas::getNoteArraySize() const` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100531268` | `humanplayback::ScoreCanvas::entryIsToProcess(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100531304` | `humanplayback::ScoreCanvas::getNoteInfoPtr(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005313a8` | `humanplayback::ScoreCanvas::getNoteDynamicApproach(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005313f4` | `humanplayback::ScoreCanvas::getVelocity(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100531440` | `humanplayback::ScoreCanvas::getTempoInfo(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100531480` | `humanplayback::ScoreCanvas::getHPcreatedExpression(short, short, short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100531c68` | `humanplayback::ScoreCanvas::getInstrumentFromSlot(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100531ca8` | `humanplayback::ScoreCanvas::getContinuousInfoAddr(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100531d08` | `humanplayback::ScoreCanvas::getSlotInstrumentProperty(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100531d48` | `humanplayback::ScoreCanvas::applyTechniqueToScore(humanplayback::InfoMIDIData const*, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100531ec0` | `humanplayback::ScoreCanvas::getEDUAnticipation(short, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100532054` | `humanplayback::ScoreCanvas::loadFilePrefSetAndMakeCurrent()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100532104` | `humanplayback::ScoreCanvas::loadOptions()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053210c` | `humanplayback::ScoreCanvas::setCurrentPrefSet()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100532134` | `humanplayback::ScoreCanvas::getGlobalPreferencesFlag()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053213c` | `humanplayback::ScoreCanvas::reinitCanvas()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005321fc` | `humanplayback::ScoreCanvas::reinitCanvas(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005323c0` | `humanplayback::ScoreCanvas::resetObjects(humanplayback::ReinitVal)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100532448` | `humanplayback::ScoreCanvas::reinitNoteArray()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005324a4` | `humanplayback::ScoreCanvas::reinitExprArray()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100532540` | `humanplayback::ScoreCanvas::reinitAccompArray()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005325a4` | `humanplayback::ScoreCanvas::getMeasSlotInfo(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005325f4` | `humanplayback::ScoreCanvas::getSlotInfoPtr(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100532630` | `humanplayback::ScoreCanvas::getMeasSlotStartNoteID(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005326c0` | `humanplayback::ScoreCanvas::getFirstNote(short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100532770` | `humanplayback::ScoreCanvas::getLastNote(short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100532820` | `humanplayback::ScoreCanvas::getStartingLayer(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053291c` | `humanplayback::ScoreCanvas::getEndingLayer(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100532a1c` | `humanplayback::ScoreCanvas::setMeasSlotInfo(humanplayback::MeasureSlotStructure*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100532acc` | `humanplayback::ScoreCanvas::setLayerInfo(short, short, short, humanplayback::LayerStructure*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100532b2c` | `humanplayback::ScoreCanvas::IsMeasSlotVoid(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100532bb4` | `humanplayback::ScoreCanvas::getRestBefore(short, short, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100532d00` | `humanplayback::ScoreCanvas::getMeasureEDUlength(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100532d6c` | `humanplayback::ScoreCanvas::getFirstRestID(humanplayback::InfoDynamic&, humanplayback::InfoDynamic&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100532e80` | `humanplayback::ScoreCanvas::pushStructNoteID(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100532f18` | `humanplayback::ScoreCanvas::getKeySignature(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100532f8c` | `humanplayback::ScoreCanvas::getMeasureRepeatStatus(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100532ff8` | `humanplayback::ScoreCanvas::flagMeasure(short, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100533078` | `humanplayback::ScoreCanvas::flagMeasSlot(short, short, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005330c8` | `humanplayback::ScoreCanvas::getMeasureFlag(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100533134` | `humanplayback::ScoreCanvas::IsThisMeasureBlank(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100533270` | `humanplayback::ScoreCanvas::getNextBlankMeasure(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005332d0` | `humanplayback::ScoreCanvas::findFermatedNote(short, short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005333e8` | `humanplayback::ScoreCanvas::activateSlotNotes(short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100533560` | `humanplayback::ScoreCanvas::getAgogicValue(short, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005338a8` | `humanplayback::ScoreCanvas::getSlotFromInstrument(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100533950` | `humanplayback::ScoreCanvas::getSlotMeasBaseVolume(short, short, int, unsigned int*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100533b88` | `humanplayback::ScoreCanvas::getTechniqueIDfromUniversalTechniqueAndSlot(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005345e0` | `humanplayback::ScoreCanvas::getSlotBaseVolume(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053461c` | `humanplayback::ScoreCanvas::getEDUduration(short, int, short, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005346ac` | `humanplayback::ScoreCanvas::getEDUduration(int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100534714` | `humanplayback::ScoreCanvas::addNote(humanplayback::InfoNote const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053477c` | `humanplayback::ScoreCanvas::insertNotes(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100534f5c` | `humanplayback::ScoreCanvas::pushEntryPos(int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100535038` | `humanplayback::ScoreCanvas::getNoteFlag(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100535078` | `humanplayback::ScoreCanvas::setNoteFlag(int, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005350bc` | `humanplayback::ScoreCanvas::flagNoteAuxFlag(int, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100535104` | `humanplayback::ScoreCanvas::flagChord(int, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053519c` | `humanplayback::ScoreCanvas::getFollowingTiedNote(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005352cc` | `humanplayback::ScoreCanvas::getClosestNoteEllapsed(short, short, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005353fc` | `humanplayback::ScoreCanvas::findClosestNote(short, short, int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100535590` | `humanplayback::ScoreCanvas::findNextSignificantNote(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053567c` | `humanplayback::ScoreCanvas::findPreviousSignificantNote(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053576c` | `humanplayback::ScoreCanvas::updateEntryNum(int, short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053580c` | `humanplayback::ScoreCanvas::isNextNoteARest(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100535908` | `humanplayback::ScoreCanvas::isPreviousNoteARest(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005359f0` | `humanplayback::ScoreCanvas::getActualNoteSwingOffset(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100535a78` | `humanplayback::ScoreCanvas::isOffBeat(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100535ae8` | `humanplayback::ScoreCanvas::setAgogicAndAccentValue(int, unsigned short, UniversalInstrumentProperty*, int*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005363f4` | `humanplayback::ScoreCanvas::isNoteRepeated(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053669c` | `humanplayback::ScoreCanvas::appoggiaturaBefore(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100536770` | `humanplayback::ScoreCanvas::isJazzAnticipation(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100536878` | `humanplayback::ScoreCanvas::get8thTempo(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005368fc` | `humanplayback::ScoreCanvas::GarritanUsedHere(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053697c` | `humanplayback::ScoreCanvas::hasThisArticulation(int, humanplayback::HPArtic const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100536a08` | `humanplayback::ScoreCanvas::isNextEntryGraceNote(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100536abc` | `humanplayback::ScoreCanvas::guessUpDownAlterations(int, short, unsigned char) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100536c84` | `humanplayback::ScoreCanvas::findSamePitchNoteInLayers(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100536e68` | `humanplayback::ScoreCanvas::findFirstNoteFromEntry(int, int*, int, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100536f48` | `humanplayback::ScoreCanvas::findNoteFromEntryAndNote(int, short, int*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100536fe4` | `humanplayback::ScoreCanvas::flagSynchonousNotesInNeighbourSlot(int, unsigned int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100537120` | `humanplayback::ScoreCanvas::findRepeatedNoteBefore(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100537304` | `humanplayback::ScoreCanvas::flagSlurredNotes(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100537668` | `humanplayback::ScoreCanvas::isRealAccacciatura(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005377e8` | `humanplayback::ScoreCanvas::isIsolatedGraceNote(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100537920` | `humanplayback::ScoreCanvas::graceNoteGroupNum(int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100537a0c` | `humanplayback::ScoreCanvas::graceNotesBeforeCount(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100537ab0` | `humanplayback::ScoreCanvas::previousIsUpperIsolatedGrace(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100537c2c` | `humanplayback::ScoreCanvas::chordsAreSimilar(int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100537d58` | `humanplayback::ScoreCanvas::atLeastOneStartingTie(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100537df4` | `humanplayback::ScoreCanvas::getActualTiedNoteLength(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053800c` | `humanplayback::ScoreCanvas::atLeastOneEndingTie(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005380a8` | `humanplayback::ScoreCanvas::getEnoughRestAfter(int*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005381b0` | `humanplayback::ScoreCanvas::getPreviousMIDInote(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053826c` | `humanplayback::ScoreCanvas::checkNextLayer(int*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100538400` | `humanplayback::ScoreCanvas::isOnBeat(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100538520` | `humanplayback::ScoreCanvas::isDownBeat(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053858c` | `humanplayback::ScoreCanvas::isStartOfJazzTonguing(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005387f0` | `humanplayback::ScoreCanvas::emphasizeShortSyncop(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100538a14` | `humanplayback::ScoreCanvas::adjustChordBalance(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100538fd8` | `humanplayback::ScoreCanvas::slightlyRollChord(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100539f38` | `humanplayback::ScoreCanvas::findAcceptablePianoPedalRange(short, short, int*, int*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053a35c` | `humanplayback::ScoreCanvas::trackAccidentalsBackwards(int*, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053abb0` | `humanplayback::ScoreCanvas::checkArticulation(int, humanplayback::HPArtic const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053ac38` | `humanplayback::ScoreCanvas::copyArticulations(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053b0d4` | `humanplayback::ScoreCanvas::getNoteTechniqueContext(int, humanplayback::TechniqueContext*, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053b9d0` | `humanplayback::ScoreCanvas::hasCircleHarmonic(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053ba94` | `humanplayback::ScoreCanvas::getMuteStatusForThisNote(int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053bbc4` | `humanplayback::ScoreCanvas::getNoteActualCentiSecondWithTempo(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053bc70` | `humanplayback::ScoreCanvas::getPizzColLegnoStatusForThisNote(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053beb4` | `humanplayback::ScoreCanvas::getFlautSulTastoPontStatusForThisNote(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053c0a0` | `humanplayback::ScoreCanvas::getCustomTechniqueStatusForThisNote(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053c280` | `humanplayback::ScoreCanvas::addExpression(humanplayback::InfoExpression*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053cd6c` | `humanplayback::ScoreCanvas::findExpressionFromAssignment(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053cde8` | `humanplayback::ScoreCanvas::getTechniqueExpressionBeforeNote(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053cf34` | `humanplayback::ScoreCanvas::markPizzEntriesToBeRolled()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053d348` | `humanplayback::ScoreCanvas::assignTrillNotes(humanplayback::InfoExpression*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053d880` | `humanplayback::ScoreCanvas::setAuxFlagBelowExpression(humanplayback::InfoExpression&, unsigned int, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053d9f4` | `humanplayback::ScoreCanvas::pushExprNoteID(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053daa8` | `humanplayback::ScoreCanvas::sameChannelChangeFoundBefore(short, short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053db68` | `humanplayback::ScoreCanvas::sameKeySwitchFoundBefore(short, short, short, short, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053dce8` | `humanplayback::ScoreCanvas::sameMajorTechniqueBefore(humanplayback::InfoExpression&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053de78` | `humanplayback::ScoreCanvas::getSlotAvailableTechniques(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053e364` | `humanplayback::ScoreCanvas::createJazzTonguing()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053e73c` | `humanplayback::ScoreCanvas::setUpTechniqueMapFromTextMarkings()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053e8c0` | `humanplayback::ScoreCanvas::setUpTechniqueMapFromNotes()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053f28c` | `humanplayback::ScoreCanvas::DynApproachForSustainPercOrganSlot(humanplayback::InfoExpression&, humanplayback::TechniqueDefinition*, UniversalInstrumentProperty*, humanplayback::TechniqueContext const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053f3c4` | `humanplayback::ScoreCanvas::pushNextGlissandoNoteID(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053f438` | `humanplayback::ScoreCanvas::markDynamicApproach()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053f6b8` | `humanplayback::ScoreCanvas::getDynamicApproach(short, short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053f958` | `humanplayback::ScoreCanvas::getClosestContinuousValue(short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053fa14` | `humanplayback::ScoreCanvas::addContinuous(humanplayback::InfoMIDIData*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053fcc0` | `humanplayback::ScoreCanvas::setupMIDIactionsFromTechniqueMap()` | method | `unknown_return_t` **slot** | none | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10053fee4` | `humanplayback::ScoreCanvas::addDynamic(short, short, int, short, unsigned int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005400c8` | `humanplayback::ScoreCanvas::getLibraryItem(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100540140` | `humanplayback::ScoreCanvas::addLibraryItem(humanplayback::InfoExpression const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100540148` | `humanplayback::ScoreCanvas::isThisItemKnown(short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005401c4` | `humanplayback::ScoreCanvas::getExpressionFromTypeAndValue(short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005402d0` | `humanplayback::ScoreCanvas::getMeasTempoID(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100540394` | `humanplayback::ScoreCanvas::addTempo(humanplayback::InfoMIDIData*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100540b10` | `humanplayback::ScoreCanvas::add8thTempo(short, int, short, unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100540bb8` | `humanplayback::ScoreCanvas::doTempoVariation(humanplayback::InfoMIDIData&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100540f38` | `humanplayback::ScoreCanvas::isTempoVariationFree(humanplayback::InfoMIDIData&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100541008` | `humanplayback::ScoreCanvas::doFermata(short, int, short, int, int, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005415e0` | `humanplayback::ScoreCanvas::get8thTempo(short, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100541620` | `humanplayback::ScoreCanvas::adjustNoteLength(int, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100541880` | `humanplayback::ScoreCanvas::getTempoInfo(short, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100541944` | `humanplayback::ScoreCanvas::doFinalBar(short, short, int, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100541b88` | `humanplayback::ScoreCanvas::retrieveBarlineType(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100541cc4` | `humanplayback::ScoreCanvas::getVelocity(short, short, int, int*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100542324` | `humanplayback::ScoreCanvas::doContinuousVariation(humanplayback::InfoMIDIData*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005427a4` | `humanplayback::ScoreCanvas::doFallDoitBend(int, unsigned int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100543164` | `humanplayback::ScoreCanvas::normalizeHairpin(humanplayback::InfoDynamic&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005431b8` | `humanplayback::ScoreCanvas::addHairpin(humanplayback::InfoDynamic&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100543358` | `humanplayback::ScoreCanvas::doContinuousGlissando(int, int, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100543cb4` | `humanplayback::ScoreCanvas::doPitchBendTremolo(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100544454` | `humanplayback::ScoreCanvas::getContinuousDynamicEquivalence(short, short, short, humanplayback::InfoDynamic*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100544578` | `humanplayback::ScoreCanvas::getNextPassageInfo(humanplayback::InfoDynamic&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005450e0` | `humanplayback::ScoreCanvas::processVelocityHairpin(humanplayback::InfoDynamic&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005453f0` | `humanplayback::ScoreCanvas::processPassageVelocityHairpins(humanplayback::InfoDynamic&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100545598` | `humanplayback::ScoreCanvas::understandPassageHairpins(humanplayback::InfoDynamic&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100546c68` | `humanplayback::ScoreCanvas::processContinuousHairpin(humanplayback::InfoDynamic&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100546e04` | `humanplayback::ScoreCanvas::adjustPassageVelocitiesForVolume(humanplayback::InfoDynamic&, short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005471c8` | `humanplayback::ScoreCanvas::adjustPassageVelocitiesForGarritan(humanplayback::InfoDynamic&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100547564` | `humanplayback::ScoreCanvas::getHairpinDynamicEmphasis(short, short, unsigned int, unsigned short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100547974` | `humanplayback::ScoreCanvas::createAutomaticExpression(humanplayback::InfoDynamic&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100548108` | `humanplayback::ScoreCanvas::createAutomaticVibrato(humanplayback::InfoDynamic&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005487c0` | `humanplayback::ScoreCanvas::normalizeMIDIdata(humanplayback::InfoMIDIData&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100548810` | `humanplayback::ScoreCanvas::getHairpinContext(int, humanplayback::InfoDynamic&, unsigned short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100549420` | `humanplayback::ScoreCanvas::getHairpinBefore(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x1005494bc` | `humanplayback::ScoreCanvas::processPassageContDynamicHairpins(humanplayback::InfoDynamic&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x100549fe0` | `humanplayback::ScoreCanvas::adjustPassageGlobalVolume(humanplayback::InfoDynamic&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10054a168` | `humanplayback::ScoreCanvas::processHairpinsOnSlot(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10054a408` | `humanplayback::ScoreCanvas::addHairpin(short, short, int, short, int, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10054a648` | `humanplayback::ScoreCanvas::isThisNoteHeadDiamond(humanplayback::InfoNote*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10054a7dc` | `humanplayback::ScoreCanvas::muteNote(humanplayback::InfoNote const*, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10054aa14` | `humanplayback::ScoreCanvas::modifyCadenceTempo(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10054b2a0` | `humanplayback::ScoreCanvas::createKeySwitch(short, short, int, short, int, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10054b3b4` | `humanplayback::ScoreCanvas::createPatchChange(short, short, int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10054b43c` | `humanplayback::ScoreCanvas::createChannelChange(short, short, int, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10054b55c` | `humanplayback::ScoreCanvas::applyActionToScore(short, short, short, short, short, int, short*, int, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10054b7c8` | `humanplayback::ScoreCanvas::likelyIsAnAccompaniment(AccompanimentDetection*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10054b8d8` | `humanplayback::ScoreCanvas::getBlackKeysNumInBetween(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10054b9f8` | `humanplayback::ScoreCanvas::computeBlackKeyGlissNote(int, short, short*, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10054bcbc` | `humanplayback::ScoreCanvas::computeChromaticGlissNote(int, short, short*, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10054bea0` | `humanplayback::ScoreCanvas::getAbsoluteAccidental(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10054bf6c` | `humanplayback::ScoreCanvas::calculateRealTrillSpeed(humanplayback::InfoNote const*, UniversalInstrumentProperty*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10054c054` | `humanplayback::ScoreCanvas::flagNote(humanplayback::InfoNote*, unsigned int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x10295853c` | `humanplayback::ScoreCanvas::vOnePitchBendSemiTone` | ≤ 4 | `__DATA,__data` |
| `0x102958540` | `humanplayback::ScoreCanvas::vRoughlyOnePitchBendOctave` | ≤ 4 | `__DATA,__data` |
| `0x102958544` | `humanplayback::ScoreCanvas::vRoughlyOnePitchBendFifth` | ≤ 4 | `__DATA,__data` |
| `0x102958548` | `humanplayback::ScoreCanvas::vRoughlyOnePitchBendFourth` | ≤ 4 | `__DATA,__data` |
| `0x10295854c` | `humanplayback::ScoreCanvas::vRoughlyOnePitchBendQuarterTone` | ≤ 4 | `__DATA,__data` |
| `0x102958550` | `humanplayback::ScoreCanvas::vRoughlyOnePitchBendWholeTone` | ≤ 4 | `__DATA,__data` |
| `0x102958554` | `humanplayback::ScoreCanvas::vFastUnmeasuredTrillSpeed` | ≤ 2 | `__DATA,__data` |
| `0x102958556` | `humanplayback::ScoreCanvas::vFastUnmeasuredTremoloSpeed` | ≤ 2 | `__DATA,__data` |
| `0x102958558` | `humanplayback::ScoreCanvas::vSlowUnmeasuredTrillSpeed` | ≤ 2 | `__DATA,__data` |
| `0x10295855a` | `humanplayback::ScoreCanvas::vLongFermataDeciSeconds` | ≤ 2 | `__DATA,__data` |
| `0x10295855c` | `humanplayback::ScoreCanvas::vShortFermataDeciSeconds` | ≤ 2 | `__DATA,__data` |
| `0x10295855e` | `humanplayback::ScoreCanvas::vPercussionDynamicAttenuation` | ≤ 2 | `__DATA,__data` |
| `0x102958560` | `humanplayback::ScoreCanvas::vAutoExpressionDynamicPeak` | ≤ 2 | `__DATA,__data` |
| `0x102958562` | `humanplayback::ScoreCanvas::vHairpinPairDynamicPeak` | ≤ 6 | `__DATA,__data` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/humanplayback/ScoreCanvas.h`.

<!-- header: humanplayback/ScoreCanvas.h -->
```cpp
// Draft header for `humanplayback::ScoreCanvas`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace humanplayback {
#pragma pack(push, 1)
class ScoreCanvas {
public:
    // Bases from typeinfo, not written here: humanplayback::ProgressListenerUser (public, offset 8).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~ScoreCanvas();  // slot 0
    // Constructors and destructor.
    ScoreCanvas(humanplayback::AllPreferences& a1);
    // Methods.
    unknown_return_t DynApproachForSustainPercOrganSlot(humanplayback::InfoExpression& a1, humanplayback::TechniqueDefinition* a2, UniversalInstrumentProperty* a3, humanplayback::TechniqueContext const& a4, short a5);
    unknown_return_t GarritanUsedHere(int a1) const;
    unknown_return_t IsMeasSlotVoid(short a1, short a2) const;
    unknown_return_t IsThisMeasureBlank(short a1) const;
    unknown_return_t activateSlotNotes(short a1, short a2, bool a3);
    unknown_return_t add8thTempo(short a1, int a2, short a3, unsigned short a4, short a5);
    unknown_return_t addContinuous(humanplayback::InfoMIDIData* a1, int a2);
    unknown_return_t addDynamic(short a1, short a2, int a3, short a4, unsigned int a5, short a6);
    unknown_return_t addExpression(humanplayback::InfoExpression* a1);
    unknown_return_t addHairpin(humanplayback::InfoDynamic& a1);
    unknown_return_t addHairpin(short a1, short a2, int a3, short a4, int a5, unsigned int a6);
    unknown_return_t addLibraryItem(humanplayback::InfoExpression const& a1);
    unknown_return_t addNote(humanplayback::InfoNote const& a1);
    unknown_return_t addTempo(humanplayback::InfoMIDIData* a1);
    unknown_return_t adjustChannelChangeLevels();
    unknown_return_t adjustChordBalance(int a1);
    unknown_return_t adjustDotted8thAnd16th();
    unknown_return_t adjustNoteLength(int a1, unsigned short a2);
    unknown_return_t adjustPassageGlobalVolume(humanplayback::InfoDynamic& a1, short a2);
    unknown_return_t adjustPassageVelocitiesForGarritan(humanplayback::InfoDynamic& a1, int a2);
    unknown_return_t adjustPassageVelocitiesForVolume(humanplayback::InfoDynamic& a1, short a2, int a3);
    unknown_return_t adjustPitchBendTo12SemiTones();
    unknown_return_t adjustTempos();
    unknown_return_t applyActionToScore(short a1, short a2, short a3, short a4, short a5, int a6, short* a7, int a8, int a9, bool a10);
    unknown_return_t applyNoteChanges();
    unknown_return_t applyTechniqueToScore(humanplayback::InfoMIDIData const* a1, short a2, short* a3);
    unknown_return_t appoggiaturaBefore(int a1) const;
    unknown_return_t assignTrillNotes(humanplayback::InfoExpression* a1);
    unknown_return_t atLeastOneEndingTie(int a1) const;
    unknown_return_t atLeastOneStartingTie(int a1) const;
    unknown_return_t autoCreateSoloExpressions();
    unknown_return_t buildTechniqueMap();
    unknown_return_t calculateRealTrillSpeed(humanplayback::InfoNote const* a1, UniversalInstrumentProperty* a2);
    unknown_return_t checkArticulation(int a1, humanplayback::HPArtic const& a2);
    unknown_return_t checkNextLayer(int* a1) const;
    unknown_return_t chordsAreSimilar(int a1, int a2) const;
    unknown_return_t computeBlackKeyGlissNote(int a1, short a2, short* a3, short* a4);
    unknown_return_t computeChromaticGlissNote(int a1, short a2, short* a3, short* a4);
    unknown_return_t copyArticulations(int a1, int a2);
    unknown_return_t createAutomaticExpression(humanplayback::InfoDynamic& a1);
    unknown_return_t createAutomaticPedal();
    unknown_return_t createAutomaticVibrato(humanplayback::InfoDynamic& a1);
    unknown_return_t createChannelChange(short a1, short a2, int a3, short a4, bool a5);
    unknown_return_t createJazzTonguing();
    unknown_return_t createKeySwitch(short a1, short a2, int a3, short a4, int a5, int a6, bool a7);
    unknown_return_t createPatchChange(short a1, short a2, int a3, short a4, short a5);
    unknown_return_t detectAccompaniments();
    unknown_return_t doContinuousGlissando(int a1, int a2, int a3, short a4);
    unknown_return_t doContinuousVariation(humanplayback::InfoMIDIData* a1);
    unknown_return_t doFallDoitBend(int a1, unsigned int a2, short a3);
    unknown_return_t doFermata(short a1, int a2, short a3, int a4, int a5, unsigned short a6);
    unknown_return_t doFinalBar(short a1, short a2, int a3, int a4, short a5);
    unknown_return_t doPitchBendTremolo(int a1, short a2);
    unknown_return_t doTempoVariation(humanplayback::InfoMIDIData& a1);
    unknown_return_t emphasizeShortSyncop(int a1);
    unknown_return_t entryIsToProcess(int a1) const;
    unknown_return_t findAcceptablePianoPedalRange(short a1, short a2, int* a3, int* a4);
    unknown_return_t findClosestNote(short a1, short a2, int a3, bool a4) const;
    unknown_return_t findExpressionFromAssignment(unsigned short a1);
    unknown_return_t findFermatedNote(short a1, short a2, int a3);
    unknown_return_t findFirstNoteFromEntry(int a1, int* a2, int a3, short a4) const;
    unknown_return_t findNextSignificantNote(int a1) const;
    unknown_return_t findNoteFromEntryAndNote(int a1, short a2, int* a3) const;
    unknown_return_t findPreviousSignificantNote(int a1) const;
    unknown_return_t findRepeatedNoteBefore(int a1) const;
    unknown_return_t findSamePitchNoteInLayers(int a1) const;
    unknown_return_t fineTuneChords();
    unknown_return_t fineTuneUnisons();
    unknown_return_t flagChord(int a1, unsigned int a2);
    unknown_return_t flagMeasSlot(short a1, short a2, unsigned int a3);
    unknown_return_t flagMeasure(short a1, unsigned int a2);
    unknown_return_t flagNote(humanplayback::InfoNote* a1, unsigned int a2, bool a3);
    unknown_return_t flagNoteAuxFlag(int a1, unsigned int a2);
    unknown_return_t flagSlurredNotes(int a1, int a2);
    unknown_return_t flagSynchonousNotesInNeighbourSlot(int a1, unsigned int a2, short a3);
    unknown_return_t get8thTempo(int a1);
    unknown_return_t get8thTempo(short a1, int a2, bool a3);
    unknown_return_t getAbsoluteAccidental(short a1, short a2);
    unknown_return_t getActualNoteSwingOffset(int a1) const;
    unknown_return_t getActualTiedNoteLength(int a1) const;
    unknown_return_t getAgogicValue(short a1, int a2) const;
    unknown_return_t getBlackKeysNumInBetween(short a1, short a2);
    unknown_return_t getClosestContinuousValue(short a1, short a2, short a3, short a4);
    unknown_return_t getClosestNoteEllapsed(short a1, short a2, int a3) const;
    unknown_return_t getContinuousDynamicEquivalence(short a1, short a2, short a3, humanplayback::InfoDynamic* a4);
    unknown_return_t getContinuousInfoAddr(int a1);
    unknown_return_t getCustomTechniqueStatusForThisNote(int a1) const;
    unknown_return_t getDynamicApproach(short a1, short a2, short a3, short* a4);
    unknown_return_t getEDUAnticipation(short a1, int a2, short a3);
    unknown_return_t getEDUduration(int a1, int a2) const;
    unknown_return_t getEDUduration(short a1, int a2, short a3, int a4) const;
    unknown_return_t getEndingLayer(short a1, short a2) const;
    unknown_return_t getEnoughRestAfter(int* a1) const;
    unknown_return_t getExpressionFromTypeAndValue(short a1, short a2, short a3) const;
    unknown_return_t getFirstNote(short a1, short a2, short a3) const;
    unknown_return_t getFirstRestID(humanplayback::InfoDynamic& a1, humanplayback::InfoDynamic& a2) const;
    unknown_return_t getFlautSulTastoPontStatusForThisNote(int a1) const;
    unknown_return_t getFollowingTiedNote(int a1) const;
    unknown_return_t getGlobalPreferencesFlag();
    unknown_return_t getHPcreatedExpression(short a1, short a2, short a3, short a4, bool a5);
    unknown_return_t getHairpinBefore(int a1);
    unknown_return_t getHairpinContext(int a1, humanplayback::InfoDynamic& a2, unsigned short& a3);
    unknown_return_t getHairpinDynamicEmphasis(short a1, short a2, unsigned int a3, unsigned short a4, int a5);
    unknown_return_t getInstrumentFromSlot(short a1) const;
    unknown_return_t getKeySignature(short a1, short a2) const;
    unknown_return_t getLastNote(short a1, short a2, short a3) const;
    unknown_return_t getLibraryItem(int a1) const;
    unknown_return_t getMeasSlotInfo(int a1) const;
    unknown_return_t getMeasSlotStartNoteID(int a1) const;
    unknown_return_t getMeasTempoID(int a1);
    unknown_return_t getMeasureEDUlength(short a1) const;
    unknown_return_t getMeasureFlag(short a1) const;
    unknown_return_t getMeasureRepeatStatus(short a1) const;
    unknown_return_t getMuteStatusForThisNote(int a1, bool a2) const;
    unknown_return_t getNextBlankMeasure(short a1) const;
    unknown_return_t getNextPassageInfo(humanplayback::InfoDynamic& a1);
    unknown_return_t getNoteActualCentiSecondWithTempo(int a1, short a2);
    unknown_return_t getNoteArraySize() const;
    unknown_return_t getNoteDynamicApproach(int a1);
    unknown_return_t getNoteFlag(int a1) const;
    unknown_return_t getNoteInfoPtr(int a1, bool a2);
    unknown_return_t getNoteTechniqueContext(int a1, humanplayback::TechniqueContext* a2, short a3);
    unknown_return_t getPizzColLegnoStatusForThisNote(int a1) const;
    unknown_return_t getPreviousMIDInote(int a1) const;
    unknown_return_t getRestBefore(short a1, short a2, int a3) const;
    unknown_return_t getSlotAvailableTechniques(short a1);
    unknown_return_t getSlotBaseVolume(short a1);
    unknown_return_t getSlotFromInstrument(short a1) const;
    unknown_return_t getSlotInfoPtr(short a1);
    unknown_return_t getSlotInstrumentProperty(short a1);
    unknown_return_t getSlotMeasBaseVolume(short a1, short a2, int a3, unsigned int* a4);
    unknown_return_t getStartingLayer(short a1, short a2) const;
    unknown_return_t getTechniqueExpressionBeforeNote(int a1);
    unknown_return_t getTechniqueIDfromUniversalTechniqueAndSlot(short a1, short a2, short a3);
    unknown_return_t getTempoInfo(int a1);
    unknown_return_t getTempoInfo(short a1, int a2, bool a3);
    unknown_return_t getVelocity(int a1);
    unknown_return_t getVelocity(short a1, short a2, int a3, int* a4);
    unknown_return_t graceNoteGroupNum(int a1, bool a2) const;
    unknown_return_t graceNotesBeforeCount(int a1) const;
    unknown_return_t guessUpDownAlterations(int a1, short a2, unsigned char a3) const;
    unknown_return_t hasCircleHarmonic(int a1) const;
    unknown_return_t hasThisArticulation(int a1, humanplayback::HPArtic const& a2) const;
    unknown_return_t insertNotes(int a1, short a2);
    unknown_return_t interpretAllHairpins();
    unknown_return_t interpretFermataAndBreath();
    unknown_return_t interpretFinalBars();
    unknown_return_t interpretGlissandiAndBends();
    unknown_return_t interpretHarmonicCadences();
    unknown_return_t interpretOrnamentsAndTremolos();
    unknown_return_t interpretPedalMarkings();
    unknown_return_t interpretScore();
    unknown_return_t isDownBeat(int a1) const;
    unknown_return_t isIsolatedGraceNote(int a1) const;
    unknown_return_t isJazzAnticipation(int a1) const;
    unknown_return_t isNextEntryGraceNote(int a1) const;
    unknown_return_t isNextNoteARest(int a1) const;
    unknown_return_t isNoteRepeated(int a1, bool a2);
    unknown_return_t isOffBeat(int a1) const;
    unknown_return_t isOnBeat(int a1) const;
    unknown_return_t isPreviousNoteARest(int a1) const;
    unknown_return_t isRealAccacciatura(int a1) const;
    unknown_return_t isStartOfJazzTonguing(int a1) const;
    unknown_return_t isTempoVariationFree(humanplayback::InfoMIDIData& a1);
    unknown_return_t isThisItemKnown(short a1, unsigned short a2) const;
    unknown_return_t isThisNoteHeadDiamond(humanplayback::InfoNote* a1);
    unknown_return_t likelyIsAnAccompaniment(AccompanimentDetection* a1);
    unknown_return_t loadFilePrefSetAndMakeCurrent();
    unknown_return_t loadOptions();
    unknown_return_t markDynamicApproach();
    unknown_return_t markHarmonics();
    unknown_return_t markPizzEntriesToBeRolled();
    unknown_return_t modifyCadenceTempo(short a1, short a2);
    unknown_return_t muteNote(humanplayback::InfoNote const* a1, short a2);
    unknown_return_t normalizeHairpin(humanplayback::InfoDynamic& a1);
    unknown_return_t normalizeMIDIdata(humanplayback::InfoMIDIData& a1);
    unknown_return_t optimizeTempoMap();
    unknown_return_t previousIsUpperIsolatedGrace(int a1) const;
    unknown_return_t processAllAccelerandoRallentando();
    unknown_return_t processContinuousHairpin(humanplayback::InfoDynamic& a1);
    unknown_return_t processHairpinsOnSlot(short a1);
    unknown_return_t processPassageContDynamicHairpins(humanplayback::InfoDynamic& a1);
    unknown_return_t processPassageVelocityHairpins(humanplayback::InfoDynamic& a1);
    unknown_return_t processVelocityHairpin(humanplayback::InfoDynamic& a1);
    unknown_return_t pushEntryPos(int a1, short a2, short a3);
    unknown_return_t pushExprNoteID(int a1, short a2);
    unknown_return_t pushNextGlissandoNoteID(int a1, short a2);
    unknown_return_t pushStructNoteID(int a1, short a2);
    unknown_return_t reinitAccompArray();
    unknown_return_t reinitCanvas();
    unknown_return_t reinitCanvas(short a1, short a2, short a3);
    unknown_return_t reinitExprArray();
    unknown_return_t reinitNoteArray();
    unknown_return_t resetObjects(humanplayback::ReinitVal a1);
    unknown_return_t restoreTGtoolsNotes();
    unknown_return_t retrieveBarlineType(short a1, short a2);
    unknown_return_t sameChannelChangeFoundBefore(short a1, short a2, short a3, short a4) const;
    unknown_return_t sameKeySwitchFoundBefore(short a1, short a2, short a3, short a4, int a5, int a6) const;
    unknown_return_t sameMajorTechniqueBefore(humanplayback::InfoExpression& a1);
    unknown_return_t savePerformanceDatas();
    unknown_return_t setAgogicAndAccentValue(int a1, unsigned short a2, UniversalInstrumentProperty* a3, int* a4);
    unknown_return_t setAuxFlagBelowExpression(humanplayback::InfoExpression& a1, unsigned int a2, unsigned int a3);
    unknown_return_t setCurrentPrefSet();
    unknown_return_t setLayerInfo(short a1, short a2, short a3, humanplayback::LayerStructure* a4);
    unknown_return_t setMeasSlotInfo(humanplayback::MeasureSlotStructure* a1);
    unknown_return_t setNoteFlag(int a1, unsigned int a2);
    unknown_return_t setUpTechniqueMapFromNotes();
    unknown_return_t setUpTechniqueMapFromTextMarkings();
    unknown_return_t setupMIDIactionsFromTechniqueMap();
    unknown_return_t slightlyRollChord(int a1);
    unknown_return_t trackAccidentalsBackwards(int* a1, short* a2);
    unknown_return_t understandPassageHairpins(humanplayback::InfoDynamic& a1);
    unknown_return_t updateEntryNum(int a1, short a2, int a3);
    // Static members.
    static int32_t vOnePitchBendSemiTone;  // 4 bytes at most, at `0x10295853c`
    static int32_t vRoughlyOnePitchBendOctave;  // 4 bytes at most, at `0x102958540`
    static int32_t vRoughlyOnePitchBendFifth;  // 4 bytes at most, at `0x102958544`
    static int32_t vRoughlyOnePitchBendFourth;  // 4 bytes at most, at `0x102958548`
    static int32_t vRoughlyOnePitchBendQuarterTone;  // 4 bytes at most, at `0x10295854c`
    static int32_t vRoughlyOnePitchBendWholeTone;  // 4 bytes at most, at `0x102958550`
    static int16_t vFastUnmeasuredTrillSpeed;  // 2 bytes at most, at `0x102958554`
    static int16_t vFastUnmeasuredTremoloSpeed;  // 2 bytes at most, at `0x102958556`
    static int16_t vSlowUnmeasuredTrillSpeed;  // 2 bytes at most, at `0x102958558`
    static int16_t vLongFermataDeciSeconds;  // 2 bytes at most, at `0x10295855a`
    static int16_t vShortFermataDeciSeconds;  // 2 bytes at most, at `0x10295855c`
    static int16_t vPercussionDynamicAttenuation;  // 2 bytes at most, at `0x10295855e`
    static int16_t vAutoExpressionDynamicPeak;  // 2 bytes at most, at `0x102958560`
    static uint8_t vHairpinPairDynamicPeak[6];  // 6 bytes at most, at `0x102958562`
};
#pragma pack(pop)
}
```
