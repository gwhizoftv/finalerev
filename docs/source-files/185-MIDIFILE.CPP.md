# MIDIFILE.CPP

[Index](../SOURCE-FILES.md) · range 185 of 635 · previous: [MetaArticMarkup.cpp](184-MetaArticMarkup.cpp.md) · next: [PlogueEngineMidiOutDevice.cpp](186-PlogueEngineMidiOutDevice.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100337684` |
| End (exclusive) | `0x10033dd54` |
| Bytes | 26,320 |
| Functions | 77 (79 names) |
| Static initializer | `__GLOBAL__sub_I_MIDIFILE.CPP` at `0x10033d654`, 1,792 bytes |
| Types | static initializer 1, constructor 3, destructor 10, method 12, operator 4, namespace function 3, qualified function 16, C++ function 2, C function 5, template instantiation 6, library 15 |
| Linkage | hidden 66, file-local 11 |
| Main owners | `MidiFileWriterClass` 16, `fcdlg::FCTupletDefPage` 15, (unqualified) 8, `FinVector<TrackListElement>` 7, `std::__1` 7 |
| Cold parts at the end of the code | 4 (172 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100337684` | 112 | constructor | hidden | `fcdlg::FCTupletDefPage::FCTupletDefPage()` |
| `0x1003376f4` | 228 | method | hidden | `fcdlg::FCTupletDefPage::LoadTupletSettings()` |
| `0x1003377d8` | 4 | constructor | hidden | `fcdlg::FCTupletDefPage::FCTupletDefPage()` |
| `0x1003377dc` | 4 | destructor | hidden | `fcdlg::FCTupletDefPage::~FCTupletDefPage()` |
| `0x1003377e0` | 20 | destructor | hidden | `fcdlg::FCTupletDefPage::~FCTupletDefPage()` |
| `0x1003377f4` | 4 | method | hidden | `fcdlg::FCTupletDefPage::DoDataExchange(void*)` |
| `0x1003377f8` | 136 | method | hidden | `fcdlg::FCTupletDefPage::OnWM_COMMAND(int, int, long, long)` |
| `0x100337880` | 136 | method | hidden | `fcdlg::FCTupletDefPage::OnChangeDisplayNumber()` |
| `0x100337908` | 124 | method | hidden | `fcdlg::FCTupletDefPage::OnChangeDisplayShape()` |
| `0x100337984` | 136 | method | hidden | `fcdlg::FCTupletDefPage::OnChangeDisplayPlacement()` |
| `0x100337a0c` | 8 | method | hidden | `fcdlg::FCTupletDefPage::OnInitDialog()` |
| `0x100337a14` | 1,392 | method | hidden | `fcdlg::FCTupletDefPage::OnKillActive()` |
| `0x100337f84` | 1,064 | method | hidden | `fcdlg::FCTupletDefPage::OnSetActive()` |
| `0x1003383ac` | 300 | method | hidden | `fcdlg::FCTupletDefPage::OnOK()` |
| `0x1003384d8` | 4 | method | hidden | `fcdlg::FCTupletDefPage::LoadSettings()` |
| `0x1003384dc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1003384ec` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1003384fc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x100338504` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x10033850c` | 224 | method | hidden | `escrb::ScrbList::NormalNoteGroup(short, short, short, int, int, TIMESIG const&)` |
| `0x1003385ec` | 64 | namespace function | hidden | `edlg::MidiThruDialog(EWND)` |
| `0x10033862c` | 604 | namespace function | file-local | `edlg::MidiThruDialogProc(EDLG, unsigned int, long, long, void*)` |
| `0x100338888` | 544 | namespace function | file-local | `edlg::MidiThruTableBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100338aa8` | 1,696 | C++ function | hidden | `WriteMidiFile(ENIGMAFILE&, WRITEMIDITYPE, FINREGION const*, std::__1::shared_ptr<IPlayPacketSink>, bool)` |
| `0x100339148` | 520 | qualified function | hidden | `MidiFileWriterClass::midiDISK(ENIGMAFILE&, eplay::PLAYFILE&, MidiFileType, short, short, short, short, WRITEMIDITYPE, bool, bool, FinVector<MIDICHANNELSTATE>&)` |
| `0x100339350` | 4 | destructor | hidden | `ETFFILE::~ETFFILE()`<br>also `eplay::PLAYFILE::~PLAYFILE()` |
| `0x100339354` | 208 | qualified function | hidden | `MidiFileWriterClass::CreateBookmarkTable()` |
| `0x100339424` | 292 | qualified function | hidden | `MidiFileWriterClass::WriteMIDIFileHeader(ENIGMAFILE&, eplay::PLAYFILE&, short, FinVector<TrackListElement>&)` |
| `0x100339548` | 316 | qualified function | hidden | `MidiFileWriterClass::WriteMidiFileTrack(ENIGMAFILE&, eplay::PLAYFILE&, MidiFileType, short, FinVector<TrackListElement> const&, short, short, short, short, WRITEMIDITYPE, bool, bool, FinVector<MIDICHANNELSTATE>&)` |
| `0x100339684` | 64 | destructor | hidden | `FinVector<TrackListElement>::~FinVector()` |
| `0x1003396c4` | 396 | qualified function | hidden | `MidiFileWriterClass::LoadPlaybackTrackList(eplay::PLAYFILE&, FinVector<TrackListElement>&)` |
| `0x100339850` | 144 | operator | hidden | `FinVector<TrackListElement>::operator[](int) const` |
| `0x1003398e0` | 3,464 | qualified function | hidden | `MidiFileWriterClass::CreateMIDIFileTrack(ENIGMAFILE&, eplay::PLAYFILE&, MidiFileType, TrackListElement const&, short, short, short, short, WRITEMIDITYPE, bool, bool, FinVector<MIDICHANNELSTATE>&)` |
| `0x10033a668` | 128 | qualified function | hidden | `MidiFileWriterClass::WriteMIDIFileTrackHeader(ENIGMAFILE&, int&)` |
| `0x10033a6e8` | 460 | qualified function | hidden | `MidiFileWriterClass::WriteMIDIFileTextMetaEventPacket(ENIGMAFILE&, int, unsigned char, char const*, bool)` |
| `0x10033a8b4` | 664 | qualified function | hidden | `MidiFileWriterClass::WriteMIDIFileMeasPacket(ENIGMAFILE&, int, short, TrackListElement const&, bool&, bool)` |
| `0x10033ab4c` | 176 | qualified function | hidden | `MidiFileWriterClass::WriteMIDIFileTempoPacket(ENIGMAFILE&, int)` |
| `0x10033abfc` | 64 | destructor | hidden | `FinVector<emidi::MIDIPACKET>::~FinVector()` |
| `0x10033ac3c` | 308 | operator | hidden | `FinVector<MIDICHANNELSTATE>::operator[](int)` |
| `0x10033ad70` | 364 | qualified function | hidden | `MidiFileWriterClass::WriteMIDIFileFinPatchPackets(ENIGMAFILE&, int, short, FIN_PATCH const*)` |
| `0x10033aedc` | 304 | operator | hidden | `FinVector<OUTPUTROUTESTATE>::operator[](int)` |
| `0x10033b00c` | 3,260 | qualified function | hidden | `MidiFileWriterClass::send_midiPacket(ENIGMAFILE&, eplay::PLAYPACKET const&, short, TrackListElement const&, bool, FinVector<MIDICHANNELSTATE>&, WRITEMIDITYPE)` |
| `0x10033bcc8` | 164 | qualified function | hidden | `MidiFileWriterClass::UpdateMIDIFileTrackHeader(ENIGMAFILE&, int)` |
| `0x10033bd6c` | 340 | qualified function | hidden | `MidiFileWriterClass::AddBookmarksAtMeasure(ENIGMAFILE&, short, int)` |
| `0x10033bec0` | 288 | qualified function | hidden | `MidiFileWriterClass::WriteMIDIFilePacket(ENIGMAFILE&, int, short, unsigned char const*, bool)` |
| `0x10033bfe0` | 292 | qualified function | hidden | `MidiFileWriterClass::WriteMIDIFileSysExPacket(ENIGMAFILE&, int, emidi::MIDISysExList const&)` |
| `0x10033c104` | 144 | operator | hidden | `FinVector<TrackListElement>::operator[](int)` |
| `0x10033c194` | 252 | template instantiation | hidden | `FinVector<TrackListElement>::AddItem(TrackListElement const&)` |
| `0x10033c290` | 96 | template instantiation | hidden | `FinVector<TrackListElement>::Sort(int (*)(TrackListElement const*, TrackListElement const*), int, int)` |
| `0x10033c2f0` | 404 | C++ function | file-local | `TrackListElemCmp(TrackListElement const*, TrackListElement const*)` |
| `0x10033c484` | 252 | template instantiation | hidden | `FinVector<MarkerInfo>::AddItem(MarkerInfo const&)` |
| `0x10033c580` | 132 | constructor | hidden | `eplay::PLAYFILE::PLAYFILE()` |
| `0x10033c604` | 20 | destructor | hidden | `ETFFILE::~ETFFILE()`<br>also `eplay::PLAYFILE::~PLAYFILE()` |
| `0x10033c618` | 64 | destructor | hidden | `FinVector<MarkerInfo>::~FinVector()` |
| `0x10033c658` | 64 | destructor | hidden | `FinVector<MarkerInfo>::~FinVector()` |
| `0x10033c698` | 12 | template instantiation | hidden | `FinVector<MarkerInfo>::SetSize(int)` |
| `0x10033c6a4` | 44 | library | hidden | `std::__1::vector<MarkerInfo, std::__1::allocator<MarkerInfo>>::resize(unsigned long)` |
| `0x10033c6d0` | 280 | library | hidden | `std::__1::vector<MarkerInfo, std::__1::allocator<MarkerInfo>>::__append(unsigned long)` |
| `0x10033c7e8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10033c830` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10033c85c` | 64 | destructor | hidden | `FinVector<TrackListElement>::~FinVector()` |
| `0x10033c89c` | 12 | template instantiation | hidden | `FinVector<TrackListElement>::SetSize(int)` |
| `0x10033c8a8` | 44 | library | hidden | `std::__1::vector<TrackListElement, std::__1::allocator<TrackListElement>>::resize(unsigned long)` |
| `0x10033c8d4` | 308 | library | hidden | `std::__1::vector<TrackListElement, std::__1::allocator<TrackListElement>>::__append(unsigned long)` |
| `0x10033ca08` | 64 | destructor | hidden | `FinVector<emidi::MIDIPACKET>::~FinVector()` |
| `0x10033ca48` | 12 | template instantiation | hidden | `FinVector<emidi::MIDIPACKET>::SetSize(int)` |
| `0x10033ca54` | 60 | library | hidden | `std::__1::vector<emidi::MIDIPACKET, std::__1::allocator<emidi::MIDIPACKET>>::resize(unsigned long)` |
| `0x10033ca90` | 428 | library | hidden | `std::__1::vector<emidi::MIDIPACKET, std::__1::allocator<emidi::MIDIPACKET>>::__append(unsigned long)` |
| `0x10033cc3c` | 120 | library | hidden | `std::__1::__split_buffer<emidi::MIDIPACKET, std::__1::allocator<emidi::MIDIPACKET>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<emidi::MIDIPACKET>&)` |
| `0x10033ccb4` | 1,028 | library | hidden | `void std::__1::__sort<FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&, TrackListElement*>(TrackListElement*, TrackListElement*, FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&)` |
| `0x10033d0b8` | 244 | library | hidden | `unsigned int std::__1::__sort3<FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&, TrackListElement*>(TrackListElement*, TrackListElement*, TrackListElement*, FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&)` |
| `0x10033d1ac` | 204 | library | hidden | `unsigned int std::__1::__sort4<FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&, TrackListElement*>(TrackListElement*, TrackListElement*, TrackListElement*, TrackListElement*, FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&)` |
| `0x10033d278` | 260 | library | hidden | `unsigned int std::__1::__sort5<FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&, TrackListElement*>(TrackListElement*, TrackListElement*, TrackListElement*, TrackListElement*, TrackListElement*, FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&)` |
| `0x10033d37c` | 220 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&, TrackListElement*>(TrackListElement*, TrackListElement*, FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&)` |
| `0x10033d458` | 452 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&, TrackListElement*>(TrackListElement*, TrackListElement*, FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&)` |
| `0x10033d61c` | 56 | C function | file-local | `___cxx_global_array_dtor` |
| `0x10033d654` | 1,792 | static initializer | file-local | `__GLOBAL__sub_I_MIDIFILE.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b0d37c` | 36 | cold clone | file-local | `fcdlg::FCTupletDefPage::LoadTupletSettings() (.cold.1)`<br>part of `0x1003376f4` |
| `0x100b0d3a0` | 36 | cold clone | file-local | `fcdlg::FCTupletDefPage::OnOK() (.cold.1)`<br>part of `0x1003383ac` |
| `0x100b0d3c4` | 36 | cold clone | file-local | `fcdlg::FCTupletDefPage::OnOK() (.cold.2)`<br>part of `0x1003383ac` |
| `0x100b0d3e8` | 64 | cold clone | file-local | `WriteMidiFile(ENIGMAFILE&, WRITEMIDITYPE, FINREGION const*, std::__1::shared_ptr<IPlayPacketSink>, bool) (.cold.1)`<br>part of `0x100338aa8` |
