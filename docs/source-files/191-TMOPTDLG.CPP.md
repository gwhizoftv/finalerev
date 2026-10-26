# TMOPTDLG.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 191 of 635 · previous: [MultiStaffInstGroupMarkup.cpp](190-MultiStaffInstGroupMarkup.cpp.md) · next: [PercNoteTypeMenu.cpp](192-PercNoteTypeMenu.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10034c5a4` |
| End (exclusive) | `0x10034e750` |
| Bytes | 8,620 |
| Functions | 39 (39 names) |
| Static initializer | `__GLOBAL__sub_I_TMOPTDLG.CPP` at `0x10034e50c`, 580 bytes |
| Types | static initializer 1, constructor 1, destructor 2, method 4, namespace function 7, C++ function 21, library 3 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 39 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 35, file-local 4 |
| Main owners | (unqualified) 22, `edlg` 7, `humanplayback::NoteCollisionTracker` 6, `std::__1::__tree<std::__1::__value_type<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>, std::__1::__map_value_compare<humanplayback::NoteCollisionTracker::SlotKey, std::__1::__value_type<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>, std::__1::less<humanplayback::NoteCollisionTracker::SlotKey>, true>, std::__1::allocator<std::__1::__value_type<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>>>` 2, `std::__1::__tree<std::__1::__value_type<short, humanplayback::NoteCollisionTracker::NoteCollisionEntry>, std::__1::__map_value_compare<short, std::__1::__value_type<short, humanplayback::NoteCollisionTracker::NoteCollisionEntry>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, humanplayback::NoteCollisionTracker::NoteCollisionEntry>>>` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 39, return types for 7; see [record layouts](record-layouts.md) |
| Data placed here | 36 objects: file-local static 33, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 88 exact, plus at most 384 more |
| Exception tables | 3 (184 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10034c5a4` | 112 | C++ function | hidden | `CountDots(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034c614` | 52 | C++ function | hidden | `StripDots(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034c648` | 44 | constructor | hidden | `humanplayback::NoteCollisionTracker::NoteCollisionTracker()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034c674` | 52 | destructor | hidden | `humanplayback::NoteCollisionTracker::~NoteCollisionTracker()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034c6a8` | 52 | destructor | hidden | `humanplayback::NoteCollisionTracker::~NoteCollisionTracker()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034c6dc` | 196 | method | hidden | `humanplayback::NoteCollisionTracker::AddPerfData(PERFDATA const&, int, short, humanplayback::InfoNote const&)` | — | 1. `PERFDATA const&`<br>2. `int`<br>3. `short`<br>4. `humanplayback::InfoNote const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034c7a0` | 644 | method | hidden | `humanplayback::NoteCollisionTracker::ProcessSlot()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034ca24` | 4 | method | hidden | `humanplayback::NoteCollisionTracker::Finalize()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034ca28` | 144 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>, std::__1::__tree_node<std::__1::__value_type<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>, std::__1::__map_value_compare<humanplayback::NoteCollisionTracker::SlotKey, std::__1::__value_type<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>, std::__1::less<humanplayback::NoteCollisionTracker::SlotKey>, true>, std::__1::allocator<std::__1::__value_type<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>>>::__emplace_unique_key_args<humanplayback::NoteCollisionTracker::SlotKey, std::__1::pair<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>>(humanplayback::NoteCollisionTracker::SlotKey const&, std::__1::pair<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>, std::__1::__tree_node<std::__1::__value_type<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>, void*>*, long>, bool>` | 1. `humanplayback::NoteCollisionTracker::SlotKey const&`<br>2. `std::__1::pair<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10034cab8` | 180 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>, std::__1::__map_value_compare<humanplayback::NoteCollisionTracker::SlotKey, std::__1::__value_type<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>, std::__1::less<humanplayback::NoteCollisionTracker::SlotKey>, true>, std::__1::allocator<std::__1::__value_type<humanplayback::NoteCollisionTracker::SlotKey, humanplayback::NoteCollisionTracker::SlotValues>>>::__find_equal<humanplayback::NoteCollisionTracker::SlotKey>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, humanplayback::NoteCollisionTracker::SlotKey const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `humanplayback::NoteCollisionTracker::SlotKey const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10034cb6c` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, humanplayback::NoteCollisionTracker::NoteCollisionEntry>, std::__1::__tree_node<std::__1::__value_type<short, humanplayback::NoteCollisionTracker::NoteCollisionEntry>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short, humanplayback::NoteCollisionTracker::NoteCollisionEntry>, std::__1::__map_value_compare<short, std::__1::__value_type<short, humanplayback::NoteCollisionTracker::NoteCollisionEntry>, std::__1::less<short>, true>, std::__1::allocator<std::__1::__value_type<short, humanplayback::NoteCollisionTracker::NoteCollisionEntry>>>::__emplace_unique_key_args<short, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>, std::__1::tuple<>>(short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short, humanplayback::NoteCollisionTracker::NoteCollisionEntry>, std::__1::__tree_node<std::__1::__value_type<short, humanplayback::NoteCollisionTracker::NoteCollisionEntry>, void*>*, long>, bool>` | 1. `short const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<short const&>&&`<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10034cc3c` | 12 | C++ function | hidden | `GetShowMIDIImportOptionsOnOpen()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034cc48` | 12 | C++ function | hidden | `SetShowMIDIImportOptionsOnOpen(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034cc54` | 28 | C++ function | hidden | `GetMIDIOptionsTimeSig()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034cc70` | 28 | C++ function | hidden | `SetMIDIOptionsTimeSig(TIMESIG const&)` | — | 1. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034cc8c` | 36 | C++ function | hidden | `GetMIDIOptionsKeySig()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034ccb0` | 16 | C++ function | hidden | `SetMIDIOptionsKeySig(KeySignature const&)` | — | 1. `KeySignature const&` (layout: [KeySignature](record-layouts.md#layout-KeySignature)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034ccc0` | 12 | C++ function | hidden | `GetTranscribeMidiKeySigMode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034cccc` | 12 | C++ function | hidden | `SetTranscribeMidiKeySigMode(TRMIDI_KEYSIG_MODE)` | — | 1. `TRMIDI_KEYSIG_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034ccd8` | 12 | C++ function | hidden | `GetTranscribeMidiTimeSigMode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034cce4` | 12 | C++ function | hidden | `SetTranscribeMidiTimeSigMode(TRMIDI_TIMESIG_MODE)` | — | 1. `TRMIDI_TIMESIG_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034ccf0` | 20 | C++ function | hidden | `GetTranscribeMidiTrackAssignMode(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034cd04` | 12 | C++ function | hidden | `SetTranscribeMidiTrackAssignMode(TRMIDI_TRACK_ASSIGN_MODE)` | — | 1. `TRMIDI_TRACK_ASSIGN_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034cd10` | 12 | C++ function | hidden | `GetCreateInstrumentsOnMidiImport()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034cd1c` | 12 | C++ function | hidden | `SetCreateInstrumentsOnMidiImport(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034cd28` | 12 | C++ function | hidden | `GetUseGeneralMIDINamingOnMidiImport()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034cd34` | 12 | C++ function | hidden | `SetUseGeneralMIDINamingOnMidiImport(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034cd40` | 24 | C++ function | hidden | `GetMIDIImportChanChoiceBecomesPercStave(short&)` | — | 1. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034cd58` | 12 | C++ function | hidden | `GetMIDIImportDrumMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034cd64` | 12 | C++ function | hidden | `GetMIDIImportPercClef()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034cd70` | 136 | namespace function | hidden | `edlg::TranscribeMidiToNewFileDlg(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034cdf8` | 4,380 | namespace function | file-local | `edlg::TranscribeMidiToNewFileBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034df14` | 296 | namespace function | hidden | `edlg::PopulateMIDIFileOptionsDlgWithPercussionData(bool, short const&, IDialogDataHandler const&, EDLG)` | — | 1. `bool`<br>2. `short const&`<br>3. `IDialogDataHandler const&`<br>4. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034e03c` | 320 | namespace function | file-local | `edlg::UpdatePercussionMapName(IDialogDataHandler const&, EDLG)` | — | 1. `IDialogDataHandler const&`<br>2. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034e17c` | 256 | namespace function | hidden | `edlg::PopulatePercussionDataFromMIDIFileOptionsDlg(bool, short&, IDialogDataHandler const&, EDLG)` | — | 1. `bool`<br>2. `short&`<br>3. `IDialogDataHandler const&`<br>4. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034e27c` | 136 | method | hidden | `MidiFile::TranscribeMidiToNewFileDlg(EWND, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034e304` | 64 | namespace function | hidden | `edlg::TranscribeMidiFromClipboardDlg(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034e344` | 456 | namespace function | file-local | `edlg::TransMidiFromClipboardBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034e50c` | 580 | static initializer | file-local | `__GLOBAL__sub_I_TMOPTDLG.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:191` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286138c` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for humanplayback::NoteCollisionTracker` | most functions of `humanplayback::NoteCollisionTracker` are here |  | `N13humanplayback20NoteCollisionTrackerE` |
| `0x1028e3a00` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for humanplayback::NoteCollisionTracker` | used by code in this file only | 3 functions (`humanplayback::NoteCollisionTracker::NoteCollisionTracker`, `humanplayback::NoteCollisionTracker::~NoteCollisionTracker`, …) | 1 group, 2 slots; see Classes |
| `0x1028e3a20` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for humanplayback::NoteCollisionTracker` | most functions of `humanplayback::NoteCollisionTracker` are here |  | no base |
| `0x102956b20` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `g_bShowMIDIOptionsOnOpen` | used only by code in this file | 3 functions (`GetShowMIDIImportOptionsOnOpen`, `SetShowMIDIImportOptionsOnOpen`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102956b24` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `KS_TrMode` | used only by code in this file | 3 functions (`GetTranscribeMidiKeySigMode`, `SetTranscribeMidiKeySigMode`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102956b28` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `TS_TrMode` | used only by code in this file | 3 functions (`GetTranscribeMidiTimeSigMode`, `SetTranscribeMidiTimeSigMode`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102956b2c` | ≤ 1 | `__DATA,__data` | file-local static | file-local | `g_bCreateInstrumentsOnMidiImport` | used only by code in this file | 3 functions (`GetCreateInstrumentsOnMidiImport`, `SetCreateInstrumentsOnMidiImport`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102956b2d` | ≤ 1 | `__DATA,__data` | file-local static | file-local | `g_bUseGeneralMIDINamingOnMidiImport` | used only by code in this file | 3 functions (`GetUseGeneralMIDINamingOnMidiImport`, `SetUseGeneralMIDINamingOnMidiImport`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102956b2e` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `gPercStaves_Channel` | used only by code in this file | 2 functions (`GetMIDIImportChanChoiceBecomesPercStave`, `edlg::TranscribeMidiToNewFileBoxProc`): read 2 at +0x0 |  |
| `0x102956b30` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `gChanChoiceBecomesPercStave` | used only by code in this file | 3 functions (`GetMIDIImportChanChoiceBecomesPercStave`, `edlg::PopulateMIDIFileOptionsDlgWithPercussionData`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102956b32` | ≤ 2 | `__DATA,__data` | file-local static | file-local | `gPercStaves_DrumMap` | used only by code in this file | 3 functions (`GetMIDIImportDrumMap`, `edlg::PopulateMIDIFileOptionsDlgWithPercussionData`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102956b34` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `gPercStaves_Clef` | used only by code in this file | 3 functions (`GetMIDIImportPercClef`, `edlg::PopulateMIDIFileOptionsDlgWithPercussionData`, …): read 2 at +0x0; write 2 at +0x0 |  |
| `0x1029ee9e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ee9f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eea08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eea18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eea28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eea38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eea48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eea58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eea68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eea78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eea88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eea98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eeaa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eeab8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eeac8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eead8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eeae8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eeaf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eeb08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eeb18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMOPTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029eeb28` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMOPTDLG.CPP`) | zero-filled |
| `0x1029eeb40` | ≤ 6 | `__DATA,__bss` | file-local static | file-local | `g_tmMIDIOptionsTimeSig` | used only by code in this file | 4 functions (`GetMIDIOptionsTimeSig`, `SetMIDIOptionsTimeSig`, …): read 4 at +0x0; write 4 at +0x0; read 2 at +0x4; write 2 at +0x4 | zero-filled |
| `0x1029eeb46` | ≤ 6 | `__DATA,__bss` | file-local static | file-local | `g_nMIDIOptionsKeySig` | used only by code in this file | 4 functions (`GetMIDIOptionsKeySig`, `SetMIDIOptionsKeySig`, …): read 2 at +0x0; write 4 at +0x0; read 2 at +0x2; read 4 at +0x2; read 2 at +0x4; write 2 at +0x4 | zero-filled |
| `0x1029eeb4c` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `TrackAssignmentMode` | used only by code in this file | 3 functions (`GetTranscribeMidiTrackAssignMode`, `SetTranscribeMidiTrackAssignMode`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `humanplayback::NoteCollisionTracker`

Vtable `0x1028e3a00`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `humanplayback::NoteCollisionTracker::~NoteCollisionTracker()` | [191](191-TMOPTDLG.CPP.md) |
| 0 (0) | 1 | function `humanplayback::NoteCollisionTracker::~NoteCollisionTracker()` | [191](191-TMOPTDLG.CPP.md) |

</details>
