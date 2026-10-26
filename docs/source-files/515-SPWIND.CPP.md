# SPWIND.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 515 of 635 · previous: [MSATTDLG.CPP](514-MSATTDLG.CPP.md) · next: [PlogueVirtualInstrumentHost.cpp](516-PlogueVirtualInstrumentHost.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100860084` |
| End (exclusive) | `0x10086eab0` |
| Bytes | 59,948 |
| Functions | 120 (122 names) |
| Static initializer | `__GLOBAL__sub_I_SPWIND.CPP` at `0x10086e7fc`, 692 bytes |
| Types | static initializer 1, constructor 5, destructor 4, method 90, operator 1, qualified function 1, C++ function 8, C function 4, template instantiation 2, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 207 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 110, file-local 10 |
| Main owners | `SPEEDYFRAME` 81, (unqualified) 13, `SPEEDYMIDIKEYTABLE` 10, `SPEEDYDRAGSTUFF` 4, `FinVector<SPEEDYKEY>` 3 |
| Cold parts at the end of the code | 87 (3,132 bytes) |
| Signatures | parameter types for 116, return types for 10; see [record layouts](record-layouts.md) |
| Data placed here | 47 objects: file-local static 36, function-local static 2, typeinfo 3, typeinfo name 3, vtable 3 |
| Data bytes | 266 exact, plus at most 591 more |
| Exception tables | 58 (3,556 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100860084` | 576 | qualified function | hidden | `FRAMEDEF::FillFrameDef(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008602c4` | 1,088 | method | hidden | `SPEEDYFRAME::SpeedyMouse(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100860704` | 12 | method | hidden | `SPEEDYFRAME::SpeedyEnharmonicReset() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100860710` | 172 | method | hidden | `SPEEDYFRAME::UpdateSpeedyFrame(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008607bc` | 344 | C++ function | hidden | `StartSpeedyEdit(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100860914` | 2,420 | method | hidden | `SPEEDYFRAME::FindSpeedyNote(short, short, short, short, bool, bool&, bool&, bool&)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `bool`<br>6. `bool&`<br>7. `bool&`<br>8. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100861288` | 132 | C++ function | file-local | `SpeedyNotesOff(short const*, short, short)` | — | 1. `short const*`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086130c` | 64 | destructor | hidden | `SPEEDYDRAGSTUFF::~SPEEDYDRAGSTUFF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086134c` | 84 | method | hidden | `SPEEDYFRAME::EndSpeedyEdit(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008613a0` | 64 | destructor | hidden | `FinVector<SPEEDYKEY>::~FinVector()`<br>also `SPEEDYKEYTABLE::~SPEEDYKEYTABLE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008613e0` | 460 | method | hidden | `SPEEDYKEYTABLE::SearchSpeedyKeyTable(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008615ac` | 80 | method | hidden | `SPEEDYFRAME::SpeedyKeys(TM_KEYDOWN_DATA const&, short&, short&)` | — | 1. `TM_KEYDOWN_DATA const&`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008615fc` | 1,552 | method | hidden | `SPEEDYFRAME::SpeedyKeys(SPEEDY_COMMAND_ID, bool, short&, short&)` | — | 1. `SPEEDY_COMMAND_ID`<br>2. `bool`<br>3. `short&`<br>4. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100861c0c` | 96 | method | hidden | `SPEEDYFRAME::FrameIsLoaded() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100861c6c` | 92 | method | hidden | `SPEEDYFRAME::DoingLockSpeedyDurations() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100861cc8` | 192 | method | hidden | `SPEEDYFRAME::TestForLockSpeedyDurations(bool, short)` | — | 1. `bool`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100861d88` | 2,524 | method | hidden | `SPEEDYFRAME::ProcessSpeedyDurationKey(edraw::IMTRACKER const&, bool, short, bool, short&, short&)` | — | 1. `edraw::IMTRACKER const&`<br>2. `bool`<br>3. `short`<br>4. `bool`<br>5. `short&`<br>6. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100862764` | 844 | method | hidden | `SPEEDYFRAME::SpeedyUpDown(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100862ab0` | 1,752 | method | hidden | `SPEEDYFRAME::SpeedyCommand(SPEEDY_COMMAND_ID, edraw::IMTRACKER const&, short&, short&, bool)` | — | 1. `SPEEDY_COMMAND_ID`<br>2. `edraw::IMTRACKER const&`<br>3. `short&`<br>4. `short&`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100863188` | 980 | method | hidden | `SPEEDYFRAME::AppendSpeedyEntry(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086355c` | 224 | method | hidden | `SPEEDYFRAME::SpeedyClip(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086363c` | 828 | method | hidden | `SPEEDYFRAME::ModifySpeedyEntryPitch(short, short, NOTATIONSTYLE)` | — | 1. `short`<br>2. `short`<br>3. `NOTATIONSTYLE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100863978` | 776 | method | hidden | `SPEEDYFRAME::CreateSpeedyNote(short, short, NOTATIONSTYLE)` | — | 1. `short`<br>2. `short`<br>3. `NOTATIONSTYLE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100863c80` | 348 | method | hidden | `SPEEDYFRAME::CreateSpeedyTuplet()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100863ddc` | 444 | method | hidden | `SPEEDYFRAME::CalculateSpeedyCursorScaleTone()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100863f98` | 204 | method | hidden | `SPEEDYFRAME::SpeedyCommand(SPEEDY_COMMAND_ID, short&, short&)` | — | 1. `SPEEDY_COMMAND_ID`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100864064` | 184 | method | hidden | `SPEEDYFRAME::SpeedyPrevMeasure(bool, short&, short&)` | — | 1. `bool`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086411c` | 560 | method | hidden | `SPEEDYFRAME::SpeedyNextMeasure(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086434c` | 272 | method | hidden | `SPEEDYFRAME::SpeedyLayer(bool) const` | — | 1. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086445c` | 532 | method | hidden | `SPEEDYFRAME::SpeedyVoice(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100864670` | 328 | method | hidden | `SPEEDYFRAME::SpeedyHome()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008647b8` | 736 | method | hidden | `SPEEDYFRAME::SpeedyEnd()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100864a98` | 304 | method | hidden | `SPEEDYFRAME::SpeedyFlipHideEntry(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100864bc8` | 292 | method | hidden | `SPEEDYFRAME::SpeedyParen(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100864cec` | 576 | method | hidden | `SPEEDYFRAME::SpeedyStem(bool, short, short)` | — | 1. `bool`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100864f2c` | 988 | method | hidden | `SPEEDYFRAME::SpeedyGrace(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100865308` | 188 | method | hidden | `SPEEDYFRAME::SpeedyFlat(short, short, bool, NOTATIONSTYLE)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `NOTATIONSTYLE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008653c4` | 188 | method | hidden | `SPEEDYFRAME::SpeedySharp(short, short, bool, NOTATIONSTYLE)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `NOTATIONSTYLE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100865480` | 284 | method | hidden | `SPEEDYFRAME::SpeedyFlipTieDirection(TIEDIR, short, short, NOTATIONSTYLE)` | — | 1. `TIEDIR`<br>2. `short`<br>3. `short`<br>4. `NOTATIONSTYLE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086559c` | 332 | method | hidden | `SPEEDYFRAME::SpeedyBeamBreak(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008656e8` | 288 | method | hidden | `SPEEDYFRAME::SpeedyFlatBeam()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100865808` | 156 | method | hidden | `SPEEDYFRAME::SpeedySlashGrace(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008658a4` | 432 | method | hidden | `SPEEDYFRAME::SpeedyTie(short, short, short, NOTATIONSTYLE)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `NOTATIONSTYLE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100865a54` | 2,252 | method | hidden | `SPEEDYFRAME::DeleteSpeedyEntry(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100866320` | 392 | method | hidden | `SPEEDYFRAME::DeleteSpeedyNote(short, short, NOTATIONSTYLE)` | — | 1. `short`<br>2. `short`<br>3. `NOTATIONSTYLE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008664a8` | 180 | method | hidden | `SPEEDYFRAME::SpeedyFreezeAccidental(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086655c` | 672 | method | hidden | `SPEEDYFRAME::SpeedyAccidental(short, short, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008667fc` | 876 | method | hidden | `SPEEDYFRAME::SpeedyDurDot(short, short, short&, short&)` | — | 1. `short`<br>2. `short`<br>3. `short&`<br>4. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100866b68` | 1,072 | method | hidden | `SPEEDYFRAME::SpeedyEnharmonic(short, short, bool, bool)` | — | 1. `short`<br>2. `short`<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100866f98` | 228 | method | hidden | `SPEEDYFRAME::SpeedyCombineOrSplitRest(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086707c` | 428 | method | hidden | `SPEEDYFRAME::SpeedyAbsoluteAccidental(short, short, SPEEDY_COMMAND_ID)` | — | 1. `short`<br>2. `short`<br>3. `SPEEDY_COMMAND_ID` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100867228` | 156 | method | hidden | `SPEEDYFRAME::SpeedyChangeNoteToRest(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008672c4` | 264 | method | hidden | `SPEEDYFRAME::SpeedyShowHideCautAcci(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008673cc` | 448 | method | hidden | `SPEEDYFRAME::FindTEntry(TENTRY*&, SpeedyTgraf*&, bool&, short, short)` | — | 1. `TENTRY*&`<br>2. `SpeedyTgraf*&`<br>3. `bool&`<br>4. `short`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086758c` | 376 | method | hidden | `SPEEDYFRAME::ProcessNoteOrRestClick(short, short, TENTRY*, ENOTE const*&, bool, bool, bool&, bool&, short&)` | — | 1. `short`<br>2. `short`<br>3. `TENTRY*`<br>4. `ENOTE const*&`<br>5. `bool`<br>6. `bool`<br>7. `bool&`<br>8. `bool&`<br>9. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100867704` | 8 | method | hidden | `SPEEDYFRAME::GetSpeedyViewPercent() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086770c` | 168 | method | hidden | `SPEEDYFRAME::UpdateCurLineOrSpaceForPerc(short, bool)` | — | 1. `short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008677b4` | 720 | method | hidden | `SPEEDYFRAME::FindSpeedyEntry(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100867a84` | 2,376 | method | hidden | `SPEEDYDRAGSTUFF::TrackCallBack()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008683cc` | 2,172 | method | hidden | `SPEEDYFRAME::PackNotes(LTGRAF&, short, short, short, NOTATIONSTYLE) const` | — | 1. `LTGRAF&`<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `NOTATIONSTYLE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100868c48` | 548 | method | hidden | `SPEEDYFRAME::pack_nb(TENTRY*, NOTATIONSTYLE) const` | — | 1. `TENTRY*`<br>2. `NOTATIONSTYLE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100868e6c` | 16 | C++ function | file-local | `NoteSortProc(void const*, void const*)` | — | 1. `void const*`<br>2. `void const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100868e7c` | 804 | method | hidden | `SPEEDYFRAME::keys_tcd(LTGRAF&, short) const` | — | 1. `LTGRAF&`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008691a0` | 376 | method | hidden | `SPEEDYFRAME::Midi_KeyBuffer(BitVector*, NOTATIONSTYLE, bool) const` | — | 1. `BitVector*`<br>2. `NOTATIONSTYLE`<br>3. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100869318` | 256 | method | hidden | `FCMIDINoteChannels::DeleteMidiNoteItem(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100869418` | 212 | method | hidden | `FCMIDINoteChannels::AddSortedItem(FCMidiNoteChannel const&)` | — | 1. `FCMidiNoteChannel const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008694ec` | 512 | method | hidden | `SPEEDYFRAME::SaveSpeedyFrame()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008696ec` | 500 | method | hidden | `SPEEDYFRAME::UpdateMeasAndScreen(SpeedyTgraf&, short, short) const` | — | 1. `SpeedyTgraf&`<br>2. `short`<br>3. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008698e0` | 244 | method | hidden | `SPEEDYFRAME::SpeedyLeft(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008699d4` | 648 | method | hidden | `SPEEDYFRAME::SpeedyRight(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100869c5c` | 100 | method | hidden | `SPEEDYFRAME::GetPageForCurrentMeasure() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100869cc0` | 108 | method | hidden | `SPEEDYFRAME::GetPageForNextMeasure() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100869d2c` | 428 | method | hidden | `SPEEDYFRAME::SpeedyMoveToMeasure(short, short, MTM, bool, bool)` | — | 1. `short`<br>2. `short`<br>3. `MTM`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100869ed8` | 188 | method | hidden | `SPEEDYFRAME::SpeedyUpStaff(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x100869f94` | 188 | method | hidden | `SPEEDYFRAME::SpeedyDownStaff(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086a050` | 2,464 | method | hidden | `SPEEDYFRAME::SpeedyAlterTCDAMT(TENTRY&, SpeedyTgraf&, short, bool, NOTATIONSTYLE)` | — | 1. `TENTRY&`<br>2. `SpeedyTgraf&`<br>3. `short`<br>4. `bool`<br>5. `NOTATIONSTYLE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086a9f0` | 220 | method | hidden | `SPEEDYFRAME::FlipTieDirection(TENTRY*, short, TIEDIR) const` | — | 1. `TENTRY*`<br>2. `short`<br>3. `TIEDIR`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086aacc` | 472 | C++ function | file-local | `HandleSpeedyToggleSpellEnharmonically(TENTRY*, ENOTE*, short, bool, EKeySig const&, EKeySig const&)` | — | 1. `TENTRY*`<br>2. `ENOTE*`<br>3. `short`<br>4. `bool`<br>5. `EKeySig const&`<br>6. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086aca4` | 832 | C++ function | hidden | `FinSpeedyWndProc(ECNTL, unsigned int, long, long)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086afe4` | 96 | method | hidden | `SPEEDYFRAME::StartMIDITimer()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086b044` | 72 | method | hidden | `SPEEDYFRAME::StopMIDITimer()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086b08c` | 2,288 | method | hidden | `SPEEDYFRAME::SpeedyMidiBuffer(short&, short&)` | — | 1. `short&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086b97c` | 3,028 | method | hidden | `SPEEDYFRAME::DoUpdateSpeedyFrame(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086c550` | 1,932 | method | hidden | `SPEEDYFRAME::DoDrawSpeedyCursor()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086ccdc` | 480 | method | hidden | `SPEEDYFRAME::DrawSpeedyLedgerLines(int, int, int)` | — | 1. `int`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086cebc` | 256 | method | hidden | `SPEEDYFRAME::DrawSpeedyCursorBar(int, int, int) const` | — | 1. `int`<br>2. `int`<br>3. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086cfbc` | 332 | method | hidden | `SPEEDYFRAME::DrawSpeedyAcciFrozen(EHRECT const&, bool) const` | — | 1. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086d108` | 48 | C++ function | hidden | `ClearSpKeyBuffer()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086d138` | 548 | method | hidden | `SPEEDYFRAME::CompileMidiChordIntoKeyBuffer()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086d35c` | 52 | method | hidden | `SPEEDYMIDIKEYTABLE::FindMIDIKeyFromCommand(SPEEDY_COMMAND_ID) const` | — | 1. `SPEEDY_COMMAND_ID`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086d390` | 40 | method | hidden | `SPEEDYFRAME::InitASCIINoteMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086d3b8` | 104 | method | hidden | `SPEEDYFRAME::InitSpKeyBuffer() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086d420` | 64 | method | hidden | `SPEEDYFRAME::FreeSpKeyBuffer() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086d460` | 604 | method | hidden | `SPEEDYFRAME::GetSpeedyCursorClef() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086d6bc` | 100 | method | hidden | `SPEEDYFRAME::SetSpeedyViewPercent(double)` | — | 1. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086d720` | 160 | constructor | hidden | `SPEEDYMIDIKEYTABLE::SPEEDYMIDIKEYTABLE()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086d7c0` | 4 | constructor | hidden | `SPEEDYMIDIKEYTABLE::SPEEDYMIDIKEYTABLE()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086d7c4` | 128 | constructor | hidden | `SPEEDYMIDIKEYTABLE::SPEEDYMIDIKEYTABLE(SPEEDYMIDIKEYTABLE const&)` | none (constructor) | 1. `SPEEDYMIDIKEYTABLE const&` (layout: [SPEEDYMIDIKEYTABLE](record-layouts.md#layout-SPEEDYMIDIKEYTABLE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086d844` | 4 | constructor | hidden | `SPEEDYMIDIKEYTABLE::SPEEDYMIDIKEYTABLE(SPEEDYMIDIKEYTABLE const&)` | none (constructor) | 1. `SPEEDYMIDIKEYTABLE const&` (layout: [SPEEDYMIDIKEYTABLE](record-layouts.md#layout-SPEEDYMIDIKEYTABLE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086d848` | 104 | operator | hidden | `SPEEDYMIDIKEYTABLE::operator=(SPEEDYMIDIKEYTABLE const&)` | — | 1. `SPEEDYMIDIKEYTABLE const&` (layout: [SPEEDYMIDIKEYTABLE](record-layouts.md#layout-SPEEDYMIDIKEYTABLE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086d8b0` | 48 | method | hidden | `SPEEDYMIDIKEYTABLE::SetMIDINote(SPEEDY_COMMAND_ID, short)` | — | 1. `SPEEDY_COMMAND_ID`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086d8e0` | 656 | method | hidden | `SPEEDYMIDIKEYTABLE::LoadSpeedyMIDIKeyTable(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086db70` | 528 | method | hidden | `SPEEDYMIDIKEYTABLE::SaveSpeedyMIDIKeyTable(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086dd80` | 160 | method | hidden | `SPEEDYMIDIKEYTABLE::ClearIniFileSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086de20` | 12 | C++ function | hidden | `GetCurrentSpeedyTable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086de2c` | 64 | destructor | hidden | `SPEEDYDRAGSTUFF::~SPEEDYDRAGSTUFF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086de6c` | 64 | destructor | hidden | `FinVector<SPEEDYKEY>::~FinVector()`<br>also `SPEEDYKEYTABLE::~SPEEDYKEYTABLE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086deac` | 12 | template instantiation | hidden | `FinVector<SPEEDYKEY>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086deb8` | 156 | constructor | hidden | `SPEEDYDRAGSTUFF::SPEEDYDRAGSTUFF(ECNTL, EKeySig const&, EKeySig const&)` | none (constructor) | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EKeySig const&`<br>3. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086df54` | 184 | template instantiation | hidden | `FinVector<FCMidiNoteChannel>::InsertItem(int, FCMidiNoteChannel const&)` | — | 1. `int`<br>2. `FCMidiNoteChannel const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086e00c` | 348 | library | file-local | `std::__1::vector<FCMidiNoteChannel, std::__1::allocator<FCMidiNoteChannel>>::push_back(FCMidiNoteChannel const&)` | — | 1. `FCMidiNoteChannel const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10086e168` | 996 | library | hidden | `std::__1::vector<FCMidiNoteChannel, std::__1::allocator<FCMidiNoteChannel>>::insert(std::__1::__wrap_iter<FCMidiNoteChannel const*>, FCMidiNoteChannel const&)` | — | 1. `std::__1::__wrap_iter<FCMidiNoteChannel const*>`<br>2. `FCMidiNoteChannel const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10086e54c` | 160 | C++ function | file-local | `Transpose(ENOTE&, short, bool, EKeySig const&, EKeySig const&, bool)` | — | 1. `ENOTE&`<br>2. `short`<br>3. `bool`<br>4. `EKeySig const&`<br>5. `EKeySig const&`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086e5ec` | 60 | library | hidden | `std::__1::vector<SPEEDYKEY, std::__1::allocator<SPEEDYKEY>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10086e628` | 420 | library | hidden | `std::__1::vector<SPEEDYKEY, std::__1::allocator<SPEEDYKEY>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10086e7cc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086e7dc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086e7ec` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086e7f4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x10086e7fc` | 692 | static initializer | file-local | `__GLOBAL__sub_I_SPWIND.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:515` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1a6d4` | 36 | cold clone | file-local | `FRAMEDEF::FillFrameDef(short, short) (.cold.1)`<br>part of `0x100860084` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100860084; range-inference:515` |
| `0x100b1a6f8` | 36 | cold clone | file-local | `SPEEDYFRAME::FindSpeedyNote(short, short, short, short, bool, bool&, bool&, bool&) (.cold.1)`<br>part of `0x100860914` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100860914; range-inference:515` |
| `0x100b1a71c` | 36 | cold clone | file-local | `SPEEDYFRAME::FindSpeedyNote(short, short, short, short, bool, bool&, bool&, bool&) (.cold.2)`<br>part of `0x100860914` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100860914; range-inference:515` |
| `0x100b1a740` | 36 | cold clone | file-local | `SPEEDYFRAME::FindSpeedyNote(short, short, short, short, bool, bool&, bool&, bool&) (.cold.3)`<br>part of `0x100860914` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100860914; range-inference:515` |
| `0x100b1a764` | 36 | cold clone | file-local | `SPEEDYFRAME::FindSpeedyNote(short, short, short, short, bool, bool&, bool&, bool&) (.cold.4)`<br>part of `0x100860914` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100860914; range-inference:515` |
| `0x100b1a788` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyKeys(SPEEDY_COMMAND_ID, bool, short&, short&) (.cold.1)`<br>part of `0x1008615fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008615fc; range-inference:515` |
| `0x100b1a7ac` | 36 | cold clone | file-local | `SPEEDYFRAME::ProcessSpeedyDurationKey(edraw::IMTRACKER const&, bool, short, bool, short&, short&) (.cold.1)`<br>part of `0x100861d88` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100861d88; range-inference:515` |
| `0x100b1a7d0` | 36 | cold clone | file-local | `SPEEDYFRAME::ProcessSpeedyDurationKey(edraw::IMTRACKER const&, bool, short, bool, short&, short&) (.cold.2)`<br>part of `0x100861d88` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100861d88; range-inference:515` |
| `0x100b1a7f4` | 36 | cold clone | file-local | `SPEEDYFRAME::ProcessSpeedyDurationKey(edraw::IMTRACKER const&, bool, short, bool, short&, short&) (.cold.3)`<br>part of `0x100861d88` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100861d88; range-inference:515` |
| `0x100b1a818` | 36 | cold clone | file-local | `SPEEDYFRAME::ProcessSpeedyDurationKey(edraw::IMTRACKER const&, bool, short, bool, short&, short&) (.cold.4)`<br>part of `0x100861d88` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100861d88; range-inference:515` |
| `0x100b1a83c` | 36 | cold clone | file-local | `SPEEDYFRAME::ProcessSpeedyDurationKey(edraw::IMTRACKER const&, bool, short, bool, short&, short&) (.cold.5)`<br>part of `0x100861d88` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100861d88; range-inference:515` |
| `0x100b1a860` | 36 | cold clone | file-local | `SPEEDYFRAME::ProcessSpeedyDurationKey(edraw::IMTRACKER const&, bool, short, bool, short&, short&) (.cold.6)`<br>part of `0x100861d88` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100861d88; range-inference:515` |
| `0x100b1a884` | 36 | cold clone | file-local | `SPEEDYFRAME::ProcessSpeedyDurationKey(edraw::IMTRACKER const&, bool, short, bool, short&, short&) (.cold.7)`<br>part of `0x100861d88` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100861d88; range-inference:515` |
| `0x100b1a8a8` | 36 | cold clone | file-local | `SPEEDYFRAME::ProcessSpeedyDurationKey(edraw::IMTRACKER const&, bool, short, bool, short&, short&) (.cold.8)`<br>part of `0x100861d88` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100861d88; range-inference:515` |
| `0x100b1a8cc` | 36 | cold clone | file-local | `SPEEDYFRAME::ProcessSpeedyDurationKey(edraw::IMTRACKER const&, bool, short, bool, short&, short&) (.cold.9)`<br>part of `0x100861d88` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100861d88; range-inference:515` |
| `0x100b1a8f0` | 36 | cold clone | file-local | `SPEEDYFRAME::ProcessSpeedyDurationKey(edraw::IMTRACKER const&, bool, short, bool, short&, short&) (.cold.10)`<br>part of `0x100861d88` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100861d88; range-inference:515` |
| `0x100b1a914` | 36 | cold clone | file-local | `SPEEDYFRAME::AppendSpeedyEntry(short, short) const (.cold.1)`<br>part of `0x100863188` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100863188; range-inference:515` |
| `0x100b1a938` | 36 | cold clone | file-local | `SPEEDYFRAME::AppendSpeedyEntry(short, short) const (.cold.2)`<br>part of `0x100863188` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100863188; range-inference:515` |
| `0x100b1a95c` | 36 | cold clone | file-local | `SPEEDYFRAME::AppendSpeedyEntry(short, short) const (.cold.3)`<br>part of `0x100863188` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100863188; range-inference:515` |
| `0x100b1a980` | 36 | cold clone | file-local | `SPEEDYFRAME::AppendSpeedyEntry(short, short) const (.cold.4)`<br>part of `0x100863188` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100863188; range-inference:515` |
| `0x100b1a9a4` | 36 | cold clone | file-local | `SPEEDYFRAME::AppendSpeedyEntry(short, short) const (.cold.5)`<br>part of `0x100863188` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100863188; range-inference:515` |
| `0x100b1a9c8` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyClip(short&, short&) (.cold.1)`<br>part of `0x10086355c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10086355c; range-inference:515` |
| `0x100b1a9ec` | 36 | cold clone | file-local | `SPEEDYFRAME::ModifySpeedyEntryPitch(short, short, NOTATIONSTYLE) (.cold.1)`<br>part of `0x10086363c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10086363c; range-inference:515` |
| `0x100b1aa10` | 36 | cold clone | file-local | `SPEEDYFRAME::CreateSpeedyNote(short, short, NOTATIONSTYLE) (.cold.1)`<br>part of `0x100863978` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100863978; range-inference:515` |
| `0x100b1aa34` | 36 | cold clone | file-local | `SPEEDYFRAME::CreateSpeedyTuplet() (.cold.1)`<br>part of `0x100863c80` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100863c80; range-inference:515` |
| `0x100b1aa58` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyLayer(bool) const (.cold.1)`<br>part of `0x10086434c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10086434c; range-inference:515` |
| `0x100b1aa7c` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyVoice(short&, short&) (.cold.1)`<br>part of `0x10086445c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10086445c; range-inference:515` |
| `0x100b1aaa0` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyVoice(short&, short&) (.cold.2)`<br>part of `0x10086445c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10086445c; range-inference:515` |
| `0x100b1aac4` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyHome() (.cold.1)`<br>part of `0x100864670` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100864670; range-inference:515` |
| `0x100b1aae8` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyEnd() (.cold.1)`<br>part of `0x1008647b8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008647b8; range-inference:515` |
| `0x100b1ab0c` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyEnd() (.cold.2)`<br>part of `0x1008647b8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008647b8; range-inference:515` |
| `0x100b1ab30` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyEnd() (.cold.3)`<br>part of `0x1008647b8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008647b8; range-inference:515` |
| `0x100b1ab54` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyFlipHideEntry(short, short) (.cold.1)`<br>part of `0x100864a98` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100864a98; range-inference:515` |
| `0x100b1ab78` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyStem(bool, short, short) (.cold.1)`<br>part of `0x100864cec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100864cec; range-inference:515` |
| `0x100b1ab9c` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyGrace(short, short) (.cold.1)`<br>part of `0x100864f2c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100864f2c; range-inference:515` |
| `0x100b1abc0` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyGrace(short, short) (.cold.2)`<br>part of `0x100864f2c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100864f2c; range-inference:515` |
| `0x100b1abe4` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyGrace(short, short) (.cold.3)`<br>part of `0x100864f2c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100864f2c; range-inference:515` |
| `0x100b1ac08` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyGrace(short, short) (.cold.4)`<br>part of `0x100864f2c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100864f2c; range-inference:515` |
| `0x100b1ac2c` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyGrace(short, short) (.cold.5)`<br>part of `0x100864f2c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100864f2c; range-inference:515` |
| `0x100b1ac50` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyBeamBreak(short, short, bool) (.cold.1)`<br>part of `0x10086559c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10086559c; range-inference:515` |
| `0x100b1ac74` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyFlatBeam() (.cold.1)`<br>part of `0x1008656e8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008656e8; range-inference:515` |
| `0x100b1ac98` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyTie(short, short, short, NOTATIONSTYLE) (.cold.1)`<br>part of `0x1008658a4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008658a4; range-inference:515` |
| `0x100b1acbc` | 36 | cold clone | file-local | `SPEEDYFRAME::DeleteSpeedyEntry(short, short) (.cold.1)`<br>part of `0x100865a54` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100865a54; range-inference:515` |
| `0x100b1ace0` | 36 | cold clone | file-local | `SPEEDYFRAME::DeleteSpeedyEntry(short, short) (.cold.2)`<br>part of `0x100865a54` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100865a54; range-inference:515` |
| `0x100b1ad04` | 36 | cold clone | file-local | `SPEEDYFRAME::DeleteSpeedyEntry(short, short) (.cold.3)`<br>part of `0x100865a54` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100865a54; range-inference:515` |
| `0x100b1ad28` | 36 | cold clone | file-local | `SPEEDYFRAME::DeleteSpeedyEntry(short, short) (.cold.4)`<br>part of `0x100865a54` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100865a54; range-inference:515` |
| `0x100b1ad4c` | 36 | cold clone | file-local | `SPEEDYFRAME::DeleteSpeedyEntry(short, short) (.cold.5)`<br>part of `0x100865a54` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100865a54; range-inference:515` |
| `0x100b1ad70` | 36 | cold clone | file-local | `SPEEDYFRAME::DeleteSpeedyEntry(short, short) (.cold.6)`<br>part of `0x100865a54` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100865a54; range-inference:515` |
| `0x100b1ad94` | 36 | cold clone | file-local | `SPEEDYFRAME::DeleteSpeedyEntry(short, short) (.cold.7)`<br>part of `0x100865a54` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100865a54; range-inference:515` |
| `0x100b1adb8` | 36 | cold clone | file-local | `SPEEDYFRAME::DeleteSpeedyEntry(short, short) (.cold.8)`<br>part of `0x100865a54` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100865a54; range-inference:515` |
| `0x100b1addc` | 36 | cold clone | file-local | `SPEEDYFRAME::DeleteSpeedyEntry(short, short) (.cold.9)`<br>part of `0x100865a54` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100865a54; range-inference:515` |
| `0x100b1ae00` | 36 | cold clone | file-local | `SPEEDYFRAME::DeleteSpeedyEntry(short, short) (.cold.10)`<br>part of `0x100865a54` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100865a54; range-inference:515` |
| `0x100b1ae24` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyDurDot(short, short, short&, short&) (.cold.1)`<br>part of `0x1008667fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008667fc; range-inference:515` |
| `0x100b1ae48` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyDurDot(short, short, short&, short&) (.cold.2)`<br>part of `0x1008667fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008667fc; range-inference:515` |
| `0x100b1ae6c` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyDurDot(short, short, short&, short&) (.cold.3)`<br>part of `0x1008667fc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008667fc; range-inference:515` |
| `0x100b1ae90` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyEnharmonic(short, short, bool, bool) (.cold.1)`<br>part of `0x100866b68` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100866b68; range-inference:515` |
| `0x100b1aeb4` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyEnharmonic(short, short, bool, bool) (.cold.2)`<br>part of `0x100866b68` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100866b68; range-inference:515` |
| `0x100b1aed8` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyCombineOrSplitRest(short, short) (.cold.1)`<br>part of `0x100866f98` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100866f98; range-inference:515` |
| `0x100b1aefc` | 36 | cold clone | file-local | `SPEEDYFRAME::FindTEntry(TENTRY*&, SpeedyTgraf*&, bool&, short, short) (.cold.1)`<br>part of `0x1008673cc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008673cc; range-inference:515` |
| `0x100b1af20` | 36 | cold clone | file-local | `SPEEDYFRAME::FindTEntry(TENTRY*&, SpeedyTgraf*&, bool&, short, short) (.cold.2)`<br>part of `0x1008673cc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008673cc; range-inference:515` |
| `0x100b1af44` | 36 | cold clone | file-local | `SPEEDYFRAME::ProcessNoteOrRestClick(short, short, TENTRY*, ENOTE const*&, bool, bool, bool&, bool&, short&) (.cold.1)`<br>part of `0x10086758c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10086758c; range-inference:515` |
| `0x100b1af68` | 36 | cold clone | file-local | `SPEEDYFRAME::FindSpeedyEntry(int) (.cold.1)`<br>part of `0x1008677b4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008677b4; range-inference:515` |
| `0x100b1af8c` | 36 | cold clone | file-local | `SPEEDYFRAME::FindSpeedyEntry(int) (.cold.2)`<br>part of `0x1008677b4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008677b4; range-inference:515` |
| `0x100b1afb0` | 36 | cold clone | file-local | `SPEEDYDRAGSTUFF::TrackCallBack() (.cold.1)`<br>part of `0x100867a84` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100867a84; range-inference:515` |
| `0x100b1afd4` | 36 | cold clone | file-local | `SPEEDYDRAGSTUFF::TrackCallBack() (.cold.2)`<br>part of `0x100867a84` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100867a84; range-inference:515` |
| `0x100b1aff8` | 36 | cold clone | file-local | `SPEEDYDRAGSTUFF::TrackCallBack() (.cold.3)`<br>part of `0x100867a84` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100867a84; range-inference:515` |
| `0x100b1b01c` | 36 | cold clone | file-local | `SPEEDYFRAME::PackNotes(LTGRAF&, short, short, short, NOTATIONSTYLE) const (.cold.1)`<br>part of `0x1008683cc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008683cc; range-inference:515` |
| `0x100b1b040` | 36 | cold clone | file-local | `SPEEDYFRAME::pack_nb(TENTRY*, NOTATIONSTYLE) const (.cold.1)`<br>part of `0x100868c48` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100868c48; range-inference:515` |
| `0x100b1b064` | 36 | cold clone | file-local | `SPEEDYFRAME::SaveSpeedyFrame() (.cold.1)`<br>part of `0x1008694ec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008694ec; range-inference:515` |
| `0x100b1b088` | 36 | cold clone | file-local | `SPEEDYFRAME::SaveSpeedyFrame() (.cold.2)`<br>part of `0x1008694ec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008694ec; range-inference:515` |
| `0x100b1b0ac` | 36 | cold clone | file-local | `SPEEDYFRAME::SaveSpeedyFrame() (.cold.3)`<br>part of `0x1008694ec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008694ec; range-inference:515` |
| `0x100b1b0d0` | 36 | cold clone | file-local | `SPEEDYFRAME::UpdateMeasAndScreen(SpeedyTgraf&, short, short) const (.cold.1)`<br>part of `0x1008696ec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008696ec; range-inference:515` |
| `0x100b1b0f4` | 36 | cold clone | file-local | `SPEEDYFRAME::UpdateMeasAndScreen(SpeedyTgraf&, short, short) const (.cold.2)`<br>part of `0x1008696ec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008696ec; range-inference:515` |
| `0x100b1b118` | 36 | cold clone | file-local | `SPEEDYFRAME::UpdateMeasAndScreen(SpeedyTgraf&, short, short) const (.cold.3)`<br>part of `0x1008696ec` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008696ec; range-inference:515` |
| `0x100b1b13c` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyRight(short&, short&) (.cold.1)`<br>part of `0x1008699d4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008699d4; range-inference:515` |
| `0x100b1b160` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyRight(short&, short&) (.cold.2)`<br>part of `0x1008699d4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008699d4; range-inference:515` |
| `0x100b1b184` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyAlterTCDAMT(TENTRY&, SpeedyTgraf&, short, bool, NOTATIONSTYLE) (.cold.1)`<br>part of `0x10086a050` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10086a050; range-inference:515` |
| `0x100b1b1a8` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyAlterTCDAMT(TENTRY&, SpeedyTgraf&, short, bool, NOTATIONSTYLE) (.cold.2)`<br>part of `0x10086a050` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10086a050; range-inference:515` |
| `0x100b1b1cc` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyAlterTCDAMT(TENTRY&, SpeedyTgraf&, short, bool, NOTATIONSTYLE) (.cold.3)`<br>part of `0x10086a050` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10086a050; range-inference:515` |
| `0x100b1b1f0` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyAlterTCDAMT(TENTRY&, SpeedyTgraf&, short, bool, NOTATIONSTYLE) (.cold.4)`<br>part of `0x10086a050` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10086a050; range-inference:515` |
| `0x100b1b214` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyAlterTCDAMT(TENTRY&, SpeedyTgraf&, short, bool, NOTATIONSTYLE) (.cold.5)`<br>part of `0x10086a050` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10086a050; range-inference:515` |
| `0x100b1b238` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyAlterTCDAMT(TENTRY&, SpeedyTgraf&, short, bool, NOTATIONSTYLE) (.cold.6)`<br>part of `0x10086a050` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10086a050; range-inference:515` |
| `0x100b1b25c` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyAlterTCDAMT(TENTRY&, SpeedyTgraf&, short, bool, NOTATIONSTYLE) (.cold.7)`<br>part of `0x10086a050` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10086a050; range-inference:515` |
| `0x100b1b280` | 36 | cold clone | file-local | `SPEEDYFRAME::DoUpdateSpeedyFrame(bool) (.cold.1)`<br>part of `0x10086b97c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10086b97c; range-inference:515` |
| `0x100b1b2a4` | 36 | cold clone | file-local | `SPEEDYFRAME::DoUpdateSpeedyFrame(bool) (.cold.2)`<br>part of `0x10086b97c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10086b97c; range-inference:515` |
| `0x100b1b2c8` | 36 | cold clone | file-local | `SPEEDYFRAME::DoDrawSpeedyCursor() (.cold.1)`<br>part of `0x10086c550` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10086c550; range-inference:515` |
| `0x100b1b2ec` | 36 | cold clone | file-local | `SPEEDYFRAME::GetSpeedyCursorClef() const (.cold.1)`<br>part of `0x10086d460` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10086d460; range-inference:515` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10287428c` | ≤ 10 | `__TEXT,__const` | function-local static | file-local | `SPEEDYFRAME::CreateSpeedyTuplet()::trefeqiv` | static in `SPEEDYFRAME::CreateSpeedyTuplet()` | 1 function (`SPEEDYFRAME::CreateSpeedyTuplet`) |  |
| `0x102874296` | ≤ 14 | `__TEXT,__const` | file-local static | file-local | `kTableNameFormat` | used only by code in this file | 2 functions (`SPEEDYMIDIKEYTABLE::LoadSpeedyMIDIKeyTable`, `SPEEDYMIDIKEYTABLE::SaveSpeedyMIDIKeyTable`) |  |
| `0x1028742a4` | ≤ 15 | `__TEXT,__const` | file-local static | file-local | `kSectionSpeedyMIDIKeys` | used only by code in this file | 3 functions (`SPEEDYMIDIKEYTABLE::LoadSpeedyMIDIKeyTable`, `SPEEDYMIDIKEYTABLE::SaveSpeedyMIDIKeyTable`, …) |  |
| `0x1028742b3` | ≤ 20 | `__TEXT,__const` | file-local static | file-local | `kCommandFormat` | used only by code in this file | 2 functions (`SPEEDYMIDIKEYTABLE::LoadSpeedyMIDIKeyTable`, `SPEEDYMIDIKEYTABLE::SaveSpeedyMIDIKeyTable`) |  |
| `0x1028742c7` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SPEEDYDRAGSTUFF` | most functions of `SPEEDYDRAGSTUFF` are here |  | `15SPEEDYDRAGSTUFF` |
| `0x1028742d9` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SPEEDYKEYTABLE` | most functions of `SPEEDYKEYTABLE` are here |  | `14SPEEDYKEYTABLE` |
| `0x1028742ea` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<SPEEDYKEY>` | most functions of `FinVector<SPEEDYKEY>` are here |  | `9FinVectorI9SPEEDYKEYE` |
| `0x102903d98` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SPEEDYKEYTABLE` | used by code in this file only | 1 function (`__GLOBAL__sub_I_SPWIND.CPP`) | 1 group, 3 slots; see Classes |
| `0x102903dc0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SPEEDYDRAGSTUFF` | used by code in this file only | 4 functions (`SPEEDYFRAME::SpeedyMouse`, `SPEEDYDRAGSTUFF::~SPEEDYDRAGSTUFF`, …) | 1 group, 6 slots; see Classes |
| `0x102903e00` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SPEEDYDRAGSTUFF` | most functions of `SPEEDYDRAGSTUFF` are here |  | single base: `FinTrackMouse` (public) |
| `0x102903e18` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<SPEEDYKEY>` | most functions of `FinVector<SPEEDYKEY>` are here |  | no base |
| `0x102903e28` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SPEEDYKEYTABLE` | most functions of `SPEEDYKEYTABLE` are here |  | single base: `FinVector<SPEEDYKEY>` (public) |
| `0x102903e40` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<SPEEDYKEY>` | used by code in this file only | 2 functions (`FinVector<SPEEDYKEY>::~FinVector`, `FinVector<SPEEDYKEY>::~FinVector`) | 1 group, 3 slots; see Classes |
| `0x102959a1c` | ≤ 2 | `__DATA,__data` | function-local static | file-local | `SPEEDYFRAME::SpeedyKeys(SPEEDY_COMMAND_ID, bool, short&, short&)::ascii_octave` | static in `SPEEDYFRAME::SpeedyKeys(SPEEDY_COMMAND_ID, bool, short&, short&)` | 1 function (`SPEEDYFRAME::SpeedyKeys`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102959a1e` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `LockedDuration` | used only by code in this file | 5 functions (`SPEEDYFRAME::DoingLockSpeedyDurations`, `SPEEDYFRAME::TestForLockSpeedyDurations`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102b93f78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPWIND.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b93f88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPWIND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93f98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPWIND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93fa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPWIND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93fb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPWIND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93fc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPWIND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93fd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPWIND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93fe8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPWIND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93ff8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPWIND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94008` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPWIND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94018` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPWIND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94028` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPWIND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94038` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPWIND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94048` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPWIND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94058` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPWIND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94068` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPWIND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94078` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPWIND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94088` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPWIND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b94098` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPWIND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b940a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPWIND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b940b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPWIND.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b940c8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_SPWIND.CPP`) | zero-filled |
| `0x102b940e0` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `spMidiNoteChannels` | used only by code in this file | 7 functions (`SPEEDYFRAME::PackNotes`, `SPEEDYFRAME::Midi_KeyBuffer`, …): write 16 at +0x0; read 16 at +0x8; write 16 at +0x10 | zero-filled |
| `0x102b94100` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `tuplCOMING` | used only by code in this file | 8 functions (`SPEEDYFRAME::SpeedyMouse`, `SPEEDYFRAME::SpeedyKeys`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b94108` | ≤ 40 | `__DATA,__bss` | file-local static | file-local | `SpeedyKeyTable` | used only by code in this file | 4 functions (`SPEEDYFRAME::SpeedyKeys`, `SPEEDYFRAME::SpeedyMidiBuffer`, …): write 16 at +0x0; write 16 at +0x10; write 4 at +0x20; write 1 at +0x24 | zero-filled |
| `0x102b94130` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `ElapsedTupletSymbolicDuration` | used only by code in this file | 5 functions (`SPEEDYFRAME::SpeedyMouse`, `SPEEDYFRAME::SpeedyKeys`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102b94134` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `DoingTupletForLockSpeedyDurations` | used only by code in this file | 5 functions (`SPEEDYFRAME::SpeedyMouse`, `SPEEDYFRAME::SpeedyKeys`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b94136` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `TupletComingFromLockSpeedyDurations` | used only by code in this file | 5 functions (`SPEEDYFRAME::SpeedyMouse`, `SPEEDYFRAME::SpeedyKeys`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b94138` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `KeyBuffer` | used only by code in this file | 7 functions (`SPEEDYFRAME::pack_nb`, `FinSpeedyWndProc`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b94140` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `enHstage` | used only by code in this file | 4 functions (`SPEEDYFRAME::SpeedyMouse`, `SPEEDYFRAME::SpeedyEnharmonicReset`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b94142` | ≤ 2 | `__DATA,__bss` | file-local static | file-local | `SpeedyEditStarted` | used only by code in this file | 7 functions (`SPEEDYFRAME::SpeedyMouse`, `StartSpeedyEdit`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b94144` | ≤ 68 | `__DATA,__bss` | file-local static | file-local | `ascii_note` | used only by code in this file | 1 function (`SPEEDYFRAME::InitASCIINoteMap`): read 2 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `SPEEDYKEYTABLE`

Vtable `0x102903d98`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<SPEEDYKEY>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<SPEEDYKEY>::~FinVector()` | [515](515-SPWIND.CPP.md) |
| 0 (0) | 1 | function `FinVector<SPEEDYKEY>::~FinVector()` | [515](515-SPWIND.CPP.md) |
| 0 (0) | 2 | function `FinVector<SPEEDYKEY>::SetSize(int)` | [515](515-SPWIND.CPP.md) |

</details>
### `SPEEDYDRAGSTUFF`

Vtable `0x102903dc0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `FinTrackMouse` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `SPEEDYDRAGSTUFF::~SPEEDYDRAGSTUFF()` | [515](515-SPWIND.CPP.md) |
| 0 (0) | 1 | function `SPEEDYDRAGSTUFF::~SPEEDYDRAGSTUFF()` | [515](515-SPWIND.CPP.md) |
| 0 (0) | 2 | function `FinTrackMouse::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [15](015-FCMixerWindowController.mm.md) |
| 0 (0) | 3 | function `FinTrackMouse::StartDrag()` | [15](015-FCMixerWindowController.mm.md) |
| 0 (0) | 4 | function `FinTrackMouse::EndDrag()` | [15](015-FCMixerWindowController.mm.md) |
| 0 (0) | 5 | function `SPEEDYDRAGSTUFF::TrackCallBack()` | [515](515-SPWIND.CPP.md) |

</details>
### `FinVector<SPEEDYKEY>`

Vtable `0x102903e40`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<SPEEDYKEY>::~FinVector()` | [515](515-SPWIND.CPP.md) |
| 0 (0) | 1 | function `FinVector<SPEEDYKEY>::~FinVector()` | [515](515-SPWIND.CPP.md) |
| 0 (0) | 2 | function `FinVector<SPEEDYKEY>::SetSize(int)` | [515](515-SPWIND.CPP.md) |

</details>
