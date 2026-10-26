# MIDIFILE.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 185 of 635 · previous: [MetaArticMarkup.cpp](184-MetaArticMarkup.cpp.md) · next: [PlogueEngineMidiOutDevice.cpp](186-PlogueEngineMidiOutDevice.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100337684` |
| End (exclusive) | `0x10033dd54` |
| Bytes | 26,320 |
| Functions | 77 (79 names) |
| Static initializer | `__GLOBAL__sub_I_MIDIFILE.CPP` at `0x10033d654`, 1,792 bytes |
| Types | static initializer 1, constructor 3, destructor 10, method 12, operator 4, namespace function 3, qualified function 16, C++ function 2, C function 5, template instantiation 6, library 15 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 81 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 66, file-local 11 |
| Main owners | `MidiFileWriterClass` 16, `fcdlg::FCTupletDefPage` 15, (unqualified) 8, `FinVector<TrackListElement>` 7, `std::__1` 7 |
| Cold parts at the end of the code | 4 (172 bytes) |
| Signatures | parameter types for 72, return types for 20; see [record layouts](record-layouts.md) |
| Data placed here | 50 objects: file-local static 23, function-local static 7, guard variable 5, typeinfo 5, typeinfo name 5, vtable 5 |
| Data bytes | 1,189 exact, plus at most 1,456 more |
| Exception tables | 14 (832 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100337684` | 112 | constructor | hidden | `fcdlg::FCTupletDefPage::FCTupletDefPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x1003376f4` | 228 | method | hidden | `fcdlg::FCTupletDefPage::LoadTupletSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x1003377d8` | 4 | constructor | hidden | `fcdlg::FCTupletDefPage::FCTupletDefPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x1003377dc` | 4 | destructor | hidden | `fcdlg::FCTupletDefPage::~FCTupletDefPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x1003377e0` | 20 | destructor | hidden | `fcdlg::FCTupletDefPage::~FCTupletDefPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x1003377f4` | 4 | method | hidden | `fcdlg::FCTupletDefPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x1003377f8` | 136 | method | hidden | `fcdlg::FCTupletDefPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x100337880` | 136 | method | hidden | `fcdlg::FCTupletDefPage::OnChangeDisplayNumber()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x100337908` | 124 | method | hidden | `fcdlg::FCTupletDefPage::OnChangeDisplayShape()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x100337984` | 136 | method | hidden | `fcdlg::FCTupletDefPage::OnChangeDisplayPlacement()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x100337a0c` | 8 | method | hidden | `fcdlg::FCTupletDefPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x100337a14` | 1,392 | method | hidden | `fcdlg::FCTupletDefPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x100337f84` | 1,064 | method | hidden | `fcdlg::FCTupletDefPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x1003383ac` | 300 | method | hidden | `fcdlg::FCTupletDefPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x1003384d8` | 4 | method | hidden | `fcdlg::FCTupletDefPage::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x1003384dc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x1003384ec` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x1003384fc` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x100338504` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033850c` | 224 | method | hidden | `escrb::ScrbList::NormalNoteGroup(short, short, short, int, int, TIMESIG const&)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `int`<br>5. `int`<br>6. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x1003385ec` | 64 | namespace function | hidden | `edlg::MidiThruDialog(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033862c` | 604 | namespace function | file-local | `edlg::MidiThruDialogProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x100338888` | 544 | namespace function | file-local | `edlg::MidiThruTableBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x100338aa8` | 1,696 | C++ function | hidden | `WriteMidiFile(ENIGMAFILE&, WRITEMIDITYPE, FINREGION const*, std::__1::shared_ptr<IPlayPacketSink>, bool)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `WRITEMIDITYPE`<br>3. `FINREGION const*` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>4. `std::__1::shared_ptr<IPlayPacketSink>`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x100339148` | 520 | qualified function | hidden | `MidiFileWriterClass::midiDISK(ENIGMAFILE&, eplay::PLAYFILE&, MidiFileType, short, short, short, short, WRITEMIDITYPE, bool, bool, FinVector<MIDICHANNELSTATE>&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `eplay::PLAYFILE&`<br>3. `MidiFileType`<br>4. `short`<br>5. `short`<br>6. `short`<br>7. `short`<br>8. `WRITEMIDITYPE`<br>9. `bool`<br>10. `bool`<br>11. `FinVector<MIDICHANNELSTATE>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x100339350` | 4 | destructor | hidden | `ETFFILE::~ETFFILE()`<br>also `eplay::PLAYFILE::~PLAYFILE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x100339354` | 208 | qualified function | hidden | `MidiFileWriterClass::CreateBookmarkTable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x100339424` | 292 | qualified function | hidden | `MidiFileWriterClass::WriteMIDIFileHeader(ENIGMAFILE&, eplay::PLAYFILE&, short, FinVector<TrackListElement>&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `eplay::PLAYFILE&`<br>3. `short`<br>4. `FinVector<TrackListElement>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x100339548` | 316 | qualified function | hidden | `MidiFileWriterClass::WriteMidiFileTrack(ENIGMAFILE&, eplay::PLAYFILE&, MidiFileType, short, FinVector<TrackListElement> const&, short, short, short, short, WRITEMIDITYPE, bool, bool, FinVector<MIDICHANNELSTATE>&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `eplay::PLAYFILE&`<br>3. `MidiFileType`<br>4. `short`<br>5. `FinVector<TrackListElement> const&`<br>6. `short`<br>7. `short`<br>8. `short`<br>9. `short`<br>10. `WRITEMIDITYPE`<br>11. `bool`<br>12. `bool`<br>13. `FinVector<MIDICHANNELSTATE>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x100339684` | 64 | destructor | hidden | `FinVector<TrackListElement>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x1003396c4` | 396 | qualified function | hidden | `MidiFileWriterClass::LoadPlaybackTrackList(eplay::PLAYFILE&, FinVector<TrackListElement>&)` | — | 1. `eplay::PLAYFILE&`<br>2. `FinVector<TrackListElement>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x100339850` | 144 | operator | hidden | `FinVector<TrackListElement>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x1003398e0` | 3,464 | qualified function | hidden | `MidiFileWriterClass::CreateMIDIFileTrack(ENIGMAFILE&, eplay::PLAYFILE&, MidiFileType, TrackListElement const&, short, short, short, short, WRITEMIDITYPE, bool, bool, FinVector<MIDICHANNELSTATE>&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `eplay::PLAYFILE&`<br>3. `MidiFileType`<br>4. `TrackListElement const&`<br>5. `short`<br>6. `short`<br>7. `short`<br>8. `short`<br>9. `WRITEMIDITYPE`<br>10. `bool`<br>11. `bool`<br>12. `FinVector<MIDICHANNELSTATE>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033a668` | 128 | qualified function | hidden | `MidiFileWriterClass::WriteMIDIFileTrackHeader(ENIGMAFILE&, int&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033a6e8` | 460 | qualified function | hidden | `MidiFileWriterClass::WriteMIDIFileTextMetaEventPacket(ENIGMAFILE&, int, unsigned char, char const*, bool)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `int`<br>3. `unsigned char`<br>4. `char const*`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033a8b4` | 664 | qualified function | hidden | `MidiFileWriterClass::WriteMIDIFileMeasPacket(ENIGMAFILE&, int, short, TrackListElement const&, bool&, bool)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `int`<br>3. `short`<br>4. `TrackListElement const&`<br>5. `bool&`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033ab4c` | 176 | qualified function | hidden | `MidiFileWriterClass::WriteMIDIFileTempoPacket(ENIGMAFILE&, int)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033abfc` | 64 | destructor | hidden | `FinVector<emidi::MIDIPACKET>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033ac3c` | 308 | operator | hidden | `FinVector<MIDICHANNELSTATE>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033ad70` | 364 | qualified function | hidden | `MidiFileWriterClass::WriteMIDIFileFinPatchPackets(ENIGMAFILE&, int, short, FIN_PATCH const*)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `int`<br>3. `short`<br>4. `FIN_PATCH const*` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033aedc` | 304 | operator | hidden | `FinVector<OUTPUTROUTESTATE>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033b00c` | 3,260 | qualified function | hidden | `MidiFileWriterClass::send_midiPacket(ENIGMAFILE&, eplay::PLAYPACKET const&, short, TrackListElement const&, bool, FinVector<MIDICHANNELSTATE>&, WRITEMIDITYPE)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `eplay::PLAYPACKET const&`<br>3. `short`<br>4. `TrackListElement const&`<br>5. `bool`<br>6. `FinVector<MIDICHANNELSTATE>&`<br>7. `WRITEMIDITYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033bcc8` | 164 | qualified function | hidden | `MidiFileWriterClass::UpdateMIDIFileTrackHeader(ENIGMAFILE&, int)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033bd6c` | 340 | qualified function | hidden | `MidiFileWriterClass::AddBookmarksAtMeasure(ENIGMAFILE&, short, int)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033bec0` | 288 | qualified function | hidden | `MidiFileWriterClass::WriteMIDIFilePacket(ENIGMAFILE&, int, short, unsigned char const*, bool)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `int`<br>3. `short`<br>4. `unsigned char const*`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033bfe0` | 292 | qualified function | hidden | `MidiFileWriterClass::WriteMIDIFileSysExPacket(ENIGMAFILE&, int, emidi::MIDISysExList const&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `int`<br>3. `emidi::MIDISysExList const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033c104` | 144 | operator | hidden | `FinVector<TrackListElement>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033c194` | 252 | template instantiation | hidden | `FinVector<TrackListElement>::AddItem(TrackListElement const&)` | — | 1. `TrackListElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033c290` | 96 | template instantiation | hidden | `FinVector<TrackListElement>::Sort(int (*)(TrackListElement const*, TrackListElement const*), int, int)` | — | 1. `int (*)(TrackListElement const*, TrackListElement const*)`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033c2f0` | 404 | C++ function | file-local | `TrackListElemCmp(TrackListElement const*, TrackListElement const*)` | — | 1. `TrackListElement const*`<br>2. `TrackListElement const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033c484` | 252 | template instantiation | hidden | `FinVector<MarkerInfo>::AddItem(MarkerInfo const&)` | — | 1. `MarkerInfo const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033c580` | 132 | constructor | hidden | `eplay::PLAYFILE::PLAYFILE()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033c604` | 20 | destructor | hidden | `ETFFILE::~ETFFILE()`<br>also `eplay::PLAYFILE::~PLAYFILE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033c618` | 64 | destructor | hidden | `FinVector<MarkerInfo>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033c658` | 64 | destructor | hidden | `FinVector<MarkerInfo>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033c698` | 12 | template instantiation | hidden | `FinVector<MarkerInfo>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033c6a4` | 44 | library | hidden | `std::__1::vector<MarkerInfo, std::__1::allocator<MarkerInfo>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10033c6d0` | 280 | library | hidden | `std::__1::vector<MarkerInfo, std::__1::allocator<MarkerInfo>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10033c7e8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10033c830` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10033c85c` | 64 | destructor | hidden | `FinVector<TrackListElement>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033c89c` | 12 | template instantiation | hidden | `FinVector<TrackListElement>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033c8a8` | 44 | library | hidden | `std::__1::vector<TrackListElement, std::__1::allocator<TrackListElement>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10033c8d4` | 308 | library | hidden | `std::__1::vector<TrackListElement, std::__1::allocator<TrackListElement>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10033ca08` | 64 | destructor | hidden | `FinVector<emidi::MIDIPACKET>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033ca48` | 12 | template instantiation | hidden | `FinVector<emidi::MIDIPACKET>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033ca54` | 60 | library | hidden | `std::__1::vector<emidi::MIDIPACKET, std::__1::allocator<emidi::MIDIPACKET>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10033ca90` | 428 | library | hidden | `std::__1::vector<emidi::MIDIPACKET, std::__1::allocator<emidi::MIDIPACKET>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10033cc3c` | 120 | library | hidden | `std::__1::__split_buffer<emidi::MIDIPACKET, std::__1::allocator<emidi::MIDIPACKET>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<emidi::MIDIPACKET>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<emidi::MIDIPACKET>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10033ccb4` | 1,028 | library | hidden | `void std::__1::__sort<FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&, TrackListElement*>(TrackListElement*, TrackListElement*, FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&)` | `void` | 1. `int (*)(TrackListElement const*, TrackListElement const*)`<br>2. `std::__1::__wrap_iter<TrackListElement*> const&`<br>3. `std::__1::__wrap_iter<TrackListElement*> const&`<br>qualifier `::'lambda'(TrackListElement const&, TrackListElement const&)&, TrackListElement*>(TrackListElement*, TrackListElement*, FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10033d0b8` | 244 | library | hidden | `unsigned int std::__1::__sort3<FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&, TrackListElement*>(TrackListElement*, TrackListElement*, TrackListElement*, FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&)` | `unsigned int` | 1. `int (*)(TrackListElement const*, TrackListElement const*)`<br>2. `std::__1::__wrap_iter<TrackListElement*> const&`<br>3. `std::__1::__wrap_iter<TrackListElement*> const&`<br>qualifier `::'lambda'(TrackListElement const&, TrackListElement const&)&, TrackListElement*>(TrackListElement*, TrackListElement*, TrackListElement*, FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10033d1ac` | 204 | library | hidden | `unsigned int std::__1::__sort4<FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&, TrackListElement*>(TrackListElement*, TrackListElement*, TrackListElement*, TrackListElement*, FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&)` | `unsigned int` | 1. `int (*)(TrackListElement const*, TrackListElement const*)`<br>2. `std::__1::__wrap_iter<TrackListElement*> const&`<br>3. `std::__1::__wrap_iter<TrackListElement*> const&`<br>qualifier `::'lambda'(TrackListElement const&, TrackListElement const&)&, TrackListElement*>(TrackListElement*, TrackListElement*, TrackListElement*, TrackListElement*, FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10033d278` | 260 | library | hidden | `unsigned int std::__1::__sort5<FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&, TrackListElement*>(TrackListElement*, TrackListElement*, TrackListElement*, TrackListElement*, TrackListElement*, FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&)` | `unsigned int` | 1. `int (*)(TrackListElement const*, TrackListElement const*)`<br>2. `std::__1::__wrap_iter<TrackListElement*> const&`<br>3. `std::__1::__wrap_iter<TrackListElement*> const&`<br>qualifier `::'lambda'(TrackListElement const&, TrackListElement const&)&, TrackListElement*>(TrackListElement*, TrackListElement*, TrackListElement*, TrackListElement*, TrackListElement*, FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10033d37c` | 220 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&, TrackListElement*>(TrackListElement*, TrackListElement*, FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&)` | `void` | 1. `int (*)(TrackListElement const*, TrackListElement const*)`<br>2. `std::__1::__wrap_iter<TrackListElement*> const&`<br>3. `std::__1::__wrap_iter<TrackListElement*> const&`<br>qualifier `::'lambda'(TrackListElement const&, TrackListElement const&)&, TrackListElement*>(TrackListElement*, TrackListElement*, FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10033d458` | 452 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&, TrackListElement*>(TrackListElement*, TrackListElement*, FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&)` | `bool` | 1. `int (*)(TrackListElement const*, TrackListElement const*)`<br>2. `std::__1::__wrap_iter<TrackListElement*> const&`<br>3. `std::__1::__wrap_iter<TrackListElement*> const&`<br>qualifier `::'lambda'(TrackListElement const&, TrackListElement const&)&, TrackListElement*>(TrackListElement*, TrackListElement*, FinVector<TrackListElement>::SortWithIterators(int (*)(TrackListElement const*, TrackListElement const*), std::__1::__wrap_iter<TrackListElement*> const&, std::__1::__wrap_iter<TrackListElement*> const&)::'lambda'(TrackListElement const&, TrackListElement const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10033d61c` | 56 | C function | file-local | `___cxx_global_array_dtor` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033d654` | 1,792 | static initializer | file-local | `__GLOBAL__sub_I_MIDIFILE.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:185` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0d37c` | 36 | cold clone | file-local | `fcdlg::FCTupletDefPage::LoadTupletSettings() (.cold.1)`<br>part of `0x1003376f4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003376f4; range-inference:185` |
| `0x100b0d3a0` | 36 | cold clone | file-local | `fcdlg::FCTupletDefPage::OnOK() (.cold.1)`<br>part of `0x1003383ac` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003383ac; range-inference:185` |
| `0x100b0d3c4` | 36 | cold clone | file-local | `fcdlg::FCTupletDefPage::OnOK() (.cold.2)`<br>part of `0x1003383ac` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1003383ac; range-inference:185` |
| `0x100b0d3e8` | 64 | cold clone | file-local | `WriteMidiFile(ENIGMAFILE&, WRITEMIDITYPE, FINREGION const*, std::__1::shared_ptr<IPlayPacketSink>, bool) (.cold.1)`<br>part of `0x100338aa8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100338aa8; range-inference:185` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286114b` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCTupletDefPage` | most functions of `fcdlg::FCTupletDefPage` are here |  | `N5fcdlg15FCTupletDefPageE` |
| `0x102861196` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for eplay::PLAYFILE` | most functions of `eplay::PLAYFILE` are here |  | `N5eplay8PLAYFILEE` |
| `0x1028611a8` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<MarkerInfo>` | most functions of `FinVector<MarkerInfo>` are here |  | `9FinVectorI10MarkerInfoE` |
| `0x1028611c1` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<TrackListElement>` | most functions of `FinVector<TrackListElement>` are here |  | `9FinVectorI16TrackListElementE` |
| `0x1028611e0` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<emidi::MIDIPACKET>` | most functions of `FinVector<emidi::MIDIPACKET>` are here |  | `9FinVectorIN5emidi10MIDIPACKETEE` |
| `0x1028e27a0` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCTupletDefPage` | used by code in this file only | 1 function (`fcdlg::FCTupletDefPage::FCTupletDefPage`) | 1 group, 86 slots; see Classes |
| `0x1028e2a60` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCTupletDefPage` | most functions of `fcdlg::FCTupletDefPage` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x1028e2a78` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for eplay::PLAYFILE` | used by code in this file only | 1 function (`eplay::PLAYFILE::PLAYFILE`) | 1 group, 15 slots; see Classes |
| `0x1028e2b00` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for eplay::PLAYFILE` | most functions of `eplay::PLAYFILE` are here |  | single base: `ENIGMAFILE` (public) |
| `0x1028e2b18` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<MarkerInfo>` | used by code in this file only | 3 functions (`WriteMidiFile`, `FinVector<MarkerInfo>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e2b40` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<MarkerInfo>` | most functions of `FinVector<MarkerInfo>` are here |  | no base |
| `0x1028e2b50` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<TrackListElement>` | used by code in this file only | 3 functions (`MidiFileWriterClass::midiDISK`, `FinVector<TrackListElement>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e2b78` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<TrackListElement>` | most functions of `FinVector<TrackListElement>` are here |  | no base |
| `0x1028e2b88` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<emidi::MIDIPACKET>` | virtual functions of `FinVector<emidi::MIDIPACKET>` are in this file | 5 functions (`__GLOBAL__sub_I_HYROTS.CPP`, `MidiFileWriterClass::CreateMIDIFileTrack`, …) | 1 group, 3 slots; see Classes |
| `0x1028e2bb0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<emidi::MIDIPACKET>` | most functions of `FinVector<emidi::MIDIPACKET>` are here |  | no base |
| `0x1029569b0` | ≤ 12 | `__DATA,__data` | function-local static | file-local | `MidiFileWriterClass::CreateMIDIFileTrack(ENIGMAFILE&, eplay::PLAYFILE&, MidiFileType, TrackListElement const&, short, short, short, short, WRITEMIDITYPE, bool, bool, FinVector<MIDICHANNELSTATE>&)::midiSysEx` | static in `MidiFileWriterClass::CreateMIDIFileTrack(ENIGMAFILE&, eplay::PLAYFILE&, MidiFileType, TrackListElement const&, short, short, short, short, WRITEMIDITYPE, bool, bool, FinVector<MIDICHANNELSTATE>&)` | 1 function (`MidiFileWriterClass::CreateMIDIFileTrack`): read 4 at +0x5 |  |
| `0x1029569bc` | ≤ 4 | `__DATA,__data` | function-local static | file-local | `MidiFileWriterClass::send_midiPacket(ENIGMAFILE&, eplay::PLAYPACKET const&, short, TrackListElement const&, bool, FinVector<MIDICHANNELSTATE>&, WRITEMIDITYPE)::sysExStartTime` | static in `MidiFileWriterClass::send_midiPacket(ENIGMAFILE&, eplay::PLAYPACKET const&, short, TrackListElement const&, bool, FinVector<MIDICHANNELSTATE>&, WRITEMIDITYPE)` | 1 function (`MidiFileWriterClass::send_midiPacket`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x1029569c0` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<TrackListElement>::operator[](int) const::dummy` | static in `FinVector<TrackListElement>::operator[](int) const` | 1 function (`FinVector<TrackListElement>::operator[]`): write 2 at +0x0; write 8 at +0x0; write 4 at +0x4 |  |
| `0x1029569c8` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<TrackListElement>::operator[](int) const::dummy` | static in `FinVector<TrackListElement>::operator[](int) const` | 1 function (`FinVector<TrackListElement>::operator[]`) |  |
| `0x1029569d0` | ≤ 168 | `__DATA,__data` | function-local static | hidden | `FinVector<MIDICHANNELSTATE>::operator[](int)::dummy` | static in `FinVector<MIDICHANNELSTATE>::operator[](int)` | 1 function (`FinVector<MIDICHANNELSTATE>::operator[]`): write 32 at +0x0; write 32 at +0x20; write 32 at +0x40; write 32 at +0x60; write 4 at +0x84 |  |
| `0x102956a78` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<MIDICHANNELSTATE>::operator[](int)::dummy` | static in `FinVector<MIDICHANNELSTATE>::operator[](int)` | 1 function (`FinVector<MIDICHANNELSTATE>::operator[]`) |  |
| `0x102956a80` | ≤ 112 | `__DATA,__data` | function-local static | hidden | `FinVector<OUTPUTROUTESTATE>::operator[](int)::dummy` | static in `FinVector<OUTPUTROUTESTATE>::operator[](int)` | 1 function (`FinVector<OUTPUTROUTESTATE>::operator[]`): write 4 at +0x0; write 32 at +0x0; write 2 at +0x4; write 32 at +0x40; write 4 at +0x66; write 2 at +0x6a |  |
| `0x102956af0` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<OUTPUTROUTESTATE>::operator[](int)::dummy` | static in `FinVector<OUTPUTROUTESTATE>::operator[](int)` | 1 function (`FinVector<OUTPUTROUTESTATE>::operator[]`) |  |
| `0x102956af8` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<TrackListElement>::operator[](int)::dummy` | static in `FinVector<TrackListElement>::operator[](int)` | 1 function (`FinVector<TrackListElement>::operator[]`): write 2 at +0x0; write 8 at +0x0; write 4 at +0x4 |  |
| `0x102956b00` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<TrackListElement>::operator[](int)::dummy` | static in `FinVector<TrackListElement>::operator[](int)` | 1 function (`FinVector<TrackListElement>::operator[]`) |  |
| `0x1029ee120` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIFILE.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029ee130` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee140` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee150` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee160` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee170` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee180` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee190` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee1a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee1b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee1c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee1d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee1e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee1f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee200` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee210` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee220` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee230` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee240` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee250` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee260` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIFILE.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee270` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MIDIFILE.CPP`) | zero-filled |
| `0x1029ee288` | ≤ 688 | `__DATA,__bss` | file-local static | file-local | `_presets` | used only by code in this file | 2 functions (`___cxx_global_array_dtor`, `__GLOBAL__sub_I_MIDIFILE.CPP`) | zero-filled |
| `0x1029ee538` | ≤ 56 | `__DATA,__bss` | function-local static | file-local | `MidiFileWriterClass::send_midiPacket(ENIGMAFILE&, eplay::PLAYPACKET const&, short, TrackListElement const&, bool, FinVector<MIDICHANNELSTATE>&, WRITEMIDITYPE)::midiBytes` | static in `MidiFileWriterClass::send_midiPacket(ENIGMAFILE&, eplay::PLAYPACKET const&, short, TrackListElement const&, bool, FinVector<MIDICHANNELSTATE>&, WRITEMIDITYPE)` | 1 function (`MidiFileWriterClass::send_midiPacket`): read 4 at +0x0; read 8 at +0x0; write 16 at +0x0; read 1 at +0xd; read 1 at +0x10; read 2 at +0x10; … | zero-filled |
| `0x1029ee570` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for MidiFileWriterClass::send_midiPacket(ENIGMAFILE&, eplay::PLAYPACKET const&, short, TrackListElement const&, bool, FinVector<MIDICHANNELSTATE>&, WRITEMIDITYPE)::midiBytes` | static in `MidiFileWriterClass::send_midiPacket(ENIGMAFILE&, eplay::PLAYPACKET const&, short, TrackListElement const&, bool, FinVector<MIDICHANNELSTATE>&, WRITEMIDITYPE)` | 1 function (`MidiFileWriterClass::send_midiPacket`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCTupletDefPage`

Vtable `0x1028e27a0`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCTupletDefPage::~FCTupletDefPage()` | [185](185-MIDIFILE.CPP.md) |
| 0 (0) | 1 | function `fcdlg::FCTupletDefPage::~FCTupletDefPage()` | [185](185-MIDIFILE.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCTupletDefPage::OnOK()` | [185](185-MIDIFILE.CPP.md) |
| 0 (0) | 7 | function `fcdlg::FCTupletDefPage::OnInitDialog()` | [185](185-MIDIFILE.CPP.md) |
| 0 (0) | 8 | function `fcdlg::FCTupletDefPage::OnWM_COMMAND(int, int, long, long)` | [185](185-MIDIFILE.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCTupletDefPage::DoDataExchange(void*)` | [185](185-MIDIFILE.CPP.md) |
| 0 (0) | 12 | function `fcdlg::FCFinPropertyPage::IsCheckboxChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `fcdlg::FCFinPropertyPage::IsRadioButtonChecked(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCFinPropertyPage::CheckFCDlgRadioButton(short, short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 16 | function `fcdlg::FCFinPropertyPage::CheckFCDlgButton(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, char const*, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, FinUString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 22 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, icu::UnicodeString const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemText(short, __CFString const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `fcdlg::FCFinPropertyPage::GetFCDlgItem(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, char*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `fcdlg::FCMacDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 27 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, FinUString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 29 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemChar(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemCharForFont(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemChar(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemCharForFont(short, unsigned int, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `fcdlg::FCFinPropertyPage::EnableFCDlgItem(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `fcdlg::FCMacPropertyPage::OnReset()` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `fcdlg::FCMacPropertyPage::OnApply()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `fcdlg::FCMacPropertyPage::OnQueryCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `fcdlg::FCTupletDefPage::OnKillActive()` | [185](185-MIDIFILE.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCTupletDefPage::OnSetActive()` | [185](185-MIDIFILE.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCMacPropertyPage::OnWizardBack()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `fcdlg::FCMacPropertyPage::OnWizardNext()` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `fcdlg::FCMacPropertyPage::OnWizardFinish()` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemBlank(short, bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemBlank(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `fcdlg::FCFinPropertyPage::WhichRadioIsChecked(short, short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `fcdlg::FCFinPropertyPage::SetFCDlgFocus(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `fcdlg::FCFinPropertyPage::ResetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `fcdlg::FCFinPropertyPage::SetFCDlgButton(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTwobyte(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUtwobyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUtwobyte(short, unsigned short)` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFourbyte(short, int)` | [2](002-findata.cpp.md) |
| 0 (0) | 55 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUfourbyte(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 56 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUfourbyte(short, unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemFloat(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemFloat(short, float, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemDouble(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemDouble(short, double, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemTextLength(short) const` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `fcdlg::FCFinPropertyPage::SelectFCDlgText(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemTextLimit(short, short)` | [2](002-findata.cpp.md) |
| 0 (0) | 64 | function `fcdlg::FCFinPropertyPage::GetEFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUser(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix32(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinPropertyPage::GetFCDlgItemUserEfix16(short, EUNIT) const` | [2](002-findata.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUser(short, double, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinPropertyPage::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [2](002-findata.cpp.md) |
| 0 (0) | 75 | function `fcdlg::FCFinPropertyPage::GetControlRect(short, EHRECT&)` | [2](002-findata.cpp.md) |
| 0 (0) | 76 | function `fcdlg::FCFinPropertyPage::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 77 | function `fcdlg::FCFinPropertyPage::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 78 | function `fcdlg::FCFinPropertyPage::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 79 | function `fcdlg::FCFinPropertyPage::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 80 | function `fcdlg::FCFinPropertyPage::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 81 | function `fcdlg::FCFinPropertyPage::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 82 | function `fcdlg::FCFinPropertyPage::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 83 | function `fcdlg::FCFinPropertyPage::IsFCDlgItemEnabled(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 84 | function `fcdlg::FCTupletDefPage::LoadSettings()` | [185](185-MIDIFILE.CPP.md) |
| 0 (0) | 85 | function `fcdlg::FCFinOptionPropertyPage::OnValueModified()` | [508](508-OptionPage.cpp.md) |

</details>
### `eplay::PLAYFILE`

Vtable `0x1028e2a78`, 136 bytes, 1 group(s), 15 slot(s). Typeinfo: single base: `ENIGMAFILE` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ETFFILE::~ETFFILE()` | [185](185-MIDIFILE.CPP.md) |
| 0 (0) | 1 | function `ETFFILE::~ETFFILE()` | [185](185-MIDIFILE.CPP.md) |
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

</details>
### `FinVector<MarkerInfo>`

Vtable `0x1028e2b18`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<MarkerInfo>::~FinVector()` | [185](185-MIDIFILE.CPP.md) |
| 0 (0) | 1 | function `FinVector<MarkerInfo>::~FinVector()` | [185](185-MIDIFILE.CPP.md) |
| 0 (0) | 2 | function `FinVector<MarkerInfo>::SetSize(int)` | [185](185-MIDIFILE.CPP.md) |

</details>
### `FinVector<TrackListElement>`

Vtable `0x1028e2b50`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<TrackListElement>::~FinVector()` | [185](185-MIDIFILE.CPP.md) |
| 0 (0) | 1 | function `FinVector<TrackListElement>::~FinVector()` | [185](185-MIDIFILE.CPP.md) |
| 0 (0) | 2 | function `FinVector<TrackListElement>::SetSize(int)` | [185](185-MIDIFILE.CPP.md) |

</details>
### `FinVector<emidi::MIDIPACKET>`

Vtable `0x1028e2b88`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<emidi::MIDIPACKET>::~FinVector()` | [185](185-MIDIFILE.CPP.md) |
| 0 (0) | 1 | function `FinVector<emidi::MIDIPACKET>::~FinVector()` | [185](185-MIDIFILE.CPP.md) |
| 0 (0) | 2 | function `FinVector<emidi::MIDIPACKET>::SetSize(int)` | [185](185-MIDIFILE.CPP.md) |

</details>
