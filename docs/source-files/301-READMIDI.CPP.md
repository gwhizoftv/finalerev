# READMIDI.CPP

[Index](../SOURCE-FILES.md) · range 301 of 635 · previous: [FinaleAppGlobals.cpp](300-FinaleAppGlobals.cpp.md) · next: [DRAWLINS.CPP](302-DRAWLINS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100506e5c` |
| End (exclusive) | `0x10050e17c` |
| Bytes | 29,472 |
| Functions | 90 (90 names) |
| Static initializer | `__GLOBAL__sub_I_READMIDI.CPP` at `0x10050da80`, 1,788 bytes |
| Types | static initializer 1, constructor 5, destructor 10, method 55, operator 1, namespace function 2, C++ function 3, C function 2, template instantiation 2, library 9 |
| Linkage | hidden 80, file-local 10 |
| Main owners | `MidiFile` 38, `ClipMidiFile` 8, (unqualified) 6, `InstalledFontMac` 5, `escrb::ScrbList` 5 |
| Cold parts at the end of the code | 3 (168 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100506e5c` | 236 | method | hidden | `InstalledFontMac::createInstalledFont(std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const&, ENIGMAFONT const&, std::__1::weak_ptr<InstalledFontManager> const&)` |
| `0x100506f48` | 244 | method | hidden | `InstalledFontMac::init()` |
| `0x10050703c` | 368 | method | hidden | `InstalledFontMac::getCodePointDetails(unsigned int) const` |
| `0x1005071ac` | 4 | destructor | hidden | `InstalledFontMac::~InstalledFontMac()` |
| `0x1005071b0` | 20 | destructor | hidden | `InstalledFontMac::~InstalledFontMac()` |
| `0x1005071c4` | 88 | destructor | hidden | `InstalledFont::~InstalledFont()` |
| `0x10050721c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<InstalledFontMac, std::__1::allocator<InstalledFontMac>>::~__shared_ptr_emplace()` |
| `0x100507230` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<InstalledFontMac, std::__1::allocator<InstalledFontMac>>::~__shared_ptr_emplace()` |
| `0x100507254` | 284 | method | hidden | `escrb::ScrbList::Quantize(short, int, TIMESIG const&)` |
| `0x100507370` | 80 | method | hidden | `escrb::ScrbList::Justify(int, TIMESIG const&)` |
| `0x1005073c0` | 188 | method | hidden | `escrb::ScrbList::RightJustify(int)` |
| `0x10050747c` | 424 | method | hidden | `escrb::ScrbList::HandleOverlaps(int, TIMESIG const&)` |
| `0x100507624` | 260 | method | hidden | `escrb::ScrbList::AdjustLongDurations(TIMESIG const&)` |
| `0x100507728` | 124 | method | hidden | `USavedMidiExpressions::ProcessSavedMidiExprs()` |
| `0x1005077a4` | 96 | method | hidden | `USavedMidiExpressions::ProcessFullBankSelectData(FIN_PATCH const&)` |
| `0x100507804` | 108 | method | hidden | `UInitialPatches::ProcessSavedMidiExprs()` |
| `0x100507870` | 56 | method | hidden | `UInitialPatches::ProcessFullBankSelectData(FIN_PATCH const&)` |
| `0x1005078a8` | 384 | method | hidden | `MidiTrackSweeper::Sweep(short)` |
| `0x100507a28` | 32 | method | hidden | `MidiFile::GetFinTrackStart(short) const` |
| `0x100507a48` | 168 | method | hidden | `MidiFile::PositionMIDIFile(int, short)` |
| `0x100507af0` | 1,124 | method | hidden | `MidiFile::FetchMIDIFileEvent(int*, unsigned char*, unsigned char*, bool, bool, bool, unsigned char const*, bool*, int)` |
| `0x100507f54` | 248 | method | hidden | `MidiTrackAutoSetupSweeper::ProcessEvent(unsigned char*)` |
| `0x10050804c` | 132 | constructor | hidden | `MidiTrackChannelSweeper::MidiTrackChannelSweeper(MidiFile&)` |
| `0x1005080d0` | 80 | method | hidden | `MidiTrackChannelSweeper::ProcessEvent(unsigned char*)` |
| `0x100508120` | 124 | constructor | hidden | `MidiFile::MidiFile()` |
| `0x10050819c` | 124 | constructor | hidden | `MidiFile::MidiFile(ENIGMAFILE const&)` |
| `0x100508218` | 4 | constructor | hidden | `MidiFile::MidiFile(ENIGMAFILE const&)` |
| `0x10050821c` | 72 | destructor | hidden | `MidiFile::~MidiFile()` |
| `0x100508264` | 4 | destructor | hidden | `MidiFile::~MidiFile()` |
| `0x100508268` | 20 | destructor | hidden | `MidiFile::~MidiFile()` |
| `0x10050827c` | 492 | method | hidden | `MidiFile::ReadMidiFile()` |
| `0x100508468` | 700 | method | hidden | `MidiFile::FetchMidiFileHeader()` |
| `0x100508724` | 1,008 | method | hidden | `MidiFile::AutoSetupTracks(short, bool, AUTO_SETUP_PERCUSSION const&, bool)` |
| `0x100508b14` | 32 | method | hidden | `MidiFile::LockMTrkSlot(short)` |
| `0x100508b34` | 4,968 | method | hidden | `MidiFile::transcribe_file(EKeySig&, TIMESIG&)` |
| `0x100509e9c` | 508 | method | hidden | `ClipMidiFile::ReadMidiFile()` |
| `0x10050a098` | 132 | C++ function | file-local | `mfT_tdial(int, int, short)` |
| `0x10050a11c` | 464 | method | hidden | `MidiFile::SweepForTimeSigs(int, TIMESIG&, short&)` |
| `0x10050a2ec` | 972 | method | hidden | `MidiFile::SweepForKeySigs(EDLG, int, short&, bool, short, EKeySig const&)` |
| `0x10050a6b8` | 496 | method | hidden | `MidiFile::SweepForBookmarks(int, int, short)` |
| `0x10050a8a8` | 492 | method | hidden | `MidiFile::SweepForTempo(int, int, int&, short)` |
| `0x10050aa94` | 612 | method | hidden | `MidiFile::SweepForExpressions(int, int, MIDI_TRKSLOT const*, short)` |
| `0x10050acf8` | 1,140 | method | hidden | `MidiFile::SweepForLyrics(int, int, MIDI_TRKSLOT const*, FinVector<LYRICINFO>&)` |
| `0x10050b16c` | 2,140 | method | hidden | `MidiFile::SweepForNotes(int, int, int, MIDI_TRKSLOT&, int, FinVector<LYRICINFO> const&)` |
| `0x10050b9c8` | 428 | method | hidden | `MidiFile::sync_tracks(int)` |
| `0x10050bb74` | 64 | destructor | hidden | `FinVector<LYRICINFO>::~FinVector()` |
| `0x10050bbb4` | 72 | method | hidden | `ClipMidiFile::SlotInRange(short) const` |
| `0x10050bbfc` | 140 | method | hidden | `MidiFile::SetFileNameInMidiProgressDlg(EDLG)` |
| `0x10050bc88` | 124 | method | hidden | `ClipMidiFile::SetFileNameInMidiProgressDlg(EDLG)` |
| `0x10050bd04` | 8 | method | hidden | `MidiFile::GetFinaleStartMeasure() const` |
| `0x10050bd0c` | 8 | method | hidden | `ClipMidiFile::GetFinaleStartMeasure() const` |
| `0x10050bd14` | 2,180 | method | hidden | `MidiFile::MTrkInfo_IU()` |
| `0x10050c598` | 612 | method | hidden | `MidiFile::InitialPatchSweep(MIDI_TRKSLOT const&)` |
| `0x10050c7fc` | 264 | method | hidden | `ClipMidiFile::MTrkInfo_IU()` |
| `0x10050c904` | 128 | method | hidden | `MidiFile::ReadFixedLengthNumber(short)` |
| `0x10050c984` | 104 | method | hidden | `MidiFile::NewMidiTrackSlot(short)` |
| `0x10050c9ec` | 156 | method | hidden | `MidiFile::ClearMTrkSlot(short)` |
| `0x10050ca88` | 60 | method | hidden | `MidiFile::FreeMTrkSlot(short)` |
| `0x10050cac4` | 32 | method | hidden | `MidiFile::LockMTrkSlot(short) const` |
| `0x10050cae4` | 76 | method | hidden | `MidiFile::GetMTrkSlot(short)` |
| `0x10050cb30` | 208 | method | hidden | `MIDI_TRKSLOT::SetMIDIClef(bool const*, bool)` |
| `0x10050cc00` | 224 | method | hidden | `MidiFile::AutoSetupPercussion(AUTO_SETUP_PERCUSSION const&)` |
| `0x10050cce0` | 28 | method | hidden | `MidiFile::SetDist_MTrkInfo()` |
| `0x10050ccfc` | 92 | method | hidden | `MidiFile::SetDist_MTrkInfo(short, short)` |
| `0x10050cd58` | 228 | method | hidden | `MidiFile::fetch_mend(int, short, TIMESIG&, short)` |
| `0x10050ce3c` | 160 | method | hidden | `MidiFile::amass_kstrikes(int, short*)` |
| `0x10050cedc` | 508 | namespace function | file-local | `edlg::MIDIFileFirstKeySigBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10050d0d8` | 516 | namespace function | file-local | `edlg::MIDIFileNextKeySigChangeBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10050d2dc` | 300 | C++ function | file-local | `insert_pro(escrb::SCRBRECORD const&)` |
| `0x10050d408` | 240 | template instantiation | hidden | `FinVector<LYRICINFO>::AddItem(LYRICINFO const&)` |
| `0x10050d4f8` | 4 | destructor | hidden | `ClipMidiFile::~ClipMidiFile()` |
| `0x10050d4fc` | 20 | destructor | hidden | `ClipMidiFile::~ClipMidiFile()` |
| `0x10050d510` | 108 | method | hidden | `ClipMidiFile::MeasInRange(short) const` |
| `0x10050d57c` | 52 | method | hidden | `MidiFile::MeasInRange(short) const` |
| `0x10050d5b0` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10050d5f8` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10050d624` | 244 | operator | hidden | `MIDI_TRKSLOT_DATA::operator=(MIDI_TRKSLOT_DATA const&)` |
| `0x10050d718` | 72 | method | hidden | `MidiTrackKeyStrikesSweeper::ProcessEvent(unsigned char*)` |
| `0x10050d760` | 160 | C++ function | file-local | `has_accidentals(short, short const*)` |
| `0x10050d800` | 112 | constructor | hidden | `EKeySigPointer::EKeySigPointer(short)` |
| `0x10050d870` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<EKeySig, std::__1::allocator<EKeySig>>::~__shared_ptr_emplace()` |
| `0x10050d884` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<EKeySig, std::__1::allocator<EKeySig>>::~__shared_ptr_emplace()` |
| `0x10050d8a8` | 8 | library | hidden | `std::__1::__shared_ptr_emplace<EKeySig, std::__1::allocator<EKeySig>>::__on_zero_shared()` |
| `0x10050d8b0` | 64 | destructor | hidden | `FinVector<LYRICINFO>::~FinVector()` |
| `0x10050d8f0` | 12 | template instantiation | hidden | `FinVector<LYRICINFO>::SetSize(int)` |
| `0x10050d8fc` | 44 | library | hidden | `std::__1::vector<LYRICINFO, std::__1::allocator<LYRICINFO>>::resize(unsigned long)` |
| `0x10050d928` | 272 | library | hidden | `std::__1::vector<LYRICINFO, std::__1::allocator<LYRICINFO>>::__append(unsigned long)` |
| `0x10050da38` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10050da48` | 56 | C function | file-local | `___cxx_global_array_dtor` |
| `0x10050da80` | 1,788 | static initializer | file-local | `__GLOBAL__sub_I_READMIDI.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1299c` | 64 | cold clone | file-local | `InstalledFontMac::createInstalledFont(std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const&, ENIGMAFONT const&, std::__1::weak_ptr<InstalledFontManager> const&) (.cold.1)`<br>part of `0x100506e5c` |
| `0x100b129dc` | 52 | cold clone | file-local | `MidiFile::FetchMIDIFileEvent(int*, unsigned char*, unsigned char*, bool, bool, bool, unsigned char const*, bool*, int) (.cold.1)`<br>part of `0x100507af0` |
| `0x100b12a10` | 52 | cold clone | file-local | `MidiFile::MTrkInfo_IU() (.cold.1)`<br>part of `0x10050bd14` |
