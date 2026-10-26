# TMOPTDLG.CPP

[Index](../SOURCE-FILES.md) · range 191 of 635 · previous: [MultiStaffInstGroupMarkup.cpp](190-MultiStaffInstGroupMarkup.cpp.md) · next: [PercNoteTypeMenu.cpp](192-PercNoteTypeMenu.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10034c5a4` |
| End (exclusive) | `0x10034e750` |
| Bytes | 8,620 |
| Functions | 39 (39 names) |
| Static initializer | `__GLOBAL__sub_I_TMOPTDLG.CPP` at `0x10034e50c`, 580 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 4, namespace function 7, C++ function 21, library 3 |
| Linkage | hidden 35, file-local 4 |
| Main owners | (unqualified) 22, `edlg` 7, `humanplayback::NoteCollisionTracker` 6, `std::__1::__tree<std::__1::__value_type<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>, std::__1::__map_value_compare<humanplayback::NoteCollisionTracker::SlotKey, std::__1::__value_type<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>, std::__1::less<humanplayback::NoteCollisionTracker::SlotKey>, true>, std::__1::allocator<std::__1::__value_type<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>>>` 2, `std::__1::__tree<std::__1::__value_type<short, humanplayback::NoteCollisionTracker::NoteCollisionEntry>, std::__1::__map_value_compare<short, std::__1::__value_type<short, humanplayback::NoteCollisionTracker::NoteCollisionEntry>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, humanplayback::NoteCollisionTracker::NoteCollisionEntry>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10034c5a4` | 112 | C++ function | hidden | `CountDots(int)` |
| `0x10034c614` | 52 | C++ function | hidden | `StripDots(int)` |
| `0x10034c648` | 44 | constructor | hidden | `humanplayback::NoteCollisionTracker::NoteCollisionTracker()` |
| `0x10034c674` | 52 | destructor | hidden | `humanplayback::NoteCollisionTracker::~NoteCollisionTracker()` |
| `0x10034c6a8` | 52 | destructor | hidden | `humanplayback::NoteCollisionTracker::~NoteCollisionTracker()` |
| `0x10034c6dc` | 196 | method | hidden | `humanplayback::NoteCollisionTracker::AddPerfData(PERFDATA const&, int, short, humanplayback::InfoNote const&)` |
| `0x10034c7a0` | 644 | method | hidden | `humanplayback::NoteCollisionTracker::ProcessSlot()` |
| `0x10034ca24` | 4 | method | hidden | `humanplayback::NoteCollisionTracker::Finalize()` |
| `0x10034ca28` | 144 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>, std::__1::__tree_node<std::__1::__value_type<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>, std::__1::__map_value_compare<humanplayback::NoteCollisionTracker::SlotKey, std::__1::__value_type<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>, std::__1::less<humanplayback::NoteCollisionTracker::SlotKey>, true>, std::__1::allocator<std::__1::__value_type<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>>>::__emplace_unique_key_args<humanplayback::NoteCollisionTracker::SlotKey, std::__1::pair<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>>(humanplayback::NoteCollisionTracker::SlotKey const&, std::__1::pair<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>&&)` |
| `0x10034cab8` | 180 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>, std::__1::__map_value_compare<humanplayback::NoteCollisionTracker::SlotKey, std::__1::__value_type<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>, std::__1::less<humanplayback::NoteCollisionTracker::SlotKey>, true>, std::__1::allocator<std::__1::__value_type<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>>>::__find_equal<humanplayback::NoteCollisionTracker::SlotKey>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, humanplayback::NoteCollisionTracker::SlotKey const&)` |
| `0x10034cb6c` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, humanplayback::NoteCollisionTracker::NoteCollisionEntry>, std::__1::__tree_node<std::__1::__value_type<short, humanplayback::NoteCollisionTracker::NoteCollisionEntry>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, humanplayback::NoteCollisionTracker::NoteCollisionEntry>, std::__1::__map_value_compare<short, std::__1::__value_type<short, humanplayback::NoteCollisionTracker::NoteCollisionEntry>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, humanplayback::NoteCollisionTracker::NoteCollisionEntry>>>::__emplace_unique_key_args<short, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>, std::__1::tuple<>>(short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>&&, std::__1::tuple<>&&)` |
| `0x10034cc3c` | 12 | C++ function | hidden | `GetShowMIDIImportOptionsOnOpen()` |
| `0x10034cc48` | 12 | C++ function | hidden | `SetShowMIDIImportOptionsOnOpen(bool)` |
| `0x10034cc54` | 28 | C++ function | hidden | `GetMIDIOptionsTimeSig()` |
| `0x10034cc70` | 28 | C++ function | hidden | `SetMIDIOptionsTimeSig(TIMESIG const&)` |
| `0x10034cc8c` | 36 | C++ function | hidden | `GetMIDIOptionsKeySig()` |
| `0x10034ccb0` | 16 | C++ function | hidden | `SetMIDIOptionsKeySig(KeySignature const&)` |
| `0x10034ccc0` | 12 | C++ function | hidden | `GetTranscribeMidiKeySigMode()` |
| `0x10034cccc` | 12 | C++ function | hidden | `SetTranscribeMidiKeySigMode(TRMIDI_KEYSIG_MODE)` |
| `0x10034ccd8` | 12 | C++ function | hidden | `GetTranscribeMidiTimeSigMode()` |
| `0x10034cce4` | 12 | C++ function | hidden | `SetTranscribeMidiTimeSigMode(TRMIDI_TIMESIG_MODE)` |
| `0x10034ccf0` | 20 | C++ function | hidden | `GetTranscribeMidiTrackAssignMode(bool)` |
| `0x10034cd04` | 12 | C++ function | hidden | `SetTranscribeMidiTrackAssignMode(TRMIDI_TRACK_ASSIGN_MODE)` |
| `0x10034cd10` | 12 | C++ function | hidden | `GetCreateInstrumentsOnMidiImport()` |
| `0x10034cd1c` | 12 | C++ function | hidden | `SetCreateInstrumentsOnMidiImport(bool)` |
| `0x10034cd28` | 12 | C++ function | hidden | `GetUseGeneralMIDINamingOnMidiImport()` |
| `0x10034cd34` | 12 | C++ function | hidden | `SetUseGeneralMIDINamingOnMidiImport(bool)` |
| `0x10034cd40` | 24 | C++ function | hidden | `GetMIDIImportChanChoiceBecomesPercStave(short&)` |
| `0x10034cd58` | 12 | C++ function | hidden | `GetMIDIImportDrumMap()` |
| `0x10034cd64` | 12 | C++ function | hidden | `GetMIDIImportPercClef()` |
| `0x10034cd70` | 136 | namespace function | hidden | `edlg::TranscribeMidiToNewFileDlg(EWND)` |
| `0x10034cdf8` | 4,380 | namespace function | file-local | `edlg::TranscribeMidiToNewFileBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10034df14` | 296 | namespace function | hidden | `edlg::PopulateMIDIFileOptionsDlgWithPercussionData(bool, short const&, IDialogDataHandler const&, EDLG)` |
| `0x10034e03c` | 320 | namespace function | file-local | `edlg::UpdatePercussionMapName(IDialogDataHandler const&, EDLG)` |
| `0x10034e17c` | 256 | namespace function | hidden | `edlg::PopulatePercussionDataFromMIDIFileOptionsDlg(bool, short&, IDialogDataHandler const&, EDLG)` |
| `0x10034e27c` | 136 | method | hidden | `MidiFile::TranscribeMidiToNewFileDlg(EWND, short)` |
| `0x10034e304` | 64 | namespace function | hidden | `edlg::TranscribeMidiFromClipboardDlg(EWND)` |
| `0x10034e344` | 456 | namespace function | file-local | `edlg::TransMidiFromClipboardBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10034e50c` | 580 | static initializer | file-local | `__GLOBAL__sub_I_TMOPTDLG.CPP` |
