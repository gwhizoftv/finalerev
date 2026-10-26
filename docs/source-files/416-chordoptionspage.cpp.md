# chordoptionspage.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 416 of 635 · previous: [MusicSharingLinkage.cpp](415-MusicSharingLinkage.cpp.md) · next: [ShapeListMarkup.cpp](417-ShapeListMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1006f7064` |
| End (exclusive) | `0x1006f8424` |
| Bytes | 5,056 |
| Functions | 34 (34 names) |
| Static initializer | `__GLOBAL__sub_I_chordoptionspage.cpp` at `0x1006f8108`, 796 bytes |
| Types | static initializer 1, constructor 2, destructor 3, method 9, namespace function 2, C++ function 9, C function 4, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 40 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 25, file-local 9 |
| Main owners | (unqualified) 14, `fcdlg::FCChordOptionsPage` 14, `edlg` 2, `std::__1::map<int, ChordAccidentalType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, ChordAccidentalType>>>` 2, `std::__1` 1 |
| Cold parts at the end of the code | 6 (216 bytes) |
| Signatures | parameter types for 30, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 31 objects: file-local static 27, qualified variable 1, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 757 exact, plus at most 404 more |
| Exception tables | 5 (252 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1006f7064` | 12 | C++ function | hidden | `GetDoBookmarksToMarkers()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f7070` | 12 | C++ function | hidden | `SetDoBookmarksToMarkers(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f707c` | 12 | C++ function | hidden | `GetMIDIExportFormat()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f7088` | 12 | C++ function | hidden | `SetMIDIExportFormat(MidiFileType)` | — | 1. `MidiFileType` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f7094` | 12 | C++ function | hidden | `GetShowMIDIExportDlgOnSave()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f70a0` | 12 | C++ function | hidden | `SetShowMIDIExportDlgOnSave(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f70ac` | 12 | C++ function | hidden | `GetUseMeasRangeForMIDIExport()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f70b8` | 12 | C++ function | hidden | `SetUseMeasRangeForMIDIExport(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f70c4` | 160 | C++ function | hidden | `GetWriteMidiFileOptions(EWND, WRITE_MIDI_FILE_OPTS&, bool)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `WRITE_MIDI_FILE_OPTS&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f7164` | 116 | namespace function | hidden | `edlg::MidiFileTypeDialog(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f71d8` | 524 | namespace function | file-local | `edlg::MidiFileTypeBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f73e4` | 40 | library | file-local | `std::__1::map<int, ChordAccidentalType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, ChordAccidentalType>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006f740c` | 128 | constructor | hidden | `fcdlg::FCChordOptionsPage::FCChordOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f748c` | 796 | method | hidden | `fcdlg::FCChordOptionsPage::LoadChordSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f77a8` | 4 | constructor | hidden | `fcdlg::FCChordOptionsPage::FCChordOptionsPage()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f77ac` | 72 | destructor | hidden | `fcdlg::FCChordOptionsPage::~FCChordOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f77f4` | 4 | destructor | hidden | `fcdlg::FCChordOptionsPage::~FCChordOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f77f8` | 20 | destructor | hidden | `fcdlg::FCChordOptionsPage::~FCChordOptionsPage()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f780c` | 4 | method | hidden | `fcdlg::FCChordOptionsPage::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f7810` | 188 | method | hidden | `fcdlg::FCChordOptionsPage::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f78cc` | 288 | method | hidden | `fcdlg::FCChordOptionsPage::OnSelectClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f79ec` | 252 | method | hidden | `fcdlg::FCChordOptionsPage::OnKillActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f7ae8` | 1,032 | method | hidden | `fcdlg::FCChordOptionsPage::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f7ef0` | 276 | method | hidden | `fcdlg::FCChordOptionsPage::OnSetActive()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f8004` | 8 | method | hidden | `fcdlg::FCChordOptionsPage::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f800c` | 4 | method | hidden | `fcdlg::FCChordOptionsPage::LoadSettings()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f8010` | 84 | library | hidden | `std::__1::map<int, ChordAccidentalType, std::__1::less<int>, std::__1::allocator<std::__1::pair<int const, ChordAccidentalType>>>::at(int const&) const` | — | 1. `int const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006f8064` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006f80ac` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1006f80d8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f80e8` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f80f8` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f8100` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f8108` | 796 | static initializer | file-local | `__GLOBAL__sub_I_chordoptionspage.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:416` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b17830` | 36 | cold clone | file-local | `fcdlg::FCChordOptionsPage::LoadChordSettings() (.cold.1)`<br>part of `0x1006f748c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006f748c; range-inference:416` |
| `0x100b17854` | 36 | cold clone | file-local | `fcdlg::FCChordOptionsPage::LoadChordSettings() (.cold.2)`<br>part of `0x1006f748c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006f748c; range-inference:416` |
| `0x100b17878` | 36 | cold clone | file-local | `fcdlg::FCChordOptionsPage::OnOK() (.cold.1)`<br>part of `0x1006f7ae8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006f7ae8; range-inference:416` |
| `0x100b1789c` | 36 | cold clone | file-local | `fcdlg::FCChordOptionsPage::OnOK() (.cold.2)`<br>part of `0x1006f7ae8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006f7ae8; range-inference:416` |
| `0x100b178c0` | 36 | cold clone | file-local | `fcdlg::FCChordOptionsPage::OnOK() (.cold.3)`<br>part of `0x1006f7ae8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006f7ae8; range-inference:416` |
| `0x100b178e4` | 36 | cold clone | file-local | `fcdlg::FCChordOptionsPage::OnOK() (.cold.4)`<br>part of `0x1006f7ae8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1006f7ae8; range-inference:416` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286e634` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCChordOptionsPage` | most functions of `fcdlg::FCChordOptionsPage` are here |  | `N5fcdlg18FCChordOptionsPageE` |
| `0x1028faf20` | 704 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCChordOptionsPage` | used by code in this file only | 2 functions (`fcdlg::FCChordOptionsPage::FCChordOptionsPage`, `fcdlg::FCChordOptionsPage::~FCChordOptionsPage`) | 1 group, 86 slots; see Classes |
| `0x1028fb1e0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCChordOptionsPage` | most functions of `fcdlg::FCChordOptionsPage` are here |  | single base: `fcdlg::FCFinOptionPropertyPage` (public) |
| `0x102959250` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `DoBookmarksToMarkers` | used only by code in this file | 4 functions (`GetDoBookmarksToMarkers`, `SetDoBookmarksToMarkers`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102959254` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `g_nMIDIOptionsExportFormat` | used only by code in this file | 4 functions (`GetMIDIExportFormat`, `SetMIDIExportFormat`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102959258` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `g_bShowMIDIExportDlgOnSave` | used only by code in this file | 4 functions (`GetShowMIDIExportDlgOnSave`, `SetShowMIDIExportDlgOnSave`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x10295925c` | ≤ 4 | `__DATA,__data` | qualified variable | hidden | `fcdlg::FCChordOptionsPage::musicCharsPopupIndex` | used by code in this file only | 3 functions (`fcdlg::FCChordOptionsPage::OnWM_COMMAND`, `fcdlg::FCChordOptionsPage::OnSelectClicked`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102b8aef4` | ≤ 4 | `__DATA,__bss` | file-local static | file-local | `g_bUseMeasRangeForMIDIExport` | used only by code in this file | 2 functions (`GetUseMeasRangeForMIDIExport`, `SetUseMeasRangeForMIDIExport`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b8aef8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_chordoptionspage.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b8af08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_chordoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8af18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_chordoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8af28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_chordoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8af38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_chordoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8af48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_chordoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8af58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_chordoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8af68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_chordoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8af78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_chordoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8af88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_chordoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8af98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_chordoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8afa8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_chordoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8afb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_chordoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8afc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_chordoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8afd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_chordoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8afe8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_chordoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8aff8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_chordoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b008` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_chordoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b018` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_chordoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b028` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_chordoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b038` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_chordoptionspage.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8b048` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_chordoptionspage.cpp`) | zero-filled |
| `0x102b8b060` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `chordAcciPopupIdxToChordAcciType` | used only by code in this file | 2 functions (`fcdlg::FCChordOptionsPage::OnSelectClicked`, `__GLOBAL__sub_I_chordoptionspage.cpp`): write 8 at +0x0; write 8 at +0x10 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCChordOptionsPage`

Vtable `0x1028faf20`, 704 bytes, 1 group(s), 86 slot(s). Typeinfo: single base: `fcdlg::FCFinOptionPropertyPage` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCChordOptionsPage::~FCChordOptionsPage()` | [416](416-chordoptionspage.cpp.md) |
| 0 (0) | 1 | function `fcdlg::FCChordOptionsPage::~FCChordOptionsPage()` | [416](416-chordoptionspage.cpp.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCMacPropertyPage::OnCancel()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `fcdlg::FCChordOptionsPage::OnOK()` | [416](416-chordoptionspage.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCChordOptionsPage::OnInitDialog()` | [416](416-chordoptionspage.cpp.md) |
| 0 (0) | 8 | function `fcdlg::FCChordOptionsPage::OnWM_COMMAND(int, int, long, long)` | [416](416-chordoptionspage.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacPropertyPage::OnMacPreDestroy(long)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCChordOptionsPage::DoDataExchange(void*)` | [416](416-chordoptionspage.cpp.md) |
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
| 0 (0) | 38 | function `fcdlg::FCChordOptionsPage::OnKillActive()` | [416](416-chordoptionspage.cpp.md) |
| 0 (0) | 39 | function `fcdlg::FCChordOptionsPage::OnSetActive()` | [416](416-chordoptionspage.cpp.md) |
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
| 0 (0) | 84 | function `fcdlg::FCChordOptionsPage::LoadSettings()` | [416](416-chordoptionspage.cpp.md) |
| 0 (0) | 85 | function `fcdlg::FCFinOptionPropertyPage::OnValueModified()` | [508](508-OptionPage.cpp.md) |

</details>
