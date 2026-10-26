# READMIDI.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 301 of 635 · previous: [FinaleAppGlobals.cpp](300-FinaleAppGlobals.cpp.md) · next: [DRAWLINS.CPP](302-DRAWLINS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100506e5c` |
| End (exclusive) | `0x10050e17c` |
| Bytes | 29,472 |
| Functions | 90 (90 names) |
| Static initializer | `__GLOBAL__sub_I_READMIDI.CPP` at `0x10050da80`, 1,788 bytes |
| Types | static initializer 1, constructor 5, destructor 10, method 55, operator 1, namespace function 2, C++ function 3, C function 2, template instantiation 2, library 9 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 93 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 80, file-local 10 |
| Main owners | `MidiFile` 38, `ClipMidiFile` 8, (unqualified) 6, `InstalledFontMac` 5, `escrb::ScrbList` 5 |
| Cold parts at the end of the code | 3 (168 bytes) |
| Signatures | parameter types for 88, return types for 16; see [record layouts](record-layouts.md) |
| Data placed here | 76 objects: file-local static 30, function-local static 3, typeinfo 15, typeinfo name 15, vtable 13 |
| Data bytes | 1,667 exact, plus at most 1,127 more |
| Exception tables | 17 (1,116 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100506e5c` | 236 | method | hidden | `InstalledFontMac::createInstalledFont(std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const&, ENIGMAFONT const&, std::__1::weak_ptr<InstalledFontManager> const&)` | — | 1. `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const&`<br>2. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>3. `std::__1::weak_ptr<InstalledFontManager> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100506f48` | 244 | method | hidden | `InstalledFontMac::init()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050703c` | 368 | method | hidden | `InstalledFontMac::getCodePointDetails(unsigned int) const` | — | 1. `unsigned int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x1005071ac` | 4 | destructor | hidden | `InstalledFontMac::~InstalledFontMac()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x1005071b0` | 20 | destructor | hidden | `InstalledFontMac::~InstalledFontMac()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x1005071c4` | 88 | destructor | hidden | `InstalledFont::~InstalledFont()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050721c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<InstalledFontMac, std::__1::allocator<InstalledFontMac>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100507230` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<InstalledFontMac, std::__1::allocator<InstalledFontMac>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100507254` | 284 | method | hidden | `escrb::ScrbList::Quantize(short, int, TIMESIG const&)` | — | 1. `short`<br>2. `int`<br>3. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100507370` | 80 | method | hidden | `escrb::ScrbList::Justify(int, TIMESIG const&)` | — | 1. `int`<br>2. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x1005073c0` | 188 | method | hidden | `escrb::ScrbList::RightJustify(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050747c` | 424 | method | hidden | `escrb::ScrbList::HandleOverlaps(int, TIMESIG const&)` | — | 1. `int`<br>2. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100507624` | 260 | method | hidden | `escrb::ScrbList::AdjustLongDurations(TIMESIG const&)` | — | 1. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100507728` | 124 | method | hidden | `USavedMidiExpressions::ProcessSavedMidiExprs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x1005077a4` | 96 | method | hidden | `USavedMidiExpressions::ProcessFullBankSelectData(FIN_PATCH const&)` | — | 1. `FIN_PATCH const&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100507804` | 108 | method | hidden | `UInitialPatches::ProcessSavedMidiExprs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100507870` | 56 | method | hidden | `UInitialPatches::ProcessFullBankSelectData(FIN_PATCH const&)` | — | 1. `FIN_PATCH const&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x1005078a8` | 384 | method | hidden | `MidiTrackSweeper::Sweep(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100507a28` | 32 | method | hidden | `MidiFile::GetFinTrackStart(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100507a48` | 168 | method | hidden | `MidiFile::PositionMIDIFile(int, short)` | — | 1. `int`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100507af0` | 1,124 | method | hidden | `MidiFile::FetchMIDIFileEvent(int*, unsigned char*, unsigned char*, bool, bool, bool, unsigned char const*, bool*, int)` | — | 1. `int*`<br>2. `unsigned char*`<br>3. `unsigned char*`<br>4. `bool`<br>5. `bool`<br>6. `bool`<br>7. `unsigned char const*`<br>8. `bool*`<br>9. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100507f54` | 248 | method | hidden | `MidiTrackAutoSetupSweeper::ProcessEvent(unsigned char*)` | — | 1. `unsigned char*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050804c` | 132 | constructor | hidden | `MidiTrackChannelSweeper::MidiTrackChannelSweeper(MidiFile&)` | none (constructor) | 1. `MidiFile&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x1005080d0` | 80 | method | hidden | `MidiTrackChannelSweeper::ProcessEvent(unsigned char*)` | — | 1. `unsigned char*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100508120` | 124 | constructor | hidden | `MidiFile::MidiFile()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050819c` | 124 | constructor | hidden | `MidiFile::MidiFile(ENIGMAFILE const&)` | none (constructor) | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100508218` | 4 | constructor | hidden | `MidiFile::MidiFile(ENIGMAFILE const&)` | none (constructor) | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050821c` | 72 | destructor | hidden | `MidiFile::~MidiFile()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100508264` | 4 | destructor | hidden | `MidiFile::~MidiFile()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100508268` | 20 | destructor | hidden | `MidiFile::~MidiFile()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050827c` | 492 | method | hidden | `MidiFile::ReadMidiFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100508468` | 700 | method | hidden | `MidiFile::FetchMidiFileHeader()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100508724` | 1,008 | method | hidden | `MidiFile::AutoSetupTracks(short, bool, AUTO_SETUP_PERCUSSION const&, bool)` | — | 1. `short`<br>2. `bool`<br>3. `AUTO_SETUP_PERCUSSION const&`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100508b14` | 32 | method | hidden | `MidiFile::LockMTrkSlot(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100508b34` | 4,968 | method | hidden | `MidiFile::transcribe_file(EKeySig&, TIMESIG&)` | — | 1. `EKeySig&`<br>2. `TIMESIG&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100509e9c` | 508 | method | hidden | `ClipMidiFile::ReadMidiFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050a098` | 132 | C++ function | file-local | `mfT_tdial(int, int, short)` | — | 1. `int`<br>2. `int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050a11c` | 464 | method | hidden | `MidiFile::SweepForTimeSigs(int, TIMESIG&, short&)` | — | 1. `int`<br>2. `TIMESIG&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050a2ec` | 972 | method | hidden | `MidiFile::SweepForKeySigs(EDLG, int, short&, bool, short, EKeySig const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `int`<br>3. `short&`<br>4. `bool`<br>5. `short`<br>6. `EKeySig const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050a6b8` | 496 | method | hidden | `MidiFile::SweepForBookmarks(int, int, short)` | — | 1. `int`<br>2. `int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050a8a8` | 492 | method | hidden | `MidiFile::SweepForTempo(int, int, int&, short)` | — | 1. `int`<br>2. `int`<br>3. `int&`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050aa94` | 612 | method | hidden | `MidiFile::SweepForExpressions(int, int, MIDI_TRKSLOT const*, short)` | — | 1. `int`<br>2. `int`<br>3. `MIDI_TRKSLOT const*`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050acf8` | 1,140 | method | hidden | `MidiFile::SweepForLyrics(int, int, MIDI_TRKSLOT const*, FinVector<LYRICINFO>&)` | — | 1. `int`<br>2. `int`<br>3. `MIDI_TRKSLOT const*`<br>4. `FinVector<LYRICINFO>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050b16c` | 2,140 | method | hidden | `MidiFile::SweepForNotes(int, int, int, MIDI_TRKSLOT&, int, FinVector<LYRICINFO> const&)` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `MIDI_TRKSLOT&`<br>5. `int`<br>6. `FinVector<LYRICINFO> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050b9c8` | 428 | method | hidden | `MidiFile::sync_tracks(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050bb74` | 64 | destructor | hidden | `FinVector<LYRICINFO>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050bbb4` | 72 | method | hidden | `ClipMidiFile::SlotInRange(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050bbfc` | 140 | method | hidden | `MidiFile::SetFileNameInMidiProgressDlg(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050bc88` | 124 | method | hidden | `ClipMidiFile::SetFileNameInMidiProgressDlg(EDLG)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050bd04` | 8 | method | hidden | `MidiFile::GetFinaleStartMeasure() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050bd0c` | 8 | method | hidden | `ClipMidiFile::GetFinaleStartMeasure() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050bd14` | 2,180 | method | hidden | `MidiFile::MTrkInfo_IU()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050c598` | 612 | method | hidden | `MidiFile::InitialPatchSweep(MIDI_TRKSLOT const&)` | — | 1. `MIDI_TRKSLOT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050c7fc` | 264 | method | hidden | `ClipMidiFile::MTrkInfo_IU()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050c904` | 128 | method | hidden | `MidiFile::ReadFixedLengthNumber(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050c984` | 104 | method | hidden | `MidiFile::NewMidiTrackSlot(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050c9ec` | 156 | method | hidden | `MidiFile::ClearMTrkSlot(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050ca88` | 60 | method | hidden | `MidiFile::FreeMTrkSlot(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050cac4` | 32 | method | hidden | `MidiFile::LockMTrkSlot(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050cae4` | 76 | method | hidden | `MidiFile::GetMTrkSlot(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050cb30` | 208 | method | hidden | `MIDI_TRKSLOT::SetMIDIClef(bool const*, bool)` | — | 1. `bool const*`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050cc00` | 224 | method | hidden | `MidiFile::AutoSetupPercussion(AUTO_SETUP_PERCUSSION const&)` | — | 1. `AUTO_SETUP_PERCUSSION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050cce0` | 28 | method | hidden | `MidiFile::SetDist_MTrkInfo()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050ccfc` | 92 | method | hidden | `MidiFile::SetDist_MTrkInfo(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050cd58` | 228 | method | hidden | `MidiFile::fetch_mend(int, short, TIMESIG&, short)` | — | 1. `int`<br>2. `short`<br>3. `TIMESIG&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050ce3c` | 160 | method | hidden | `MidiFile::amass_kstrikes(int, short*)` | — | 1. `int`<br>2. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050cedc` | 508 | namespace function | file-local | `edlg::MIDIFileFirstKeySigBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050d0d8` | 516 | namespace function | file-local | `edlg::MIDIFileNextKeySigChangeBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050d2dc` | 300 | C++ function | file-local | `insert_pro(escrb::SCRBRECORD const&)` | — | 1. `escrb::SCRBRECORD const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050d408` | 240 | template instantiation | hidden | `FinVector<LYRICINFO>::AddItem(LYRICINFO const&)` | — | 1. `LYRICINFO const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050d4f8` | 4 | destructor | hidden | `ClipMidiFile::~ClipMidiFile()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050d4fc` | 20 | destructor | hidden | `ClipMidiFile::~ClipMidiFile()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050d510` | 108 | method | hidden | `ClipMidiFile::MeasInRange(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050d57c` | 52 | method | hidden | `MidiFile::MeasInRange(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050d5b0` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10050d5f8` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10050d624` | 244 | operator | hidden | `MIDI_TRKSLOT_DATA::operator=(MIDI_TRKSLOT_DATA const&)` | — | 1. `MIDI_TRKSLOT_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050d718` | 72 | method | hidden | `MidiTrackKeyStrikesSweeper::ProcessEvent(unsigned char*)` | — | 1. `unsigned char*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050d760` | 160 | C++ function | file-local | `has_accidentals(short, short const*)` | — | 1. `short`<br>2. `short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050d800` | 112 | constructor | hidden | `EKeySigPointer::EKeySigPointer(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050d870` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<EKeySig, std::__1::allocator<EKeySig>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10050d884` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<EKeySig, std::__1::allocator<EKeySig>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10050d8a8` | 8 | library | hidden | `std::__1::__shared_ptr_emplace<EKeySig, std::__1::allocator<EKeySig>>::__on_zero_shared()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10050d8b0` | 64 | destructor | hidden | `FinVector<LYRICINFO>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050d8f0` | 12 | template instantiation | hidden | `FinVector<LYRICINFO>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050d8fc` | 44 | library | hidden | `std::__1::vector<LYRICINFO, std::__1::allocator<LYRICINFO>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10050d928` | 272 | library | hidden | `std::__1::vector<LYRICINFO, std::__1::allocator<LYRICINFO>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10050da38` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050da48` | 56 | C function | file-local | `___cxx_global_array_dtor` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050da80` | 1,788 | static initializer | file-local | `__GLOBAL__sub_I_READMIDI.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:301` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1299c` | 64 | cold clone | file-local | `InstalledFontMac::createInstalledFont(std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const&, ENIGMAFONT const&, std::__1::weak_ptr<InstalledFontManager> const&) (.cold.1)`<br>part of `0x100506e5c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100506e5c; range-inference:301` |
| `0x100b129dc` | 52 | cold clone | file-local | `MidiFile::FetchMIDIFileEvent(int*, unsigned char*, unsigned char*, bool, bool, bool, unsigned char const*, bool*, int) (.cold.1)`<br>part of `0x100507af0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100507af0; range-inference:301` |
| `0x100b12a10` | 52 | cold clone | file-local | `MidiFile::MTrkInfo_IU() (.cold.1)`<br>part of `0x10050bd14` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10050bd14; range-inference:301` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102868a57` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for InstalledFontMac` | most functions of `InstalledFontMac` are here |  | `16InstalledFontMac` |
| `0x102868a6a` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for InstalledFont` | lies between data placed in this file (other evidence, “most functions of `InstalledFont` are here”, pointed to range 606) |  | `13InstalledFont` |
| `0x102868a7a` | 51 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::enable_shared_from_this<InstalledFont>` | lies between data placed in this file |  | `NSt3__123enable_shared_from_thisI13InstalledFontEE` |
| `0x102868aad` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CodePointDetails` | lies between data placed in this file (other evidence, “most functions of `CodePointDetails` are here”, pointed to range 72) |  | `16CodePointDetails` |
| `0x102868ac0` | 70 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<InstalledFontMac, std::__1::allocator<InstalledFontMac>>` | most functions of `std::__1::__shared_ptr_emplace<InstalledFontMac, std::__1::allocator<InstalledFontMac>>` are here |  | `NSt3__120__shared_ptr_emplaceI16InstalledFontMacNS_9allocato` |
| `0x102868b2e` | ≤ 2 | `__TEXT,__const` | file-local static | file-local | `onlyTIME` | used only by code in this file | 1 function (`MidiFile::SweepForTimeSigs`) |  |
| `0x102868b30` | ≤ 2 | `__TEXT,__const` | file-local static | file-local | `onlyKEY` | used only by code in this file | 1 function (`MidiFile::SweepForKeySigs`) |  |
| `0x102868b32` | ≤ 2 | `__TEXT,__const` | file-local static | file-local | `onlyTEMPO` | used only by code in this file | 1 function (`MidiFile::SweepForTempo`) |  |
| `0x102868b34` | ≤ 11 | `__TEXT,__const` | file-local static | file-local | `allMETAS` | used only by code in this file | 1 function (`MidiFile::sync_tracks`) |  |
| `0x102868b3f` | ≤ 2 | `__TEXT,__const` | file-local static | file-local | `onlyMARKERS` | used only by code in this file | 1 function (`MidiFile::SweepForBookmarks`) |  |
| `0x102868b41` | ≤ 2 | `__TEXT,__const` | file-local static | file-local | `onlyLYRICS` | used only by code in this file | 1 function (`MidiFile::SweepForLyrics`) |  |
| `0x102868b43` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ClipMidiFile` | most functions of `ClipMidiFile` are here |  | `12ClipMidiFile` |
| `0x102868b52` | 10 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MidiFile` | most functions of `MidiFile` are here |  | `8MidiFile` |
| `0x102868b5c` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MidiTrackChannelSweeper` | lies between data placed in this file (other evidence, “most functions of `MidiTrackChannelSweeper` are here”, pointed to range 72) |  | `23MidiTrackChannelSweeper` |
| `0x102868b76` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MidiTrackSweeper` | most functions of `MidiTrackSweeper` are here |  | `16MidiTrackSweeper` |
| `0x102868b89` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for USavedMidiExpressions` | lies between data placed in this file (other evidence, “most functions of `USavedMidiExpressions` are here”, pointed to range 72) |  | `21USavedMidiExpressions` |
| `0x102868ba1` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for UInitialPatches` | lies between data placed in this file (other evidence, “most functions of `UInitialPatches` are here”, pointed to range 72) |  | `15UInitialPatches` |
| `0x102868bb3` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MidiTrackAutoSetupSweeper` | lies between data placed in this file (other evidence, “most functions of `MidiTrackAutoSetupSweeper` are here”, pointed to range 72) |  | `25MidiTrackAutoSetupSweeper` |
| `0x102868bd3` | ≤ 2 | `__TEXT,__const` | file-local static | file-local | `onlyTRACKNAME` | used only by code in this file | 1 function (`MidiFile::AutoSetupTracks`) |  |
| `0x102868bd5` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MidiTrackKeyStrikesSweeper` | lies between data placed in this file (other evidence, “most functions of `MidiTrackKeyStrikesSweeper` are here”, pointed to range 72) |  | `26MidiTrackKeyStrikesSweeper` |
| `0x102868bf2` | ≤ 24 | `__TEXT,__const` | function-local static | file-local | `infer_key(short, short const*, bool)::tc_strengths` | used only by code in this file | 1 function (`MidiFile::SweepForKeySigs`) |  |
| `0x102868c0a` | ≤ 24 | `__TEXT,__const` | function-local static | file-local | `infer_key(short, short const*, bool)::tc_keys` | used only by code in this file | 1 function (`MidiFile::SweepForKeySigs`) |  |
| `0x102868c22` | 60 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<EKeySig, std::__1::allocator<EKeySig>>` | most functions of `std::__1::__shared_ptr_emplace<EKeySig, std::__1::allocator<EKeySig>>` are here |  | `NSt3__120__shared_ptr_emplaceI7EKeySigNS_9allocatorIS1_EEEE` |
| `0x102868c5e` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<LYRICINFO>` | most functions of `FinVector<LYRICINFO>` are here |  | `9FinVectorI9LYRICINFOE` |
| `0x1028eef20` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for InstalledFontMac` | used by code in this file only | 1 function (`InstalledFontMac::createInstalledFont`) | 1 group, 4 slots; see Classes |
| `0x1028eef50` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::enable_shared_from_this<InstalledFont>` | lies between data placed in this file |  | no base |
| `0x1028eef60` | 40 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for InstalledFont` | lies between data placed in this file (other evidence, “most functions of `InstalledFont` are here”, pointed to range 606) |  | multiple or virtual bases (1): `std::__1::enable_shared_from_this<InstalledFont>` (public, offset 8) |
| `0x1028eef88` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for InstalledFontMac` | most functions of `InstalledFontMac` are here |  | single base: `InstalledFont` (public) |
| `0x1028eefa0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CodePointDetails` | lies between data placed in this file (other evidence, “most functions of `CodePointDetails` are here”, pointed to range 72) | 2 functions (`RawCharGlyphInfo::RawCharGlyphInfo`, `InstalledFontMac::getCodePointDetails`) | 1 group, 2 slots; see Classes |
| `0x1028eefc0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CodePointDetails` | lies between data placed in this file (other evidence, “most functions of `CodePointDetails` are here”, pointed to range 72) |  | no base |
| `0x1028eefd0` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for InstalledFont` | lies between data placed in this file (other evidence, “most functions of `InstalledFont` are here”, pointed to range 606) | 2 functions (`InstalledFont::~InstalledFont`, `InstalledFont::InstalledFont`) | 1 group, 4 slots; see Classes |
| `0x1028ef000` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<InstalledFontMac, std::__1::allocator<InstalledFontMac>>` | used by code in this file only | 3 functions (`InstalledFontMac::createInstalledFont`, `std::__1::__shared_ptr_emplace<InstalledFontMac, std::__1::allocator<InstalledFontMac>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028ef038` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<InstalledFontMac, std::__1::allocator<InstalledFontMac>>` | most functions of `std::__1::__shared_ptr_emplace<InstalledFontMac, std::__1::allocator<InstalledFontMac>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028ef050` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MidiTrackChannelSweeper` | used by code in this file only | 2 functions (`MidiTrackChannelSweeper::MidiTrackChannelSweeper`, `MidiFile::MTrkInfo_IU`) | 1 group, 3 slots; see Classes |
| `0x1028ef078` | 200 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MidiFile` | used by code in this file only | 3 functions (`MidiFile::MidiFile`, `MidiFile::MidiFile`, …) | 1 group, 23 slots; see Classes |
| `0x1028ef140` | 200 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ClipMidiFile` | virtual functions of `ClipMidiFile` are in this file | 3 functions (`SYSTEM_CLIP_SERVICE::PasteMIDIFile`, `_FX_ProcessMidiData`, …) | 1 group, 23 slots; see Classes |
| `0x1028ef208` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MidiFile` | most functions of `MidiFile` are here |  | single base: `ENIGMAFILE` (public) |
| `0x1028ef220` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ClipMidiFile` | most functions of `ClipMidiFile` are here |  | single base: `MidiFile` (public) |
| `0x1028ef238` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MidiTrackSweeper` | most functions of `MidiTrackSweeper` are here |  | no base |
| `0x1028ef248` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MidiTrackChannelSweeper` | lies between data placed in this file (other evidence, “most functions of `MidiTrackChannelSweeper` are here”, pointed to range 72) |  | single base: `MidiTrackSweeper` (public) |
| `0x1028ef260` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for USavedMidiExpressions` | used by code in this file only | 1 function (`MidiFile::SweepForExpressions`) | 1 group, 4 slots; see Classes |
| `0x1028ef290` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for USavedMidiExpressions` | lies between data placed in this file (other evidence, “most functions of `USavedMidiExpressions` are here”, pointed to range 72) |  | single base: `UMidiLogger` (public) |
| `0x1028ef2a8` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for UInitialPatches` | used by code in this file only | 1 function (`MidiFile::InitialPatchSweep`) | 1 group, 4 slots; see Classes |
| `0x1028ef2d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for UInitialPatches` | lies between data placed in this file (other evidence, “most functions of `UInitialPatches` are here”, pointed to range 72) |  | single base: `UMidiLogger` (public) |
| `0x1028ef2f0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MidiTrackAutoSetupSweeper` | used by code in this file only | 1 function (`MidiFile::AutoSetupTracks`) | 1 group, 3 slots; see Classes |
| `0x1028ef318` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MidiTrackAutoSetupSweeper` | lies between data placed in this file (other evidence, “most functions of `MidiTrackAutoSetupSweeper` are here”, pointed to range 72) |  | single base: `MidiTrackSweeper` (public) |
| `0x1028ef330` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MidiTrackKeyStrikesSweeper` | used by code in this file only | 1 function (`MidiFile::amass_kstrikes`) | 1 group, 3 slots; see Classes |
| `0x1028ef358` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MidiTrackKeyStrikesSweeper` | lies between data placed in this file (other evidence, “most functions of `MidiTrackKeyStrikesSweeper` are here”, pointed to range 72) |  | single base: `MidiTrackSweeper` (public) |
| `0x1028ef370` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<EKeySig, std::__1::allocator<EKeySig>>` | used by code in this file only | 3 functions (`EKeySigPointer::EKeySigPointer`, `std::__1::__shared_ptr_emplace<EKeySig, std::__1::allocator<EKeySig>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028ef3a8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<EKeySig, std::__1::allocator<EKeySig>>` | most functions of `std::__1::__shared_ptr_emplace<EKeySig, std::__1::allocator<EKeySig>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028ef3c0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<LYRICINFO>` | used by code in this file only | 3 functions (`MidiFile::transcribe_file`, `FinVector<LYRICINFO>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028ef3e8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<LYRICINFO>` | most functions of `FinVector<LYRICINFO>` are here |  | no base |
| `0x102b760d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_READMIDI.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b760e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_READMIDI.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b760f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_READMIDI.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76108` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_READMIDI.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76118` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_READMIDI.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76128` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_READMIDI.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76138` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_READMIDI.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76148` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_READMIDI.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76158` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_READMIDI.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76168` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_READMIDI.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76178` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_READMIDI.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76188` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_READMIDI.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76198` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_READMIDI.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b761a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_READMIDI.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b761b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_READMIDI.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b761c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_READMIDI.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b761d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_READMIDI.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b761e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_READMIDI.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b761f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_READMIDI.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76208` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_READMIDI.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b76218` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_READMIDI.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b76228` | ≤ 688 | `__DATA,__bss` | file-local static | file-local | `_presets` | used only by code in this file | 2 functions (`___cxx_global_array_dtor`, `__GLOBAL__sub_I_READMIDI.CPP`) | zero-filled |
| `0x102b764d8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_READMIDI.CPP`) | zero-filled |
| `0x102b764f0` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `MidiFile::SweepForKeySigs(EDLG, int, short&, bool, short, EKeySig const&)::prevKey` | static in `MidiFile::SweepForKeySigs(EDLG, int, short&, bool, short, EKeySig const&)` | 1 function (`MidiFile::SweepForKeySigs`): read 2 at +0x0; write 2 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `InstalledFontMac`

Vtable `0x1028eef20`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `InstalledFont` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `InstalledFontMac::~InstalledFontMac()` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 1 | function `InstalledFontMac::~InstalledFontMac()` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 2 | function `InstalledFontMac::getCodePointDetails(unsigned int) const` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 3 | function `InstalledFontMac::init()` | [301](301-READMIDI.CPP.md) |

</details>
### `CodePointDetails`

Vtable `0x1028eefa0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `InstalledFont`

Vtable `0x1028eefd0`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: multiple or virtual bases (1): `std::__1::enable_shared_from_this<InstalledFont>` (public, offset 8).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 2 | external `___cxa_pure_virtual` |  |
| 0 (0) | 3 | external `___cxa_pure_virtual` |  |

</details>
### `std::__1::__shared_ptr_emplace<InstalledFontMac, std::__1::allocator<InstalledFontMac>>`

Vtable `0x1028ef000`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<InstalledFontMac, std::__1::allocator<InstalledFontMac>>::~__shared_ptr_emplace()` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<InstalledFontMac, std::__1::allocator<InstalledFontMac>>::~__shared_ptr_emplace()` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `MidiTrackChannelSweeper`

Vtable `0x1028ef050`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `MidiTrackSweeper` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `MidiTrackChannelSweeper::ProcessEvent(unsigned char*)` | [301](301-READMIDI.CPP.md) |

</details>
### `MidiFile`

Vtable `0x1028ef078`, 200 bytes, 1 group(s), 23 slot(s). Typeinfo: single base: `ENIGMAFILE` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MidiFile::~MidiFile()` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 1 | function `MidiFile::~MidiFile()` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 2 | function `ENIGMAFILE::OpenEnigmaFile(EFILE_MODE)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 3 | function `ENIGMAFILE::CreateEnigmaFile(bool)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 4 | function `ENIGMAFILE::CloseEnigmaFile()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 5 | function `ENIGMAFILE::DeleteEnigmaFile()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 6 | function `ENIGMAFILE::DeleteEnigmaFolder()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 7 | function `ENIGMAFILE::GetEnigmaFilePos(int&)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 8 | function `ENIGMAFILE::GetEnigmaFilePos()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 9 | function `ENIGMAFILE::SetEnigmaFilePos(int)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 10 | function `ENIGMAFILE::WriteEnigmaFileBuf(void const*, int)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 11 | function `ENIGMAFILE::ReadEnigmaFileBuf(void*, int, int*)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 12 | function `ENIGMAFILE::GetEnigmaFileLen(int&)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 13 | function `ENIGMAFILE::SeekEnigmaFileEOF()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 14 | function `ENIGMAFILE::EnigmaFileExists() const` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 15 | function `MidiFile::SetDist_MTrkInfo()` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 16 | function `MidiFile::ReadMidiFile()` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 17 | function `MidiFile::SetFileNameInMidiProgressDlg(EDLG)` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 18 | function `MidiFile::GetFinaleStartMeasure() const` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 19 | function `MidiFile::MTrkInfo_IU()` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 20 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 21 | function `MidiFile::MeasInRange(short) const` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 22 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |

</details>
### `ClipMidiFile`

Vtable `0x1028ef140`, 200 bytes, 1 group(s), 23 slot(s). Typeinfo: single base: `MidiFile` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ClipMidiFile::~ClipMidiFile()` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 1 | function `ClipMidiFile::~ClipMidiFile()` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 2 | function `ENIGMAFILE::OpenEnigmaFile(EFILE_MODE)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 3 | function `ENIGMAFILE::CreateEnigmaFile(bool)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 4 | function `ENIGMAFILE::CloseEnigmaFile()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 5 | function `ENIGMAFILE::DeleteEnigmaFile()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 6 | function `ENIGMAFILE::DeleteEnigmaFolder()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 7 | function `ENIGMAFILE::GetEnigmaFilePos(int&)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 8 | function `ENIGMAFILE::GetEnigmaFilePos()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 9 | function `ENIGMAFILE::SetEnigmaFilePos(int)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 10 | function `ENIGMAFILE::WriteEnigmaFileBuf(void const*, int)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 11 | function `ENIGMAFILE::ReadEnigmaFileBuf(void*, int, int*)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 12 | function `ENIGMAFILE::GetEnigmaFileLen(int&)` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 13 | function `ENIGMAFILE::SeekEnigmaFileEOF()` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 14 | function `ENIGMAFILE::EnigmaFileExists() const` | [35](035-FCBaselineView.mm.md) |
| 0 (0) | 15 | function `MidiFile::SetDist_MTrkInfo()` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 16 | function `ClipMidiFile::ReadMidiFile()` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 17 | function `ClipMidiFile::SetFileNameInMidiProgressDlg(EDLG)` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 18 | function `ClipMidiFile::GetFinaleStartMeasure() const` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 19 | function `ClipMidiFile::MTrkInfo_IU()` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 20 | function `ClipMidiFile::SlotInRange(short) const` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 21 | function `ClipMidiFile::MeasInRange(short) const` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 22 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |

</details>
### `USavedMidiExpressions`

Vtable `0x1028ef260`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `UMidiLogger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `USavedMidiExpressions::ProcessSavedMidiExprs()` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 3 | function `USavedMidiExpressions::ProcessFullBankSelectData(FIN_PATCH const&)` | [301](301-READMIDI.CPP.md) |

</details>
### `UInitialPatches`

Vtable `0x1028ef2a8`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `UMidiLogger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `UInitialPatches::ProcessSavedMidiExprs()` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 3 | function `UInitialPatches::ProcessFullBankSelectData(FIN_PATCH const&)` | [301](301-READMIDI.CPP.md) |

</details>
### `MidiTrackAutoSetupSweeper`

Vtable `0x1028ef2f0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `MidiTrackSweeper` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `MidiTrackAutoSetupSweeper::ProcessEvent(unsigned char*)` | [301](301-READMIDI.CPP.md) |

</details>
### `MidiTrackKeyStrikesSweeper`

Vtable `0x1028ef330`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `MidiTrackSweeper` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `MidiTrackKeyStrikesSweeper::ProcessEvent(unsigned char*)` | [301](301-READMIDI.CPP.md) |

</details>
### `std::__1::__shared_ptr_emplace<EKeySig, std::__1::allocator<EKeySig>>`

Vtable `0x1028ef370`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<EKeySig, std::__1::allocator<EKeySig>>::~__shared_ptr_emplace()` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<EKeySig, std::__1::allocator<EKeySig>>::~__shared_ptr_emplace()` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<EKeySig, std::__1::allocator<EKeySig>>::__on_zero_shared()` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `FinVector<LYRICINFO>`

Vtable `0x1028ef3c0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<LYRICINFO>::~FinVector()` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 1 | function `FinVector<LYRICINFO>::~FinVector()` | [301](301-READMIDI.CPP.md) |
| 0 (0) | 2 | function `FinVector<LYRICINFO>::SetSize(int)` | [301](301-READMIDI.CPP.md) |

</details>
