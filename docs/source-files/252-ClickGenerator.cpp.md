# ClickGenerator.cpp

[Index](../SOURCE-FILES.md) · range 252 of 635 · previous: [LineCurveOptions.cpp](251-LineCurveOptions.cpp.md) · next: [TestAudioSignal.cpp](253-TestAudioSignal.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100444008` |
| End (exclusive) | `0x1004485c0` |
| Bytes | 17,848 |
| Functions | 48 (50 names) |
| Static initializer | `__GLOBAL__sub_I_ClickGenerator.cpp` at `0x10044839c`, 548 bytes |
| Types | static initializer 1, constructor 1, destructor 5, method 31, C++ function 5, C function 4, library 1 |
| Linkage | hidden 41, file-local 7 |
| Main owners | `LTGRAF` 12, `ClickGenerator` 12, (unqualified) 10, `NoteCallBackTEntryAndENote` 5, `TENTRY` 4 |
| Cold parts at the end of the code | 18 (676 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100444008` | 2,944 | method | hidden | `LTGRAF::DrawNote(ENIGMASTATE const&, EKeySig const&, short, short, Efix32BoundRect*, bool, StaffSpecRangeList const*) const` |
| `0x100444b88` | 904 | method | hidden | `LTGRAF::DrawLedgerLines(ENOTE const&, TENTRY const&, ENIGMASTATE const&, NOTEINFO const&, EKeySig const&, int, int) const` |
| `0x100444f10` | 236 | method | hidden | `LTGRAF::SetUnlinkedItemColor(bool, TENTRY const&, short, ENOTE const&, bool&) const` |
| `0x100444ffc` | 232 | method | hidden | `LTGRAF::SetPercNoteOutOfRangeColor(bool, bool, TENTRY const&, ENOTE const&, bool&) const` |
| `0x1004450e4` | 180 | method | hidden | `LTGRAF::SetSelectedItemColor(bool, bool, TENTRY const&, short, bool&, ENOTE const&) const` |
| `0x100445198` | 1,124 | method | hidden | `LTGRAF::DrawNotehead(TENTRY const&, short, bool, egraf::GScaling&, NOTEINFO const&, short, short, short, ENOTE const&, int&, egraf::EOBJDATA&, int) const` |
| `0x1004455fc` | 260 | method | hidden | `LTGRAF::AdjustNoteYPos(TENTRY const&, int&, NOTEINFO const&) const` |
| `0x100445700` | 524 | method | hidden | `LTGRAF::DrawNoteheadChar(int, unsigned int, short, int&, int, int, int, ENOTE const&) const` |
| `0x10044590c` | 1,800 | method | hidden | `LTGRAF::DrawTablatureEntry(TENTRY const&, int&, short, int&, int, int) const` |
| `0x100446014` | 604 | method | hidden | `LTGRAF::AdjustYPosForRhythmicNote(TENTRY const&, int&) const` |
| `0x100446270` | 632 | C++ function | hidden | `DetermineNoteHeadChar(unsigned int, short, ENOTE const*, TENTRY const&, EKeySig const&)` |
| `0x1004464e8` | 96 | C++ function | hidden | `MeasureHasBackRepeatBar(short)` |
| `0x100446548` | 172 | method | hidden | `LTGRAF::SetStrokeExtra(EKeySig const&)` |
| `0x1004465f4` | 120 | method | hidden | `LTGRAF::SetStrokeExtra(short, short, EKeySig const&, NoteWidthCache&)` |
| `0x10044666c` | 352 | method | hidden | `TENTRY::set_STROKES(EKeySig const&, NoteWidthCache&)` |
| `0x1004467cc` | 1,600 | method | hidden | `TENTRY::GetNoteInfo(EKeySig const&, NoteWidthCache&)` |
| `0x100446e0c` | 360 | method | hidden | `TENTRY::GetNoteheadChar() const` |
| `0x100446f74` | 1,016 | method | hidden | `TENTRY::UpdateNoteStemInfo()` |
| `0x10044736c` | 72 | C++ function | hidden | `GetShowPercMIDI(bool)` |
| `0x1004473b4` | 12 | C++ function | hidden | `SetShowPercMIDI(bool)` |
| `0x1004473c0` | 12 | method | hidden | `NoteCallBackTEntryAndENote::GetEntryNumber() const` |
| `0x1004473cc` | 16 | method | hidden | `NoteCallBackEntryReportAndENote::GetNoteID() const`<br>also `NoteCallBackTEntryAndENote::GetNoteID() const` |
| `0x1004473dc` | 12 | method | hidden | `NoteCallBackTEntryAndENote::GetSymbolicDuration() const` |
| `0x1004473e8` | 12 | method | hidden | `NoteCallBackTEntryAndENote::GetEduPos() const` |
| `0x1004473f4` | 12 | method | hidden | `NoteCallBackTEntryAndENote::GetActDur() const` |
| `0x100447400` | 8 | method | hidden | `NoteCallBackEntryReportAndENote::GetENote() const`<br>also `NoteCallBackTEntryAndENote::GetENote() const` |
| `0x100447408` | 16 | method | hidden | `NoteCallBackTEntryAndENote::GetCheckedEnharmonics() const` |
| `0x100447418` | 1,188 | C++ function | file-local | `DoTabEntryString(FinUString const&, int, int, bool, bool, bool)` |
| `0x1004478bc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1004478cc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1004478dc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1004478e4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1004478ec` | 124 | constructor | hidden | `ClickGenerator::ClickGenerator()` |
| `0x100447968` | 56 | destructor | hidden | `TestAudioSignal::~TestAudioSignal()` |
| `0x1004479a0` | 144 | method | hidden | `ClickGenerator::GetInstance()` |
| `0x100447a30` | 4 | destructor | hidden | `ClickGenerator::~ClickGenerator()` |
| `0x100447a34` | 140 | destructor | hidden | `ClickGenerator::~ClickGenerator()` |
| `0x100447ac0` | 20 | destructor | hidden | `ClickGenerator::~ClickGenerator()` |
| `0x100447ad4` | 120 | method | hidden | `ClickGenerator::prepareToPlay(double)` |
| `0x100447b4c` | 600 | method | hidden | `ClickGenerator::createClickFromAiffFile(double)` |
| `0x100447da4` | 136 | method | hidden | `ClickGenerator::createClickFromInternalClickSamples(double)` |
| `0x100447e2c` | 584 | method | hidden | `ClickGenerator::recalcMajorMinorClicks()` |
| `0x100448074` | 120 | method | hidden | `ClickGenerator::calcMajorClick()` |
| `0x1004480ec` | 112 | method | hidden | `ClickGenerator::calcMinorClick()` |
| `0x10044815c` | 516 | method | hidden | `ClickGenerator::processBlock(juce::AudioBuffer<float>&, juce::MidiBuffer&)` |
| `0x100448360` | 56 | destructor | hidden | `TestAudioSignal::~TestAudioSignal()` |
| `0x100448398` | 4 | library | file-local | `std::__1::unordered_map<short, std::__1::shared_ptr<DocumentOptions>, std::__1::hash<short>, std::__1::equal_to<short>, std::__1::allocator<std::__1::pair<short const, std::__1::shared_ptr<DocumentOptions>>>>::~unordered_map()` |
| `0x10044839c` | 548 | static initializer | file-local | `__GLOBAL__sub_I_ClickGenerator.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b105bc` | 36 | cold clone | file-local | `LTGRAF::DrawNote(ENIGMASTATE const&, EKeySig const&, short, short, Efix32BoundRect*, bool, StaffSpecRangeList const*) const (.cold.1)`<br>part of `0x100444008` |
| `0x100b105e0` | 36 | cold clone | file-local | `LTGRAF::DrawLedgerLines(ENOTE const&, TENTRY const&, ENIGMASTATE const&, NOTEINFO const&, EKeySig const&, int, int) const (.cold.1)`<br>part of `0x100444b88` |
| `0x100b10604` | 36 | cold clone | file-local | `LTGRAF::DrawNotehead(TENTRY const&, short, bool, egraf::GScaling&, NOTEINFO const&, short, short, short, ENOTE const&, int&, egraf::EOBJDATA&, int) const (.cold.1)`<br>part of `0x100445198` |
| `0x100b10628` | 36 | cold clone | file-local | `LTGRAF::AdjustNoteYPos(TENTRY const&, int&, NOTEINFO const&) const (.cold.1)`<br>part of `0x1004455fc` |
| `0x100b1064c` | 36 | cold clone | file-local | `LTGRAF::DrawNoteheadChar(int, unsigned int, short, int&, int, int, int, ENOTE const&) const (.cold.1)`<br>part of `0x100445700` |
| `0x100b10670` | 36 | cold clone | file-local | `LTGRAF::AdjustYPosForRhythmicNote(TENTRY const&, int&) const (.cold.1)`<br>part of `0x100446014` |
| `0x100b10694` | 36 | cold clone | file-local | `LTGRAF::AdjustYPosForRhythmicNote(TENTRY const&, int&) const (.cold.2)`<br>part of `0x100446014` |
| `0x100b106b8` | 36 | cold clone | file-local | `LTGRAF::AdjustYPosForRhythmicNote(TENTRY const&, int&) const (.cold.3)`<br>part of `0x100446014` |
| `0x100b106dc` | 36 | cold clone | file-local | `LTGRAF::AdjustYPosForRhythmicNote(TENTRY const&, int&) const (.cold.4)`<br>part of `0x100446014` |
| `0x100b10700` | 36 | cold clone | file-local | `LTGRAF::AdjustYPosForRhythmicNote(TENTRY const&, int&) const (.cold.5)`<br>part of `0x100446014` |
| `0x100b10724` | 36 | cold clone | file-local | `LTGRAF::AdjustYPosForRhythmicNote(TENTRY const&, int&) const (.cold.6)`<br>part of `0x100446014` |
| `0x100b10748` | 36 | cold clone | file-local | `LTGRAF::AdjustYPosForRhythmicNote(TENTRY const&, int&) const (.cold.7)`<br>part of `0x100446014` |
| `0x100b1076c` | 36 | cold clone | file-local | `LTGRAF::AdjustYPosForRhythmicNote(TENTRY const&, int&) const (.cold.8)`<br>part of `0x100446014` |
| `0x100b10790` | 36 | cold clone | file-local | `DetermineNoteHeadChar(unsigned int, short, ENOTE const*, TENTRY const&, EKeySig const&) (.cold.1)`<br>part of `0x100446270` |
| `0x100b107b4` | 36 | cold clone | file-local | `TENTRY::GetNoteInfo(EKeySig const&, NoteWidthCache&) (.cold.1)`<br>part of `0x1004467cc` |
| `0x100b107d8` | 36 | cold clone | file-local | `TENTRY::GetNoteheadChar() const (.cold.1)`<br>part of `0x100446e0c` |
| `0x100b107fc` | 36 | cold clone | file-local | `TENTRY::UpdateNoteStemInfo() (.cold.1)`<br>part of `0x100446f74` |
| `0x100b10820` | 64 | cold clone | file-local | `ClickGenerator::recalcMajorMinorClicks() (.cold.1)`<br>part of `0x100447e2c` |
