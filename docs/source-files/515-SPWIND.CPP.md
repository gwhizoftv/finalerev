# SPWIND.CPP

[Index](../SOURCE-FILES.md) · range 515 of 635 · previous: [MSATTDLG.CPP](514-MSATTDLG.CPP.md) · next: [PlogueVirtualInstrumentHost.cpp](516-PlogueVirtualInstrumentHost.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100860084` |
| End (exclusive) | `0x10086eab0` |
| Bytes | 59,948 |
| Functions | 120 (122 names) |
| Static initializer | `__GLOBAL__sub_I_SPWIND.CPP` at `0x10086e7fc`, 692 bytes |
| Types | static initializer 1, constructor 5, destructor 4, method 90, operator 1, qualified function 1, C++ function 8, C function 4, template instantiation 2, library 4 |
| Linkage | hidden 110, file-local 10 |
| Main owners | `SPEEDYFRAME` 81, (unqualified) 13, `SPEEDYMIDIKEYTABLE` 10, `SPEEDYDRAGSTUFF` 4, `FinVector<SPEEDYKEY>` 3 |
| Cold parts at the end of the code | 87 (3,132 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100860084` | 576 | qualified function | hidden | `FRAMEDEF::FillFrameDef(short, short)` |
| `0x1008602c4` | 1,088 | method | hidden | `SPEEDYFRAME::SpeedyMouse(TM_MOUSECLICK_DATA const&)` |
| `0x100860704` | 12 | method | hidden | `SPEEDYFRAME::SpeedyEnharmonicReset() const` |
| `0x100860710` | 172 | method | hidden | `SPEEDYFRAME::UpdateSpeedyFrame(bool)` |
| `0x1008607bc` | 344 | C++ function | hidden | `StartSpeedyEdit(int, bool)` |
| `0x100860914` | 2,420 | method | hidden | `SPEEDYFRAME::FindSpeedyNote(short, short, short, short, bool, bool&, bool&, bool&)` |
| `0x100861288` | 132 | C++ function | file-local | `SpeedyNotesOff(short const*, short, short)` |
| `0x10086130c` | 64 | destructor | hidden | `SPEEDYDRAGSTUFF::~SPEEDYDRAGSTUFF()` |
| `0x10086134c` | 84 | method | hidden | `SPEEDYFRAME::EndSpeedyEdit(bool, bool)` |
| `0x1008613a0` | 64 | destructor | hidden | `FinVector<SPEEDYKEY>::~FinVector()`<br>also `SPEEDYKEYTABLE::~SPEEDYKEYTABLE()` |
| `0x1008613e0` | 460 | method | hidden | `SPEEDYKEYTABLE::SearchSpeedyKeyTable(TM_KEYDOWN_DATA const&)` |
| `0x1008615ac` | 80 | method | hidden | `SPEEDYFRAME::SpeedyKeys(TM_KEYDOWN_DATA const&, short&, short&)` |
| `0x1008615fc` | 1,552 | method | hidden | `SPEEDYFRAME::SpeedyKeys(SPEEDY_COMMAND_ID, bool, short&, short&)` |
| `0x100861c0c` | 96 | method | hidden | `SPEEDYFRAME::FrameIsLoaded() const` |
| `0x100861c6c` | 92 | method | hidden | `SPEEDYFRAME::DoingLockSpeedyDurations() const` |
| `0x100861cc8` | 192 | method | hidden | `SPEEDYFRAME::TestForLockSpeedyDurations(bool, short)` |
| `0x100861d88` | 2,524 | method | hidden | `SPEEDYFRAME::ProcessSpeedyDurationKey(edraw::IMTRACKER const&, bool, short, bool, short&, short&)` |
| `0x100862764` | 844 | method | hidden | `SPEEDYFRAME::SpeedyUpDown(short, bool)` |
| `0x100862ab0` | 1,752 | method | hidden | `SPEEDYFRAME::SpeedyCommand(SPEEDY_COMMAND_ID, edraw::IMTRACKER const&, short&, short&, bool)` |
| `0x100863188` | 980 | method | hidden | `SPEEDYFRAME::AppendSpeedyEntry(short, short) const` |
| `0x10086355c` | 224 | method | hidden | `SPEEDYFRAME::SpeedyClip(short&, short&)` |
| `0x10086363c` | 828 | method | hidden | `SPEEDYFRAME::ModifySpeedyEntryPitch(short, short, NOTATIONSTYLE)` |
| `0x100863978` | 776 | method | hidden | `SPEEDYFRAME::CreateSpeedyNote(short, short, NOTATIONSTYLE)` |
| `0x100863c80` | 348 | method | hidden | `SPEEDYFRAME::CreateSpeedyTuplet()` |
| `0x100863ddc` | 444 | method | hidden | `SPEEDYFRAME::CalculateSpeedyCursorScaleTone()` |
| `0x100863f98` | 204 | method | hidden | `SPEEDYFRAME::SpeedyCommand(SPEEDY_COMMAND_ID, short&, short&)` |
| `0x100864064` | 184 | method | hidden | `SPEEDYFRAME::SpeedyPrevMeasure(bool, short&, short&)` |
| `0x10086411c` | 560 | method | hidden | `SPEEDYFRAME::SpeedyNextMeasure(short&, short&)` |
| `0x10086434c` | 272 | method | hidden | `SPEEDYFRAME::SpeedyLayer(bool) const` |
| `0x10086445c` | 532 | method | hidden | `SPEEDYFRAME::SpeedyVoice(short&, short&)` |
| `0x100864670` | 328 | method | hidden | `SPEEDYFRAME::SpeedyHome()` |
| `0x1008647b8` | 736 | method | hidden | `SPEEDYFRAME::SpeedyEnd()` |
| `0x100864a98` | 304 | method | hidden | `SPEEDYFRAME::SpeedyFlipHideEntry(short, short)` |
| `0x100864bc8` | 292 | method | hidden | `SPEEDYFRAME::SpeedyParen(short, short)` |
| `0x100864cec` | 576 | method | hidden | `SPEEDYFRAME::SpeedyStem(bool, short, short)` |
| `0x100864f2c` | 988 | method | hidden | `SPEEDYFRAME::SpeedyGrace(short, short)` |
| `0x100865308` | 188 | method | hidden | `SPEEDYFRAME::SpeedyFlat(short, short, bool, NOTATIONSTYLE)` |
| `0x1008653c4` | 188 | method | hidden | `SPEEDYFRAME::SpeedySharp(short, short, bool, NOTATIONSTYLE)` |
| `0x100865480` | 284 | method | hidden | `SPEEDYFRAME::SpeedyFlipTieDirection(TIEDIR, short, short, NOTATIONSTYLE)` |
| `0x10086559c` | 332 | method | hidden | `SPEEDYFRAME::SpeedyBeamBreak(short, short, bool)` |
| `0x1008656e8` | 288 | method | hidden | `SPEEDYFRAME::SpeedyFlatBeam()` |
| `0x100865808` | 156 | method | hidden | `SPEEDYFRAME::SpeedySlashGrace(short, short)` |
| `0x1008658a4` | 432 | method | hidden | `SPEEDYFRAME::SpeedyTie(short, short, short, NOTATIONSTYLE)` |
| `0x100865a54` | 2,252 | method | hidden | `SPEEDYFRAME::DeleteSpeedyEntry(short, short)` |
| `0x100866320` | 392 | method | hidden | `SPEEDYFRAME::DeleteSpeedyNote(short, short, NOTATIONSTYLE)` |
| `0x1008664a8` | 180 | method | hidden | `SPEEDYFRAME::SpeedyFreezeAccidental(short, short)` |
| `0x10086655c` | 672 | method | hidden | `SPEEDYFRAME::SpeedyAccidental(short, short, bool)` |
| `0x1008667fc` | 876 | method | hidden | `SPEEDYFRAME::SpeedyDurDot(short, short, short&, short&)` |
| `0x100866b68` | 1,072 | method | hidden | `SPEEDYFRAME::SpeedyEnharmonic(short, short, bool, bool)` |
| `0x100866f98` | 228 | method | hidden | `SPEEDYFRAME::SpeedyCombineOrSplitRest(short, short)` |
| `0x10086707c` | 428 | method | hidden | `SPEEDYFRAME::SpeedyAbsoluteAccidental(short, short, SPEEDY_COMMAND_ID)` |
| `0x100867228` | 156 | method | hidden | `SPEEDYFRAME::SpeedyChangeNoteToRest(short, short)` |
| `0x1008672c4` | 264 | method | hidden | `SPEEDYFRAME::SpeedyShowHideCautAcci(short, short)` |
| `0x1008673cc` | 448 | method | hidden | `SPEEDYFRAME::FindTEntry(TENTRY*&, SpeedyTgraf*&, bool&, short, short)` |
| `0x10086758c` | 376 | method | hidden | `SPEEDYFRAME::ProcessNoteOrRestClick(short, short, TENTRY*, ENOTE const*&, bool, bool, bool&, bool&, short&)` |
| `0x100867704` | 8 | method | hidden | `SPEEDYFRAME::GetSpeedyViewPercent() const` |
| `0x10086770c` | 168 | method | hidden | `SPEEDYFRAME::UpdateCurLineOrSpaceForPerc(short, bool)` |
| `0x1008677b4` | 720 | method | hidden | `SPEEDYFRAME::FindSpeedyEntry(int)` |
| `0x100867a84` | 2,376 | method | hidden | `SPEEDYDRAGSTUFF::TrackCallBack()` |
| `0x1008683cc` | 2,172 | method | hidden | `SPEEDYFRAME::PackNotes(LTGRAF&, short, short, short, NOTATIONSTYLE) const` |
| `0x100868c48` | 548 | method | hidden | `SPEEDYFRAME::pack_nb(TENTRY*, NOTATIONSTYLE) const` |
| `0x100868e6c` | 16 | C++ function | file-local | `NoteSortProc(void const*, void const*)` |
| `0x100868e7c` | 804 | method | hidden | `SPEEDYFRAME::keys_tcd(LTGRAF&, short) const` |
| `0x1008691a0` | 376 | method | hidden | `SPEEDYFRAME::Midi_KeyBuffer(BitVector*, NOTATIONSTYLE, bool) const` |
| `0x100869318` | 256 | method | hidden | `FCMIDINoteChannels::DeleteMidiNoteItem(short)` |
| `0x100869418` | 212 | method | hidden | `FCMIDINoteChannels::AddSortedItem(FCMidiNoteChannel const&)` |
| `0x1008694ec` | 512 | method | hidden | `SPEEDYFRAME::SaveSpeedyFrame()` |
| `0x1008696ec` | 500 | method | hidden | `SPEEDYFRAME::UpdateMeasAndScreen(SpeedyTgraf&, short, short) const` |
| `0x1008698e0` | 244 | method | hidden | `SPEEDYFRAME::SpeedyLeft(short&, short&)` |
| `0x1008699d4` | 648 | method | hidden | `SPEEDYFRAME::SpeedyRight(short&, short&)` |
| `0x100869c5c` | 100 | method | hidden | `SPEEDYFRAME::GetPageForCurrentMeasure() const` |
| `0x100869cc0` | 108 | method | hidden | `SPEEDYFRAME::GetPageForNextMeasure() const` |
| `0x100869d2c` | 428 | method | hidden | `SPEEDYFRAME::SpeedyMoveToMeasure(short, short, MTM, bool, bool)` |
| `0x100869ed8` | 188 | method | hidden | `SPEEDYFRAME::SpeedyUpStaff(short&, short&)` |
| `0x100869f94` | 188 | method | hidden | `SPEEDYFRAME::SpeedyDownStaff(short&, short&)` |
| `0x10086a050` | 2,464 | method | hidden | `SPEEDYFRAME::SpeedyAlterTCDAMT(TENTRY&, SpeedyTgraf&, short, bool, NOTATIONSTYLE)` |
| `0x10086a9f0` | 220 | method | hidden | `SPEEDYFRAME::FlipTieDirection(TENTRY*, short, TIEDIR) const` |
| `0x10086aacc` | 472 | C++ function | file-local | `HandleSpeedyToggleSpellEnharmonically(TENTRY*, ENOTE*, short, bool, EKeySig const&, EKeySig const&)` |
| `0x10086aca4` | 832 | C++ function | hidden | `FinSpeedyWndProc(ECNTL, unsigned int, long, long)` |
| `0x10086afe4` | 96 | method | hidden | `SPEEDYFRAME::StartMIDITimer()` |
| `0x10086b044` | 72 | method | hidden | `SPEEDYFRAME::StopMIDITimer()` |
| `0x10086b08c` | 2,288 | method | hidden | `SPEEDYFRAME::SpeedyMidiBuffer(short&, short&)` |
| `0x10086b97c` | 3,028 | method | hidden | `SPEEDYFRAME::DoUpdateSpeedyFrame(bool)` |
| `0x10086c550` | 1,932 | method | hidden | `SPEEDYFRAME::DoDrawSpeedyCursor()` |
| `0x10086ccdc` | 480 | method | hidden | `SPEEDYFRAME::DrawSpeedyLedgerLines(int, int, int)` |
| `0x10086cebc` | 256 | method | hidden | `SPEEDYFRAME::DrawSpeedyCursorBar(int, int, int) const` |
| `0x10086cfbc` | 332 | method | hidden | `SPEEDYFRAME::DrawSpeedyAcciFrozen(EHRECT const&, bool) const` |
| `0x10086d108` | 48 | C++ function | hidden | `ClearSpKeyBuffer()` |
| `0x10086d138` | 548 | method | hidden | `SPEEDYFRAME::CompileMidiChordIntoKeyBuffer()` |
| `0x10086d35c` | 52 | method | hidden | `SPEEDYMIDIKEYTABLE::FindMIDIKeyFromCommand(SPEEDY_COMMAND_ID) const` |
| `0x10086d390` | 40 | method | hidden | `SPEEDYFRAME::InitASCIINoteMap()` |
| `0x10086d3b8` | 104 | method | hidden | `SPEEDYFRAME::InitSpKeyBuffer() const` |
| `0x10086d420` | 64 | method | hidden | `SPEEDYFRAME::FreeSpKeyBuffer() const` |
| `0x10086d460` | 604 | method | hidden | `SPEEDYFRAME::GetSpeedyCursorClef() const` |
| `0x10086d6bc` | 100 | method | hidden | `SPEEDYFRAME::SetSpeedyViewPercent(double)` |
| `0x10086d720` | 160 | constructor | hidden | `SPEEDYMIDIKEYTABLE::SPEEDYMIDIKEYTABLE()` |
| `0x10086d7c0` | 4 | constructor | hidden | `SPEEDYMIDIKEYTABLE::SPEEDYMIDIKEYTABLE()` |
| `0x10086d7c4` | 128 | constructor | hidden | `SPEEDYMIDIKEYTABLE::SPEEDYMIDIKEYTABLE(SPEEDYMIDIKEYTABLE const&)` |
| `0x10086d844` | 4 | constructor | hidden | `SPEEDYMIDIKEYTABLE::SPEEDYMIDIKEYTABLE(SPEEDYMIDIKEYTABLE const&)` |
| `0x10086d848` | 104 | operator | hidden | `SPEEDYMIDIKEYTABLE::operator=(SPEEDYMIDIKEYTABLE const&)` |
| `0x10086d8b0` | 48 | method | hidden | `SPEEDYMIDIKEYTABLE::SetMIDINote(SPEEDY_COMMAND_ID, short)` |
| `0x10086d8e0` | 656 | method | hidden | `SPEEDYMIDIKEYTABLE::LoadSpeedyMIDIKeyTable(int)` |
| `0x10086db70` | 528 | method | hidden | `SPEEDYMIDIKEYTABLE::SaveSpeedyMIDIKeyTable(int) const` |
| `0x10086dd80` | 160 | method | hidden | `SPEEDYMIDIKEYTABLE::ClearIniFileSettings()` |
| `0x10086de20` | 12 | C++ function | hidden | `GetCurrentSpeedyTable()` |
| `0x10086de2c` | 64 | destructor | hidden | `SPEEDYDRAGSTUFF::~SPEEDYDRAGSTUFF()` |
| `0x10086de6c` | 64 | destructor | hidden | `FinVector<SPEEDYKEY>::~FinVector()`<br>also `SPEEDYKEYTABLE::~SPEEDYKEYTABLE()` |
| `0x10086deac` | 12 | template instantiation | hidden | `FinVector<SPEEDYKEY>::SetSize(int)` |
| `0x10086deb8` | 156 | constructor | hidden | `SPEEDYDRAGSTUFF::SPEEDYDRAGSTUFF(ECNTL, EKeySig const&, EKeySig const&)` |
| `0x10086df54` | 184 | template instantiation | hidden | `FinVector<FCMidiNoteChannel>::InsertItem(int, FCMidiNoteChannel const&)` |
| `0x10086e00c` | 348 | library | file-local | `std::__1::vector<FCMidiNoteChannel, std::__1::allocator<FCMidiNoteChannel>>::push_back(FCMidiNoteChannel const&)` |
| `0x10086e168` | 996 | library | hidden | `std::__1::vector<FCMidiNoteChannel, std::__1::allocator<FCMidiNoteChannel>>::insert(std::__1::__wrap_iter<FCMidiNoteChannel const*>, FCMidiNoteChannel const&)` |
| `0x10086e54c` | 160 | C++ function | file-local | `Transpose(ENOTE&, short, bool, EKeySig const&, EKeySig const&, bool)` |
| `0x10086e5ec` | 60 | library | hidden | `std::__1::vector<SPEEDYKEY, std::__1::allocator<SPEEDYKEY>>::resize(unsigned long)` |
| `0x10086e628` | 420 | library | hidden | `std::__1::vector<SPEEDYKEY, std::__1::allocator<SPEEDYKEY>>::__append(unsigned long)` |
| `0x10086e7cc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10086e7dc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10086e7ec` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10086e7f4` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10086e7fc` | 692 | static initializer | file-local | `__GLOBAL__sub_I_SPWIND.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1a6d4` | 36 | cold clone | file-local | `FRAMEDEF::FillFrameDef(short, short) (.cold.1)`<br>part of `0x100860084` |
| `0x100b1a6f8` | 36 | cold clone | file-local | `SPEEDYFRAME::FindSpeedyNote(short, short, short, short, bool, bool&, bool&, bool&) (.cold.1)`<br>part of `0x100860914` |
| `0x100b1a71c` | 36 | cold clone | file-local | `SPEEDYFRAME::FindSpeedyNote(short, short, short, short, bool, bool&, bool&, bool&) (.cold.2)`<br>part of `0x100860914` |
| `0x100b1a740` | 36 | cold clone | file-local | `SPEEDYFRAME::FindSpeedyNote(short, short, short, short, bool, bool&, bool&, bool&) (.cold.3)`<br>part of `0x100860914` |
| `0x100b1a764` | 36 | cold clone | file-local | `SPEEDYFRAME::FindSpeedyNote(short, short, short, short, bool, bool&, bool&, bool&) (.cold.4)`<br>part of `0x100860914` |
| `0x100b1a788` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyKeys(SPEEDY_COMMAND_ID, bool, short&, short&) (.cold.1)`<br>part of `0x1008615fc` |
| `0x100b1a7ac` | 36 | cold clone | file-local | `SPEEDYFRAME::ProcessSpeedyDurationKey(edraw::IMTRACKER const&, bool, short, bool, short&, short&) (.cold.1)`<br>part of `0x100861d88` |
| `0x100b1a7d0` | 36 | cold clone | file-local | `SPEEDYFRAME::ProcessSpeedyDurationKey(edraw::IMTRACKER const&, bool, short, bool, short&, short&) (.cold.2)`<br>part of `0x100861d88` |
| `0x100b1a7f4` | 36 | cold clone | file-local | `SPEEDYFRAME::ProcessSpeedyDurationKey(edraw::IMTRACKER const&, bool, short, bool, short&, short&) (.cold.3)`<br>part of `0x100861d88` |
| `0x100b1a818` | 36 | cold clone | file-local | `SPEEDYFRAME::ProcessSpeedyDurationKey(edraw::IMTRACKER const&, bool, short, bool, short&, short&) (.cold.4)`<br>part of `0x100861d88` |
| `0x100b1a83c` | 36 | cold clone | file-local | `SPEEDYFRAME::ProcessSpeedyDurationKey(edraw::IMTRACKER const&, bool, short, bool, short&, short&) (.cold.5)`<br>part of `0x100861d88` |
| `0x100b1a860` | 36 | cold clone | file-local | `SPEEDYFRAME::ProcessSpeedyDurationKey(edraw::IMTRACKER const&, bool, short, bool, short&, short&) (.cold.6)`<br>part of `0x100861d88` |
| `0x100b1a884` | 36 | cold clone | file-local | `SPEEDYFRAME::ProcessSpeedyDurationKey(edraw::IMTRACKER const&, bool, short, bool, short&, short&) (.cold.7)`<br>part of `0x100861d88` |
| `0x100b1a8a8` | 36 | cold clone | file-local | `SPEEDYFRAME::ProcessSpeedyDurationKey(edraw::IMTRACKER const&, bool, short, bool, short&, short&) (.cold.8)`<br>part of `0x100861d88` |
| `0x100b1a8cc` | 36 | cold clone | file-local | `SPEEDYFRAME::ProcessSpeedyDurationKey(edraw::IMTRACKER const&, bool, short, bool, short&, short&) (.cold.9)`<br>part of `0x100861d88` |
| `0x100b1a8f0` | 36 | cold clone | file-local | `SPEEDYFRAME::ProcessSpeedyDurationKey(edraw::IMTRACKER const&, bool, short, bool, short&, short&) (.cold.10)`<br>part of `0x100861d88` |
| `0x100b1a914` | 36 | cold clone | file-local | `SPEEDYFRAME::AppendSpeedyEntry(short, short) const (.cold.1)`<br>part of `0x100863188` |
| `0x100b1a938` | 36 | cold clone | file-local | `SPEEDYFRAME::AppendSpeedyEntry(short, short) const (.cold.2)`<br>part of `0x100863188` |
| `0x100b1a95c` | 36 | cold clone | file-local | `SPEEDYFRAME::AppendSpeedyEntry(short, short) const (.cold.3)`<br>part of `0x100863188` |
| `0x100b1a980` | 36 | cold clone | file-local | `SPEEDYFRAME::AppendSpeedyEntry(short, short) const (.cold.4)`<br>part of `0x100863188` |
| `0x100b1a9a4` | 36 | cold clone | file-local | `SPEEDYFRAME::AppendSpeedyEntry(short, short) const (.cold.5)`<br>part of `0x100863188` |
| `0x100b1a9c8` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyClip(short&, short&) (.cold.1)`<br>part of `0x10086355c` |
| `0x100b1a9ec` | 36 | cold clone | file-local | `SPEEDYFRAME::ModifySpeedyEntryPitch(short, short, NOTATIONSTYLE) (.cold.1)`<br>part of `0x10086363c` |
| `0x100b1aa10` | 36 | cold clone | file-local | `SPEEDYFRAME::CreateSpeedyNote(short, short, NOTATIONSTYLE) (.cold.1)`<br>part of `0x100863978` |
| `0x100b1aa34` | 36 | cold clone | file-local | `SPEEDYFRAME::CreateSpeedyTuplet() (.cold.1)`<br>part of `0x100863c80` |
| `0x100b1aa58` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyLayer(bool) const (.cold.1)`<br>part of `0x10086434c` |
| `0x100b1aa7c` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyVoice(short&, short&) (.cold.1)`<br>part of `0x10086445c` |
| `0x100b1aaa0` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyVoice(short&, short&) (.cold.2)`<br>part of `0x10086445c` |
| `0x100b1aac4` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyHome() (.cold.1)`<br>part of `0x100864670` |
| `0x100b1aae8` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyEnd() (.cold.1)`<br>part of `0x1008647b8` |
| `0x100b1ab0c` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyEnd() (.cold.2)`<br>part of `0x1008647b8` |
| `0x100b1ab30` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyEnd() (.cold.3)`<br>part of `0x1008647b8` |
| `0x100b1ab54` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyFlipHideEntry(short, short) (.cold.1)`<br>part of `0x100864a98` |
| `0x100b1ab78` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyStem(bool, short, short) (.cold.1)`<br>part of `0x100864cec` |
| `0x100b1ab9c` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyGrace(short, short) (.cold.1)`<br>part of `0x100864f2c` |
| `0x100b1abc0` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyGrace(short, short) (.cold.2)`<br>part of `0x100864f2c` |
| `0x100b1abe4` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyGrace(short, short) (.cold.3)`<br>part of `0x100864f2c` |
| `0x100b1ac08` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyGrace(short, short) (.cold.4)`<br>part of `0x100864f2c` |
| `0x100b1ac2c` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyGrace(short, short) (.cold.5)`<br>part of `0x100864f2c` |
| `0x100b1ac50` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyBeamBreak(short, short, bool) (.cold.1)`<br>part of `0x10086559c` |
| `0x100b1ac74` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyFlatBeam() (.cold.1)`<br>part of `0x1008656e8` |
| `0x100b1ac98` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyTie(short, short, short, NOTATIONSTYLE) (.cold.1)`<br>part of `0x1008658a4` |
| `0x100b1acbc` | 36 | cold clone | file-local | `SPEEDYFRAME::DeleteSpeedyEntry(short, short) (.cold.1)`<br>part of `0x100865a54` |
| `0x100b1ace0` | 36 | cold clone | file-local | `SPEEDYFRAME::DeleteSpeedyEntry(short, short) (.cold.2)`<br>part of `0x100865a54` |
| `0x100b1ad04` | 36 | cold clone | file-local | `SPEEDYFRAME::DeleteSpeedyEntry(short, short) (.cold.3)`<br>part of `0x100865a54` |
| `0x100b1ad28` | 36 | cold clone | file-local | `SPEEDYFRAME::DeleteSpeedyEntry(short, short) (.cold.4)`<br>part of `0x100865a54` |
| `0x100b1ad4c` | 36 | cold clone | file-local | `SPEEDYFRAME::DeleteSpeedyEntry(short, short) (.cold.5)`<br>part of `0x100865a54` |
| `0x100b1ad70` | 36 | cold clone | file-local | `SPEEDYFRAME::DeleteSpeedyEntry(short, short) (.cold.6)`<br>part of `0x100865a54` |
| `0x100b1ad94` | 36 | cold clone | file-local | `SPEEDYFRAME::DeleteSpeedyEntry(short, short) (.cold.7)`<br>part of `0x100865a54` |
| `0x100b1adb8` | 36 | cold clone | file-local | `SPEEDYFRAME::DeleteSpeedyEntry(short, short) (.cold.8)`<br>part of `0x100865a54` |
| `0x100b1addc` | 36 | cold clone | file-local | `SPEEDYFRAME::DeleteSpeedyEntry(short, short) (.cold.9)`<br>part of `0x100865a54` |
| `0x100b1ae00` | 36 | cold clone | file-local | `SPEEDYFRAME::DeleteSpeedyEntry(short, short) (.cold.10)`<br>part of `0x100865a54` |
| `0x100b1ae24` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyDurDot(short, short, short&, short&) (.cold.1)`<br>part of `0x1008667fc` |
| `0x100b1ae48` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyDurDot(short, short, short&, short&) (.cold.2)`<br>part of `0x1008667fc` |
| `0x100b1ae6c` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyDurDot(short, short, short&, short&) (.cold.3)`<br>part of `0x1008667fc` |
| `0x100b1ae90` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyEnharmonic(short, short, bool, bool) (.cold.1)`<br>part of `0x100866b68` |
| `0x100b1aeb4` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyEnharmonic(short, short, bool, bool) (.cold.2)`<br>part of `0x100866b68` |
| `0x100b1aed8` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyCombineOrSplitRest(short, short) (.cold.1)`<br>part of `0x100866f98` |
| `0x100b1aefc` | 36 | cold clone | file-local | `SPEEDYFRAME::FindTEntry(TENTRY*&, SpeedyTgraf*&, bool&, short, short) (.cold.1)`<br>part of `0x1008673cc` |
| `0x100b1af20` | 36 | cold clone | file-local | `SPEEDYFRAME::FindTEntry(TENTRY*&, SpeedyTgraf*&, bool&, short, short) (.cold.2)`<br>part of `0x1008673cc` |
| `0x100b1af44` | 36 | cold clone | file-local | `SPEEDYFRAME::ProcessNoteOrRestClick(short, short, TENTRY*, ENOTE const*&, bool, bool, bool&, bool&, short&) (.cold.1)`<br>part of `0x10086758c` |
| `0x100b1af68` | 36 | cold clone | file-local | `SPEEDYFRAME::FindSpeedyEntry(int) (.cold.1)`<br>part of `0x1008677b4` |
| `0x100b1af8c` | 36 | cold clone | file-local | `SPEEDYFRAME::FindSpeedyEntry(int) (.cold.2)`<br>part of `0x1008677b4` |
| `0x100b1afb0` | 36 | cold clone | file-local | `SPEEDYDRAGSTUFF::TrackCallBack() (.cold.1)`<br>part of `0x100867a84` |
| `0x100b1afd4` | 36 | cold clone | file-local | `SPEEDYDRAGSTUFF::TrackCallBack() (.cold.2)`<br>part of `0x100867a84` |
| `0x100b1aff8` | 36 | cold clone | file-local | `SPEEDYDRAGSTUFF::TrackCallBack() (.cold.3)`<br>part of `0x100867a84` |
| `0x100b1b01c` | 36 | cold clone | file-local | `SPEEDYFRAME::PackNotes(LTGRAF&, short, short, short, NOTATIONSTYLE) const (.cold.1)`<br>part of `0x1008683cc` |
| `0x100b1b040` | 36 | cold clone | file-local | `SPEEDYFRAME::pack_nb(TENTRY*, NOTATIONSTYLE) const (.cold.1)`<br>part of `0x100868c48` |
| `0x100b1b064` | 36 | cold clone | file-local | `SPEEDYFRAME::SaveSpeedyFrame() (.cold.1)`<br>part of `0x1008694ec` |
| `0x100b1b088` | 36 | cold clone | file-local | `SPEEDYFRAME::SaveSpeedyFrame() (.cold.2)`<br>part of `0x1008694ec` |
| `0x100b1b0ac` | 36 | cold clone | file-local | `SPEEDYFRAME::SaveSpeedyFrame() (.cold.3)`<br>part of `0x1008694ec` |
| `0x100b1b0d0` | 36 | cold clone | file-local | `SPEEDYFRAME::UpdateMeasAndScreen(SpeedyTgraf&, short, short) const (.cold.1)`<br>part of `0x1008696ec` |
| `0x100b1b0f4` | 36 | cold clone | file-local | `SPEEDYFRAME::UpdateMeasAndScreen(SpeedyTgraf&, short, short) const (.cold.2)`<br>part of `0x1008696ec` |
| `0x100b1b118` | 36 | cold clone | file-local | `SPEEDYFRAME::UpdateMeasAndScreen(SpeedyTgraf&, short, short) const (.cold.3)`<br>part of `0x1008696ec` |
| `0x100b1b13c` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyRight(short&, short&) (.cold.1)`<br>part of `0x1008699d4` |
| `0x100b1b160` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyRight(short&, short&) (.cold.2)`<br>part of `0x1008699d4` |
| `0x100b1b184` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyAlterTCDAMT(TENTRY&, SpeedyTgraf&, short, bool, NOTATIONSTYLE) (.cold.1)`<br>part of `0x10086a050` |
| `0x100b1b1a8` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyAlterTCDAMT(TENTRY&, SpeedyTgraf&, short, bool, NOTATIONSTYLE) (.cold.2)`<br>part of `0x10086a050` |
| `0x100b1b1cc` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyAlterTCDAMT(TENTRY&, SpeedyTgraf&, short, bool, NOTATIONSTYLE) (.cold.3)`<br>part of `0x10086a050` |
| `0x100b1b1f0` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyAlterTCDAMT(TENTRY&, SpeedyTgraf&, short, bool, NOTATIONSTYLE) (.cold.4)`<br>part of `0x10086a050` |
| `0x100b1b214` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyAlterTCDAMT(TENTRY&, SpeedyTgraf&, short, bool, NOTATIONSTYLE) (.cold.5)`<br>part of `0x10086a050` |
| `0x100b1b238` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyAlterTCDAMT(TENTRY&, SpeedyTgraf&, short, bool, NOTATIONSTYLE) (.cold.6)`<br>part of `0x10086a050` |
| `0x100b1b25c` | 36 | cold clone | file-local | `SPEEDYFRAME::SpeedyAlterTCDAMT(TENTRY&, SpeedyTgraf&, short, bool, NOTATIONSTYLE) (.cold.7)`<br>part of `0x10086a050` |
| `0x100b1b280` | 36 | cold clone | file-local | `SPEEDYFRAME::DoUpdateSpeedyFrame(bool) (.cold.1)`<br>part of `0x10086b97c` |
| `0x100b1b2a4` | 36 | cold clone | file-local | `SPEEDYFRAME::DoUpdateSpeedyFrame(bool) (.cold.2)`<br>part of `0x10086b97c` |
| `0x100b1b2c8` | 36 | cold clone | file-local | `SPEEDYFRAME::DoDrawSpeedyCursor() (.cold.1)`<br>part of `0x10086c550` |
| `0x100b1b2ec` | 36 | cold clone | file-local | `SPEEDYFRAME::GetSpeedyCursorClef() const (.cold.1)`<br>part of `0x10086d460` |
