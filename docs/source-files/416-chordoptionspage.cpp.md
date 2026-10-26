# chordoptionspage.cpp

[Index](../SOURCE-FILES.md) · range 416 of 635 · previous: [MusicSharingLinkage.cpp](415-MusicSharingLinkage.cpp.md) · next: [ShapeListMarkup.cpp](417-ShapeListMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006f7064` |
| End (exclusive) | `0x1006f8424` |
| Bytes | 5,056 |
| Functions | 34 (34 names) |
| Static initializer | `__GLOBAL__sub_I_chordoptionspage.cpp` at `0x1006f8108`, 796 bytes |
| Types | static initializer 1, constructor 2, destructor 3, method 9, namespace function 2, C++ function 9, C function 4, library 4 |
| Linkage | hidden 25, file-local 9 |
| Main owners | (unqualified) 14, `fcdlg::FCChordOptionsPage` 14, `edlg` 2, `std::__1::map<int, ChordAccidentalType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, ChordAccidentalType>>>` 2, `std::__1` 1 |
| Cold parts at the end of the code | 6 (216 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1006f7064` | 12 | C++ function | hidden | `GetDoBookmarksToMarkers()` |
| `0x1006f7070` | 12 | C++ function | hidden | `SetDoBookmarksToMarkers(bool)` |
| `0x1006f707c` | 12 | C++ function | hidden | `GetMIDIExportFormat()` |
| `0x1006f7088` | 12 | C++ function | hidden | `SetMIDIExportFormat(MidiFileType)` |
| `0x1006f7094` | 12 | C++ function | hidden | `GetShowMIDIExportDlgOnSave()` |
| `0x1006f70a0` | 12 | C++ function | hidden | `SetShowMIDIExportDlgOnSave(bool)` |
| `0x1006f70ac` | 12 | C++ function | hidden | `GetUseMeasRangeForMIDIExport()` |
| `0x1006f70b8` | 12 | C++ function | hidden | `SetUseMeasRangeForMIDIExport(bool)` |
| `0x1006f70c4` | 160 | C++ function | hidden | `GetWriteMidiFileOptions(EWND, WRITE_MIDI_FILE_OPTS&, bool)` |
| `0x1006f7164` | 116 | namespace function | hidden | `edlg::MidiFileTypeDialog(EWND)` |
| `0x1006f71d8` | 524 | namespace function | file-local | `edlg::MidiFileTypeBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1006f73e4` | 40 | library | file-local | `std::__1::map<int, ChordAccidentalType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, ChordAccidentalType>>>::~map()` |
| `0x1006f740c` | 128 | constructor | hidden | `fcdlg::FCChordOptionsPage::FCChordOptionsPage()` |
| `0x1006f748c` | 796 | method | hidden | `fcdlg::FCChordOptionsPage::LoadChordSettings()` |
| `0x1006f77a8` | 4 | constructor | hidden | `fcdlg::FCChordOptionsPage::FCChordOptionsPage()` |
| `0x1006f77ac` | 72 | destructor | hidden | `fcdlg::FCChordOptionsPage::~FCChordOptionsPage()` |
| `0x1006f77f4` | 4 | destructor | hidden | `fcdlg::FCChordOptionsPage::~FCChordOptionsPage()` |
| `0x1006f77f8` | 20 | destructor | hidden | `fcdlg::FCChordOptionsPage::~FCChordOptionsPage()` |
| `0x1006f780c` | 4 | method | hidden | `fcdlg::FCChordOptionsPage::DoDataExchange(void*)` |
| `0x1006f7810` | 188 | method | hidden | `fcdlg::FCChordOptionsPage::OnWM_COMMAND(int, int, long, long)` |
| `0x1006f78cc` | 288 | method | hidden | `fcdlg::FCChordOptionsPage::OnSelectClicked()` |
| `0x1006f79ec` | 252 | method | hidden | `fcdlg::FCChordOptionsPage::OnKillActive()` |
| `0x1006f7ae8` | 1,032 | method | hidden | `fcdlg::FCChordOptionsPage::OnOK()` |
| `0x1006f7ef0` | 276 | method | hidden | `fcdlg::FCChordOptionsPage::OnSetActive()` |
| `0x1006f8004` | 8 | method | hidden | `fcdlg::FCChordOptionsPage::OnInitDialog()` |
| `0x1006f800c` | 4 | method | hidden | `fcdlg::FCChordOptionsPage::LoadSettings()` |
| `0x1006f8010` | 84 | library | hidden | `std::__1::map<int, ChordAccidentalType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, ChordAccidentalType>>>::at(int const&) const` |
| `0x1006f8064` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` |
| `0x1006f80ac` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` |
| `0x1006f80d8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1006f80e8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1006f80f8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1006f8100` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1006f8108` | 796 | static initializer | file-local | `__GLOBAL__sub_I_chordoptionspage.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b17830` | 36 | cold clone | file-local | `fcdlg::FCChordOptionsPage::LoadChordSettings() (.cold.1)`<br>part of `0x1006f748c` |
| `0x100b17854` | 36 | cold clone | file-local | `fcdlg::FCChordOptionsPage::LoadChordSettings() (.cold.2)`<br>part of `0x1006f748c` |
| `0x100b17878` | 36 | cold clone | file-local | `fcdlg::FCChordOptionsPage::OnOK() (.cold.1)`<br>part of `0x1006f7ae8` |
| `0x100b1789c` | 36 | cold clone | file-local | `fcdlg::FCChordOptionsPage::OnOK() (.cold.2)`<br>part of `0x1006f7ae8` |
| `0x100b178c0` | 36 | cold clone | file-local | `fcdlg::FCChordOptionsPage::OnOK() (.cold.3)`<br>part of `0x1006f7ae8` |
| `0x100b178e4` | 36 | cold clone | file-local | `fcdlg::FCChordOptionsPage::OnOK() (.cold.4)`<br>part of `0x1006f7ae8` |
