# TMIDIDLG.CPP

[Index](../SOURCE-FILES.md) · range 381 of 635 · previous: [NTSHPDLG.CPP](380-NTSHPDLG.CPP.md) · next: [MARKERS.CPP](382-MARKERS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100671190` |
| End (exclusive) | `0x100674df4` |
| Bytes | 15,460 |
| Functions | 31 (31 names) |
| Static initializer | `__GLOBAL__sub_I_TMIDIDLG.CPP` at `0x100674b8c`, 616 bytes |
| Types | static initializer 1, constructor 3, destructor 4, method 15, namespace function 8 |
| Linkage | hidden 23, file-local 8 |
| Main owners | `fcdlg::FCTrackChannelMappingToStavesDialog` 14, `edlg` 8, `MIDI_TRKSLOT_DATA` 4, `TrackChannelDlgTable` 2, `MidiFile` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100671190` | 2,644 | namespace function | file-local | `edlg::MIDITrackSlotBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100671be4` | 140 | constructor | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::FCTrackChannelMappingToStavesDialog(EWND)` |
| `0x100671c70` | 4 | method | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::DoDataExchange(void*)` |
| `0x100671c74` | 184 | method | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::OnWM_COMMAND(int, int, long, long)` |
| `0x100671d2c` | 1,420 | method | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::OnLoad()` |
| `0x1006722b8` | 576 | method | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::OnSave()` |
| `0x1006724f8` | 388 | method | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::OnSetDist()` |
| `0x10067267c` | 112 | method | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::OnAutoTrack()` |
| `0x1006726ec` | 112 | method | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::OnAutoChan()` |
| `0x10067275c` | 132 | method | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::OnSweep()` |
| `0x1006727e0` | 348 | method | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::OnDblclkList()` |
| `0x10067293c` | 120 | method | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::OnInitDialog()` |
| `0x1006729b4` | 1,588 | method | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::BuildList()` |
| `0x100672fe8` | 260 | method | hidden | `MidiFile::MIDITrackInfoDialog(EWND, short, AUTO_SETUP_PERCUSSION const&)` |
| `0x1006730ec` | 68 | destructor | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::~FCTrackChannelMappingToStavesDialog()` |
| `0x100673130` | 712 | namespace function | file-local | `edlg::MIDITrackSweepBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1006733f8` | 192 | namespace function | hidden | `edlg::DPatch2Split(EWND, escrb::SPLIT_TYPE, MIDI_TRKSLOT&)` |
| `0x1006734b8` | 132 | constructor | hidden | `MIDI_TRKSLOT_DATA::MIDI_TRKSLOT_DATA()` |
| `0x10067353c` | 144 | method | hidden | `MIDI_TRKSLOT_DATA::ReverseBytes()` |
| `0x1006735cc` | 856 | method | hidden | `MIDI_TRKSLOT_DATA::EncodeText(TEXT_ENCODING, ENCODETEXT_DATA&)` |
| `0x100673924` | 892 | method | hidden | `MIDI_TRKSLOT_DATA::Read(ENIGMAFILE&, int&)` |
| `0x100673ca0` | 48 | constructor | hidden | `MIDI_TRKSLOT::MIDI_TRKSLOT()` |
| `0x100673cd0` | 72 | destructor | hidden | `fcdlg::FCTrackChannelMappingToStavesDialog::~FCTrackChannelMappingToStavesDialog()` |
| `0x100673d18` | 136 | namespace function | file-local | `edlg::GetTrack(EDLG, short)` |
| `0x100673da0` | 24 | destructor | hidden | `TrackChannelDlgTable::~TrackChannelDlgTable()` |
| `0x100673db8` | 40 | destructor | hidden | `TrackChannelDlgTable::~TrackChannelDlgTable()` |
| `0x100673de0` | 672 | namespace function | file-local | `edlg::MIDIActiveSplitBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100674080` | 716 | namespace function | file-local | `edlg::MIDIMultipleSplitBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x10067434c` | 892 | namespace function | file-local | `edlg::MIDIPassiveSplitBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1006746c8` | 1,220 | namespace function | file-local | `edlg::MIDIFilterChannelsBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x100674b8c` | 616 | static initializer | file-local | `__GLOBAL__sub_I_TMIDIDLG.CPP` |
