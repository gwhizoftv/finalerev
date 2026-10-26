# `MidiFile`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 36, constructor 3, destructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 133 bytes | |
| Polymorphic | yes: vtable `0x1028ef078`, 23 slots in its first group | decoded vtable |
| Base classes | `ENIGMAFILE` (public) | typeinfo |
| Functions | 39 in 4 file ranges | [301](../../../source-files/301-READMIDI.CPP.md) (35), [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) (2), [191](../../../source-files/191-TMOPTDLG.CPP.md) (1), [381](../../../source-files/381-TMIDIDLG.CPP.md) (1) |
| Declared in the header | 37 functions; 2 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0068` | 2 | read 2×11; write 2×1 | 5 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x006a` | 2 | read 2×4; write 2×1 | 5 | `int16_t` **slot** | `field_0x006a` **slot** | observed accesses |
| `0x006c` | 2 | read 2×4 | 4 | `int16_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0078` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x007c` | 4 | read 4×2 | 2 | `int32_t` **slot** | `field_0x007c` **slot** | observed accesses |
| `0x0080` | 4 | read 4×2 | 2 | `int32_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0084` | 1 | read 1×2 | 2 | `uint8_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MidiFile::~MidiFile()` | [301](../../../source-files/301-READMIDI.CPP.md) |
| 1 | function `MidiFile::~MidiFile()` | [301](../../../source-files/301-READMIDI.CPP.md) |
| 2 | function `ENIGMAFILE::OpenEnigmaFile(EFILE_MODE)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 3 | function `ENIGMAFILE::CreateEnigmaFile(bool)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 4 | function `ENIGMAFILE::CloseEnigmaFile()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 5 | function `ENIGMAFILE::DeleteEnigmaFile()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 6 | function `ENIGMAFILE::DeleteEnigmaFolder()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 7 | function `ENIGMAFILE::GetEnigmaFilePos(int&)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 8 | function `ENIGMAFILE::GetEnigmaFilePos()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 9 | function `ENIGMAFILE::SetEnigmaFilePos(int)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 10 | function `ENIGMAFILE::WriteEnigmaFileBuf(void const*, int)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 11 | function `ENIGMAFILE::ReadEnigmaFileBuf(void*, int, int*)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 12 | function `ENIGMAFILE::GetEnigmaFileLen(int&)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 13 | function `ENIGMAFILE::SeekEnigmaFileEOF()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 14 | function `ENIGMAFILE::EnigmaFileExists() const` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 15 | function `MidiFile::SetDist_MTrkInfo()` | [301](../../../source-files/301-READMIDI.CPP.md) |
| 16 | function `MidiFile::ReadMidiFile()` | [301](../../../source-files/301-READMIDI.CPP.md) |
| 17 | function `MidiFile::SetFileNameInMidiProgressDlg(EDLG)` | [301](../../../source-files/301-READMIDI.CPP.md) |
| 18 | function `MidiFile::GetFinaleStartMeasure() const` | [301](../../../source-files/301-READMIDI.CPP.md) |
| 19 | function `MidiFile::MTrkInfo_IU()` | [301](../../../source-files/301-READMIDI.CPP.md) |
| 20 | function `Attacher::OnPage(short, short) const` | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) |
| 21 | function `MidiFile::MeasInRange(short) const` | [301](../../../source-files/301-READMIDI.CPP.md) |
| 22 | function `Attacher::OnPage(short, short) const` | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10017a180` | `MidiFile::IsNewDocument() const` | method | `unknown_return_t` **slot** | none | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:84; folded/shared-origins` |
| `0x10017a180` | `MidiFile::SlotInRange(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:84; folded/shared-origins` |
| `0x10034e27c` | `MidiFile::TranscribeMidiToNewFileDlg(EWND, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [191](../../../source-files/191-TMOPTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x100507a28` | `MidiFile::GetFinTrackStart(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100507a48` | `MidiFile::PositionMIDIFile(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100507af0` | `MidiFile::FetchMIDIFileEvent(int*, unsigned char*, unsigned char*, bool, bool, bool, unsigned char const*, bool*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100508120` | `MidiFile::MidiFile()` | constructor | none | none | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050819c` | `MidiFile::MidiFile(ENIGMAFILE const&)` | constructor | none | `a1` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050821c` | `MidiFile::~MidiFile()` | destructor | none | none | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050827c` | `MidiFile::ReadMidiFile()` | method | `unknown_return_t` **slot** | none | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100508468` | `MidiFile::FetchMidiFileHeader()` | method | `unknown_return_t` **slot** | none | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100508724` | `MidiFile::AutoSetupTracks(short, bool, AUTO_SETUP_PERCUSSION const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100508b14` | `MidiFile::LockMTrkSlot(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100508b34` | `MidiFile::transcribe_file(EKeySig&, TIMESIG&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050a11c` | `MidiFile::SweepForTimeSigs(int, TIMESIG&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050a2ec` | `MidiFile::SweepForKeySigs(EDLG, int, short&, bool, short, EKeySig const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050a6b8` | `MidiFile::SweepForBookmarks(int, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050a8a8` | `MidiFile::SweepForTempo(int, int, int&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050aa94` | `MidiFile::SweepForExpressions(int, int, MIDI_TRKSLOT const*, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050acf8` | `MidiFile::SweepForLyrics(int, int, MIDI_TRKSLOT const*, FinVector<LYRICINFO>&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050b16c` | `MidiFile::SweepForNotes(int, int, int, MIDI_TRKSLOT&, int, FinVector<LYRICINFO> const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050b9c8` | `MidiFile::sync_tracks(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050bbfc` | `MidiFile::SetFileNameInMidiProgressDlg(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050bd04` | `MidiFile::GetFinaleStartMeasure() const` | method | `unknown_return_t` **slot** | none | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050bd14` | `MidiFile::MTrkInfo_IU()` | method | `unknown_return_t` **slot** | none | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050c598` | `MidiFile::InitialPatchSweep(MIDI_TRKSLOT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050c904` | `MidiFile::ReadFixedLengthNumber(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050c984` | `MidiFile::NewMidiTrackSlot(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050c9ec` | `MidiFile::ClearMTrkSlot(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050ca88` | `MidiFile::FreeMTrkSlot(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050cac4` | `MidiFile::LockMTrkSlot(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050cae4` | `MidiFile::GetMTrkSlot(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050cc00` | `MidiFile::AutoSetupPercussion(AUTO_SETUP_PERCUSSION const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050cce0` | `MidiFile::SetDist_MTrkInfo()` | method | `unknown_return_t` **slot** | none | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050ccfc` | `MidiFile::SetDist_MTrkInfo(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050cd58` | `MidiFile::fetch_mend(int, short, TIMESIG&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050ce3c` | `MidiFile::amass_kstrikes(int, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050d57c` | `MidiFile::MeasInRange(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100672fe8` | `MidiFile::MIDITrackInfoDialog(EWND, short, AUTO_SETUP_PERCUSSION const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [381](../../../source-files/381-TMIDIDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:381` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MidiFile.h`.

<!-- header: global/M/MidiFile.h -->
```cpp
// Draft header for `MidiFile`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/E/ENIGMAFILE.h"

#pragma pack(push, 1)
class MidiFile : public ENIGMAFILE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    int16_t field_0x006a;  // +0x6a, 2 bytes, observed accesses
    int16_t field_0x006c;  // +0x6c, 2 bytes, observed accesses
    uint8_t unknown_0x006e[10];
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    int32_t field_0x007c;  // +0x7c, 4 bytes, observed accesses
    int32_t field_0x0080;  // +0x80, 4 bytes, observed accesses
    uint8_t field_0x0084;  // +0x84, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~MidiFile();  // slot 0
    virtual unknown_return_t SetDist_MTrkInfo();  // slot 15
    virtual unknown_return_t ReadMidiFile();  // slot 16
    virtual unknown_return_t SetFileNameInMidiProgressDlg(EDLG a1);  // slot 17
    virtual unknown_return_t GetFinaleStartMeasure() const;  // slot 18
    virtual unknown_return_t MTrkInfo_IU();  // slot 19
    virtual unknown_return_t IsNewDocument() const;  // slot 20
    virtual unknown_return_t MeasInRange(short a1) const;  // slot 21
    virtual unknown_return_t SlotInRange(short a1) const;  // slot 22
    // Constructors and destructor.
    MidiFile();
    MidiFile(ENIGMAFILE const& a1);
    // Methods.
    unknown_return_t AutoSetupPercussion(AUTO_SETUP_PERCUSSION const& a1);
    unknown_return_t AutoSetupTracks(short a1, bool a2, AUTO_SETUP_PERCUSSION const& a3, bool a4);
    unknown_return_t ClearMTrkSlot(short a1);
    unknown_return_t FetchMIDIFileEvent(int* a1, unsigned char* a2, unsigned char* a3, bool a4, bool a5, bool a6, unsigned char const* a7, bool* a8, int a9);
    unknown_return_t FetchMidiFileHeader();
    unknown_return_t FreeMTrkSlot(short a1);
    unknown_return_t GetFinTrackStart(short a1) const;
    unknown_return_t GetMTrkSlot(short a1);
    unknown_return_t InitialPatchSweep(MIDI_TRKSLOT const& a1);
    unknown_return_t LockMTrkSlot(short a1);
    unknown_return_t LockMTrkSlot(short a1) const;
    unknown_return_t MIDITrackInfoDialog(EWND a1, short a2, AUTO_SETUP_PERCUSSION const& a3);
    unknown_return_t NewMidiTrackSlot(short a1);
    unknown_return_t PositionMIDIFile(int a1, short a2);
    unknown_return_t ReadFixedLengthNumber(short a1);
    unknown_return_t SetDist_MTrkInfo(short a1, short a2);
    unknown_return_t SweepForBookmarks(int a1, int a2, short a3);
    unknown_return_t SweepForExpressions(int a1, int a2, MIDI_TRKSLOT const* a3, short a4);
    unknown_return_t SweepForKeySigs(EDLG a1, int a2, short& a3, bool a4, short a5, EKeySig const& a6);
    // MidiFile::SweepForLyrics(int, int, MIDI_TRKSLOT const*, FinVector<LYRICINFO>&): not declared because `FinVector` is used with inconsistent template arguments.
    // MidiFile::SweepForNotes(int, int, int, MIDI_TRKSLOT&, int, FinVector<LYRICINFO> const&): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t SweepForTempo(int a1, int a2, int& a3, short a4);
    unknown_return_t SweepForTimeSigs(int a1, TIMESIG& a2, short& a3);
    unknown_return_t TranscribeMidiToNewFileDlg(EWND a1, short a2);
    unknown_return_t amass_kstrikes(int a1, short* a2);
    unknown_return_t fetch_mend(int a1, short a2, TIMESIG& a3, short a4);
    unknown_return_t sync_tracks(int a1);
    unknown_return_t transcribe_file(EKeySig& a1, TIMESIG& a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MidiFile, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(MidiFile, field_0x006a) == 0x6a, "");
static_assert(__builtin_offsetof(MidiFile, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(MidiFile, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(MidiFile, field_0x007c) == 0x7c, "");
static_assert(__builtin_offsetof(MidiFile, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(MidiFile, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
