# TMIDIDLG.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 381 of 635 · previous: [NTSHPDLG.CPP](380-NTSHPDLG.CPP.md) · next: [MARKERS.CPP](382-MARKERS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100671190` |
| End (exclusive) | `0x100674df4` |
| Bytes | 15,460 |
| Functions | 31 (31 names) |
| Static initializer | `__GLOBAL__sub_I_TMIDIDLG.CPP` at `0x100674b8c`, 616 bytes |
| Types | static initializer 1, constructor 3, destructor 4, method 15, namespace function 8 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 31 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 23, file-local 8 |
| Main owners | `fcdlg::FCTrackChannelMappingToStavesDialog` 14, `edlg` 8, `MIDI_TRKSLOT_DATA` 4, `TrackChannelDlgTable` 2, `MidiFile` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 31, return types for 8; see [record layouts](record-layouts.md) |
| Data placed here | 36 objects: file-local static 22, qualified variable 8, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 917 exact, plus at most 424 more |
| Exception tables | 7 (484 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100671190` | 2,644 | namespace function | file-local | `edlg::MIDITrackSlotBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x100671be4` | 140 | constructor | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::FCTrackChannelMappingToStavesDialog(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x100671c70` | 4 | method | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::DoDataExchange(void*)` | — | 1. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x100671c74` | 184 | method | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x100671d2c` | 1,420 | method | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::OnLoad()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x1006722b8` | 576 | method | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::OnSave()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x1006724f8` | 388 | method | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::OnSetDist()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x10067267c` | 112 | method | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::OnAutoTrack()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x1006726ec` | 112 | method | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::OnAutoChan()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x10067275c` | 132 | method | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::OnSweep()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x1006727e0` | 348 | method | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::OnDblclkList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x10067293c` | 120 | method | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x1006729b4` | 1,588 | method | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::BuildList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x100672fe8` | 260 | method | hidden | `MidiFile::MIDITrackInfoDialog(EWND, short, AUTO_SETUP_PERCUSSION const&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `AUTO_SETUP_PERCUSSION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x1006730ec` | 68 | destructor | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::~FCTrackChannelMappingToStavesDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x100673130` | 712 | namespace function | file-local | `edlg::MIDITrackSweepBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x1006733f8` | 192 | namespace function | hidden | `edlg::DPatch2Split(EWND, escrb::SPLIT_TYPE, MIDI_TRKSLOT&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `escrb::SPLIT_TYPE`<br>3. `MIDI_TRKSLOT&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x1006734b8` | 132 | constructor | hidden | `MIDI_TRKSLOT_DATA::MIDI_TRKSLOT_DATA()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x10067353c` | 144 | method | hidden | `MIDI_TRKSLOT_DATA::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x1006735cc` | 856 | method | hidden | `MIDI_TRKSLOT_DATA::EncodeText(TEXT_ENCODING, ENCODETEXT_DATA&)` | — | 1. `TEXT_ENCODING`<br>2. `ENCODETEXT_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x100673924` | 892 | method | hidden | `MIDI_TRKSLOT_DATA::Read(ENIGMAFILE&, int&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x100673ca0` | 48 | constructor | hidden | `MIDI_TRKSLOT::MIDI_TRKSLOT()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x100673cd0` | 72 | destructor | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::~FCTrackChannelMappingToStavesDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x100673d18` | 136 | namespace function | file-local | `edlg::GetTrack(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x100673da0` | 24 | destructor | hidden | `TrackChannelDlgTable::~TrackChannelDlgTable()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x100673db8` | 40 | destructor | hidden | `TrackChannelDlgTable::~TrackChannelDlgTable()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x100673de0` | 672 | namespace function | file-local | `edlg::MIDIActiveSplitBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x100674080` | 716 | namespace function | file-local | `edlg::MIDIMultipleSplitBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x10067434c` | 892 | namespace function | file-local | `edlg::MIDIPassiveSplitBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x1006746c8` | 1,220 | namespace function | file-local | `edlg::MIDIFilterChannelsBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x100674b8c` | 616 | static initializer | file-local | `__GLOBAL__sub_I_TMIDIDLG.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:381` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286cb3a` | 46 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCTrackChannelMappingToStavesDialog` | most functions of `fcdlg::FCTrackChannelMappingToStavesDialog` are here |  | `N5fcdlg35FCTrackChannelMappingToStavesDialogE` |
| `0x10286cb68` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TrackChannelDlgTable` | most functions of `TrackChannelDlgTable` are here |  | `20TrackChannelDlgTable` |
| `0x10286cb80` | ≤ 8 | `__TEXT,__const` | qualified variable | file-local | `edlg::ID_PSPLT_LOW` | used only by code in this file | 1 function (`edlg::MIDIPassiveSplitBoxProc`) |  |
| `0x10286cb88` | ≤ 8 | `__TEXT,__const` | qualified variable | file-local | `edlg::ID_PSPLT_HIGH` | used only by code in this file | 1 function (`edlg::MIDIPassiveSplitBoxProc`) |  |
| `0x10286cb90` | ≤ 8 | `__TEXT,__const` | qualified variable | file-local | `edlg::ID_TMMRG_LOW` | used only by code in this file | 1 function (`edlg::MIDIFilterChannelsBoxProc`): read 2 at +0x0 |  |
| `0x10286cb98` | ≤ 8 | `__TEXT,__const` | qualified variable | file-local | `edlg::ID_TMMRG_HIGH` | used only by code in this file | 1 function (`edlg::MIDIFilterChannelsBoxProc`): read 2 at +0x0 |  |
| `0x10286cba0` | ≤ 8 | `__TEXT,__const` | qualified variable | file-local | `edlg::ID_TMMRG_T_C` | used only by code in this file | 1 function (`edlg::MIDIFilterChannelsBoxProc`) |  |
| `0x1028f7fc0` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCTrackChannelMappingToStavesDialog` | used by code in this file only | 4 functions (`fcdlg::FCTrackChannelMappingToStavesDialog::FCTrackChannelMappingToStavesDialog`, `MidiFile::MIDITrackInfoDialog`, …) | 1 group, 75 slots; see Classes |
| `0x1028f8228` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCTrackChannelMappingToStavesDialog` | most functions of `fcdlg::FCTrackChannelMappingToStavesDialog` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1028f8240` | 184 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TrackChannelDlgTable` | used by code in this file only | 6 functions (`fcdlg::FCTrackChannelMappingToStavesDialog::FCTrackChannelMappingToStavesDialog`, `MidiFile::MIDITrackInfoDialog`, …) | 1 group, 21 slots; see Classes |
| `0x1028f82f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TrackChannelDlgTable` | most functions of `TrackChannelDlgTable` are here |  | single base: `UDlgTable` (public) |
| `0x102b7dbd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMIDIDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dbe8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMIDIDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dbf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMIDIDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dc08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMIDIDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dc18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMIDIDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dc28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMIDIDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dc38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMIDIDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dc48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMIDIDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dc58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMIDIDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dc68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMIDIDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dc78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMIDIDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dc88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMIDIDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dc98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMIDIDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dca8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMIDIDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dcb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMIDIDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dcc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMIDIDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dcd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMIDIDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dce8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMIDIDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dcf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMIDIDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dd08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMIDIDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b7dd18` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMIDIDLG.CPP`) | zero-filled |
| `0x102b7dd30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_TMIDIDLG.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b7dd40` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `fcdlg::STautoPercussionInfo` | used only by code in this file | 4 functions (`fcdlg::FCTrackChannelMappingToStavesDialog::OnAutoTrack`, `fcdlg::FCTrackChannelMappingToStavesDialog::OnAutoChan`, …): write 1 at +0x0; write 8 at +0x0; write 4 at +0x2; write 2 at +0x6 | zero-filled |
| `0x102b7dd48` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `fcdlg::STtracks` | used only by code in this file | 5 functions (`fcdlg::FCTrackChannelMappingToStavesDialog::OnAutoTrack`, `fcdlg::FCTrackChannelMappingToStavesDialog::OnAutoChan`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b7dd50` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `fcdlg::pTrkFile` | used only by code in this file | 2 functions (`fcdlg::FCTrackChannelMappingToStavesDialog::BuildList`, `MidiFile::MIDITrackInfoDialog`): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCTrackChannelMappingToStavesDialog`

Vtable `0x1028f7fc0`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCTrackChannelMappingToStavesDialog::~FCTrackChannelMappingToStavesDialog()` | [381](381-TMIDIDLG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::FCTrackChannelMappingToStavesDialog::~FCTrackChannelMappingToStavesDialog()` | [381](381-TMIDIDLG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCFinaleDialog::OnOK()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCTrackChannelMappingToStavesDialog::OnInitDialog()` | [381](381-TMIDIDLG.CPP.md) |
| 0 (0) | 8 | function `fcdlg::FCTrackChannelMappingToStavesDialog::OnWM_COMMAND(int, int, long, long)` | [381](381-TMIDIDLG.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCTrackChannelMappingToStavesDialog::DoDataExchange(void*)` | [381](381-TMIDIDLG.CPP.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
### `TrackChannelDlgTable`

Vtable `0x1028f8240`, 184 bytes, 1 group(s), 21 slot(s). Typeinfo: single base: `UDlgTable` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TrackChannelDlgTable::~TrackChannelDlgTable()` | [381](381-TMIDIDLG.CPP.md) |
| 0 (0) | 1 | function `TrackChannelDlgTable::~TrackChannelDlgTable()` | [381](381-TMIDIDLG.CPP.md) |
| 0 (0) | 2 | function `UDlgTable::SetCellText(UTableCell const&, FinString const&, bool, bool, int, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 3 | function `UDlgTable::SetCellText(UTableCell const&, FinUString const&, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 4 | function `UDlgTable::SetCellText(UTableCell const&, char const*, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 5 | function `UDlgTable::SetCellText(UTableCell const&, icu::UnicodeString const&, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 6 | function `UDlgTable::SetCellText(UTableCell const&, __CFString const*, bool, bool, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 7 | function `UDlgTable::DeleteRow(short, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `UDlgTable::OnInitDialog(EDLG, short, bool)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 10 | function `UDlgTable::CalcInitialSize(short&, short&) const` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 11 | function `Attacher::OnPage(short, short) const` | [84](084-AudioInputSignalProcessor.cpp.md) |
| 0 (0) | 12 | function `UDlgTable::ColumnIsHierarchical(short) const` | [148](148-TextEncoding.cpp.md) |
| 0 (0) | 13 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 15 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 18 | function `UDlgTable::CanEditSubItem(int, int)` | [296](296-DRAWPAGE.CPP.md) |
| 0 (0) | 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 20 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
