# ClickGenerator.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 252 of 635 · previous: [LineCurveOptions.cpp](251-LineCurveOptions.cpp.md) · next: [TestAudioSignal.cpp](253-TestAudioSignal.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100444008` |
| End (exclusive) | `0x1004485c0` |
| Bytes | 17,848 |
| Functions | 48 (50 names) |
| Static initializer | `__GLOBAL__sub_I_ClickGenerator.cpp` at `0x10044839c`, 548 bytes |
| Types | static initializer 1, constructor 1, destructor 5, method 31, C++ function 5, C function 4, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 66 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 41, file-local 7 |
| Main owners | `LTGRAF` 12, `ClickGenerator` 12, (unqualified) 10, `NoteCallBackTEntryAndENote` 5, `TENTRY` 4 |
| Cold parts at the end of the code | 18 (676 bytes) |
| Signatures | parameter types for 44, return types for 7; see [record layouts](record-layouts.md) |
| Data placed here | 34 objects: file-local static 22, function-local static 2, guard variable 1, qualified variable 1, typeinfo 3, typeinfo name 2, vtable 3 |
| Data bytes | 254 exact, plus at most 1,344 more |
| Exception tables | 17 (1,040 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100444008` | 2,944 | method | hidden | `LTGRAF::DrawNote(ENIGMASTATE const&, EKeySig const&, short, short, Efix32BoundRect*, bool, StaffSpecRangeList const*) const` | — | 1. `ENIGMASTATE const&`<br>2. `EKeySig const&`<br>3. `short`<br>4. `short`<br>5. `Efix32BoundRect*`<br>6. `bool`<br>7. `StaffSpecRangeList const*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100444b88` | 904 | method | hidden | `LTGRAF::DrawLedgerLines(ENOTE const&, TENTRY const&, ENIGMASTATE const&, NOTEINFO const&, EKeySig const&, int, int) const` | — | 1. `ENOTE const&`<br>2. `TENTRY const&`<br>3. `ENIGMASTATE const&`<br>4. `NOTEINFO const&`<br>5. `EKeySig const&`<br>6. `int`<br>7. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100444f10` | 236 | method | hidden | `LTGRAF::SetUnlinkedItemColor(bool, TENTRY const&, short, ENOTE const&, bool&) const` | — | 1. `bool`<br>2. `TENTRY const&`<br>3. `short`<br>4. `ENOTE const&`<br>5. `bool&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100444ffc` | 232 | method | hidden | `LTGRAF::SetPercNoteOutOfRangeColor(bool, bool, TENTRY const&, ENOTE const&, bool&) const` | — | 1. `bool`<br>2. `bool`<br>3. `TENTRY const&`<br>4. `ENOTE const&`<br>5. `bool&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004450e4` | 180 | method | hidden | `LTGRAF::SetSelectedItemColor(bool, bool, TENTRY const&, short, bool&, ENOTE const&) const` | — | 1. `bool`<br>2. `bool`<br>3. `TENTRY const&`<br>4. `short`<br>5. `bool&`<br>6. `ENOTE const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100445198` | 1,124 | method | hidden | `LTGRAF::DrawNotehead(TENTRY const&, short, bool, egraf::GScaling&, NOTEINFO const&, short, short, short, ENOTE const&, int&, egraf::EOBJDATA&, int) const` | — | 1. `TENTRY const&`<br>2. `short`<br>3. `bool`<br>4. `egraf::GScaling&`<br>5. `NOTEINFO const&`<br>6. `short`<br>7. `short`<br>8. `short`<br>9. `ENOTE const&`<br>10. `int&`<br>11. `egraf::EOBJDATA&`<br>12. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004455fc` | 260 | method | hidden | `LTGRAF::AdjustNoteYPos(TENTRY const&, int&, NOTEINFO const&) const` | — | 1. `TENTRY const&`<br>2. `int&`<br>3. `NOTEINFO const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100445700` | 524 | method | hidden | `LTGRAF::DrawNoteheadChar(int, unsigned int, short, int&, int, int, int, ENOTE const&) const` | — | 1. `int`<br>2. `unsigned int`<br>3. `short`<br>4. `int&`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `ENOTE const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x10044590c` | 1,800 | method | hidden | `LTGRAF::DrawTablatureEntry(TENTRY const&, int&, short, int&, int, int) const` | — | 1. `TENTRY const&`<br>2. `int&`<br>3. `short`<br>4. `int&`<br>5. `int`<br>6. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100446014` | 604 | method | hidden | `LTGRAF::AdjustYPosForRhythmicNote(TENTRY const&, int&) const` | — | 1. `TENTRY const&`<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100446270` | 632 | C++ function | hidden | `DetermineNoteHeadChar(unsigned int, short, ENOTE const*, TENTRY const&, EKeySig const&)` | — | 1. `unsigned int`<br>2. `short`<br>3. `ENOTE const*`<br>4. `TENTRY const&`<br>5. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004464e8` | 96 | C++ function | hidden | `MeasureHasBackRepeatBar(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100446548` | 172 | method | hidden | `LTGRAF::SetStrokeExtra(EKeySig const&)` | — | 1. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004465f4` | 120 | method | hidden | `LTGRAF::SetStrokeExtra(short, short, EKeySig const&, NoteWidthCache&)` | — | 1. `short`<br>2. `short`<br>3. `EKeySig const&`<br>4. `NoteWidthCache&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x10044666c` | 352 | method | hidden | `TENTRY::set_STROKES(EKeySig const&, NoteWidthCache&)` | — | 1. `EKeySig const&`<br>2. `NoteWidthCache&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004467cc` | 1,600 | method | hidden | `TENTRY::GetNoteInfo(EKeySig const&, NoteWidthCache&)` | — | 1. `EKeySig const&`<br>2. `NoteWidthCache&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100446e0c` | 360 | method | hidden | `TENTRY::GetNoteheadChar() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100446f74` | 1,016 | method | hidden | `TENTRY::UpdateNoteStemInfo()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x10044736c` | 72 | C++ function | hidden | `GetShowPercMIDI(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004473b4` | 12 | C++ function | hidden | `SetShowPercMIDI(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004473c0` | 12 | method | hidden | `NoteCallBackTEntryAndENote::GetEntryNumber() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004473cc` | 16 | method | hidden | `NoteCallBackEntryReportAndENote::GetNoteID() const`<br>also `NoteCallBackTEntryAndENote::GetNoteID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004473dc` | 12 | method | hidden | `NoteCallBackTEntryAndENote::GetSymbolicDuration() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004473e8` | 12 | method | hidden | `NoteCallBackTEntryAndENote::GetEduPos() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004473f4` | 12 | method | hidden | `NoteCallBackTEntryAndENote::GetActDur() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100447400` | 8 | method | hidden | `NoteCallBackEntryReportAndENote::GetENote() const`<br>also `NoteCallBackTEntryAndENote::GetENote() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100447408` | 16 | method | hidden | `NoteCallBackTEntryAndENote::GetCheckedEnharmonics() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100447418` | 1,188 | C++ function | file-local | `DoTabEntryString(FinUString const&, int, int, bool, bool, bool)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `int`<br>3. `int`<br>4. `bool`<br>5. `bool`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004478bc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004478cc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004478dc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004478e4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004478ec` | 124 | constructor | hidden | `ClickGenerator::ClickGenerator()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100447968` | 56 | destructor | hidden | `TestAudioSignal::~TestAudioSignal()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004479a0` | 144 | method | hidden | `ClickGenerator::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100447a30` | 4 | destructor | hidden | `ClickGenerator::~ClickGenerator()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100447a34` | 140 | destructor | hidden | `ClickGenerator::~ClickGenerator()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100447ac0` | 20 | destructor | hidden | `ClickGenerator::~ClickGenerator()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100447ad4` | 120 | method | hidden | `ClickGenerator::prepareToPlay(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100447b4c` | 600 | method | hidden | `ClickGenerator::createClickFromAiffFile(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100447da4` | 136 | method | hidden | `ClickGenerator::createClickFromInternalClickSamples(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100447e2c` | 584 | method | hidden | `ClickGenerator::recalcMajorMinorClicks()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100448074` | 120 | method | hidden | `ClickGenerator::calcMajorClick()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x1004480ec` | 112 | method | hidden | `ClickGenerator::calcMinorClick()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x10044815c` | 516 | method | hidden | `ClickGenerator::processBlock(juce::AudioBuffer<float>&, juce::MidiBuffer&)` | — | 1. `juce::AudioBuffer<float>&`<br>2. `juce::MidiBuffer&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100448360` | 56 | destructor | hidden | `TestAudioSignal::~TestAudioSignal()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |
| `0x100448398` | 4 | library | file-local | `std::__1::unordered_map<short, std::__1::shared_ptr<DocumentOptions>, std::__1::hash<short>, std::__1::equal_to<short>, std::__1::allocator<std::__1::pair<short const, std::__1::shared_ptr<DocumentOptions>>>>::~unordered_map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10044839c` | 548 | static initializer | file-local | `__GLOBAL__sub_I_ClickGenerator.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:252` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b105bc` | 36 | cold clone | file-local | `LTGRAF::DrawNote(ENIGMASTATE const&, EKeySig const&, short, short, Efix32BoundRect*, bool, StaffSpecRangeList const*) const (.cold.1)`<br>part of `0x100444008` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100444008; range-inference:252` |
| `0x100b105e0` | 36 | cold clone | file-local | `LTGRAF::DrawLedgerLines(ENOTE const&, TENTRY const&, ENIGMASTATE const&, NOTEINFO const&, EKeySig const&, int, int) const (.cold.1)`<br>part of `0x100444b88` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100444b88; range-inference:252` |
| `0x100b10604` | 36 | cold clone | file-local | `LTGRAF::DrawNotehead(TENTRY const&, short, bool, egraf::GScaling&, NOTEINFO const&, short, short, short, ENOTE const&, int&, egraf::EOBJDATA&, int) const (.cold.1)`<br>part of `0x100445198` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100445198; range-inference:252` |
| `0x100b10628` | 36 | cold clone | file-local | `LTGRAF::AdjustNoteYPos(TENTRY const&, int&, NOTEINFO const&) const (.cold.1)`<br>part of `0x1004455fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004455fc; range-inference:252` |
| `0x100b1064c` | 36 | cold clone | file-local | `LTGRAF::DrawNoteheadChar(int, unsigned int, short, int&, int, int, int, ENOTE const&) const (.cold.1)`<br>part of `0x100445700` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100445700; range-inference:252` |
| `0x100b10670` | 36 | cold clone | file-local | `LTGRAF::AdjustYPosForRhythmicNote(TENTRY const&, int&) const (.cold.1)`<br>part of `0x100446014` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100446014; range-inference:252` |
| `0x100b10694` | 36 | cold clone | file-local | `LTGRAF::AdjustYPosForRhythmicNote(TENTRY const&, int&) const (.cold.2)`<br>part of `0x100446014` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100446014; range-inference:252` |
| `0x100b106b8` | 36 | cold clone | file-local | `LTGRAF::AdjustYPosForRhythmicNote(TENTRY const&, int&) const (.cold.3)`<br>part of `0x100446014` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100446014; range-inference:252` |
| `0x100b106dc` | 36 | cold clone | file-local | `LTGRAF::AdjustYPosForRhythmicNote(TENTRY const&, int&) const (.cold.4)`<br>part of `0x100446014` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100446014; range-inference:252` |
| `0x100b10700` | 36 | cold clone | file-local | `LTGRAF::AdjustYPosForRhythmicNote(TENTRY const&, int&) const (.cold.5)`<br>part of `0x100446014` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100446014; range-inference:252` |
| `0x100b10724` | 36 | cold clone | file-local | `LTGRAF::AdjustYPosForRhythmicNote(TENTRY const&, int&) const (.cold.6)`<br>part of `0x100446014` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100446014; range-inference:252` |
| `0x100b10748` | 36 | cold clone | file-local | `LTGRAF::AdjustYPosForRhythmicNote(TENTRY const&, int&) const (.cold.7)`<br>part of `0x100446014` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100446014; range-inference:252` |
| `0x100b1076c` | 36 | cold clone | file-local | `LTGRAF::AdjustYPosForRhythmicNote(TENTRY const&, int&) const (.cold.8)`<br>part of `0x100446014` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100446014; range-inference:252` |
| `0x100b10790` | 36 | cold clone | file-local | `DetermineNoteHeadChar(unsigned int, short, ENOTE const*, TENTRY const&, EKeySig const&) (.cold.1)`<br>part of `0x100446270` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100446270; range-inference:252` |
| `0x100b107b4` | 36 | cold clone | file-local | `TENTRY::GetNoteInfo(EKeySig const&, NoteWidthCache&) (.cold.1)`<br>part of `0x1004467cc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004467cc; range-inference:252` |
| `0x100b107d8` | 36 | cold clone | file-local | `TENTRY::GetNoteheadChar() const (.cold.1)`<br>part of `0x100446e0c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100446e0c; range-inference:252` |
| `0x100b107fc` | 36 | cold clone | file-local | `TENTRY::UpdateNoteStemInfo() (.cold.1)`<br>part of `0x100446f74` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100446f74; range-inference:252` |
| `0x100b10820` | 64 | cold clone | file-local | `ClickGenerator::recalcMajorMinorClicks() (.cold.1)`<br>part of `0x100447e2c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100447e2c; range-inference:252` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028655c8` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for NoteCallBackTEntryAndENote` | most functions of `NoteCallBackTEntryAndENote` are here |  | `26NoteCallBackTEntryAndENote` |
| `0x1028655e5` | ≤ 596 | `__TEXT,__const` | function-local static | file-local | `ClickGenerator::createClickFromInternalClickSamples(double)::samples` | static in `ClickGenerator::createClickFromInternalClickSamples(double)` | 1 function (`ClickGenerator::createClickFromInternalClickSamples`): read 1 at +0x0 |  |
| `0x102865839` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ClickGenerator` | most functions of `ClickGenerator` are here |  | `14ClickGenerator` |
| `0x1028e9db0` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for NoteCallBackTEntryAndENote` | used by code in this file only | 1 function (`LTGRAF::DrawNotehead`) | 1 group, 9 slots; see Classes |
| `0x1028e9e08` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for NoteCallBackEntryData` | lies between data placed in this file |  | no base |
| `0x1028e9e18` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for NoteCallBackTEntryAndENote` | most functions of `NoteCallBackTEntryAndENote` are here |  | single base: `NoteCallBackEntryData` (public) |
| `0x1028e9e30` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ClickGenerator` | used by code in this file only | 2 functions (`ClickGenerator::ClickGenerator`, `ClickGenerator::~ClickGenerator`) | 1 group, 2 slots; see Classes |
| `0x1028e9e50` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ClickGenerator` | most functions of `ClickGenerator` are here |  | no base |
| `0x1028e9e60` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TestAudioSignal` | virtual functions of `TestAudioSignal` are in this file | 5 functions (`ClickGenerator::ClickGenerator`, `TestAudioSignal::~TestAudioSignal`, …) | 1 group, 2 slots; see Classes |
| `0x102b7311c` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `gShowPercMIDI` | used only by code in this file | 2 functions (`GetShowPercMIDI`, `SetShowPercMIDI`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b73120` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ClickGenerator.cpp`) | zero-filled |
| `0x102b73128` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ClickGenerator.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73138` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ClickGenerator.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73148` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ClickGenerator.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73158` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ClickGenerator.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73168` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ClickGenerator.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73178` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ClickGenerator.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73188` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ClickGenerator.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73198` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ClickGenerator.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b731a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ClickGenerator.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b731b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ClickGenerator.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b731c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ClickGenerator.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b731d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ClickGenerator.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b731e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ClickGenerator.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b731f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ClickGenerator.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73208` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ClickGenerator.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73218` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ClickGenerator.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73228` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ClickGenerator.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73238` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ClickGenerator.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73248` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ClickGenerator.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73258` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ClickGenerator.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b73268` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ClickGenerator.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b73278` | ≤ 392 | `__DATA,__bss` | function-local static | file-local | `ClickGenerator::GetInstance()::theClickGenerator` | static in `ClickGenerator::GetInstance()` | 1 function (`ClickGenerator::GetInstance`) | zero-filled |
| `0x102b73400` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for ClickGenerator::GetInstance()::theClickGenerator` | static in `ClickGenerator::GetInstance()` | 1 function (`ClickGenerator::GetInstance`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `NoteCallBackTEntryAndENote`

Vtable `0x1028e9db0`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `NoteCallBackEntryData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `NoteCallBackTEntryAndENote::GetEntryNumber() const` | [252](252-ClickGenerator.cpp.md) |
| 0 (0) | 3 | function `NoteCallBackEntryReportAndENote::GetNoteID() const` | [252](252-ClickGenerator.cpp.md) |
| 0 (0) | 4 | function `NoteCallBackTEntryAndENote::GetSymbolicDuration() const` | [252](252-ClickGenerator.cpp.md) |
| 0 (0) | 5 | function `NoteCallBackTEntryAndENote::GetEduPos() const` | [252](252-ClickGenerator.cpp.md) |
| 0 (0) | 6 | function `NoteCallBackTEntryAndENote::GetActDur() const` | [252](252-ClickGenerator.cpp.md) |
| 0 (0) | 7 | function `NoteCallBackEntryReportAndENote::GetENote() const` | [252](252-ClickGenerator.cpp.md) |
| 0 (0) | 8 | function `NoteCallBackTEntryAndENote::GetCheckedEnharmonics() const` | [252](252-ClickGenerator.cpp.md) |

</details>
### `ClickGenerator`

Vtable `0x1028e9e30`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ClickGenerator::~ClickGenerator()` | [252](252-ClickGenerator.cpp.md) |
| 0 (0) | 1 | function `ClickGenerator::~ClickGenerator()` | [252](252-ClickGenerator.cpp.md) |

</details>
### `TestAudioSignal`

Vtable `0x1028e9e60`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TestAudioSignal::~TestAudioSignal()` | [252](252-ClickGenerator.cpp.md) |
| 0 (0) | 1 | function `TestAudioSignal::~TestAudioSignal()` | [252](252-ClickGenerator.cpp.md) |

</details>
